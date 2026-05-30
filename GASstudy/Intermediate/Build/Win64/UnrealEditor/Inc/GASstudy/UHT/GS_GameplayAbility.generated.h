// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "AbilitySystem/Abilities/GS_GameplayAbility.h"

#ifdef GASSTUDY_GS_GameplayAbility_generated_h
#error "GS_GameplayAbility.generated.h already included, missing '#pragma once' in GS_GameplayAbility.h"
#endif
#define GASSTUDY_GS_GameplayAbility_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class UGS_GameplayAbility ******************************************************
struct Z_Construct_UClass_UGS_GameplayAbility_Statics;
GASSTUDY_API UClass* Z_Construct_UClass_UGS_GameplayAbility_NoRegister();

#define FID_GAS_GASstudy_Source_GASstudy_Public_AbilitySystem_Abilities_GS_GameplayAbility_h_15_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUGS_GameplayAbility(); \
	friend struct ::Z_Construct_UClass_UGS_GameplayAbility_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend GASSTUDY_API UClass* ::Z_Construct_UClass_UGS_GameplayAbility_NoRegister(); \
public: \
	DECLARE_CLASS2(UGS_GameplayAbility, UGameplayAbility, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/GASstudy"), Z_Construct_UClass_UGS_GameplayAbility_NoRegister) \
	DECLARE_SERIALIZER(UGS_GameplayAbility)


#define FID_GAS_GASstudy_Source_GASstudy_Public_AbilitySystem_Abilities_GS_GameplayAbility_h_15_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UGS_GameplayAbility(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UGS_GameplayAbility(UGS_GameplayAbility&&) = delete; \
	UGS_GameplayAbility(const UGS_GameplayAbility&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UGS_GameplayAbility); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UGS_GameplayAbility); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UGS_GameplayAbility) \
	NO_API virtual ~UGS_GameplayAbility();


#define FID_GAS_GASstudy_Source_GASstudy_Public_AbilitySystem_Abilities_GS_GameplayAbility_h_12_PROLOG
#define FID_GAS_GASstudy_Source_GASstudy_Public_AbilitySystem_Abilities_GS_GameplayAbility_h_15_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_GAS_GASstudy_Source_GASstudy_Public_AbilitySystem_Abilities_GS_GameplayAbility_h_15_INCLASS_NO_PURE_DECLS \
	FID_GAS_GASstudy_Source_GASstudy_Public_AbilitySystem_Abilities_GS_GameplayAbility_h_15_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UGS_GameplayAbility;

// ********** End Class UGS_GameplayAbility ********************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_GAS_GASstudy_Source_GASstudy_Public_AbilitySystem_Abilities_GS_GameplayAbility_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
