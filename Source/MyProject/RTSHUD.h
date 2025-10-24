// Copyright Epic Games, Inc. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/HUD.h"
#include "RTSHUD.generated.h"

class AResourceDepot;
class AResourceNode;
class ARTSPlayerController;

UCLASS()
class MYPROJECT_API ARTSHUD : public AHUD
{
	GENERATED_BODY()

public:
	ARTSHUD();

	virtual void DrawHUD() override;

private:
	// Draw functions
	void DrawResourceDisplay();
	void DrawSelectedResourceInfo();
	void DrawSelectionBox();

	// Helper to get depot reference
	AResourceDepot* GetPlayerDepot();

	// Helper to get selected resource node
	AResourceNode* GetSelectedResourceNode();

	// Cached references
	ARTSPlayerController* PlayerController;

	// Display properties
	float ResourceDisplayX;
	float ResourceDisplayY;
	float LineHeight;
	float FontScale;
};
