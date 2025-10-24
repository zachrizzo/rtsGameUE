// Copyright Epic Games, Inc. All Rights Reserved.

#include "ResourceNode.h"
#include "RTSWorkerCharacter.h"
#include "Components/StaticMeshComponent.h"
#include "TimerManager.h"

AResourceNode::AResourceNode()
{
	PrimaryActorTick.bCanEverTick = true;

	// Create root scene component
	USceneComponent* Root = CreateDefaultSubobject<USceneComponent>(TEXT("Root"));
	RootComponent = Root;

	// Create resource mesh
	ResourceMesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("ResourceMesh"));
	ResourceMesh->SetupAttachment(RootComponent);
	ResourceMesh->SetRelativeScale3D(FVector(1.5f, 1.5f, 1.5f));

	// Load default mesh
	static ConstructorHelpers::FObjectFinder<UStaticMesh> SphereMesh(TEXT("/Engine/BasicShapes/Sphere"));
	if (SphereMesh.Succeeded())
	{
		ResourceMesh->SetStaticMesh(SphereMesh.Object);
		
		// Enable collision for click detection
		ResourceMesh->SetCollisionEnabled(ECollisionEnabled::QueryOnly);
		ResourceMesh->SetCollisionResponseToAllChannels(ECR_Ignore);
		ResourceMesh->SetCollisionResponseToChannel(ECC_Visibility, ECR_Block);
	}

	// Default properties
	ResourceType = EResourceType::Wood;
	MaxResources = 100;
	RemainingResources = MaxResources;
	bRespawns = false;
	RespawnTime = 60.0f;
	GatherTime = 2.0f;
}

void AResourceNode::BeginPlay()
{
	Super::BeginPlay();

	SetResourceTypeProperties();
	UpdateVisuals();
}

void AResourceNode::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
}

int32 AResourceNode::Harvest(int32 Amount)
{
	if (RemainingResources <= 0)
	{
		return 0;
	}

	int32 Harvested = FMath::Min(Amount, RemainingResources);
	RemainingResources -= Harvested;

	UpdateVisuals();

	// Check if depleted
	if (RemainingResources <= 0)
	{
		// Unassign all workers when resource is depleted
		for (ARTSWorkerCharacter* Worker : AssignedWorkers)
		{
			if (Worker)
			{
				Worker->UnassignFromResource();
			}
		}
		AssignedWorkers.Empty();

		if (bRespawns)
		{
			// Schedule respawn
			GetWorldTimerManager().SetTimer(RespawnTimerHandle, this, &AResourceNode::RespawnResource, RespawnTime, false);
		}
		else
		{
			// Destroy the resource node after a short delay
			SetLifeSpan(2.0f);
		}
	}

	return Harvested;
}

void AResourceNode::RespawnResource()
{
	RemainingResources = MaxResources;
	UpdateVisuals();
}

void AResourceNode::UpdateVisuals()
{
	if (!ResourceMesh) return;

	// Scale based on remaining resources
	float HealthPercent = static_cast<float>(RemainingResources) / static_cast<float>(MaxResources);
	float MinScale = 0.3f;
	float Scale = FMath::Lerp(MinScale, 1.5f, HealthPercent);
	ResourceMesh->SetRelativeScale3D(FVector(Scale, Scale, Scale));

	// Make transparent when depleted
	if (RemainingResources <= 0)
	{
		ResourceMesh->SetVisibility(false);
	}
	else
	{
		ResourceMesh->SetVisibility(true);
	}
}

void AResourceNode::SetResourceTypeProperties()
{
	switch (ResourceType)
	{
		case EResourceType::Wood:
			GatherTime = 2.0f;
			MaxResources = 150;
			// Brown color for wood
			if (ResourceMesh && ResourceMesh->GetMaterial(0))
			{
				UMaterialInstanceDynamic* DynMat = ResourceMesh->CreateDynamicMaterialInstance(0);
				if (DynMat)
				{
					DynMat->SetVectorParameterValue(FName("BaseColor"), FLinearColor(0.4f, 0.25f, 0.1f, 1.0f));
				}
			}
			break;

		case EResourceType::Stone:
			GatherTime = 3.0f;
			MaxResources = 200;
			// Gray color for stone
			if (ResourceMesh && ResourceMesh->GetMaterial(0))
			{
				UMaterialInstanceDynamic* DynMat = ResourceMesh->CreateDynamicMaterialInstance(0);
				if (DynMat)
				{
					DynMat->SetVectorParameterValue(FName("BaseColor"), FLinearColor(0.5f, 0.5f, 0.5f, 1.0f));
				}
			}
			break;

		case EResourceType::Gold:
			GatherTime = 2.5f;
			MaxResources = 100;
			// Yellow color for gold
			if (ResourceMesh && ResourceMesh->GetMaterial(0))
			{
				UMaterialInstanceDynamic* DynMat = ResourceMesh->CreateDynamicMaterialInstance(0);
				if (DynMat)
				{
					DynMat->SetVectorParameterValue(FName("BaseColor"), FLinearColor(1.0f, 0.84f, 0.0f, 1.0f));
				}
			}
			break;

		case EResourceType::Food:
			GatherTime = 1.5f;
			MaxResources = 120;
			// Green color for food
			if (ResourceMesh && ResourceMesh->GetMaterial(0))
			{
				UMaterialInstanceDynamic* DynMat = ResourceMesh->CreateDynamicMaterialInstance(0);
				if (DynMat)
				{
					DynMat->SetVectorParameterValue(FName("BaseColor"), FLinearColor(0.2f, 0.8f, 0.2f, 1.0f));
				}
			}
			break;
	}

	RemainingResources = MaxResources;
}

void AResourceNode::AssignWorker(ARTSWorkerCharacter* Worker)
{
	if (Worker && !AssignedWorkers.Contains(Worker))
	{
		AssignedWorkers.Add(Worker);
	}
}

void AResourceNode::UnassignWorker(ARTSWorkerCharacter* Worker)
{
	if (Worker)
	{
		AssignedWorkers.Remove(Worker);
	}
}