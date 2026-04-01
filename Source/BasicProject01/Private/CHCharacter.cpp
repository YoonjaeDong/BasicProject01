// Fill out your copyright notice in the Description page of Project Settings.


#include "CHCharacter.h"
#include "GameFramework/CharacterMovementComponent.h"

ACHCharacter::ACHCharacter()
{
	PrimaryActorTick.bCanEverTick = true;
}

void ACHCharacter::PostInitializeComponents()
{
	Super::PostInitializeComponents();

	OriginalWalkSpeed = GetCharacterMovement()->MaxWalkSpeed;
}

void ACHCharacter::BeginPlay()
{
	Super::BeginPlay();

	UpdateMaxWalkSpeed();
}

void ACHCharacter::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	UpdateMovementState();
}

void ACHCharacter::ToggleSprint(bool bActive)
{
	if (bSprinting == bActive)
	{
		return;
	}

	bSprinting = bActive;
	UpdateMaxWalkSpeed();
}

bool ACHCharacter::CanJumpInternal_Implementation() const
{
	if (bIsAttacking)
	{
		return false;
	}

	return Super::CanJumpInternal_Implementation();
}

void ACHCharacter::Attack()
{
	if (AttackMontage == nullptr)
	{
		return;
	}

	if (GetCharacterMovement()->IsFalling())
	{
		return;
	}

	UAnimInstance* AnimInstance = GetMesh()->GetAnimInstance();
	if (AnimInstance == nullptr)
	{
		return;
	}

	if (AnimInstance->Montage_IsPlaying(AttackMontage))
	{
		return;
	}

	AnimInstance->Montage_Play(AttackMontage);

	FAnimMontageInstance* MontageInstance = AnimInstance->GetActiveInstanceForMontage(AttackMontage);
	if (MontageInstance == nullptr)
	{
		return;
	}

	bIsAttacking = true;
	MontageInstance->OnMontageBlendingOutStarted.BindUObject(this, &ThisClass::OnAttackMontageEnded);
	GetController()->SetIgnoreMoveInput(true);
}

void ACHCharacter::UpdateMovementState()
{
	if (bIsAttacking || GetCharacterMovement()->GetCurrentAcceleration().IsNearlyZero())
	{
		MovementState = EUPMovementState::Idle;
	}
	else if (bSprinting)
	{
		MovementState = EUPMovementState::Run;
	}
	else
	{
		MovementState = EUPMovementState::Walk;
	}
}

void ACHCharacter::UpdateMaxWalkSpeed()
{
	auto CharMovementComp = GetCharacterMovement();
	CharMovementComp->MaxWalkSpeed = bSprinting ? OriginalWalkSpeed * SprintSpeedRate : OriginalWalkSpeed;
}

void ACHCharacter::OnAttackMontageEnded(UAnimMontage* Montage, bool bInterrupted)
{
	bIsAttacking = false;
	if (const auto PlayerController = GetController())
	{
		Controller->SetIgnoreMoveInput(false);
	}
}
