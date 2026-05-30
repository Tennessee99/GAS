// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Player/GS_PlayerState.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeGS_PlayerState() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_APlayerState();
GAMEPLAYABILITIES_API UClass* Z_Construct_UClass_UAbilitySystemComponent_NoRegister();
GAMEPLAYABILITIES_API UClass* Z_Construct_UClass_UAbilitySystemInterface_NoRegister();
GASSTUDY_API UClass* Z_Construct_UClass_AGS_PlayerState();
GASSTUDY_API UClass* Z_Construct_UClass_AGS_PlayerState_NoRegister();
UPackage* Z_Construct_UPackage__Script_GASstudy();
// ********** End Cross Module References **********************************************************

// ********** Begin Class AGS_PlayerState **********************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_AGS_PlayerState;
UClass* AGS_PlayerState::GetPrivateStaticClass()
{
	using TClass = AGS_PlayerState;
	if (!Z_Registration_Info_UClass_AGS_PlayerState.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("GS_PlayerState"),
			Z_Registration_Info_UClass_AGS_PlayerState.InnerSingleton,
			StaticRegisterNativesAGS_PlayerState,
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
	return Z_Registration_Info_UClass_AGS_PlayerState.InnerSingleton;
}
UClass* Z_Construct_UClass_AGS_PlayerState_NoRegister()
{
	return AGS_PlayerState::GetPrivateStaticClass();
}
struct Z_Construct_UClass_AGS_PlayerState_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "HideCategories", "Input Movement Collision Rendering HLOD WorldPartition DataLayers Transformation" },
		{ "IncludePath", "Player/GS_PlayerState.h" },
		{ "ModuleRelativePath", "Public/Player/GS_PlayerState.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AbilitySystemComponent_MetaData[] = {
		{ "Category", "GAS|Ability" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Player/GS_PlayerState.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class AGS_PlayerState constinit property declarations **************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_AbilitySystemComponent;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class AGS_PlayerState constinit property declarations ****************************
	static UObject* (*const DependentSingletons[])();
	static const UECodeGen_Private::FImplementedInterfaceParams InterfaceParams[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AGS_PlayerState>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_AGS_PlayerState_Statics

// ********** Begin Class AGS_PlayerState Property Definitions *************************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AGS_PlayerState_Statics::NewProp_AbilitySystemComponent = { "AbilitySystemComponent", nullptr, (EPropertyFlags)0x01440000000a0009, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AGS_PlayerState, AbilitySystemComponent), Z_Construct_UClass_UAbilitySystemComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AbilitySystemComponent_MetaData), NewProp_AbilitySystemComponent_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AGS_PlayerState_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AGS_PlayerState_Statics::NewProp_AbilitySystemComponent,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AGS_PlayerState_Statics::PropPointers) < 2048);
// ********** End Class AGS_PlayerState Property Definitions ***************************************
UObject* (*const Z_Construct_UClass_AGS_PlayerState_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_APlayerState,
	(UObject* (*)())Z_Construct_UPackage__Script_GASstudy,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AGS_PlayerState_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FImplementedInterfaceParams Z_Construct_UClass_AGS_PlayerState_Statics::InterfaceParams[] = {
	{ Z_Construct_UClass_UAbilitySystemInterface_NoRegister, (int32)VTABLE_OFFSET(AGS_PlayerState, IAbilitySystemInterface), false },  // 2722098046
};
const UECodeGen_Private::FClassParams Z_Construct_UClass_AGS_PlayerState_Statics::ClassParams = {
	&AGS_PlayerState::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_AGS_PlayerState_Statics::PropPointers,
	InterfaceParams,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_AGS_PlayerState_Statics::PropPointers),
	UE_ARRAY_COUNT(InterfaceParams),
	0x009002A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AGS_PlayerState_Statics::Class_MetaDataParams), Z_Construct_UClass_AGS_PlayerState_Statics::Class_MetaDataParams)
};
void AGS_PlayerState::StaticRegisterNativesAGS_PlayerState()
{
}
UClass* Z_Construct_UClass_AGS_PlayerState()
{
	if (!Z_Registration_Info_UClass_AGS_PlayerState.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AGS_PlayerState.OuterSingleton, Z_Construct_UClass_AGS_PlayerState_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AGS_PlayerState.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, AGS_PlayerState);
AGS_PlayerState::~AGS_PlayerState() {}
// ********** End Class AGS_PlayerState ************************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_GAS_GASstudy_Source_GASstudy_Public_Player_GS_PlayerState_h__Script_GASstudy_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AGS_PlayerState, AGS_PlayerState::StaticClass, TEXT("AGS_PlayerState"), &Z_Registration_Info_UClass_AGS_PlayerState, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AGS_PlayerState), 3594964027U) },
	};
}; // Z_CompiledInDeferFile_FID_GAS_GASstudy_Source_GASstudy_Public_Player_GS_PlayerState_h__Script_GASstudy_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_GAS_GASstudy_Source_GASstudy_Public_Player_GS_PlayerState_h__Script_GASstudy_3523601897{
	TEXT("/Script/GASstudy"),
	Z_CompiledInDeferFile_FID_GAS_GASstudy_Source_GASstudy_Public_Player_GS_PlayerState_h__Script_GASstudy_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_GAS_GASstudy_Source_GASstudy_Public_Player_GS_PlayerState_h__Script_GASstudy_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
