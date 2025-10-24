// Copyright Epic Games, Inc. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "ResourceNode.h"
#include "ResourceDepot.generated.h"

UCLASS()
class MYPROJECT_API AResourceDepot : public AActor
{
	GENERATED_BODY()

public:
	AResourceDepot();

protected:
	virtual void BeginPlay() override;

public:
	virtual void Tick(float DeltaTime) override;

	// Mesh component
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Mesh")
	UStaticMeshComponent* DepotMesh;

	// Resource storage (separate for each type)
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Resources")
	int32 WoodStored;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Resources")
	int32 StoneStored;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Resources")
	int32 GoldStored;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Resources")
	int32 FoodStored;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Resources")
	int32 MaxStorageCapacity;

	// Methods
	UFUNCTION(BlueprintCallable, Category = "Resources")
	void DepositResources(EResourceType Type, int32 Amount);

	UFUNCTION(BlueprintCallable, Category = "Resources")
	int32 GetStoredResources(EResourceType Type) const;

	UFUNCTION(BlueprintCallable, Category = "Resources")
	int32 GetTotalStoredResources() const;

	UFUNCTION(BlueprintCallable, Category = "Resources")
	bool IsFull() const { return GetTotalStoredResources() >= MaxStorageCapacity; }
};