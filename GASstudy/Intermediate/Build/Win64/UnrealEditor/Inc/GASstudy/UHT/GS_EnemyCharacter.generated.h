// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Character/GS_EnemyCharacter.h"

#ifdef GASSTUDY_GS_EnemyCharacter_generated_h
#error "GS_EnemyCharacter.generated.h already included, missing '#pragma once' in GS_EnemyCharacter.h"
#endif
#define GASSTUDY_GS_EnemyCharacter_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class AGS_EnemyCharacter *******************************************************
struct Z_Construct_UClass_AGS_EnemyCharacter_Statics;
GASSTUDY_API UClass* Z_Construct_UClass_AGS_EnemyCharacter_NoRegister();

#define FID_GAS_GASstudy_Source_GASstudy_Public_Character_GS_EnemyCharacter_h_15_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAGS_EnemyCharacter(); \
	friend struct ::Z_Construct_UClass_AGS_EnemyCharacter_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend GASSTUDY_API UClass* ::Z_Construct_UClass_AGS_EnemyCharacter_NoRegister(); \
public: \
	DECLARE_CLASS2(AGS_EnemyCharacter, ABaseCharacter, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/GASstudy"), Z_Construct_UClass_AGS_EnemyCharacter_NoRegister) \
	DECLARE_SERIALIZER(AGS_EnemyCharacter)


#define FID_GAS_GASstudy_Source_GASstudy_Public_Character_GS_EnemyCharacter_h_15_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	AGS_EnemyCharacter(AGS_EnemyCharacter&&) = delete; \
	AGS_EnemyCharacter(const AGS_EnemyCharacter&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AGS_EnemyCharacter); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AGS_EnemyCharacter); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(AGS_EnemyCharacter) \
	NO_API virtual ~AGS_EnemyCharacter();


#define FID_GAS_GASstudy_Source_GASstudy_Public_Character_GS_EnemyCharacter_h_12_PROLOG
#define FID_GAS_GASstudy_Source_GASstudy_Public_Character_GS_EnemyCharacter_h_15_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_GAS_GASstudy_Source_GASstudy_Public_Character_GS_EnemyCharacter_h_15_INCLASS_NO_PURE_DECLS \
	FID_GAS_GASstudy_Source_GASstudy_Public_Character_GS_EnemyCharacter_h_15_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class AGS_EnemyCharacter;

// ********** End Class AGS_EnemyCharacter *********************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_GAS_GASstudy_Source_GASstudy_Public_Character_GS_EnemyCharacter_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
