// Copyright Epic Games, Inc. All Rights Reserved.

#include "RTSWorkerCharacter.h"
#include "ResourceNode.h"
#include "ResourceDepot.h"
#include "GameFramework/CharacterMovementComponent.h"
#include "Components/CapsuleComponent.h"
#include "AIController.h"
#include "Navigation/PathFollowingComponent.h"
#include "Kismet/GameplayStatics.h"

namespace
{
constexpr float ResourceMoveAcceptanceRadius = 120.0f;
constexpr float MiningRangeBonus = 80.0f;
constexpr float MiningRangeMin = 200.0f;
}

ARTSWorkerCharacter::ARTSWorkerCharacter()
{
	PrimaryActorTick.bCanEverTick = true;

	// Disable default character mesh
	GetMesh()->SetVisibility(false);

	// Create body mesh (simple cube)
	BodyMesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("BodyMesh"));
	BodyMesh->SetupAttachment(RootComponent);
	BodyMesh->SetRelativeLocation(FVector(0.0f, 0.0f, -40.0f));
	BodyMesh->SetRelativeScale3D(FVector(0.6f, 0.6f, 0.8f));

	// Create tool mesh (attached to body)
	ToolMesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("ToolMesh"));
	ToolMesh->SetupAttachment(BodyMesh);
	ToolMesh->SetRelativeLocation(FVector(40.0f, 0.0f, 0.0f));
	ToolMesh->SetRelativeScale3D(FVector(0.3f, 0.1f, 0.1f));

	// Create carried resource mesh (shows when carrying resources)
	CarriedResourceMesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("CarriedResourceMesh"));
	CarriedResourceMesh->SetupAttachment(BodyMesh);
	CarriedResourceMesh->SetRelativeLocation(FVector(0.0f, 0.0f, 60.0f));  // Above body
	CarriedResourceMesh->SetRelativeScale3D(FVector(0.4f, 0.4f, 0.4f));
	CarriedResourceMesh->SetVisibility(false);  // Hidden until carrying

	// Create selection indicator (ring at feet)
	SelectionIndicator = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("SelectionIndicator"));
	SelectionIndicator->SetupAttachment(RootComponent);
	SelectionIndicator->SetRelativeLocation(FVector(0.0f, 0.0f, -88.0f));
	SelectionIndicator->SetRelativeScale3D(FVector(1.2f, 1.2f, 0.05f));
	SelectionIndicator->SetVisibility(false);

	// Load default meshes from engine content
	static ConstructorHelpers::FObjectFinder<UStaticMesh> CubeMesh(TEXT("/Engine/BasicShapes/Cube"));
	static ConstructorHelpers::FObjectFinder<UStaticMesh> CylinderMesh(TEXT("/Engine/BasicShapes/Cylinder"));
	static ConstructorHelpers::FObjectFinder<UStaticMesh> SphereMeshFinder(TEXT("/Engine/BasicShapes/Sphere"));

	if (CubeMesh.Succeeded())
	{
		BodyMesh->SetStaticMesh(CubeMesh.Object);
		ToolMesh->SetStaticMesh(CubeMesh.Object);
	}

	if (CylinderMesh.Succeeded())
	{
		SelectionIndicator->SetStaticMesh(CylinderMesh.Object);
	}

	if (SphereMeshFinder.Succeeded())
	{
		CarriedResourceMesh->SetStaticMesh(SphereMeshFinder.Object);
	}

	// Enable collision for click detection
	BodyMesh->SetCollisionEnabled(ECollisionEnabled::QueryOnly);
	BodyMesh->SetCollisionResponseToAllChannels(ECR_Ignore);
	BodyMesh->SetCollisionResponseToChannel(ECC_Visibility, ECR_Block);

	// Worker properties
	CurrentState = EWorkerState::Idle;
	CarriedResources = 0;
	MaxCarryCapacity = 1;
	TargetResource = nullptr;
	AssignedDepot = nullptr;
	AssignedResourceNode = nullptr;
	bIsCarryingResource = false;
	CarriedResourceType = EResourceType::Wood;

	// Animation properties
	BobSpeed = 8.0f;
	BobHeight = 5.0f;
	MiningSwingSpeed = 3.0f;
	MiningSwingAngle = 45.0f;

	// Selection
	bIsSelected = false;

	// Private variables
	AnimationTime = 0.0f;
	MiningTimer = 0.0f;
	MiningInterval = 1.0f;

	// AI Controller
	AIControllerClass = AAIController::StaticClass();
	AutoPossessAI = EAutoPossessAI::PlacedInWorldOrSpawned;
}

