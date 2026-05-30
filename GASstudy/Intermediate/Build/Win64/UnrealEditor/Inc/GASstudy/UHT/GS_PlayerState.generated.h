// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Player/GS_PlayerState.h"

#ifdef GASSTUDY_GS_PlayerState_generated_h
#error "GS_PlayerState.generated.h already included, missing '#pragma once' in GS_PlayerState.h"
#endif
#define GASSTUDY_GS_PlayerState_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class AGS_PlayerState **********************************************************
struct Z_Construct_UClass_AGS_PlayerState_Statics;
GASSTUDY_API UClass* Z_Construct_UClass_AGS_PlayerState_NoRegister();

#define FID_GAS_GASstudy_Source_GASstudy_Public_Player_GS_PlayerState_h_17_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAGS_PlayerState(); \
	friend struct ::Z_Construct_UClass_AGS_PlayerState_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend GASSTUDY_API UClass* ::Z_Construct_UClass_AGS_PlayerState_NoRegister(); \
public: \
	DECLARE_CLASS2(AGS_PlayerState, APlayerState, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/GASstudy"), Z_Construct_UClass_AGS_PlayerState_NoRegister) \
	DECLARE_SERIALIZER(AGS_PlayerState) \
	virtual UObject* _getUObject() const override { return const_cast<AGS_PlayerState*>(this); }


#define FID_GAS_GASstudy_Source_GASstudy_Public_Player_GS_PlayerState_h_17_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	AGS_PlayerState(AGS_PlayerState&&) = delete; \
	AGS_PlayerState(const AGS_PlayerState&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AGS_PlayerState); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AGS_PlayerState); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(AGS_PlayerState) \
	NO_API virtual ~AGS_PlayerState();


#define FID_GAS_GASstudy_Source_GASstudy_Public_Player_GS_PlayerState_h_14_PROLOG
#define FID_GAS_GASstudy_Source_GASstudy_Public_Player_GS_PlayerState_h_17_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_GAS_GASstudy_Source_GASstudy_Public_Player_GS_PlayerState_h_17_INCLASS_NO_PURE_DECLS \
	FID_GAS_GASstudy_Source_GASstudy_Public_Player_GS_PlayerState_h_17_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class AGS_PlayerState;

// ********** End Class AGS_PlayerState ************************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_GAS_GASstudy_Source_GASstudy_Public_Player_GS_PlayerState_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
