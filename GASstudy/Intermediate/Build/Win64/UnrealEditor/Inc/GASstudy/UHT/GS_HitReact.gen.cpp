// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "AbilitySystem/Abilities/Enemy/GS_HitReact.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeGS_HitReact() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector();
ENGINE_API UClass* Z_Construct_UClass_AActor_NoRegister();
GASSTUDY_API UClass* Z_Construct_UClass_UGS_GameplayAbility();
GASSTUDY_API UClass* Z_Construct_UClass_UGS_HitReact();
GASSTUDY_API UClass* Z_Construct_UClass_UGS_HitReact_NoRegister();
UPackage* Z_Construct_UPackage__Script_GASstudy();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UGS_HitReact Function CacheHitDirectionVectors ***************************
struct Z_Construct_UFunction_UGS_HitReact_CacheHitDirectionVectors_Statics
{
	struct GS_HitReact_eventCacheHitDirectionVectors_Parms
	{
		AActor* Instigator;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS|Abilities" },
		{ "ModuleRelativePath", "Public/AbilitySystem/Abilities/Enemy/GS_HitReact.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function CacheHitDirectionVectors constinit property declarations **************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Instigator;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function CacheHitDirectionVectors constinit property declarations ****************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function CacheHitDirectionVectors Property Definitions *************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UGS_HitReact_CacheHitDirectionVectors_Statics::NewProp_Instigator = { "Instigator", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(GS_HitReact_eventCacheHitDirectionVectors_Parms, Instigator), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UGS_HitReact_CacheHitDirectionVectors_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UGS_HitReact_CacheHitDirectionVectors_Statics::NewProp_Instigator,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UGS_HitReact_CacheHitDirectionVectors_Statics::PropPointers) < 2048);
// ********** End Function CacheHitDirectionVectors Property Definitions ***************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UGS_HitReact_CacheHitDirectionVectors_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UGS_HitReact, nullptr, "CacheHitDirectionVectors", 	Z_Construct_UFunction_UGS_HitReact_CacheHitDirectionVectors_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UGS_HitReact_CacheHitDirectionVectors_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UGS_HitReact_CacheHitDirectionVectors_Statics::GS_HitReact_eventCacheHitDirectionVectors_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UGS_HitReact_CacheHitDirectionVectors_Statics::Function_MetaDataParams), Z_Construct_UFunction_UGS_HitReact_CacheHitDirectionVectors_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UGS_HitReact_CacheHitDirectionVectors_Statics::GS_HitReact_eventCacheHitDirectionVectors_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UGS_HitReact_CacheHitDirectionVectors()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UGS_HitReact_CacheHitDirectionVectors_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UGS_HitReact::execCacheHitDirectionVectors)
{
	P_GET_OBJECT(AActor,Z_Param_Instigator);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->CacheHitDirectionVectors(Z_Param_Instigator);
	P_NATIVE_END;
}
// ********** End Class UGS_HitReact Function CacheHitDirectionVectors *****************************

// ********** Begin Class UGS_HitReact *************************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UGS_HitReact;
UClass* UGS_HitReact::GetPrivateStaticClass()
{
	using TClass = UGS_HitReact;
	if (!Z_Registration_Info_UClass_UGS_HitReact.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("GS_HitReact"),
			Z_Registration_Info_UClass_UGS_HitReact.InnerSingleton,
			StaticRegisterNativesUGS_HitReact,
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
	return Z_Registration_Info_UClass_UGS_HitReact.InnerSingleton;
}
UClass* Z_Construct_UClass_UGS_HitReact_NoRegister()
{
	return UGS_HitReact::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UGS_HitReact_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "IncludePath", "AbilitySystem/Abilities/Enemy/GS_HitReact.h" },
		{ "ModuleRelativePath", "Public/AbilitySystem/Abilities/Enemy/GS_HitReact.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AvatarForward_MetaData[] = {
		{ "Category", "GAS|Abilities" },
		{ "ModuleRelativePath", "Public/AbilitySystem/Abilities/Enemy/GS_HitReact.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ToInstigator_MetaData[] = {
		{ "Category", "GAS|Abilities" },
		{ "ModuleRelativePath", "Public/AbilitySystem/Abilities/Enemy/GS_HitReact.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UGS_HitReact constinit property declarations *****************************
	static const UECodeGen_Private::FStructPropertyParams NewProp_AvatarForward;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ToInstigator;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UGS_HitReact constinit property declarations *******************************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("CacheHitDirectionVectors"), .Pointer = &UGS_HitReact::execCacheHitDirectionVectors },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UGS_HitReact_CacheHitDirectionVectors, "CacheHitDirectionVectors" }, // 3867098933
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UGS_HitReact>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UGS_HitReact_Statics

// ********** Begin Class UGS_HitReact Property Definitions ****************************************
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UGS_HitReact_Statics::NewProp_AvatarForward = { "AvatarForward", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UGS_HitReact, AvatarForward), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AvatarForward_MetaData), NewProp_AvatarForward_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UGS_HitReact_Statics::NewProp_ToInstigator = { "ToInstigator", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UGS_HitReact, ToInstigator), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ToInstigator_MetaData), NewProp_ToInstigator_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UGS_HitReact_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UGS_HitReact_Statics::NewProp_AvatarForward,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UGS_HitReact_Statics::NewProp_ToInstigator,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UGS_HitReact_Statics::PropPointers) < 2048);
// ********** End Class UGS_HitReact Property Definitions ******************************************
UObject* (*const Z_Construct_UClass_UGS_HitReact_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UGS_GameplayAbility,
	(UObject* (*)())Z_Construct_UPackage__Script_GASstudy,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UGS_HitReact_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UGS_HitReact_Statics::ClassParams = {
	&UGS_HitReact::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UGS_HitReact_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UGS_HitReact_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UGS_HitReact_Statics::Class_MetaDataParams), Z_Construct_UClass_UGS_HitReact_Statics::Class_MetaDataParams)
};
void UGS_HitReact::StaticRegisterNativesUGS_HitReact()
{
	UClass* Class = UGS_HitReact::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UGS_HitReact_Statics::Funcs));
}
UClass* Z_Construct_UClass_UGS_HitReact()
{
	if (!Z_Registration_Info_UClass_UGS_HitReact.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UGS_HitReact.OuterSingleton, Z_Construct_UClass_UGS_HitReact_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UGS_HitReact.OuterSingleton;
}
UGS_HitReact::UGS_HitReact(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UGS_HitReact);
UGS_HitReact::~UGS_HitReact() {}
// ********** End Class UGS_HitReact ***************************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_GAS_GASstudy_Source_GASstudy_Public_AbilitySystem_Abilities_Enemy_GS_HitReact_h__Script_GASstudy_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UGS_HitReact, UGS_HitReact::StaticClass, TEXT("UGS_HitReact"), &Z_Registration_Info_UClass_UGS_HitReact, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UGS_HitReact), 49533483U) },
	};
}; // Z_CompiledInDeferFile_FID_GAS_GASstudy_Source_GASstudy_Public_AbilitySystem_Abilities_Enemy_GS_HitReact_h__Script_GASstudy_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_GAS_GASstudy_Source_GASstudy_Public_AbilitySystem_Abilities_Enemy_GS_HitReact_h__Script_GASstudy_102152496{
	TEXT("/Script/GASstudy"),
	Z_CompiledInDeferFile_FID_GAS_GASstudy_Source_GASstudy_Public_AbilitySystem_Abilities_Enemy_GS_HitReact_h__Script_GASstudy_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_GAS_GASstudy_Source_GASstudy_Public_AbilitySystem_Abilities_Enemy_GS_HitReact_h__Script_GASstudy_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
