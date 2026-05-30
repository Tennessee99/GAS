// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Player/GS_PlayerController.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeGS_PlayerController() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_APlayerController();
ENHANCEDINPUT_API UClass* Z_Construct_UClass_UInputAction_NoRegister();
ENHANCEDINPUT_API UClass* Z_Construct_UClass_UInputMappingContext_NoRegister();
GASSTUDY_API UClass* Z_Construct_UClass_AGS_PlayerController();
GASSTUDY_API UClass* Z_Construct_UClass_AGS_PlayerController_NoRegister();
UPackage* Z_Construct_UPackage__Script_GASstudy();
// ********** End Cross Module References **********************************************************

// ********** Begin Class AGS_PlayerController *****************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_AGS_PlayerController;
UClass* AGS_PlayerController::GetPrivateStaticClass()
{
	using TClass = AGS_PlayerController;
	if (!Z_Registration_Info_UClass_AGS_PlayerController.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("GS_PlayerController"),
			Z_Registration_Info_UClass_AGS_PlayerController.InnerSingleton,
			StaticRegisterNativesAGS_PlayerController,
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
	return Z_Registration_Info_UClass_AGS_PlayerController.InnerSingleton;
}
UClass* Z_Construct_UClass_AGS_PlayerController_NoRegister()
{
	return AGS_PlayerController::GetPrivateStaticClass();
}
struct Z_Construct_UClass_AGS_PlayerController_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "HideCategories", "Collision Rendering Transformation" },
		{ "IncludePath", "Player/GS_PlayerController.h" },
		{ "ModuleRelativePath", "Public/Player/GS_PlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InputMappingContexts_MetaData[] = {
		{ "Category", "GAS|Input" },
		{ "ModuleRelativePath", "Public/Player/GS_PlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_JumpAction_MetaData[] = {
		{ "Category", "GAS|Input|Movement" },
		{ "ModuleRelativePath", "Public/Player/GS_PlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MoveAction_MetaData[] = {
		{ "Category", "GAS|Input|Movement" },
		{ "ModuleRelativePath", "Public/Player/GS_PlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LookAction_MetaData[] = {
		{ "Category", "GAS|Input|Movement" },
		{ "ModuleRelativePath", "Public/Player/GS_PlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PrimaryAction_MetaData[] = {
		{ "Category", "GAS|Input|Abilities" },
		{ "ModuleRelativePath", "Public/Player/GS_PlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SecondaryAction_MetaData[] = {
		{ "Category", "GAS|Input|Abilities" },
		{ "ModuleRelativePath", "Public/Player/GS_PlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TertiaryAction_MetaData[] = {
		{ "Category", "GAS|Input|Abilities" },
		{ "ModuleRelativePath", "Public/Player/GS_PlayerController.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class AGS_PlayerController constinit property declarations *********************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InputMappingContexts_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_InputMappingContexts;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_JumpAction;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_MoveAction;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_LookAction;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_PrimaryAction;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_SecondaryAction;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_TertiaryAction;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class AGS_PlayerController constinit property declarations ***********************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AGS_PlayerController>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_AGS_PlayerController_Statics

// ********** Begin Class AGS_PlayerController Property Definitions ********************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AGS_PlayerController_Statics::NewProp_InputMappingContexts_Inner = { "InputMappingContexts", nullptr, (EPropertyFlags)0x0104000000000000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_UInputMappingContext_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_AGS_PlayerController_Statics::NewProp_InputMappingContexts = { "InputMappingContexts", nullptr, (EPropertyFlags)0x0144000000010001, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AGS_PlayerController, InputMappingContexts), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InputMappingContexts_MetaData), NewProp_InputMappingContexts_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AGS_PlayerController_Statics::NewProp_JumpAction = { "JumpAction", nullptr, (EPropertyFlags)0x0144000000010001, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AGS_PlayerController, JumpAction), Z_Construct_UClass_UInputAction_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_JumpAction_MetaData), NewProp_JumpAction_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AGS_PlayerController_Statics::NewProp_MoveAction = { "MoveAction", nullptr, (EPropertyFlags)0x0144000000010001, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AGS_PlayerController, MoveAction), Z_Construct_UClass_UInputAction_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MoveAction_MetaData), NewProp_MoveAction_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AGS_PlayerController_Statics::NewProp_LookAction = { "LookAction", nullptr, (EPropertyFlags)0x0144000000010001, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AGS_PlayerController, LookAction), Z_Construct_UClass_UInputAction_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LookAction_MetaData), NewProp_LookAction_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AGS_PlayerController_Statics::NewProp_PrimaryAction = { "PrimaryAction", nullptr, (EPropertyFlags)0x0144000000010001, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AGS_PlayerController, PrimaryAction), Z_Construct_UClass_UInputAction_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PrimaryAction_MetaData), NewProp_PrimaryAction_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AGS_PlayerController_Statics::NewProp_SecondaryAction = { "SecondaryAction", nullptr, (EPropertyFlags)0x0144000000010001, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AGS_PlayerController, SecondaryAction), Z_Construct_UClass_UInputAction_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SecondaryAction_MetaData), NewProp_SecondaryAction_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AGS_PlayerController_Statics::NewProp_TertiaryAction = { "TertiaryAction", nullptr, (EPropertyFlags)0x0144000000010001, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AGS_PlayerController, TertiaryAction), Z_Construct_UClass_UInputAction_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TertiaryAction_MetaData), NewProp_TertiaryAction_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AGS_PlayerController_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AGS_PlayerController_Statics::NewProp_InputMappingContexts_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AGS_PlayerController_Statics::NewProp_InputMappingContexts,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AGS_PlayerController_Statics::NewProp_JumpAction,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AGS_PlayerController_Statics::NewProp_MoveAction,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AGS_PlayerController_Statics::NewProp_LookAction,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AGS_PlayerController_Statics::NewProp_PrimaryAction,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AGS_PlayerController_Statics::NewProp_SecondaryAction,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AGS_PlayerController_Statics::NewProp_TertiaryAction,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AGS_PlayerController_Statics::PropPointers) < 2048);
// ********** End Class AGS_PlayerController Property Definitions **********************************
UObject* (*const Z_Construct_UClass_AGS_PlayerController_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_APlayerController,
	(UObject* (*)())Z_Construct_UPackage__Script_GASstudy,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AGS_PlayerController_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AGS_PlayerController_Statics::ClassParams = {
	&AGS_PlayerController::StaticClass,
	"Game",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_AGS_PlayerController_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_AGS_PlayerController_Statics::PropPointers),
	0,
	0x009002A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AGS_PlayerController_Statics::Class_MetaDataParams), Z_Construct_UClass_AGS_PlayerController_Statics::Class_MetaDataParams)
};
void AGS_PlayerController::StaticRegisterNativesAGS_PlayerController()
{
}
UClass* Z_Construct_UClass_AGS_PlayerController()
{
	if (!Z_Registration_Info_UClass_AGS_PlayerController.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AGS_PlayerController.OuterSingleton, Z_Construct_UClass_AGS_PlayerController_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AGS_PlayerController.OuterSingleton;
}
AGS_PlayerController::AGS_PlayerController(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, AGS_PlayerController);
AGS_PlayerController::~AGS_PlayerController() {}
// ********** End Class AGS_PlayerController *******************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_GAS_GASstudy_Source_GASstudy_Public_Player_GS_PlayerController_h__Script_GASstudy_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AGS_PlayerController, AGS_PlayerController::StaticClass, TEXT("AGS_PlayerController"), &Z_Registration_Info_UClass_AGS_PlayerController, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AGS_PlayerController), 2584883814U) },
	};
}; // Z_CompiledInDeferFile_FID_GAS_GASstudy_Source_GASstudy_Public_Player_GS_PlayerController_h__Script_GASstudy_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_GAS_GASstudy_Source_GASstudy_Public_Player_GS_PlayerController_h__Script_GASstudy_1977660032{
	TEXT("/Script/GASstudy"),
	Z_CompiledInDeferFile_FID_GAS_GASstudy_Source_GASstudy_Public_Player_GS_PlayerController_h__Script_GASstudy_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_GAS_GASstudy_Source_GASstudy_Public_Player_GS_PlayerController_h__Script_GASstudy_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
