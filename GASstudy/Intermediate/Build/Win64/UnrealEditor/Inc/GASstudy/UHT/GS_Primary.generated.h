// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "AbilitySystem/Abilities/Player/GS_Primary.h"

#ifdef GASSTUDY_GS_Primary_generated_h
#error "GS_Primary.generated.h already included, missing '#pragma once' in GS_Primary.h"
#endif
#define GASSTUDY_GS_Primary_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class AActor;

// ********** Begin Class UGS_Primary **************************************************************
#define FID_GAS_GASstudy_Source_GASstudy_Public_AbilitySystem_Abilities_Player_GS_Primary_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execSendHitReactEventToActors); \
	DECLARE_FUNCTION(execHitBoxOverlapTest);


struct Z_Construct_UClass_UGS_Primary_Statics;
GASSTUDY_API UClass* Z_Construct_UClass_UGS_Primary_NoRegister();

#define FID_GAS_GASstudy_Source_GASstudy_Public_AbilitySystem_Abilities_Player_GS_Primary_h_15_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUGS_Primary(); \
	friend struct ::Z_Construct_UClass_UGS_Primary_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend GASSTUDY_API UClass* ::Z_Construct_UClass_UGS_Primary_NoRegister(); \
public: \
	DECLARE_CLASS2(UGS_Primary, UGS_GameplayAbility, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/GASstudy"), Z_Construct_UClass_UGS_Primary_NoRegister) \
	DECLARE_SERIALIZER(UGS_Primary)


#define FID_GAS_GASstudy_Source_GASstudy_Public_AbilitySystem_Abilities_Player_GS_Primary_h_15_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UGS_Primary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UGS_Primary(UGS_Primary&&) = delete; \
	UGS_Primary(const UGS_Primary&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UGS_Primary); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UGS_Primary); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UGS_Primary) \
	NO_API virtual ~UGS_Primary();


#define FID_GAS_GASstudy_Source_GASstudy_Public_AbilitySystem_Abilities_Player_GS_Primary_h_12_PROLOG
#define FID_GAS_GASstudy_Source_GASstudy_Public_AbilitySystem_Abilities_Player_GS_Primary_h_15_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_GAS_GASstudy_Source_GASstudy_Public_AbilitySystem_Abilities_Player_GS_Primary_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_GAS_GASstudy_Source_GASstudy_Public_AbilitySystem_Abilities_Player_GS_Primary_h_15_INCLASS_NO_PURE_DECLS \
	FID_GAS_GASstudy_Source_GASstudy_Public_AbilitySystem_Abilities_Player_GS_Primary_h_15_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UGS_Primary;

// ********** End Class UGS_Primary ****************************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_GAS_GASstudy_Source_GASstudy_Public_AbilitySystem_Abilities_Player_GS_Primary_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
