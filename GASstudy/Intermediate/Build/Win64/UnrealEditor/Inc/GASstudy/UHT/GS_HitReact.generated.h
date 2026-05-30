// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "AbilitySystem/Abilities/Enemy/GS_HitReact.h"

#ifdef GASSTUDY_GS_HitReact_generated_h
#error "GS_HitReact.generated.h already included, missing '#pragma once' in GS_HitReact.h"
#endif
#define GASSTUDY_GS_HitReact_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class AActor;

// ********** Begin Class UGS_HitReact *************************************************************
#define FID_GAS_GASstudy_Source_GASstudy_Public_AbilitySystem_Abilities_Enemy_GS_HitReact_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execCacheHitDirectionVectors);


struct Z_Construct_UClass_UGS_HitReact_Statics;
GASSTUDY_API UClass* Z_Construct_UClass_UGS_HitReact_NoRegister();

#define FID_GAS_GASstudy_Source_GASstudy_Public_AbilitySystem_Abilities_Enemy_GS_HitReact_h_15_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUGS_HitReact(); \
	friend struct ::Z_Construct_UClass_UGS_HitReact_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend GASSTUDY_API UClass* ::Z_Construct_UClass_UGS_HitReact_NoRegister(); \
public: \
	DECLARE_CLASS2(UGS_HitReact, UGS_GameplayAbility, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/GASstudy"), Z_Construct_UClass_UGS_HitReact_NoRegister) \
	DECLARE_SERIALIZER(UGS_HitReact)


#define FID_GAS_GASstudy_Source_GASstudy_Public_AbilitySystem_Abilities_Enemy_GS_HitReact_h_15_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UGS_HitReact(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UGS_HitReact(UGS_HitReact&&) = delete; \
	UGS_HitReact(const UGS_HitReact&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UGS_HitReact); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UGS_HitReact); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UGS_HitReact) \
	NO_API virtual ~UGS_HitReact();


#define FID_GAS_GASstudy_Source_GASstudy_Public_AbilitySystem_Abilities_Enemy_GS_HitReact_h_12_PROLOG
#define FID_GAS_GASstudy_Source_GASstudy_Public_AbilitySystem_Abilities_Enemy_GS_HitReact_h_15_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_GAS_GASstudy_Source_GASstudy_Public_AbilitySystem_Abilities_Enemy_GS_HitReact_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_GAS_GASstudy_Source_GASstudy_Public_AbilitySystem_Abilities_Enemy_GS_HitReact_h_15_INCLASS_NO_PURE_DECLS \
	FID_GAS_GASstudy_Source_GASstudy_Public_AbilitySystem_Abilities_Enemy_GS_HitReact_h_15_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UGS_HitReact;

// ********** End Class UGS_HitReact ***************************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_GAS_GASstudy_Source_GASstudy_Public_AbilitySystem_Abilities_Enemy_GS_HitReact_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
