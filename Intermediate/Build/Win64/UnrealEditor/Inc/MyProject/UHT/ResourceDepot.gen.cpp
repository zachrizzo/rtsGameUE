// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MyProject/ResourceDepot.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeResourceDepot() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_AActor();
ENGINE_API UClass* Z_Construct_UClass_UStaticMeshComponent_NoRegister();
MYPROJECT_API UClass* Z_Construct_UClass_AResourceDepot();
MYPROJECT_API UClass* Z_Construct_UClass_AResourceDepot_NoRegister();
MYPROJECT_API UEnum* Z_Construct_UEnum_MyProject_EResourceType();
UPackage* Z_Construct_UPackage__Script_MyProject();
// ********** End Cross Module References **********************************************************

// ********** Begin Class AResourceDepot Function DepositResources *********************************
struct Z_Construct_UFunction_AResourceDepot_DepositResources_Statics
{
	struct ResourceDepot_eventDepositResources_Parms
	{
		EResourceType Type;
		int32 Amount;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Resources" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Methods\n" },
#endif
		{ "ModuleRelativePath", "ResourceDepot.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Methods" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FBytePropertyParams NewProp_Type_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Type;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Amount;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_AResourceDepot_DepositResources_Statics::NewProp_Type_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_AResourceDepot_DepositResources_Statics::NewProp_Type = { "Type", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ResourceDepot_eventDepositResources_Parms, Type), Z_Construct_UEnum_MyProject_EResourceType, METADATA_PARAMS(0, nullptr) }; // 1403655937
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_AResourceDepot_DepositResources_Statics::NewProp_Amount = { "Amount", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ResourceDepot_eventDepositResources_Parms, Amount), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AResourceDepot_DepositResources_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AResourceDepot_DepositResources_Statics::NewProp_Type_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AResourceDepot_DepositResources_Statics::NewProp_Type,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AResourceDepot_DepositResources_Statics::NewProp_Amount,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AResourceDepot_DepositResources_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AResourceDepot_DepositResources_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_AResourceDepot, nullptr, "DepositResources", Z_Construct_UFunction_AResourceDepot_DepositResources_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AResourceDepot_DepositResources_Statics::PropPointers), sizeof(Z_Construct_UFunction_AResourceDepot_DepositResources_Statics::ResourceDepot_eventDepositResources_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AResourceDepot_DepositResources_Statics::Function_MetaDataParams), Z_Construct_UFunction_AResourceDepot_DepositResources_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_AResourceDepot_DepositResources_Statics::ResourceDepot_eventDepositResources_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AResourceDepot_DepositResources()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AResourceDepot_DepositResources_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AResourceDepot::execDepositResources)
{
	P_GET_ENUM(EResourceType,Z_Param_Type);
	P_GET_PROPERTY(FIntProperty,Z_Param_Amount);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->DepositResources(EResourceType(Z_Param_Type),Z_Param_Amount);
	P_NATIVE_END;
}
// ********** End Class AResourceDepot Function DepositResources ***********************************