void ARTSWorkerCharacter::BeginPlay()
{
	Super::BeginPlay();

	// Store initial transforms
	InitialBodyLocation = BodyMesh->GetRelativeLocation();
	InitialToolRotation = ToolMesh->GetRelativeRotation();
	InitialToolLocation = ToolMesh->GetRelativeLocation();

	// Find nearest depot automatically
	TArray<AActor*> FoundDepots;
	UGameplayStatics::GetAllActorsOfClass(GetWorld(), AResourceDepot::StaticClass(), FoundDepots);
	
	if (FoundDepots.Num() > 0)
	{
		// Find closest depot
		AResourceDepot* ClosestDepot = nullptr;
		float ClosestDistance = FLT_MAX;
		
		for (AActor* DepotActor : FoundDepots)
		{
			AResourceDepot* Depot = Cast<AResourceDepot>(DepotActor);
			if (Depot)
			{
				float Distance = FVector::Dist(GetActorLocation(), Depot->GetActorLocation());
				if (Distance < ClosestDistance)
				{
					ClosestDistance = Distance;
					ClosestDepot = Depot;
				}
			}
		}
		
		AssignedDepot = ClosestDepot;
	}
}

void ARTSWorkerCharacter::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	// DEBUG: Always show current state for selected workers
	if (GEngine && bIsSelected)
	{
		FString StateText;
		switch (CurrentState)
		{
			case EWorkerState::Idle:
				StateText = TEXT("IDLE");
				break;
			case EWorkerState::MovingToResource:
				StateText = TEXT("MOVING TO RESOURCE");
				break;
			case EWorkerState::Mining:
				StateText = TEXT("MINING");
				break;
			case EWorkerState::ReturningToDepot:
				StateText = TEXT("RETURNING TO DEPOT");
				break;
			case EWorkerState::Depositing:
				StateText = TEXT("DEPOSITING");
				break;
			default:
				StateText = TEXT("UNKNOWN");
				break;
		}

		GEngine->AddOnScreenDebugMessage(100, 0.0f, FColor::White,
			FString::Printf(TEXT("Worker State: %s"), *StateText));
	}

	UpdateProceduralAnimation(DeltaTime);
	UpdateWorkerAI(DeltaTime);
}

void ARTSWorkerCharacter::UpdateProceduralAnimation(float DeltaTime)
{
	AnimationTime += DeltaTime;

	// Walking bob animation
	if (GetVelocity().Size() > 0.1f)
	{
		float BobOffset = FMath::Sin(AnimationTime * BobSpeed) * BobHeight;
		FVector NewLocation = InitialBodyLocation + FVector(0.0f, 0.0f, BobOffset);
		BodyMesh->SetRelativeLocation(NewLocation);
	}
	else
	{
		// Return to initial position when not moving
		BodyMesh->SetRelativeLocation(FMath::VInterpTo(
			BodyMesh->GetRelativeLocation(),
			InitialBodyLocation,
			DeltaTime,
			5.0f
		));
	}

	// Mining tool animation
	if (CurrentState == EWorkerState::Mining)
	{
		float SwingAngle = FMath::Sin(AnimationTime * MiningSwingSpeed) * MiningSwingAngle;
		FRotator NewRotation = InitialToolRotation + FRotator(SwingAngle, 0.0f, 0.0f);
		ToolMesh->SetRelativeRotation(NewRotation);
	}
	else
	{
		// Return tool to initial rotation
		ToolMesh->SetRelativeRotation(FMath::RInterpTo(
			ToolMesh->GetRelativeRotation(),
			InitialToolRotation,
			DeltaTime,
			5.0f
		));
	}
}

