// Copyright Epic Games, Inc. All Rights Reserved.

#include "ResourceDepot.h"
#include "Components/StaticMeshComponent.h"
#include "ResourceNode.h"

AResourceDepot::AResourceDepot()
{
	PrimaryActorTick.bCanEverTick = false;

	// Create root scene component
	USceneComponent* Root = CreateDefaultSubobject<USceneComponent>(TEXT("Root"));
	RootComponent = Root;

	// Create depot mesh (building/base)
	DepotMesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("DepotMesh"));
	DepotMesh->SetupAttachment(RootComponent);
	DepotMesh->SetRelativeScale3D(FVector(3.0f, 3.0f, 2.0f));

	// Load default mesh
	static ConstructorHelpers::FObjectFinder<UStaticMesh> CubeMesh(TEXT("/Engine/BasicShapes/Cube"));
	if (CubeMesh.Succeeded())
	{
		DepotMesh->SetStaticMesh(CubeMesh.Object);
	}

	// Default properties
	WoodStored = 0;
	StoneStored = 0;
	GoldStored = 0;
	FoodStored = 0;
	MaxStorageCapacity = 10000;
}

void AResourceDepot::BeginPlay()
{
	Super::BeginPlay();

	WoodStored = 0;
	StoneStored = 0;
	GoldStored = 0;
	FoodStored = 0;
}

void AResourceDepot::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
}

void AResourceDepot::DepositResources(EResourceType Type, int32 Amount)
{
	switch (Type)
	{
		case EResourceType::Wood:
			WoodStored += Amount;
			break;
		case EResourceType::Stone:
			StoneStored += Amount;
			break;
		case EResourceType::Gold:
			GoldStored += Amount;
			break;
		case EResourceType::Food:
			FoodStored += Amount;
			break;
	}
}

int32 AResourceDepot::GetStoredResources(EResourceType Type) const
{
	switch (Type)
	{
		case EResourceType::Wood: return WoodStored;
		case EResourceType::Stone: return StoneStored;
		case EResourceType::Gold: return GoldStored;
		case EResourceType::Food: return FoodStored;
		default: return 0;
	}
}

int32 AResourceDepot::GetTotalStoredResources() const
{
	return WoodStored + StoneStored + GoldStored + FoodStored;
}