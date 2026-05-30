// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "AbilitySystem/Abilities/GS_GameplayAbility.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeGS_GameplayAbility() {}

// ********** Begin Cross Module References ********************************************************
GAMEPLAYABILITIES_API UClass* Z_Construct_UClass_UGameplayAbility();
GASSTUDY_API UClass* Z_Construct_UClass_UGS_GameplayAbility();
GASSTUDY_API UClass* Z_Construct_UClass_UGS_GameplayAbility_NoRegister();
UPackage* Z_Construct_UPackage__Script_GASstudy();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UGS_GameplayAbility ******************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UGS_GameplayAbility;
UClass* UGS_GameplayAbility::GetPrivateStaticClass()
{
	using TClass = UGS_GameplayAbility;
	if (!Z_Registration_Info_UClass_UGS_GameplayAbility.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("GS_GameplayAbility"),
			Z_Registration_Info_UClass_UGS_GameplayAbility.InnerSingleton,
			StaticRegisterNativesUGS_GameplayAbility,
			sizeof(TClass),
			alignof(TClass),
			TClass::StaticClassFlags,
			TClass::StaticClassCastFlags(),
			TClass::StaticConfigName(),
			(UClass::ClassConstructorType)InternalConstructor<TClass>,
			(UClass::ClassVTableHelperCtorCallerType)InternalVTableHelperCtorCaller<TClass>,
			UOBJECT_CPPCLASS_STATICFUNCTIONS_FORCLASS(TClass),
			&TClass::Super::StaticClass,
			&TClass::WithinClass::StaticClass
		);
	}
	return Z_Registration_Info_UClass_UGS_GameplayAbility.InnerSingleton;
}
UClass* Z_Construct_UClass_UGS_GameplayAbility_NoRegister()
{
	return UGS_GameplayAbility::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UGS_GameplayAbility_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "IncludePath", "AbilitySystem/Abilities/GS_GameplayAbility.h" },
		{ "ModuleRelativePath", "Public/AbilitySystem/Abilities/GS_GameplayAbility.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bDrawDebugs_MetaData[] = {
		{ "Category", "GAS|Debug" },
		{ "ModuleRelativePath", "Public/AbilitySystem/Abilities/GS_GameplayAbility.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UGS_GameplayAbility constinit property declarations **********************
	static void NewProp_bDrawDebugs_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bDrawDebugs;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UGS_GameplayAbility constinit property declarations ************************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UGS_GameplayAbility>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UGS_GameplayAbility_Statics

// ********** Begin Class UGS_GameplayAbility Property Definitions *********************************
void Z_Construct_UClass_UGS_GameplayAbility_Statics::NewProp_bDrawDebugs_SetBit(void* Obj)
{
	((UGS_GameplayAbility*)Obj)->bDrawDebugs = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UGS_GameplayAbility_Statics::NewProp_bDrawDebugs = { "bDrawDebugs", nullptr, (EPropertyFlags)0x0010000000010015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UGS_GameplayAbility), &Z_Construct_UClass_UGS_GameplayAbility_Statics::NewProp_bDrawDebugs_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bDrawDebugs_MetaData), NewProp_bDrawDebugs_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UGS_GameplayAbility_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UGS_GameplayAbility_Statics::NewProp_bDrawDebugs,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UGS_GameplayAbility_Statics::PropPointers) < 2048);
// ********** End Class UGS_GameplayAbility Property Definitions ***********************************
UObject* (*const Z_Construct_UClass_UGS_GameplayAbility_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UGameplayAbility,
	(UObject* (*)())Z_Construct_UPackage__Script_GASstudy,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UGS_GameplayAbility_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UGS_GameplayAbility_Statics::ClassParams = {
	&UGS_GameplayAbility::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UGS_GameplayAbility_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UGS_GameplayAbility_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UGS_GameplayAbility_Statics::Class_MetaDataParams), Z_Construct_UClass_UGS_GameplayAbility_Statics::Class_MetaDataParams)
};
void UGS_GameplayAbility::StaticRegisterNativesUGS_GameplayAbility()
{
}
UClass* Z_Construct_UClass_UGS_GameplayAbility()
{
	if (!Z_Registration_Info_UClass_UGS_GameplayAbility.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UGS_GameplayAbility.OuterSingleton, Z_Construct_UClass_UGS_GameplayAbility_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UGS_GameplayAbility.OuterSingleton;
}
UGS_GameplayAbility::UGS_GameplayAbility(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UGS_GameplayAbility);
UGS_GameplayAbility::~UGS_GameplayAbility() {}
// ********** End Class UGS_GameplayAbility ********************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_GAS_GASstudy_Source_GASstudy_Public_AbilitySystem_Abilities_GS_GameplayAbility_h__Script_GASstudy_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UGS_GameplayAbility, UGS_GameplayAbility::StaticClass, TEXT("UGS_GameplayAbility"), &Z_Registration_Info_UClass_UGS_GameplayAbility, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UGS_GameplayAbility), 1963621569U) },
	};
}; // Z_CompiledInDeferFile_FID_GAS_GASstudy_Source_GASstudy_Public_AbilitySystem_Abilities_GS_GameplayAbility_h__Script_GASstudy_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_GAS_GASstudy_Source_GASstudy_Public_AbilitySystem_Abilities_GS_GameplayAbility_h__Script_GASstudy_676840345{
	TEXT("/Script/GASstudy"),
	Z_CompiledInDeferFile_FID_GAS_GASstudy_Source_GASstudy_Public_AbilitySystem_Abilities_GS_GameplayAbility_h__Script_GASstudy_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_GAS_GASstudy_Source_GASstudy_Public_AbilitySystem_Abilities_GS_GameplayAbility_h__Script_GASstudy_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
