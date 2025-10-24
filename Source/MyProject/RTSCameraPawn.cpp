// Copyright Epic Games, Inc. All Rights Reserved.

#include "RTSCameraPawn.h"
#include "Camera/CameraComponent.h"
#include "GameFramework/SpringArmComponent.h"
#include "GameFramework/FloatingPawnMovement.h"
#include "Components/InputComponent.h"
#include "Kismet/GameplayStatics.h"

ARTSCameraPawn::ARTSCameraPawn()
{
	PrimaryActorTick.bCanEverTick = true;

	// Create root scene component
	USceneComponent* Root = CreateDefaultSubobject<USceneComponent>(TEXT("Root"));
	RootComponent = Root;

	// Create spring arm for camera boom
	SpringArm = CreateDefaultSubobject<USpringArmComponent>(TEXT("SpringArm"));
	SpringArm->SetupAttachment(RootComponent);
	SpringArm->TargetArmLength = 2000.0f;
	SpringArm->SetRelativeRotation(FRotator(-60.0f, 0.0f, 0.0f));
	SpringArm->bDoCollisionTest = false;
	SpringArm->bEnableCameraLag = true;
	SpringArm->CameraLagSpeed = 3.0f;

	// Create camera
	Camera = CreateDefaultSubobject<UCameraComponent>(TEXT("Camera"));
	Camera->SetupAttachment(SpringArm);

	// Camera properties
	CameraSpeed = 2000.0f;
	EdgeScrollThreshold = 20.0f;
	ZoomSpeed = 200.0f;
	MinZoomDistance = 500.0f;
	MaxZoomDistance = 5000.0f;
	bEnableEdgeScrolling = true;

	CurrentZoomDistance = 2000.0f;
}

void ARTSCameraPawn::BeginPlay()
{
	Super::BeginPlay();

	CurrentZoomDistance = SpringArm->TargetArmLength;
}

void ARTSCameraPawn::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	if (bEnableEdgeScrolling)
	{
		UpdateEdgeScrolling(DeltaTime);
	}
}

void ARTSCameraPawn::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
	Super::SetupPlayerInputComponent(PlayerInputComponent);

	if (PlayerInputComponent)
	{
		// WASD movement
		PlayerInputComponent->BindAxis("MoveForward", this, &ARTSCameraPawn::MoveForward);
		PlayerInputComponent->BindAxis("MoveRight", this, &ARTSCameraPawn::MoveRight);

		// Mouse wheel zoom
		PlayerInputComponent->BindAction("ZoomIn", IE_Pressed, this, &ARTSCameraPawn::ZoomIn);
		PlayerInputComponent->BindAction("ZoomOut", IE_Pressed, this, &ARTSCameraPawn::ZoomOut);
	}
}

void ARTSCameraPawn::MoveForward(float Value)
{
	if (Value != 0.0f)
	{
		// Get forward vector (in XY plane only)
		FRotator Rotation = GetActorRotation();
		Rotation.Pitch = 0.0f;
		FVector Direction = FRotationMatrix(Rotation).GetUnitAxis(EAxis::X);

		AddActorWorldOffset(Direction * Value * CameraSpeed * GetWorld()->GetDeltaSeconds());
	}
}

void ARTSCameraPawn::MoveRight(float Value)
{
	if (Value != 0.0f)
	{
		// Get right vector (in XY plane only)
		FRotator Rotation = GetActorRotation();
		Rotation.Pitch = 0.0f;
		FVector Direction = FRotationMatrix(Rotation).GetUnitAxis(EAxis::Y);

		AddActorWorldOffset(Direction * Value * CameraSpeed * GetWorld()->GetDeltaSeconds());
	}
}

void ARTSCameraPawn::ZoomIn()
{
	CurrentZoomDistance = FMath::Clamp(CurrentZoomDistance - ZoomSpeed, MinZoomDistance, MaxZoomDistance);
	SpringArm->TargetArmLength = CurrentZoomDistance;
}

void ARTSCameraPawn::ZoomOut()
{
	CurrentZoomDistance = FMath::Clamp(CurrentZoomDistance + ZoomSpeed, MinZoomDistance, MaxZoomDistance);
	SpringArm->TargetArmLength = CurrentZoomDistance;
}

void ARTSCameraPawn::UpdateEdgeScrolling(float DeltaTime)
{
	APlayerController* PC = Cast<APlayerController>(GetController());
	if (!PC) return;

	int32 ViewportSizeX, ViewportSizeY;
	PC->GetViewportSize(ViewportSizeX, ViewportSizeY);

	float MouseX, MouseY;
	if (PC->GetMousePosition(MouseX, MouseY))
	{
		FVector MoveDirection = FVector::ZeroVector;

		// Check edges
		if (MouseX <= EdgeScrollThreshold)
		{
			MoveDirection.Y -= 1.0f; // Left
		}
		else if (MouseX >= ViewportSizeX - EdgeScrollThreshold)
		{
			MoveDirection.Y += 1.0f; // Right
		}

		if (MouseY <= EdgeScrollThreshold)
		{
			MoveDirection.X += 1.0f; // Forward
		}
		else if (MouseY >= ViewportSizeY - EdgeScrollThreshold)
		{
			MoveDirection.X -= 1.0f; // Backward
		}

		// Apply movement
		if (!MoveDirection.IsZero())
		{
			MoveDirection.Normalize();

			// Transform to world space
			FRotator Rotation = GetActorRotation();
			Rotation.Pitch = 0.0f;
			FVector WorldDirection = FRotationMatrix(Rotation).TransformVector(MoveDirection);

			AddActorWorldOffset(WorldDirection * CameraSpeed * DeltaTime);
		}
	}
}
