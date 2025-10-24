// Copyright Epic Games, Inc. All Rights Reserved.

#include "RTSGameMode.h"
#include "RTSPlayerController.h"
#include "RTSCameraPawn.h"
#include "RTSWorkerCharacter.h"
#include "ResourceNode.h"
#include "ResourceDepot.h"
#include "RTSHUD.h"
#include "Kismet/GameplayStatics.h"
#include "NavMesh/NavMeshBoundsVolume.h"

ARTSGameMode::ARTSGameMode()
{
	// Set default classes
	PlayerControllerClass = ARTSPlayerController::StaticClass();
	DefaultPawnClass = ARTSCameraPawn::StaticClass();

	// Set HUD class
	HUDClass = ARTSHUD::StaticClass();

	// Spawn settings
	InitialWorkerCount = 3;
	InitialResourceNodeCount = 5;
	SpawnRadius = 2000.0f;
}

void ARTSGameMode::BeginPlay()
{
	Super::BeginPlay();
}

void ARTSGameMode::SpawnInitialUnits()
{
	UWorld* World = GetWorld();
	if (!World) return;

	// Spawn depot at center
	FVector DepotLocation = FVector(0.0f, 0.0f, 100.0f);
	AResourceDepot* Depot = World->SpawnActor<AResourceDepot>(AResourceDepot::StaticClass(), DepotLocation, FRotator::ZeroRotator);

	if (!Depot)
	{
		return;
	}

	// Spawn workers around the depot
	for (int32 i = 0; i < InitialWorkerCount; ++i)
	{
		float Angle = (360.0f / InitialWorkerCount) * i;
		float RadAngle = FMath::DegreesToRadians(Angle);

		FVector WorkerLocation = DepotLocation + FVector(
			FMath::Cos(RadAngle) * 300.0f,
			FMath::Sin(RadAngle) * 300.0f,
			0.0f
		);

		ARTSWorkerCharacter* Worker = World->SpawnActor<ARTSWorkerCharacter>(
			ARTSWorkerCharacter::StaticClass(),
			WorkerLocation,
			FRotator::ZeroRotator
		);

		if (Worker)
		{
			Worker->AssignedDepot = Depot;
		}
	}
}

void ARTSGameMode::SpawnResourceNodes()
{
	UWorld* World = GetWorld();
	if (!World) return;

	for (int32 i = 0; i < InitialResourceNodeCount; ++i)
	{
		// Random position in a circle
		float Angle = FMath::RandRange(0.0f, 360.0f);
		float Distance = FMath::RandRange(500.0f, SpawnRadius);
		float RadAngle = FMath::DegreesToRadians(Angle);

		FVector ResourceLocation = FVector(
			FMath::Cos(RadAngle) * Distance,
			FMath::Sin(RadAngle) * Distance,
			100.0f
		);

		AResourceNode* Resource = World->SpawnActor<AResourceNode>(
			AResourceNode::StaticClass(),
			ResourceLocation,
			FRotator::ZeroRotator
		);

		if (Resource)
		{
			// Randomize resource amount
			Resource->MaxResources = FMath::RandRange(50, 150);
			Resource->RemainingResources = Resource->MaxResources;
		}
	}
}

void ARTSGameMode::SpawnNavMesh()
{
	UWorld* World = GetWorld();
	if (!World) return;

	// Spawn a large Nav Mesh Bounds Volume at the origin
	FVector Location = FVector(0.0f, 0.0f, 0.0f);
	FRotator Rotation = FRotator::ZeroRotator;
	
	FActorSpawnParameters SpawnParams;
	SpawnParams.SpawnCollisionHandlingOverride = ESpawnActorCollisionHandlingMethod::AlwaysSpawn;
	
	ANavMeshBoundsVolume* NavMesh = World->SpawnActor<ANavMeshBoundsVolume>(
		ANavMeshBoundsVolume::StaticClass(),
		Location,
		Rotation,
		SpawnParams
	);

	if (NavMesh)
	{
		// Scale it to cover a large area (4000x4000x1000 units)
		NavMesh->SetActorScale3D(FVector(40.0f, 40.0f, 10.0f));
	}
}