void ARTSWorkerCharacter::UpdateWorkerAI(float DeltaTime)
{
	AAIController* AIController = Cast<AAIController>(GetController());
	if (!AIController) return;

	// DEBUG: Show AI is updating (only for selected workers)
	if (GEngine && bIsSelected)
	{
		GEngine->AddOnScreenDebugMessage(101, 0.0f, FColor::Silver,
			TEXT("UpdateWorkerAI called"));
	}

	switch (CurrentState)
	{
		case EWorkerState::Idle:
			// Wait for commands
			break;

		case EWorkerState::MovingToResource:
		{
			if (!TargetResource)
			{
				CurrentState = EWorkerState::Idle;
				break;
			}

			// Check if we've reached the resource
			const float DistanceToResource = FVector::Dist2D(GetActorLocation(), TargetResource->GetActorLocation());

			FVector ResourceOrigin;
			FVector ResourceBoundsExtent;
			TargetResource->GetActorBounds(true, ResourceOrigin, ResourceBoundsExtent);
			const float ResourceRadius2D = FVector2D(ResourceBoundsExtent.X, ResourceBoundsExtent.Y).Size();
			const float MiningAcceptanceRadius = FMath::Max(MiningRangeMin, ResourceRadius2D + MiningRangeBonus);

			const bool bWithinMiningRange = DistanceToResource <= MiningAcceptanceRadius;

			const EPathFollowingStatus::Type MoveStatus = AIController->GetMoveStatus();
			UPathFollowingComponent* PathComp = AIController->GetPathFollowingComponent();
			const bool bMoveReachedGoal = PathComp && PathComp->DidMoveReachGoal();

			// DEBUG: Show current status every frame
			if (GEngine)
			{
				FString StatusText = FString::Printf(
					TEXT("Dist2D: %.1f | Range: %.1f | Goal: %s | MoveStatus: %d | InRange: %s"),
					DistanceToResource,
					MiningAcceptanceRadius,
					bMoveReachedGoal ? TEXT("YES") : TEXT("NO"),
					(int32)MoveStatus,
					bWithinMiningRange ? TEXT("YES") : TEXT("NO")
				);
				GEngine->AddOnScreenDebugMessage(1, 0.0f, FColor::Yellow, StatusText);
			}

			// If AI considers the move finished or we are within the desired range, begin mining
			if (bWithinMiningRange || bMoveReachedGoal)
			{
				// DEBUG
				if (GEngine)
				{
					GEngine->AddOnScreenDebugMessage(-1, 3.0f, FColor::Green, TEXT("Condition passed! Starting mining!"));
				}

				if (MoveStatus != EPathFollowingStatus::Idle)
				{
					AIController->StopMovement();
				}
				StartMining();
			}
			break;
		}

		case EWorkerState::Mining:
			ProcessMining(DeltaTime);
			break;

		case EWorkerState::ReturningToDepot:
		{
			if (!AssignedDepot)
			{
				CurrentState = EWorkerState::Idle;
				break;
			}

			// Check if we've reached the depot
			float Distance = FVector::Dist(GetActorLocation(), AssignedDepot->GetActorLocation());
			if (Distance < 250.0f && AIController->GetMoveStatus() == EPathFollowingStatus::Idle)
			{
				AIController->StopMovement();
				DepositResources();
			}
			break;
		}

		case EWorkerState::Depositing:
			// Return to assigned resource if it still exists and has resources
			if (AssignedResourceNode &&
				AssignedResourceNode->GetRemainingResources() > 0)
			{
				TargetResource = AssignedResourceNode;
				CurrentState = EWorkerState::MovingToResource;

			// Reuse existing AIController variable from line 188
				AIController->MoveToActor(AssignedResourceNode, ResourceMoveAcceptanceRadius);
			}
			else
			{
				// No assigned resource, go idle
				CurrentState = EWorkerState::Idle;
				TargetResource = nullptr;
				AssignedResourceNode = nullptr;
			}
			break;
	}
}

void ARTSWorkerCharacter::CommandMineResource(AResourceNode* Resource)
{
	// DEBUG: Confirm command received
	if (GEngine)
	{
		GEngine->AddOnScreenDebugMessage(-1, 5.0f, FColor::Magenta,
			TEXT("COMMAND RECEIVED: Mine Resource!"));
	}

	if (!Resource) return;

	// Unassign from previous resource if any
	if (AssignedResourceNode && AssignedResourceNode != Resource)
	{
		AssignedResourceNode->UnassignWorker(this);
	}

	// Assign to new resource
	TargetResource = Resource;
	AssignedResourceNode = Resource;
	Resource->AssignWorker(this);

	CurrentState = EWorkerState::MovingToResource;

	AAIController* AIController = Cast<AAIController>(GetController());
	if (AIController)
	{
		AIController->MoveToActor(Resource, ResourceMoveAcceptanceRadius);
	}
}

void ARTSWorkerCharacter::StartMining()
{
	if (!TargetResource) return;

	CurrentState = EWorkerState::Mining;

	// DEBUG
	if (GEngine)
	{
		GEngine->AddOnScreenDebugMessage(-1, 3.0f, FColor::Cyan,
			FString::Printf(TEXT("Mining state entered! GatherTime: %.1fs"), TargetResource->GatherTime));
	}

	MiningTimer = 0.0f;

	// Face the resource
	FVector Direction = TargetResource->GetActorLocation() - GetActorLocation();
	Direction.Z = 0;
	SetActorRotation(Direction.Rotation());
}

