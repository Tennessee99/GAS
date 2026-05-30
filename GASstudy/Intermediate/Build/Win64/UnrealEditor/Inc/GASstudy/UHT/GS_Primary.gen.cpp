// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "AbilitySystem/Abilities/Player/GS_Primary.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeGS_Primary() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_AActor_NoRegister();
GASSTUDY_API UClass* Z_Construct_UClass_UGS_GameplayAbility();
GASSTUDY_API UClass* Z_Construct_UClass_UGS_Primary();
GASSTUDY_API UClass* Z_Construct_UClass_UGS_Primary_NoRegister();
UPackage* Z_Construct_UPackage__Script_GASstudy();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UGS_Primary Function HitBoxOverlapTest ***********************************
struct Z_Construct_UFunction_UGS_Primary_HitBoxOverlapTest_Statics
{
	struct GS_Primary_eventHitBoxOverlapTest_Parms
	{
		TArray<AActor*> ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS|Abilities" },
		{ "ModuleRelativePath", "Public/AbilitySystem/Abilities/Player/GS_Primary.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function HitBoxOverlapTest constinit property declarations *********************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function HitBoxOverlapTest constinit property declarations ***********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function HitBoxOverlapTest Property Definitions ********************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UGS_Primary_HitBoxOverlapTest_Statics::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UGS_Primary_HitBoxOverlapTest_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(GS_Primary_eventHitBoxOverlapTest_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UGS_Primary_HitBoxOverlapTest_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UGS_Primary_HitBoxOverlapTest_Statics::NewProp_ReturnValue_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UGS_Primary_HitBoxOverlapTest_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UGS_Primary_HitBoxOverlapTest_Statics::PropPointers) < 2048);
// ********** End Function HitBoxOverlapTest Property Definitions **********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UGS_Primary_HitBoxOverlapTest_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UGS_Primary, nullptr, "HitBoxOverlapTest", 	Z_Construct_UFunction_UGS_Primary_HitBoxOverlapTest_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UGS_Primary_HitBoxOverlapTest_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UGS_Primary_HitBoxOverlapTest_Statics::GS_Primary_eventHitBoxOverlapTest_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UGS_Primary_HitBoxOverlapTest_Statics::Function_MetaDataParams), Z_Construct_UFunction_UGS_Primary_HitBoxOverlapTest_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UGS_Primary_HitBoxOverlapTest_Statics::GS_Primary_eventHitBoxOverlapTest_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UGS_Primary_HitBoxOverlapTest()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UGS_Primary_HitBoxOverlapTest_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UGS_Primary::execHitBoxOverlapTest)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(TArray<AActor*>*)Z_Param__Result=P_THIS->HitBoxOverlapTest();
	P_NATIVE_END;
}
// ********** End Class UGS_Primary Function HitBoxOverlapTest *************************************

// ********** Begin Class UGS_Primary Function SendHitReactEventToActors ***************************
struct Z_Construct_UFunction_UGS_Primary_SendHitReactEventToActors_Statics
{
	struct GS_Primary_eventSendHitReactEventToActors_Parms
	{
		TArray<AActor*> ActorsHit;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS|Abilities" },
		{ "ModuleRelativePath", "Public/AbilitySystem/Abilities/Player/GS_Primary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ActorsHit_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function SendHitReactEventToActors constinit property declarations *************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ActorsHit_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_ActorsHit;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SendHitReactEventToActors constinit property declarations ***************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SendHitReactEventToActors Property Definitions ************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UGS_Primary_SendHitReactEventToActors_Statics::NewProp_ActorsHit_Inner = { "ActorsHit", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UGS_Primary_SendHitReactEventToActors_Statics::NewProp_ActorsHit = { "ActorsHit", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(GS_Primary_eventSendHitReactEventToActors_Parms, ActorsHit), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ActorsHit_MetaData), NewProp_ActorsHit_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UGS_Primary_SendHitReactEventToActors_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UGS_Primary_SendHitReactEventToActors_Statics::NewProp_ActorsHit_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UGS_Primary_SendHitReactEventToActors_Statics::NewProp_ActorsHit,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UGS_Primary_SendHitReactEventToActors_Statics::PropPointers) < 2048);
// ********** End Function SendHitReactEventToActors Property Definitions **************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UGS_Primary_SendHitReactEventToActors_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UGS_Primary, nullptr, "SendHitReactEventToActors", 	Z_Construct_UFunction_UGS_Primary_SendHitReactEventToActors_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UGS_Primary_SendHitReactEventToActors_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UGS_Primary_SendHitReactEventToActors_Statics::GS_Primary_eventSendHitReactEventToActors_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UGS_Primary_SendHitReactEventToActors_Statics::Function_MetaDataParams), Z_Construct_UFunction_UGS_Primary_SendHitReactEventToActors_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UGS_Primary_SendHitReactEventToActors_Statics::GS_Primary_eventSendHitReactEventToActors_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UGS_Primary_SendHitReactEventToActors()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UGS_Primary_SendHitReactEventToActors_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UGS_Primary::execSendHitReactEventToActors)
{
	P_GET_TARRAY_REF(AActor*,Z_Param_Out_ActorsHit);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SendHitReactEventToActors(Z_Param_Out_ActorsHit);
	P_NATIVE_END;
}
// ********** End Class UGS_Primary Function SendHitReactEventToActors *****************************

// ********** Begin Class UGS_Primary **************************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UGS_Primary;
UClass* UGS_Primary::GetPrivateStaticClass()
{
	using TClass = UGS_Primary;
	if (!Z_Registration_Info_UClass_UGS_Primary.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("GS_Primary"),
			Z_Registration_Info_UClass_UGS_Primary.InnerSingleton,
			StaticRegisterNativesUGS_Primary,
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
	return Z_Registration_Info_UClass_UGS_Primary.InnerSingleton;
}
UClass* Z_Construct_UClass_UGS_Primary_NoRegister()
{
	return UGS_Primary::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UGS_Primary_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "IncludePath", "AbilitySystem/Abilities/Player/GS_Primary.h" },
		{ "ModuleRelativePath", "Public/AbilitySystem/Abilities/Player/GS_Primary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_HitBoxRadius_MetaData[] = {
		{ "Category", "GAS|Abilities" },
		{ "ModuleRelativePath", "Public/AbilitySystem/Abilities/Player/GS_Primary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_HitBoxForwardOffset_MetaData[] = {
		{ "Category", "GAS|Abilities" },
		{ "ModuleRelativePath", "Public/AbilitySystem/Abilities/Player/GS_Primary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_HitBoxElevationOffset_MetaData[] = {
		{ "Category", "GAS|Abilities" },
		{ "ModuleRelativePath", "Public/AbilitySystem/Abilities/Player/GS_Primary.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UGS_Primary constinit property declarations ******************************
	static const UECodeGen_Private::FFloatPropertyParams NewProp_HitBoxRadius;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_HitBoxForwardOffset;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_HitBoxElevationOffset;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UGS_Primary constinit property declarations ********************************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("HitBoxOverlapTest"), .Pointer = &UGS_Primary::execHitBoxOverlapTest },
		{ .NameUTF8 = UTF8TEXT("SendHitReactEventToActors"), .Pointer = &UGS_Primary::execSendHitReactEventToActors },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UGS_Primary_HitBoxOverlapTest, "HitBoxOverlapTest" }, // 3826709419
		{ &Z_Construct_UFunction_UGS_Primary_SendHitReactEventToActors, "SendHitReactEventToActors" }, // 1612331033
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UGS_Primary>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UGS_Primary_Statics

// ********** Begin Class UGS_Primary Property Definitions *****************************************
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UGS_Primary_Statics::NewProp_HitBoxRadius = { "HitBoxRadius", nullptr, (EPropertyFlags)0x0040000000010001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UGS_Primary, HitBoxRadius), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_HitBoxRadius_MetaData), NewProp_HitBoxRadius_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UGS_Primary_Statics::NewProp_HitBoxForwardOffset = { "HitBoxForwardOffset", nullptr, (EPropertyFlags)0x0040000000010001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UGS_Primary, HitBoxForwardOffset), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_HitBoxForwardOffset_MetaData), NewProp_HitBoxForwardOffset_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UGS_Primary_Statics::NewProp_HitBoxElevationOffset = { "HitBoxElevationOffset", nullptr, (EPropertyFlags)0x0040000000010001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UGS_Primary, HitBoxElevationOffset), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_HitBoxElevationOffset_MetaData), NewProp_HitBoxElevationOffset_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UGS_Primary_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UGS_Primary_Statics::NewProp_HitBoxRadius,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UGS_Primary_Statics::NewProp_HitBoxForwardOffset,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UGS_Primary_Statics::NewProp_HitBoxElevationOffset,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UGS_Primary_Statics::PropPointers) < 2048);
// ********** End Class UGS_Primary Property Definitions *******************************************
UObject* (*const Z_Construct_UClass_UGS_Primary_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UGS_GameplayAbility,
	(UObject* (*)())Z_Construct_UPackage__Script_GASstudy,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UGS_Primary_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UGS_Primary_Statics::ClassParams = {
	&UGS_Primary::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UGS_Primary_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UGS_Primary_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UGS_Primary_Statics::Class_MetaDataParams), Z_Construct_UClass_UGS_Primary_Statics::Class_MetaDataParams)
};
void UGS_Primary::StaticRegisterNativesUGS_Primary()
{
	UClass* Class = UGS_Primary::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UGS_Primary_Statics::Funcs));
}
UClass* Z_Construct_UClass_UGS_Primary()
{
	if (!Z_Registration_Info_UClass_UGS_Primary.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UGS_Primary.OuterSingleton, Z_Construct_UClass_UGS_Primary_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UGS_Primary.OuterSingleton;
}
UGS_Primary::UGS_Primary(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UGS_Primary);
UGS_Primary::~UGS_Primary() {}
// ********** End Class UGS_Primary ****************************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_GAS_GASstudy_Source_GASstudy_Public_AbilitySystem_Abilities_Player_GS_Primary_h__Script_GASstudy_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UGS_Primary, UGS_Primary::StaticClass, TEXT("UGS_Primary"), &Z_Registration_Info_UClass_UGS_Primary, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UGS_Primary), 3055534153U) },
	};
}; // Z_CompiledInDeferFile_FID_GAS_GASstudy_Source_GASstudy_Public_AbilitySystem_Abilities_Player_GS_Primary_h__Script_GASstudy_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_GAS_GASstudy_Source_GASstudy_Public_AbilitySystem_Abilities_Player_GS_Primary_h__Script_GASstudy_3839149379{
	TEXT("/Script/GASstudy"),
	Z_CompiledInDeferFile_FID_GAS_GASstudy_Source_GASstudy_Public_AbilitySystem_Abilities_Player_GS_Primary_h__Script_GASstudy_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_GAS_GASstudy_Source_GASstudy_Public_AbilitySystem_Abilities_Player_GS_Primary_h__Script_GASstudy_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
