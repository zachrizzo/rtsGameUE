// Copyright Epic Games, Inc. All Rights Reserved.

#include "RTSHUD.h"
#include "ResourceDepot.h"
#include "ResourceNode.h"
#include "RTSPlayerController.h"
#include "Engine/Canvas.h"
#include "Kismet/GameplayStatics.h"

ARTSHUD::ARTSHUD()
{
	// Display properties
	ResourceDisplayX = 20.0f;
	ResourceDisplayY = 20.0f;
	LineHeight = 30.0f;
	FontScale = 1.5f;

	PlayerController = nullptr;
}

void ARTSHUD::DrawHUD()
{
	Super::DrawHUD();

	if (!Canvas) return;

	// Cache player controller
	if (!PlayerController)
	{
		PlayerController = Cast<ARTSPlayerController>(GetOwningPlayerController());
	}

	// Draw resource display
	DrawResourceDisplay();

	// Draw selected resource info
	DrawSelectedResourceInfo();

	// Draw active selection box
	DrawSelectionBox();
}

void ARTSHUD::DrawResourceDisplay()
{
	AResourceDepot* Depot = GetPlayerDepot();
	if (!Depot) return;

	// Draw background box
	FLinearColor BackgroundColor = FLinearColor(0.0f, 0.0f, 0.0f, 0.7f);
	DrawRect(BackgroundColor, ResourceDisplayX - 10.0f, ResourceDisplayY - 10.0f, 400.0f, 150.0f);

	// Title
	FLinearColor TitleColor = FLinearColor::White;
	DrawText(FString("RESOURCES"), TitleColor, ResourceDisplayX, ResourceDisplayY, nullptr, FontScale);

	float CurrentY = ResourceDisplayY + LineHeight;

	// Wood
	FString WoodText = FString::Printf(TEXT("Wood: %d"), Depot->WoodStored);
	FLinearColor WoodColor = FLinearColor(0.6f, 0.35f, 0.15f, 1.0f);  // Brown
	DrawText(WoodText, WoodColor, ResourceDisplayX, CurrentY, nullptr, FontScale);
	CurrentY += LineHeight;

	// Stone
	FString StoneText = FString::Printf(TEXT("Stone: %d"), Depot->StoneStored);
	FLinearColor StoneColor = FLinearColor(0.7f, 0.7f, 0.7f, 1.0f);  // Gray
	DrawText(StoneText, StoneColor, ResourceDisplayX, CurrentY, nullptr, FontScale);
	CurrentY += LineHeight;

	// Gold
	FString GoldText = FString::Printf(TEXT("Gold: %d"), Depot->GoldStored);
	FLinearColor GoldColor = FLinearColor(1.0f, 0.84f, 0.0f, 1.0f);  // Yellow
	DrawText(GoldText, GoldColor, ResourceDisplayX, CurrentY, nullptr, FontScale);
	CurrentY += LineHeight;

	// Food
	FString FoodText = FString::Printf(TEXT("Food: %d"), Depot->FoodStored);
	FLinearColor FoodColor = FLinearColor(0.3f, 1.0f, 0.3f, 1.0f);  // Green
	DrawText(FoodText, FoodColor, ResourceDisplayX, CurrentY, nullptr, FontScale);
}