void ARTSWorkerCharacter::ProcessMining(float DeltaTime)
{
	if (!TargetResource)
	{
		CurrentState = EWorkerState::Idle;
		return;
	}

	// Use the resource's gather time
	float CurrentGatherTime = TargetResource->GatherTime;

	MiningTimer += DeltaTime;

	// DEBUG: Show mining progress
	if (GEngine)
	{
		FString MiningText = FString::Printf(TEXT("Mining: %.1f / %.1f"), MiningTimer, CurrentGatherTime);
		GEngine->AddOnScreenDebugMessage(2, 0.0f, FColor::Orange, MiningText);
	}

	if (MiningTimer >= CurrentGatherTime)
	{
		MiningTimer = 0.0f;
		CollectResource();
	}
}

void ARTSWorkerCharacter::CollectResource()
{
	if (!TargetResource) return;

	int32 Gathered = TargetResource->Harvest(1);  // Always harvest 1

	if (Gathered > 0)
	{
		CarriedResources = 1;
		bIsCarryingResource = true;
		CarriedResourceType = TargetResource->ResourceType;  // Track what type we're carrying

		// Show visual feedback - colored mesh based on resource type
		CarriedResourceMesh->SetVisibility(true);

		// Set color based on resource type
		UMaterialInstanceDynamic* DynMat = CarriedResourceMesh->CreateDynamicMaterialInstance(0);
		if (DynMat)
		{
			FLinearColor ResourceColor = FLinearColor::White;  // Default color
			switch (CarriedResourceType)
			{
				case EResourceType::Wood:
					ResourceColor = FLinearColor(0.4f, 0.25f, 0.1f, 1.0f);  // Brown
					break;
				case EResourceType::Stone:
					ResourceColor = FLinearColor(0.5f, 0.5f, 0.5f, 1.0f);  // Gray
					break;
				case EResourceType::Gold:
					ResourceColor = FLinearColor(1.0f, 0.84f, 0.0f, 1.0f);  // Yellow
					break;
				case EResourceType::Food:
					ResourceColor = FLinearColor(0.2f, 0.8f, 0.2f, 1.0f);  // Green
					break;
			}
			DynMat->SetVectorParameterValue(FName("BaseColor"), ResourceColor);
		}

		// Immediately return to depot after gathering 1 resource
		// DEBUG: Temporary diagnostic
		if (AssignedDepot)
		{
			if (GEngine)
			{
				GEngine->AddOnScreenDebugMessage(-1, 3.0f, FColor::Cyan,
					FString::Printf(TEXT("Worker collected resource, returning to depot")));
			}
		}
		else
		{
			if (GEngine)
			{
				GEngine->AddOnScreenDebugMessage(-1, 3.0f, FColor::Red,
					FString::Printf(TEXT("ERROR: Worker has no assigned depot!")));
			}
		}
		ReturnToDepot();
	}
}

void ARTSWorkerCharacter::ReturnToDepot()
{
	if (!AssignedDepot)
	{
		// DEBUG: Temporary
		if (GEngine)
		{
			GEngine->AddOnScreenDebugMessage(-1, 3.0f, FColor::Red,
				TEXT("ERROR: Cannot return - no depot assigned!"));
		}
		CurrentState = EWorkerState::Idle;
		return;
	}

	CurrentState = EWorkerState::ReturningToDepot;

	AAIController* AIController = Cast<AAIController>(GetController());
	if (AIController)
	{
		AIController->MoveToActor(AssignedDepot, 150.0f);
	}
}

void ARTSWorkerCharacter::DepositResources()
{
	if (!AssignedDepot) return;

	if (bIsCarryingResource && CarriedResources > 0)
	{
		AssignedDepot->DepositResources(CarriedResourceType, CarriedResources);
		CarriedResources = 0;
		bIsCarryingResource = false;

		// Hide carried resource mesh
		CarriedResourceMesh->SetVisibility(false);
	}

	CurrentState = EWorkerState::Depositing;
}

void ARTSWorkerCharacter::SetSelected(bool bSelected)
{
	bIsSelected = bSelected;
	SelectionIndicator->SetVisibility(bSelected);
}

void ARTSWorkerCharacter::CommandMoveToLocation(FVector Location)
{
	// Cancel current assignment
	UnassignFromResource();

	// Cancel current mining if any
	TargetResource = nullptr;
	CurrentState = EWorkerState::Idle;

	AAIController* AIController = Cast<AAIController>(GetController());
	if (AIController)
	{
		AIController->MoveToLocation(Location, 50.0f);
	}
}

void ARTSWorkerCharacter::UnassignFromResource()
{
	if (AssignedResourceNode)
	{
		AssignedResourceNode->UnassignWorker(this);
		AssignedResourceNode = nullptr;
	}

	TargetResource = nullptr;
	CurrentState = EWorkerState::Idle;
}
