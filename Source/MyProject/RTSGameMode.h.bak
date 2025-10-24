// Copyright Epic Games, Inc. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "RTSGameMode.generated.h"

UCLASS()
class MYPROJECT_API ARTSGameMode : public AGameModeBase
{
	GENERATED_BODY()

public:
	ARTSGameMode();

protected:
	virtual void BeginPlay() override;

public:
	// Spawning
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "RTS")
	int32 InitialWorkerCount;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "RTS")
	int32 InitialResourceNodeCount;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "RTS")
	float SpawnRadius;

	UFUNCTION(BlueprintCallable, Category = "RTS")
	void SpawnInitialUnits();

	UFUNCTION(BlueprintCallable, Category = "RTS")
	void SpawnResourceNodes();

	UFUNCTION(BlueprintCallable, Category = "RTS")
	void SpawnNavMesh();
};