void ARTSHUD::DrawSelectedResourceInfo()
{
	AResourceNode* SelectedNode = GetSelectedResourceNode();
	if (!SelectedNode) return;

	// Draw in center-top of screen
	float InfoX = Canvas->SizeX / 2.0f - 200.0f;
	float InfoY = 20.0f;

	// Background
	FLinearColor BackgroundColor = FLinearColor(0.0f, 0.0f, 0.0f, 0.7f);
	DrawRect(BackgroundColor, InfoX - 10.0f, InfoY - 10.0f, 400.0f, 130.0f);

	// Resource type name
	FString TypeName;
	FLinearColor TypeColor = FLinearColor::White;  // Default value
	switch (SelectedNode->ResourceType)
	{
		case EResourceType::Wood:
			TypeName = TEXT("Wood Node");
			TypeColor = FLinearColor(0.6f, 0.35f, 0.15f, 1.0f);
			break;
		case EResourceType::Stone:
			TypeName = TEXT("Stone Node");
			TypeColor = FLinearColor(0.7f, 0.7f, 0.7f, 1.0f);
			break;
		case EResourceType::Gold:
			TypeName = TEXT("Gold Node");
			TypeColor = FLinearColor(1.0f, 0.84f, 0.0f, 1.0f);
			break;
		case EResourceType::Food:
			TypeName = TEXT("Food Node");
			TypeColor = FLinearColor(0.3f, 1.0f, 0.3f, 1.0f);
			break;
	}

	DrawText(TypeName, TypeColor, InfoX, InfoY, nullptr, FontScale);

	// Remaining resources
	FString RemainingText = FString::Printf(TEXT("Remaining: %d / %d"),
		SelectedNode->RemainingResources, SelectedNode->MaxResources);
	DrawText(RemainingText, FLinearColor::White, InfoX, InfoY + LineHeight, nullptr, FontScale);

	// Gather time
	FString GatherTimeText = FString::Printf(TEXT("Gather Time: %.1f seconds"), SelectedNode->GatherTime);
	DrawText(GatherTimeText, FLinearColor::White, InfoX, InfoY + LineHeight * 2, nullptr, FontScale);

	// Workers assigned
	FString WorkersText = FString::Printf(TEXT("Workers: %d"), SelectedNode->GetAssignedWorkerCount());
	DrawText(WorkersText, FLinearColor::White, InfoX, InfoY + LineHeight * 3, nullptr, FontScale);
}

void ARTSHUD::DrawSelectionBox()
{
	if (!PlayerController) return;
	if (!PlayerController->ShouldDrawSelectionBox()) return;

	const FVector2D& Start = PlayerController->BoxSelectStart;
	const FVector2D& End = PlayerController->BoxSelectEnd;

	const float MinX = FMath::Min(Start.X, End.X);
	const float MinY = FMath::Min(Start.Y, End.Y);
	const float MaxX = FMath::Max(Start.X, End.X);
	const float MaxY = FMath::Max(Start.Y, End.Y);

	const float Width = MaxX - MinX;
	const float Height = MaxY - MinY;

	const FLinearColor FillColor(0.0f, 0.5f, 1.0f, 0.15f);
	DrawRect(FillColor, MinX, MinY, Width, Height);

	const FLinearColor BorderColor(0.0f, 0.6f, 1.0f, 0.9f);
	const float Thickness = 2.0f;
	DrawLine(MinX, MinY, MaxX, MinY, BorderColor, Thickness);
	DrawLine(MaxX, MinY, MaxX, MaxY, BorderColor, Thickness);
	DrawLine(MaxX, MaxY, MinX, MaxY, BorderColor, Thickness);
	DrawLine(MinX, MaxY, MinX, MinY, BorderColor, Thickness);
}

AResourceDepot* ARTSHUD::GetPlayerDepot()
{
	// Find first depot in world (in future, could track player's specific depot)
	TArray<AActor*> FoundDepots;
	UGameplayStatics::GetAllActorsOfClass(GetWorld(), AResourceDepot::StaticClass(), FoundDepots);

	if (FoundDepots.Num() > 0)
	{
		return Cast<AResourceDepot>(FoundDepots[0]);
	}

	return nullptr;
}

AResourceNode* ARTSHUD::GetSelectedResourceNode()
{
	if (!PlayerController) return nullptr;

	// Check if player has clicked on a resource node
	FHitResult HitResult;
	PlayerController->GetHitResultUnderCursor(ECC_Visibility, false, HitResult);

	if (HitResult.bBlockingHit)
	{
		return Cast<AResourceNode>(HitResult.GetActor());
	}

	return nullptr;
}
