// Copyright Epic Games, Inc. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/PlayerController.h"
#include "RTSPlayerController.generated.h"

class ARTSWorkerCharacter;
class AResourceNode;

UCLASS()
class MYPROJECT_API ARTSPlayerController : public APlayerController
{
	GENERATED_BODY()

public:
	ARTSPlayerController();

protected:
	virtual void BeginPlay() override;
	virtual void SetupInputComponent() override;

public:
	virtual void PlayerTick(float DeltaTime) override;

	// Selected units
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Selection")
	TArray<ARTSWorkerCharacter*> SelectedWorkers;

	// Box selection
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Selection")
	bool bIsBoxSelecting;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Selection")
	FVector2D BoxSelectStart;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Selection")
	FVector2D BoxSelectEnd;

	// Input actions
	void OnLeftMousePressed();
	void OnLeftMouseReleased();
	void OnRightMousePressed();

	// Selection methods
	UFUNCTION(BlueprintCallable, Category = "Selection")
	void SelectWorker(ARTSWorkerCharacter* Worker, bool bAddToSelection = false);

	UFUNCTION(BlueprintCallable, Category = "Selection")
	void DeselectAll();

	UFUNCTION(BlueprintCallable, Category = "Selection")
	void BoxSelect(FVector2D StartPos, FVector2D EndPos);

	UFUNCTION(BlueprintPure, Category = "Selection")
	bool ShouldDrawSelectionBox() const;

	UFUNCTION(BlueprintPure, Category = "Selection")
	float GetBoxSelectThreshold() const { return BoxSelectThreshold; }

	// Command methods
	UFUNCTION(BlueprintCallable, Category = "Commands")
	void CommandSelectedWorkersToMine(AResourceNode* Resource);

private:
	void PerformClickSelection();
	void PerformBoxSelection();
	void CommandSelectedUnits(FVector Location, AActor* TargetActor);

	FVector2D MousePositionOnPress;
	float BoxSelectThreshold;
};
