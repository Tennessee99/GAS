// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Character/GS_EnemyCharacter.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeGS_EnemyCharacter() {}

// ********** Begin Cross Module References ********************************************************
GAMEPLAYABILITIES_API UClass* Z_Construct_UClass_UAbilitySystemComponent_NoRegister();
GASSTUDY_API UClass* Z_Construct_UClass_ABaseCharacter();
GASSTUDY_API UClass* Z_Construct_UClass_AGS_EnemyCharacter();
GASSTUDY_API UClass* Z_Construct_UClass_AGS_EnemyCharacter_NoRegister();
UPackage* Z_Construct_UPackage__Script_GASstudy();
// ********** End Cross Module References **********************************************************

// ********** Begin Class AGS_EnemyCharacter *******************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_AGS_EnemyCharacter;
UClass* AGS_EnemyCharacter::GetPrivateStaticClass()
{
	using TClass = AGS_EnemyCharacter;
	if (!Z_Registration_Info_UClass_AGS_EnemyCharacter.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("GS_EnemyCharacter"),
			Z_Registration_Info_UClass_AGS_EnemyCharacter.InnerSingleton,
			StaticRegisterNativesAGS_EnemyCharacter,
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
	return Z_Registration_Info_UClass_AGS_EnemyCharacter.InnerSingleton;
}
UClass* Z_Construct_UClass_AGS_EnemyCharacter_NoRegister()
{
	return AGS_EnemyCharacter::GetPrivateStaticClass();
}
struct Z_Construct_UClass_AGS_EnemyCharacter_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "HideCategories", "Navigation" },
		{ "IncludePath", "Character/GS_EnemyCharacter.h" },
		{ "ModuleRelativePath", "Public/Character/GS_EnemyCharacter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AbilitySystemComponent_MetaData[] = {
		{ "Category", "GS_EnemyCharacter" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Character/GS_EnemyCharacter.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class AGS_EnemyCharacter constinit property declarations ***********************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_AbilitySystemComponent;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class AGS_EnemyCharacter constinit property declarations *************************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AGS_EnemyCharacter>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_AGS_EnemyCharacter_Statics

// ********** Begin Class AGS_EnemyCharacter Property Definitions **********************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AGS_EnemyCharacter_Statics::NewProp_AbilitySystemComponent = { "AbilitySystemComponent", nullptr, (EPropertyFlags)0x01440000000a0009, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AGS_EnemyCharacter, AbilitySystemComponent), Z_Construct_UClass_UAbilitySystemComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AbilitySystemComponent_MetaData), NewProp_AbilitySystemComponent_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AGS_EnemyCharacter_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AGS_EnemyCharacter_Statics::NewProp_AbilitySystemComponent,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AGS_EnemyCharacter_Statics::PropPointers) < 2048);
// ********** End Class AGS_EnemyCharacter Property Definitions ************************************
UObject* (*const Z_Construct_UClass_AGS_EnemyCharacter_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_ABaseCharacter,
	(UObject* (*)())Z_Construct_UPackage__Script_GASstudy,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AGS_EnemyCharacter_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AGS_EnemyCharacter_Statics::ClassParams = {
	&AGS_EnemyCharacter::StaticClass,
	"Game",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_AGS_EnemyCharacter_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_AGS_EnemyCharacter_Statics::PropPointers),
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AGS_EnemyCharacter_Statics::Class_MetaDataParams), Z_Construct_UClass_AGS_EnemyCharacter_Statics::Class_MetaDataParams)
};
void AGS_EnemyCharacter::StaticRegisterNativesAGS_EnemyCharacter()
{
}
UClass* Z_Construct_UClass_AGS_EnemyCharacter()
{
	if (!Z_Registration_Info_UClass_AGS_EnemyCharacter.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AGS_EnemyCharacter.OuterSingleton, Z_Construct_UClass_AGS_EnemyCharacter_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AGS_EnemyCharacter.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, AGS_EnemyCharacter);
AGS_EnemyCharacter::~AGS_EnemyCharacter() {}
// ********** End Class AGS_EnemyCharacter *********************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_GAS_GASstudy_Source_GASstudy_Public_Character_GS_EnemyCharacter_h__Script_GASstudy_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AGS_EnemyCharacter, AGS_EnemyCharacter::StaticClass, TEXT("AGS_EnemyCharacter"), &Z_Registration_Info_UClass_AGS_EnemyCharacter, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AGS_EnemyCharacter), 2947078080U) },
	};
}; // Z_CompiledInDeferFile_FID_GAS_GASstudy_Source_GASstudy_Public_Character_GS_EnemyCharacter_h__Script_GASstudy_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_GAS_GASstudy_Source_GASstudy_Public_Character_GS_EnemyCharacter_h__Script_GASstudy_3456149358{
	TEXT("/Script/GASstudy"),
	Z_CompiledInDeferFile_FID_GAS_GASstudy_Source_GASstudy_Public_Character_GS_EnemyCharacter_h__Script_GASstudy_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_GAS_GASstudy_Source_GASstudy_Public_Character_GS_EnemyCharacter_h__Script_GASstudy_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
