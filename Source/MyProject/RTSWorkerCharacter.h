// Copyright Epic Games, Inc. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "ResourceNode.h"  // For EResourceType
#include "RTSWorkerCharacter.generated.h"

class AResourceNode;
class AResourceDepot;

UENUM(BlueprintType)
enum class EWorkerState : uint8
{
	Idle,
	MovingToResource,
	Mining,
	ReturningToDepot,
	Depositing
};

UCLASS()
class MYPROJECT_API ARTSWorkerCharacter : public ACharacter
{
	GENERATED_BODY()

public:
	ARTSWorkerCharacter();

protected:
	virtual void BeginPlay() override;

public:
	virtual void Tick(float DeltaTime) override;

	// Mesh Components
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Mesh")
	UStaticMeshComponent* BodyMesh;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Mesh")
	UStaticMeshComponent* ToolMesh;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Mesh")
	UStaticMeshComponent* CarriedResourceMesh;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Selection")
	UStaticMeshComponent* SelectionIndicator;

	// Worker State
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Worker")
	EWorkerState CurrentState;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Worker")
	int32 CarriedResources;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Worker")
	int32 MaxCarryCapacity;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Worker")
	bool bIsCarryingResource;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Worker")
	EResourceType CarriedResourceType;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Worker")
	AResourceNode* TargetResource;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Worker")
	AResourceDepot* AssignedDepot;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Worker")
	AResourceNode* AssignedResourceNode;

	// Procedural Animation Properties
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Animation")
	float BobSpeed;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Animation")
	float BobHeight;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Animation")
	float MiningSwingSpeed;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Animation")
	float MiningSwingAngle;

	// Selection
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Selection")
	bool bIsSelected;

	// Commands
	UFUNCTION(BlueprintCallable, Category = "Worker")
	void CommandMineResource(AResourceNode* Resource);
	UFUNCTION(BlueprintCallable, Category = "Worker")
	void CommandMoveToLocation(FVector Location);

	UFUNCTION(BlueprintCallable, Category = "Worker")
	void UnassignFromResource();

	UFUNCTION(BlueprintCallable, Category = "Worker")
	void SetSelected(bool bSelected);

private:
	// Procedural Animation
	float AnimationTime;
	FVector InitialBodyLocation;
	FRotator InitialToolRotation;
	FVector InitialToolLocation;

	void UpdateProceduralAnimation(float DeltaTime);
	void UpdateWorkerAI(float DeltaTime);

	// Mining
	float MiningTimer;
	float MiningInterval;

	void StartMining();
	void ProcessMining(float DeltaTime);
	void CollectResource();
	void ReturnToDepot();
	void DepositResources();
};
