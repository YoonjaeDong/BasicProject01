// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "CHCharacter.generated.h"

class UAnimMontage;

UENUM(BlueprintType)
enum class EUPMovementState : uint8
{
	Idle,
	Walk,
	Run
};

UCLASS()
class BASICPROJECT01_API ACHCharacter : public ACharacter
{
	GENERATED_BODY()

public:
	ACHCharacter();

	virtual void PostInitializeComponents() override;
	virtual void BeginPlay() override;
	virtual void Tick(float DeltaTime) override;


	void ToggleSprint(bool bActive);
	void Attack();

protected:
	virtual bool CanJumpInternal_Implementation() const override;

private:
	void UpdateMovementState();
	void UpdateMaxWalkSpeed();
	void OnAttackMontageEnded(UAnimMontage* Montage, bool bInterrupted);

protected:
	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Movement")
	float SprintSpeedRate = 2.f;

	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Combat")
	TObjectPtr<UAnimMontage> AttackMontage;

public:	
	FORCEINLINE bool IsSprinting() const { return bSprinting; }
	FORCEINLINE bool IsAttacking() const { return bIsAttacking; }
	FORCEINLINE EUPMovementState GetMovementState() const { return MovementState; }

	float OriginalWalkSpeed;
	bool bSprinting = false;
	bool bIsAttacking = false;
	EUPMovementState MovementState = EUPMovementState::Idle;
};