// ********** Begin Class AResourceDepot Function GetStoredResources *******************************
struct Z_Construct_UFunction_AResourceDepot_GetStoredResources_Statics
{
	struct ResourceDepot_eventGetStoredResources_Parms
	{
		EResourceType Type;
		int32 ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Resources" },
		{ "ModuleRelativePath", "ResourceDepot.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FBytePropertyParams NewProp_Type_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Type;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_AResourceDepot_GetStoredResources_Statics::NewProp_Type_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_AResourceDepot_GetStoredResources_Statics::NewProp_Type = { "Type", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ResourceDepot_eventGetStoredResources_Parms, Type), Z_Construct_UEnum_MyProject_EResourceType, METADATA_PARAMS(0, nullptr) }; // 1403655937
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_AResourceDepot_GetStoredResources_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ResourceDepot_eventGetStoredResources_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AResourceDepot_GetStoredResources_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AResourceDepot_GetStoredResources_Statics::NewProp_Type_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AResourceDepot_GetStoredResources_Statics::NewProp_Type,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AResourceDepot_GetStoredResources_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AResourceDepot_GetStoredResources_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AResourceDepot_GetStoredResources_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_AResourceDepot, nullptr, "GetStoredResources", Z_Construct_UFunction_AResourceDepot_GetStoredResources_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AResourceDepot_GetStoredResources_Statics::PropPointers), sizeof(Z_Construct_UFunction_AResourceDepot_GetStoredResources_Statics::ResourceDepot_eventGetStoredResources_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AResourceDepot_GetStoredResources_Statics::Function_MetaDataParams), Z_Construct_UFunction_AResourceDepot_GetStoredResources_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_AResourceDepot_GetStoredResources_Statics::ResourceDepot_eventGetStoredResources_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AResourceDepot_GetStoredResources()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AResourceDepot_GetStoredResources_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AResourceDepot::execGetStoredResources)
{
	P_GET_ENUM(EResourceType,Z_Param_Type);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(int32*)Z_Param__Result=P_THIS->GetStoredResources(EResourceType(Z_Param_Type));
	P_NATIVE_END;
}
// ********** End Class AResourceDepot Function GetStoredResources *********************************

// ********** Begin Class AResourceDepot Function GetTotalStoredResources **************************
struct Z_Construct_UFunction_AResourceDepot_GetTotalStoredResources_Statics
{
	struct ResourceDepot_eventGetTotalStoredResources_Parms
	{
		int32 ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Resources" },
		{ "ModuleRelativePath", "ResourceDepot.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_AResourceDepot_GetTotalStoredResources_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ResourceDepot_eventGetTotalStoredResources_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AResourceDepot_GetTotalStoredResources_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AResourceDepot_GetTotalStoredResources_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AResourceDepot_GetTotalStoredResources_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AResourceDepot_GetTotalStoredResources_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_AResourceDepot, nullptr, "GetTotalStoredResources", Z_Construct_UFunction_AResourceDepot_GetTotalStoredResources_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AResourceDepot_GetTotalStoredResources_Statics::PropPointers), sizeof(Z_Construct_UFunction_AResourceDepot_GetTotalStoredResources_Statics::ResourceDepot_eventGetTotalStoredResources_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AResourceDepot_GetTotalStoredResources_Statics::Function_MetaDataParams), Z_Construct_UFunction_AResourceDepot_GetTotalStoredResources_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_AResourceDepot_GetTotalStoredResources_Statics::ResourceDepot_eventGetTotalStoredResources_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AResourceDepot_GetTotalStoredResources()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AResourceDepot_GetTotalStoredResources_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AResourceDepot::execGetTotalStoredResources)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(int32*)Z_Param__Result=P_THIS->GetTotalStoredResources();
	P_NATIVE_END;
}
// ********** End Class AResourceDepot Function GetTotalStoredResources ****************************

// ********** Begin Class AResourceDepot Function IsFull *******************************************
struct Z_Construct_UFunction_AResourceDepot_IsFull_Statics
{
	struct ResourceDepot_eventIsFull_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Resources" },
		{ "ModuleRelativePath", "ResourceDepot.h" },
	};
#endif // WITH_METADATA
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
void Z_Construct_UFunction_AResourceDepot_IsFull_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((ResourceDepot_eventIsFull_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_AResourceDepot_IsFull_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(ResourceDepot_eventIsFull_Parms), &Z_Construct_UFunction_AResourceDepot_IsFull_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AResourceDepot_IsFull_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AResourceDepot_IsFull_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AResourceDepot_IsFull_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AResourceDepot_IsFull_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_AResourceDepot, nullptr, "IsFull", Z_Construct_UFunction_AResourceDepot_IsFull_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AResourceDepot_IsFull_Statics::PropPointers), sizeof(Z_Construct_UFunction_AResourceDepot_IsFull_Statics::ResourceDepot_eventIsFull_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AResourceDepot_IsFull_Statics::Function_MetaDataParams), Z_Construct_UFunction_AResourceDepot_IsFull_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_AResourceDepot_IsFull_Statics::ResourceDepot_eventIsFull_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AResourceDepot_IsFull()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AResourceDepot_IsFull_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AResourceDepot::execIsFull)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsFull();
	P_NATIVE_END;
}
// ********** End Class AResourceDepot Function IsFull *********************************************

// ********** Begin Class AResourceDepot ***********************************************************
void AResourceDepot::StaticRegisterNativesAResourceDepot()
{
	UClass* Class = AResourceDepot::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "DepositResources", &AResourceDepot::execDepositResources },
		{ "GetStoredResources", &AResourceDepot::execGetStoredResources },
		{ "GetTotalStoredResources", &AResourceDepot::execGetTotalStoredResources },
		{ "IsFull", &AResourceDepot::execIsFull },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_AResourceDepot;
UClass* AResourceDepot::GetPrivateStaticClass()
{
	using TClass = AResourceDepot;
	if (!Z_Registration_Info_UClass_AResourceDepot.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("ResourceDepot"),
			Z_Registration_Info_UClass_AResourceDepot.InnerSingleton,
			StaticRegisterNativesAResourceDepot,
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
	return Z_Registration_Info_UClass_AResourceDepot.InnerSingleton;
}
UClass* Z_Construct_UClass_AResourceDepot_NoRegister()
{
	return AResourceDepot::GetPrivateStaticClass();
}
struct Z_Construct_UClass_AResourceDepot_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "ResourceDepot.h" },
		{ "ModuleRelativePath", "ResourceDepot.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DepotMesh_MetaData[] = {
		{ "Category", "Mesh" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Mesh component\n" },
#endif
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "ResourceDepot.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Mesh component" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WoodStored_MetaData[] = {
		{ "Category", "Resources" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Resource storage (separate for each type)\n" },
#endif
		{ "ModuleRelativePath", "ResourceDepot.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Resource storage (separate for each type)" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_StoneStored_MetaData[] = {
		{ "Category", "Resources" },
		{ "ModuleRelativePath", "ResourceDepot.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_GoldStored_MetaData[] = {
		{ "Category", "Resources" },
		{ "ModuleRelativePath", "ResourceDepot.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FoodStored_MetaData[] = {
		{ "Category", "Resources" },
		{ "ModuleRelativePath", "ResourceDepot.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MaxStorageCapacity_MetaData[] = {
		{ "Category", "Resources" },
		{ "ModuleRelativePath", "ResourceDepot.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_DepotMesh;
	static const UECodeGen_Private::FIntPropertyParams NewProp_WoodStored;
	static const UECodeGen_Private::FIntPropertyParams NewProp_StoneStored;
	static const UECodeGen_Private::FIntPropertyParams NewProp_GoldStored;
	static const UECodeGen_Private::FIntPropertyParams NewProp_FoodStored;
	static const UECodeGen_Private::FIntPropertyParams NewProp_MaxStorageCapacity;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_AResourceDepot_DepositResources, "DepositResources" }, // 3107371764
		{ &Z_Construct_UFunction_AResourceDepot_GetStoredResources, "GetStoredResources" }, // 2632830500
		{ &Z_Construct_UFunction_AResourceDepot_GetTotalStoredResources, "GetTotalStoredResources" }, // 2623813227
		{ &Z_Construct_UFunction_AResourceDepot_IsFull, "IsFull" }, // 1288037882
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AResourceDepot>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AResourceDepot_Statics::NewProp_DepotMesh = { "DepotMesh", nullptr, (EPropertyFlags)0x00100000000a001d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AResourceDepot, DepotMesh), Z_Construct_UClass_UStaticMeshComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DepotMesh_MetaData), NewProp_DepotMesh_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_AResourceDepot_Statics::NewProp_WoodStored = { "WoodStored", nullptr, (EPropertyFlags)0x0010000000020015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AResourceDepot, WoodStored), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WoodStored_MetaData), NewProp_WoodStored_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_AResourceDepot_Statics::NewProp_StoneStored = { "StoneStored", nullptr, (EPropertyFlags)0x0010000000020015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AResourceDepot, StoneStored), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_StoneStored_MetaData), NewProp_StoneStored_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_AResourceDepot_Statics::NewProp_GoldStored = { "GoldStored", nullptr, (EPropertyFlags)0x0010000000020015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AResourceDepot, GoldStored), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_GoldStored_MetaData), NewProp_GoldStored_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_AResourceDepot_Statics::NewProp_FoodStored = { "FoodStored", nullptr, (EPropertyFlags)0x0010000000020015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AResourceDepot, FoodStored), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FoodStored_MetaData), NewProp_FoodStored_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_AResourceDepot_Statics::NewProp_MaxStorageCapacity = { "MaxStorageCapacity", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AResourceDepot, MaxStorageCapacity), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MaxStorageCapacity_MetaData), NewProp_MaxStorageCapacity_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AResourceDepot_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AResourceDepot_Statics::NewProp_DepotMesh,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AResourceDepot_Statics::NewProp_WoodStored,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AResourceDepot_Statics::NewProp_StoneStored,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AResourceDepot_Statics::NewProp_GoldStored,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AResourceDepot_Statics::NewProp_FoodStored,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AResourceDepot_Statics::NewProp_MaxStorageCapacity,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AResourceDepot_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_AResourceDepot_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_MyProject,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AResourceDepot_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AResourceDepot_Statics::ClassParams = {
	&AResourceDepot::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_AResourceDepot_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_AResourceDepot_Statics::PropPointers),
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AResourceDepot_Statics::Class_MetaDataParams), Z_Construct_UClass_AResourceDepot_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_AResourceDepot()
{
	if (!Z_Registration_Info_UClass_AResourceDepot.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AResourceDepot.OuterSingleton, Z_Construct_UClass_AResourceDepot_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AResourceDepot.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, AResourceDepot);
AResourceDepot::~AResourceDepot() {}
// ********** End Class AResourceDepot *************************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_MyProject_Source_MyProject_ResourceDepot_h__Script_MyProject_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AResourceDepot, AResourceDepot::StaticClass, TEXT("AResourceDepot"), &Z_Registration_Info_UClass_AResourceDepot, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AResourceDepot), 3427030718U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_MyProject_Source_MyProject_ResourceDepot_h__Script_MyProject_2785970158(TEXT("/Script/MyProject"),
	Z_CompiledInDeferFile_FID_MyProject_Source_MyProject_ResourceDepot_h__Script_MyProject_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_MyProject_Source_MyProject_ResourceDepot_h__Script_MyProject_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
