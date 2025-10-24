// Copyright Epic Games, Inc. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "ResourceNode.generated.h"

class ARTSWorkerCharacter;

UENUM(BlueprintType)
enum class EResourceType : uint8
{
	Wood UMETA(DisplayName = "Wood"),
	Stone UMETA(DisplayName = "Stone"),
	Gold UMETA(DisplayName = "Gold"),
	Food UMETA(DisplayName = "Food")
};

UCLASS()
class MYPROJECT_API AResourceNode : public AActor
{
	GENERATED_BODY()

public:
	AResourceNode();

protected:
	virtual void BeginPlay() override;

public:
	virtual void Tick(float DeltaTime) override;

	// Mesh component
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Mesh")
	UStaticMeshComponent* ResourceMesh;

	// Resource properties
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Resource")
	EResourceType ResourceType;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Resource")
	int32 MaxResources;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Resource")
	int32 RemainingResources;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Resource")
	bool bRespawns;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Resource")
	float RespawnTime;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Resource")
	float GatherTime;

	// Worker assignment tracking
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Resource")
	TArray<ARTSWorkerCharacter*> AssignedWorkers;

	UFUNCTION(BlueprintCallable, Category = "Resource")
	void AssignWorker(ARTSWorkerCharacter* Worker);

	UFUNCTION(BlueprintCallable, Category = "Resource")
	void UnassignWorker(ARTSWorkerCharacter* Worker);

	UFUNCTION(BlueprintCallable, Category = "Resource")
	int32 GetAssignedWorkerCount() const { return AssignedWorkers.Num(); }

	// Methods
	UFUNCTION(BlueprintCallable, Category = "Resource")
	int32 Harvest(int32 Amount);

	UFUNCTION(BlueprintCallable, Category = "Resource")
	int32 GetRemainingResources() const { return RemainingResources; }

	UFUNCTION(BlueprintCallable, Category = "Resource")
	bool IsDepleted() const { return RemainingResources <= 0; }

	UFUNCTION(BlueprintCallable, Category = "Resource")
	void SetResourceTypeProperties();

private:
	FTimerHandle RespawnTimerHandle;
	void RespawnResource();
	void UpdateVisuals();
};