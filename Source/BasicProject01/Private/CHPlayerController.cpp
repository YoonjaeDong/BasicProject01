// Fill out your copyright notice in the Description page of Project Settings.

#include "CHPlayerController.h"
#include "EnhancedInputSubsystems.h"
#include "EnhancedInputComponent.h"
#include "CHCharacter.h"


void ACHPlayerController::SetupInputComponent()
{
	Super::SetupInputComponent();

	if (auto EnhancedInput = Cast<UEnhancedInputComponent>(InputComponent))
	{
		EnhancedInput->BindAction(InputAction_Move, ETriggerEvent::Triggered, this, &ThisClass::OnInputMoveTriggered);
		EnhancedInput->BindAction(InputAction_Sprint, ETriggerEvent::Started, this, &ThisClass::OnInputSprint);
		EnhancedInput->BindAction(InputAction_Sprint, ETriggerEvent::Completed, this, &ThisClass::OnInputSprint);
		EnhancedInput->BindAction(InputAction_Jump, ETriggerEvent::Started, this, &ThisClass::OnInputJumpStarted);
	}
}

void ACHPlayerController::BeginPlay()
{
	Super::BeginPlay();

	if (auto InputSubsystem = ULocalPlayer::GetSubsystem<UEnhancedInputLocalPlayerSubsystem>(GetLocalPlayer()))
	{
		InputSubsystem->AddMappingContext(InputMappingContext, 0);
	}
}

void ACHPlayerController::OnPossess(APawn* InPawn)
{
	Super::OnPossess(InPawn);

	ControlledCharacter = Cast<ACHCharacter>(InPawn);
}

void ACHPlayerController::OnUnPossess()
{
	Super::OnUnPossess();

	ControlledCharacter = nullptr;
}

void ACHPlayerController::EndPlay(const EEndPlayReason::Type EndPlayReason)
{
	Super::EndPlay(EndPlayReason);

	if (auto InputSubsystem = ULocalPlayer::GetSubsystem<UEnhancedInputLocalPlayerSubsystem>(GetLocalPlayer()))
	{
		InputSubsystem->RemoveMappingContext(InputMappingContext);
	}
}

void ACHPlayerController::OnInputMoveTriggered(const FInputActionValue& InputActionValue)
{
	if (ControlledCharacter == nullptr)
	{
		return;
	}

	const FRotator Rotation = PlayerCameraManager->GetCameraRotation();
	const FRotator YawRotation(0, Rotation.Yaw, 0);

	const FVector ForwardDir = FRotationMatrix(YawRotation).GetUnitAxis(EAxis::X);
	const FVector RightDir = FRotationMatrix(YawRotation).GetUnitAxis(EAxis::Y);

	FVector2D InputValue = InputActionValue.Get<FVector2D>();
	ControlledCharacter->AddMovementInput(ForwardDir, InputValue.X);
	ControlledCharacter->AddMovementInput(RightDir, InputValue.Y);
}

void ACHPlayerController::OnInputSprint(const FInputActionInstance& InputActionInstance)
{
	if (ControlledCharacter == nullptr)
	{
		return;
	}

	switch (InputActionInstance.GetTriggerEvent())
	{
	case ETriggerEvent::Started:
		ControlledCharacter->ToggleSprint(true);
		break;
	case ETriggerEvent::Completed:
		ControlledCharacter->ToggleSprint(false);
		break;
	default:
		break;
	}
}

void ACHPlayerController::OnInputJumpStarted()
{
	if (ControlledCharacter == nullptr)
	{
		return;
	}

	ControlledCharacter->Jump();
}

void ACHPlayerController::OnInputAttack()
{
	if (ControlledCharacter == nullptr)
	{
		return;
	}

	ControlledCharacter->Attack();
}
