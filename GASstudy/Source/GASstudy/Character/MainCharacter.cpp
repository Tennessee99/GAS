// Fill out your copyright notice in the Description page of Project Settings.


#include "GASstudy/Character/MainCharacter.h"


AMainCharacter::AMainCharacter()
{
 	
	PrimaryActorTick.bCanEverTick = false;

	GetMesh()->VisibilityBasedAnimTickOption = EVisibilityBasedAnimTickOption::AlwaysTickPoseAndRefreshBones;

}






