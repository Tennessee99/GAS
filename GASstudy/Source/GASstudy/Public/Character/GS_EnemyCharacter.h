// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Character/BaseCharacter.h"
#include "GS_EnemyCharacter.generated.h"

/**
 * 
 */
UCLASS()
class GASSTUDY_API AGS_EnemyCharacter : public ABaseCharacter
{
	GENERATED_BODY()
public:
	AGS_EnemyCharacter();
	virtual UAbilitySystemComponent* GetAbilitySystemComponent() const override;

protected:
	virtual void BeginPlay() override;

private:

	UPROPERTY(VisibleAnywhere)
	TObjectPtr<UAbilitySystemComponent> AbilitySystemComponent;
};
