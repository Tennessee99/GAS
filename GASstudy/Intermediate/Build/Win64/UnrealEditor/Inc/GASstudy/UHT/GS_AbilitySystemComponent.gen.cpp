// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "AbilitySystem/GS_AbilitySystemComponent.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeGS_AbilitySystemComponent() {}

// ********** Begin Cross Module References ********************************************************
GAMEPLAYABILITIES_API UClass* Z_Construct_UClass_UAbilitySystemComponent();
GASSTUDY_API UClass* Z_Construct_UClass_UGS_AbilitySystemComponent();
GASSTUDY_API UClass* Z_Construct_UClass_UGS_AbilitySystemComponent_NoRegister();
UPackage* Z_Construct_UPackage__Script_GASstudy();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UGS_AbilitySystemComponent ***********************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UGS_AbilitySystemComponent;
UClass* UGS_AbilitySystemComponent::GetPrivateStaticClass()
{
	using TClass = UGS_AbilitySystemComponent;
	if (!Z_Registration_Info_UClass_UGS_AbilitySystemComponent.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("GS_AbilitySystemComponent"),
			Z_Registration_Info_UClass_UGS_AbilitySystemComponent.InnerSingleton,
			StaticRegisterNativesUGS_AbilitySystemComponent,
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
	return Z_Registration_Info_UClass_UGS_AbilitySystemComponent.InnerSingleton;
}
UClass* Z_Construct_UClass_UGS_AbilitySystemComponent_NoRegister()
{
	return UGS_AbilitySystemComponent::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UGS_AbilitySystemComponent_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintSpawnableComponent", "" },
		{ "ClassGroupNames", "Custom" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "HideCategories", "Object LOD Lighting Transform Sockets TextureStreaming Object LOD Lighting Transform Sockets TextureStreaming" },
		{ "IncludePath", "AbilitySystem/GS_AbilitySystemComponent.h" },
		{ "ModuleRelativePath", "Public/AbilitySystem/GS_AbilitySystemComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UGS_AbilitySystemComponent constinit property declarations ***************
// ********** End Class UGS_AbilitySystemComponent constinit property declarations *****************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UGS_AbilitySystemComponent>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UGS_AbilitySystemComponent_Statics
UObject* (*const Z_Construct_UClass_UGS_AbilitySystemComponent_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UAbilitySystemComponent,
	(UObject* (*)())Z_Construct_UPackage__Script_GASstudy,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UGS_AbilitySystemComponent_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UGS_AbilitySystemComponent_Statics::ClassParams = {
	&UGS_AbilitySystemComponent::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x00B010A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UGS_AbilitySystemComponent_Statics::Class_MetaDataParams), Z_Construct_UClass_UGS_AbilitySystemComponent_Statics::Class_MetaDataParams)
};
void UGS_AbilitySystemComponent::StaticRegisterNativesUGS_AbilitySystemComponent()
{
}
UClass* Z_Construct_UClass_UGS_AbilitySystemComponent()
{
	if (!Z_Registration_Info_UClass_UGS_AbilitySystemComponent.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UGS_AbilitySystemComponent.OuterSingleton, Z_Construct_UClass_UGS_AbilitySystemComponent_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UGS_AbilitySystemComponent.OuterSingleton;
}
UGS_AbilitySystemComponent::UGS_AbilitySystemComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UGS_AbilitySystemComponent);
UGS_AbilitySystemComponent::~UGS_AbilitySystemComponent() {}
// ********** End Class UGS_AbilitySystemComponent *************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_GAS_GASstudy_Source_GASstudy_Public_AbilitySystem_GS_AbilitySystemComponent_h__Script_GASstudy_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UGS_AbilitySystemComponent, UGS_AbilitySystemComponent::StaticClass, TEXT("UGS_AbilitySystemComponent"), &Z_Registration_Info_UClass_UGS_AbilitySystemComponent, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UGS_AbilitySystemComponent), 3872849652U) },
	};
}; // Z_CompiledInDeferFile_FID_GAS_GASstudy_Source_GASstudy_Public_AbilitySystem_GS_AbilitySystemComponent_h__Script_GASstudy_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_GAS_GASstudy_Source_GASstudy_Public_AbilitySystem_GS_AbilitySystemComponent_h__Script_GASstudy_645523409{
	TEXT("/Script/GASstudy"),
	Z_CompiledInDeferFile_FID_GAS_GASstudy_Source_GASstudy_Public_AbilitySystem_GS_AbilitySystemComponent_h__Script_GASstudy_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_GAS_GASstudy_Source_GASstudy_Public_AbilitySystem_GS_AbilitySystemComponent_h__Script_GASstudy_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
