// Copyright Epic Games, Inc. All Rights Reserved.

#include "RTSPlayerController.h"
#include "RTSWorkerCharacter.h"
#include "ResourceNode.h"
#include "Engine/World.h"
#include "DrawDebugHelpers.h"
#include "Kismet/GameplayStatics.h"

ARTSPlayerController::ARTSPlayerController()
{
	bShowMouseCursor = true;
	bEnableClickEvents = true;
	bEnableMouseOverEvents = true;

	bIsBoxSelecting = false;
	BoxSelectThreshold = 5.0f; // Minimum drag distance for box select
}

void ARTSPlayerController::BeginPlay()
{
	Super::BeginPlay();
}

void ARTSPlayerController::SetupInputComponent()
{
	Super::SetupInputComponent();

	if (InputComponent)
	{
		// Mouse buttons
		InputComponent->BindAction("LeftMouse", IE_Pressed, this, &ARTSPlayerController::OnLeftMousePressed);
		InputComponent->BindAction("LeftMouse", IE_Released, this, &ARTSPlayerController::OnLeftMouseReleased);
		InputComponent->BindAction("RightMouse", IE_Pressed, this, &ARTSPlayerController::OnRightMousePressed);
	}
}

void ARTSPlayerController::PlayerTick(float DeltaTime)
{
	Super::PlayerTick(DeltaTime);

	// Update box selection visualization
	if (bIsBoxSelecting)
	{
		GetMousePosition(BoxSelectEnd.X, BoxSelectEnd.Y);
	}
}

void ARTSPlayerController::OnLeftMousePressed()
{
	GetMousePosition(MousePositionOnPress.X, MousePositionOnPress.Y);
	BoxSelectStart = MousePositionOnPress;
	BoxSelectEnd = BoxSelectStart;
	bIsBoxSelecting = true;
}

void ARTSPlayerController::OnLeftMouseReleased()
{
	FVector2D CurrentMousePos;
	GetMousePosition(CurrentMousePos.X, CurrentMousePos.Y);

	float DragDistance = FVector2D::Distance(MousePositionOnPress, CurrentMousePos);

	BoxSelectEnd = CurrentMousePos;

	if (DragDistance < BoxSelectThreshold)
	{
		// Single click selection
		PerformClickSelection();
	}
	else
	{
		// Box selection
		PerformBoxSelection();
	}

	bIsBoxSelecting = false;
}

void ARTSPlayerController::OnRightMousePressed()
{
	// Right click for commands
	FHitResult HitResult;
	GetHitResultUnderCursor(ECC_Visibility, true, HitResult);

	if (HitResult.bBlockingHit)
	{
		CommandSelectedUnits(HitResult.Location, HitResult.GetActor());
	}
}

void ARTSPlayerController::PerformClickSelection()
{
	FHitResult HitResult;
	GetHitResultUnderCursor(ECC_Visibility, false, HitResult);

	if (HitResult.bBlockingHit)
	{
		ARTSWorkerCharacter* ClickedWorker = Cast<ARTSWorkerCharacter>(HitResult.GetActor());

		if (ClickedWorker)
		{
			// Check if shift is held for multi-select
			bool bAddToSelection = IsInputKeyDown(EKeys::LeftShift) || IsInputKeyDown(EKeys::RightShift);

			if (!bAddToSelection)
			{
				DeselectAll();
			}

			SelectWorker(ClickedWorker, bAddToSelection);
		}
		else
		{
			// Clicked on empty space - deselect all
			DeselectAll();
		}
	}
}

void ARTSPlayerController::PerformBoxSelection()
{
	DeselectAll();

	// Get all workers in the world
	TArray<AActor*> FoundWorkers;
	UGameplayStatics::GetAllActorsOfClass(GetWorld(), ARTSWorkerCharacter::StaticClass(), FoundWorkers);

	// Check which workers are inside the selection box
	for (AActor* Actor : FoundWorkers)
	{
		ARTSWorkerCharacter* Worker = Cast<ARTSWorkerCharacter>(Actor);
		if (!Worker) continue;

		// Project worker's 3D position to 2D screen space
		FVector2D ScreenPos;
		if (ProjectWorldLocationToScreen(Worker->GetActorLocation(), ScreenPos))
		{
			// Check if within selection box
			float MinX = FMath::Min(BoxSelectStart.X, BoxSelectEnd.X);
			float MaxX = FMath::Max(BoxSelectStart.X, BoxSelectEnd.X);
			float MinY = FMath::Min(BoxSelectStart.Y, BoxSelectEnd.Y);
			float MaxY = FMath::Max(BoxSelectStart.Y, BoxSelectEnd.Y);

			if (ScreenPos.X >= MinX && ScreenPos.X <= MaxX &&
				ScreenPos.Y >= MinY && ScreenPos.Y <= MaxY)
			{
				SelectWorker(Worker, true);
			}
		}
	}
}

void ARTSPlayerController::SelectWorker(ARTSWorkerCharacter* Worker, bool bAddToSelection)
{
	if (!Worker) return;

	if (!SelectedWorkers.Contains(Worker))
	{
		SelectedWorkers.Add(Worker);
		Worker->SetSelected(true);
	}
}

void ARTSPlayerController::DeselectAll()
{
	for (ARTSWorkerCharacter* Worker : SelectedWorkers)
	{
		if (Worker)
		{
			Worker->SetSelected(false);
		}
	}

	SelectedWorkers.Empty();
}

void ARTSPlayerController::BoxSelect(FVector2D StartPos, FVector2D EndPos)
{
	BoxSelectStart = StartPos;
	BoxSelectEnd = EndPos;
	PerformBoxSelection();
}

void ARTSPlayerController::CommandSelectedWorkersToMine(AResourceNode* Resource)
{
	if (!Resource) return;

	for (ARTSWorkerCharacter* Worker : SelectedWorkers)
	{
		if (Worker)
		{
			Worker->CommandMineResource(Resource);
		}
	}
}

void ARTSPlayerController::CommandSelectedUnits(FVector Location, AActor* TargetActor)
{
	if (SelectedWorkers.Num() == 0) return;

	// Check if clicking on a resource
	AResourceNode* Resource = Cast<AResourceNode>(TargetActor);
	if (Resource)
	{
		CommandSelectedWorkersToMine(Resource);
	}
	else
	{
		// Move to location (ground click)
		for (ARTSWorkerCharacter* Worker : SelectedWorkers)
		{
			if (Worker)
			{
				Worker->CommandMoveToLocation(Location);
			}
		}
	}
}

bool ARTSPlayerController::ShouldDrawSelectionBox() const
{
	if (!bIsBoxSelecting)
	{
		return false;
	}

	return FVector2D::Distance(BoxSelectStart, BoxSelectEnd) >= BoxSelectThreshold;
}
