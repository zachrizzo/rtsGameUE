// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MyProject/ResourceNode.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeResourceNode() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_AActor();
ENGINE_API UClass* Z_Construct_UClass_UStaticMeshComponent_NoRegister();
MYPROJECT_API UClass* Z_Construct_UClass_AResourceNode();
MYPROJECT_API UClass* Z_Construct_UClass_AResourceNode_NoRegister();
MYPROJECT_API UClass* Z_Construct_UClass_ARTSWorkerCharacter_NoRegister();
MYPROJECT_API UEnum* Z_Construct_UEnum_MyProject_EResourceType();
UPackage* Z_Construct_UPackage__Script_MyProject();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum EResourceType *************************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_EResourceType;
static UEnum* EResourceType_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_EResourceType.OuterSingleton)
	{
		Z_Registration_Info_UEnum_EResourceType.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_MyProject_EResourceType, (UObject*)Z_Construct_UPackage__Script_MyProject(), TEXT("EResourceType"));
	}
	return Z_Registration_Info_UEnum_EResourceType.OuterSingleton;
}
template<> MYPROJECT_NON_ATTRIBUTED_API UEnum* StaticEnum<EResourceType>()
{
	return EResourceType_StaticEnum();
}
struct Z_Construct_UEnum_MyProject_EResourceType_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Food.DisplayName", "Food" },
		{ "Food.Name", "EResourceType::Food" },
		{ "Gold.DisplayName", "Gold" },
		{ "Gold.Name", "EResourceType::Gold" },
		{ "ModuleRelativePath", "ResourceNode.h" },
		{ "Stone.DisplayName", "Stone" },
		{ "Stone.Name", "EResourceType::Stone" },
		{ "Wood.DisplayName", "Wood" },
		{ "Wood.Name", "EResourceType::Wood" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "EResourceType::Wood", (int64)EResourceType::Wood },
		{ "EResourceType::Stone", (int64)EResourceType::Stone },
		{ "EResourceType::Gold", (int64)EResourceType::Gold },
		{ "EResourceType::Food", (int64)EResourceType::Food },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
};
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_MyProject_EResourceType_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_MyProject,
	nullptr,
	"EResourceType",
	"EResourceType",
	Z_Construct_UEnum_MyProject_EResourceType_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_MyProject_EResourceType_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_MyProject_EResourceType_Statics::Enum_MetaDataParams), Z_Construct_UEnum_MyProject_EResourceType_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_MyProject_EResourceType()
{
	if (!Z_Registration_Info_UEnum_EResourceType.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_EResourceType.InnerSingleton, Z_Construct_UEnum_MyProject_EResourceType_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_EResourceType.InnerSingleton;
}
// ********** End Enum EResourceType ***************************************************************

// ********** Begin Class AResourceNode Function AssignWorker **************************************
struct Z_Construct_UFunction_AResourceNode_AssignWorker_Statics
{
	struct ResourceNode_eventAssignWorker_Parms
	{
		ARTSWorkerCharacter* Worker;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Resource" },
		{ "ModuleRelativePath", "ResourceNode.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Worker;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_AResourceNode_AssignWorker_Statics::NewProp_Worker = { "Worker", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ResourceNode_eventAssignWorker_Parms, Worker), Z_Construct_UClass_ARTSWorkerCharacter_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AResourceNode_AssignWorker_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AResourceNode_AssignWorker_Statics::NewProp_Worker,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AResourceNode_AssignWorker_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AResourceNode_AssignWorker_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_AResourceNode, nullptr, "AssignWorker", Z_Construct_UFunction_AResourceNode_AssignWorker_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AResourceNode_AssignWorker_Statics::PropPointers), sizeof(Z_Construct_UFunction_AResourceNode_AssignWorker_Statics::ResourceNode_eventAssignWorker_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AResourceNode_AssignWorker_Statics::Function_MetaDataParams), Z_Construct_UFunction_AResourceNode_AssignWorker_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_AResourceNode_AssignWorker_Statics::ResourceNode_eventAssignWorker_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AResourceNode_AssignWorker()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AResourceNode_AssignWorker_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AResourceNode::execAssignWorker)
{
	P_GET_OBJECT(ARTSWorkerCharacter,Z_Param_Worker);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->AssignWorker(Z_Param_Worker);
	P_NATIVE_END;
}
// ********** End Class AResourceNode Function AssignWorker ****************************************

// ********** Begin Class AResourceNode Function GetAssignedWorkerCount ****************************
struct Z_Construct_UFunction_AResourceNode_GetAssignedWorkerCount_Statics
{
	struct ResourceNode_eventGetAssignedWorkerCount_Parms
	{
		int32 ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Resource" },
		{ "ModuleRelativePath", "ResourceNode.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_AResourceNode_GetAssignedWorkerCount_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ResourceNode_eventGetAssignedWorkerCount_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AResourceNode_GetAssignedWorkerCount_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AResourceNode_GetAssignedWorkerCount_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AResourceNode_GetAssignedWorkerCount_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AResourceNode_GetAssignedWorkerCount_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_AResourceNode, nullptr, "GetAssignedWorkerCount", Z_Construct_UFunction_AResourceNode_GetAssignedWorkerCount_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AResourceNode_GetAssignedWorkerCount_Statics::PropPointers), sizeof(Z_Construct_UFunction_AResourceNode_GetAssignedWorkerCount_Statics::ResourceNode_eventGetAssignedWorkerCount_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AResourceNode_GetAssignedWorkerCount_Statics::Function_MetaDataParams), Z_Construct_UFunction_AResourceNode_GetAssignedWorkerCount_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_AResourceNode_GetAssignedWorkerCount_Statics::ResourceNode_eventGetAssignedWorkerCount_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AResourceNode_GetAssignedWorkerCount()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AResourceNode_GetAssignedWorkerCount_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AResourceNode::execGetAssignedWorkerCount)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(int32*)Z_Param__Result=P_THIS->GetAssignedWorkerCount();
	P_NATIVE_END;
}
// ********** End Class AResourceNode Function GetAssignedWorkerCount ******************************

// ********** Begin Class AResourceNode Function GetRemainingResources *****************************
struct Z_Construct_UFunction_AResourceNode_GetRemainingResources_Statics
{
	struct ResourceNode_eventGetRemainingResources_Parms
	{
		int32 ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Resource" },
		{ "ModuleRelativePath", "ResourceNode.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_AResourceNode_GetRemainingResources_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ResourceNode_eventGetRemainingResources_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AResourceNode_GetRemainingResources_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AResourceNode_GetRemainingResources_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AResourceNode_GetRemainingResources_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AResourceNode_GetRemainingResources_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_AResourceNode, nullptr, "GetRemainingResources", Z_Construct_UFunction_AResourceNode_GetRemainingResources_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AResourceNode_GetRemainingResources_Statics::PropPointers), sizeof(Z_Construct_UFunction_AResourceNode_GetRemainingResources_Statics::ResourceNode_eventGetRemainingResources_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AResourceNode_GetRemainingResources_Statics::Function_MetaDataParams), Z_Construct_UFunction_AResourceNode_GetRemainingResources_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_AResourceNode_GetRemainingResources_Statics::ResourceNode_eventGetRemainingResources_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AResourceNode_GetRemainingResources()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AResourceNode_GetRemainingResources_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AResourceNode::execGetRemainingResources)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(int32*)Z_Param__Result=P_THIS->GetRemainingResources();
	P_NATIVE_END;
}
// ********** End Class AResourceNode Function GetRemainingResources *******************************

// ********** Begin Class AResourceNode Function Harvest *******************************************
struct Z_Construct_UFunction_AResourceNode_Harvest_Statics
{
	struct ResourceNode_eventHarvest_Parms
	{
		int32 Amount;
		int32 ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Resource" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Methods\n" },
#endif
		{ "ModuleRelativePath", "ResourceNode.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Methods" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_Amount;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_AResourceNode_Harvest_Statics::NewProp_Amount = { "Amount", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ResourceNode_eventHarvest_Parms, Amount), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_AResourceNode_Harvest_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ResourceNode_eventHarvest_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AResourceNode_Harvest_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AResourceNode_Harvest_Statics::NewProp_Amount,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AResourceNode_Harvest_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AResourceNode_Harvest_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AResourceNode_Harvest_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_AResourceNode, nullptr, "Harvest", Z_Construct_UFunction_AResourceNode_Harvest_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AResourceNode_Harvest_Statics::PropPointers), sizeof(Z_Construct_UFunction_AResourceNode_Harvest_Statics::ResourceNode_eventHarvest_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AResourceNode_Harvest_Statics::Function_MetaDataParams), Z_Construct_UFunction_AResourceNode_Harvest_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_AResourceNode_Harvest_Statics::ResourceNode_eventHarvest_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AResourceNode_Harvest()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AResourceNode_Harvest_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AResourceNode::execHarvest)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_Amount);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(int32*)Z_Param__Result=P_THIS->Harvest(Z_Param_Amount);
	P_NATIVE_END;
}
// ********** End Class AResourceNode Function Harvest *********************************************

// ********** Begin Class AResourceNode Function IsDepleted ****************************************
struct Z_Construct_UFunction_AResourceNode_IsDepleted_Statics
{
	struct ResourceNode_eventIsDepleted_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Resource" },
		{ "ModuleRelativePath", "ResourceNode.h" },
	};
#endif // WITH_METADATA
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
void Z_Construct_UFunction_AResourceNode_IsDepleted_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((ResourceNode_eventIsDepleted_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_AResourceNode_IsDepleted_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(ResourceNode_eventIsDepleted_Parms), &Z_Construct_UFunction_AResourceNode_IsDepleted_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AResourceNode_IsDepleted_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AResourceNode_IsDepleted_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AResourceNode_IsDepleted_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AResourceNode_IsDepleted_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_AResourceNode, nullptr, "IsDepleted", Z_Construct_UFunction_AResourceNode_IsDepleted_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AResourceNode_IsDepleted_Statics::PropPointers), sizeof(Z_Construct_UFunction_AResourceNode_IsDepleted_Statics::ResourceNode_eventIsDepleted_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AResourceNode_IsDepleted_Statics::Function_MetaDataParams), Z_Construct_UFunction_AResourceNode_IsDepleted_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_AResourceNode_IsDepleted_Statics::ResourceNode_eventIsDepleted_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AResourceNode_IsDepleted()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AResourceNode_IsDepleted_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AResourceNode::execIsDepleted)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsDepleted();
	P_NATIVE_END;
}
// ********** End Class AResourceNode Function IsDepleted ******************************************

// ********** Begin Class AResourceNode Function SetResourceTypeProperties *************************
struct Z_Construct_UFunction_AResourceNode_SetResourceTypeProperties_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Resource" },
		{ "ModuleRelativePath", "ResourceNode.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AResourceNode_SetResourceTypeProperties_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_AResourceNode, nullptr, "SetResourceTypeProperties", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AResourceNode_SetResourceTypeProperties_Statics::Function_MetaDataParams), Z_Construct_UFunction_AResourceNode_SetResourceTypeProperties_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_AResourceNode_SetResourceTypeProperties()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AResourceNode_SetResourceTypeProperties_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AResourceNode::execSetResourceTypeProperties)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetResourceTypeProperties();
	P_NATIVE_END;
}
// ********** End Class AResourceNode Function SetResourceTypeProperties ***************************

// ********** Begin Class AResourceNode Function UnassignWorker ************************************
struct Z_Construct_UFunction_AResourceNode_UnassignWorker_Statics
{
	struct ResourceNode_eventUnassignWorker_Parms
	{
		ARTSWorkerCharacter* Worker;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Resource" },
		{ "ModuleRelativePath", "ResourceNode.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Worker;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_AResourceNode_UnassignWorker_Statics::NewProp_Worker = { "Worker", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ResourceNode_eventUnassignWorker_Parms, Worker), Z_Construct_UClass_ARTSWorkerCharacter_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AResourceNode_UnassignWorker_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AResourceNode_UnassignWorker_Statics::NewProp_Worker,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AResourceNode_UnassignWorker_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AResourceNode_UnassignWorker_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_AResourceNode, nullptr, "UnassignWorker", Z_Construct_UFunction_AResourceNode_UnassignWorker_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AResourceNode_UnassignWorker_Statics::PropPointers), sizeof(Z_Construct_UFunction_AResourceNode_UnassignWorker_Statics::ResourceNode_eventUnassignWorker_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AResourceNode_UnassignWorker_Statics::Function_MetaDataParams), Z_Construct_UFunction_AResourceNode_UnassignWorker_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_AResourceNode_UnassignWorker_Statics::ResourceNode_eventUnassignWorker_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AResourceNode_UnassignWorker()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AResourceNode_UnassignWorker_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AResourceNode::execUnassignWorker)
{
	P_GET_OBJECT(ARTSWorkerCharacter,Z_Param_Worker);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->UnassignWorker(Z_Param_Worker);
	P_NATIVE_END;
}
// ********** End Class AResourceNode Function UnassignWorker **************************************

// ********** Begin Class AResourceNode ************************************************************
void AResourceNode::StaticRegisterNativesAResourceNode()
{
	UClass* Class = AResourceNode::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "AssignWorker", &AResourceNode::execAssignWorker },
		{ "GetAssignedWorkerCount", &AResourceNode::execGetAssignedWorkerCount },
		{ "GetRemainingResources", &AResourceNode::execGetRemainingResources },
		{ "Harvest", &AResourceNode::execHarvest },
		{ "IsDepleted", &AResourceNode::execIsDepleted },
		{ "SetResourceTypeProperties", &AResourceNode::execSetResourceTypeProperties },
		{ "UnassignWorker", &AResourceNode::execUnassignWorker },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_AResourceNode;
UClass* AResourceNode::GetPrivateStaticClass()
{
	using TClass = AResourceNode;
	if (!Z_Registration_Info_UClass_AResourceNode.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("ResourceNode"),
			Z_Registration_Info_UClass_AResourceNode.InnerSingleton,
			StaticRegisterNativesAResourceNode,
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
	return Z_Registration_Info_UClass_AResourceNode.InnerSingleton;
}
UClass* Z_Construct_UClass_AResourceNode_NoRegister()
{
	return AResourceNode::GetPrivateStaticClass();
}
struct Z_Construct_UClass_AResourceNode_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "ResourceNode.h" },
		{ "ModuleRelativePath", "ResourceNode.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ResourceMesh_MetaData[] = {
		{ "Category", "Mesh" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Mesh component\n" },
#endif
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "ResourceNode.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Mesh component" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ResourceType_MetaData[] = {
		{ "Category", "Resource" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Resource properties\n" },
#endif
		{ "ModuleRelativePath", "ResourceNode.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Resource properties" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MaxResources_MetaData[] = {
		{ "Category", "Resource" },
		{ "ModuleRelativePath", "ResourceNode.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RemainingResources_MetaData[] = {
		{ "Category", "Resource" },
		{ "ModuleRelativePath", "ResourceNode.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bRespawns_MetaData[] = {
		{ "Category", "Resource" },
		{ "ModuleRelativePath", "ResourceNode.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RespawnTime_MetaData[] = {
		{ "Category", "Resource" },
		{ "ModuleRelativePath", "ResourceNode.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_GatherTime_MetaData[] = {
		{ "Category", "Resource" },
		{ "ModuleRelativePath", "ResourceNode.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AssignedWorkers_MetaData[] = {
		{ "Category", "Resource" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Worker assignment tracking\n" },
#endif
		{ "ModuleRelativePath", "ResourceNode.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Worker assignment tracking" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ResourceMesh;
	static const UECodeGen_Private::FBytePropertyParams NewProp_ResourceType_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_ResourceType;
	static const UECodeGen_Private::FIntPropertyParams NewProp_MaxResources;
	static const UECodeGen_Private::FIntPropertyParams NewProp_RemainingResources;
	static void NewProp_bRespawns_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bRespawns;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_RespawnTime;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_GatherTime;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_AssignedWorkers_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_AssignedWorkers;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_AResourceNode_AssignWorker, "AssignWorker" }, // 964757846
		{ &Z_Construct_UFunction_AResourceNode_GetAssignedWorkerCount, "GetAssignedWorkerCount" }, // 1624472513
		{ &Z_Construct_UFunction_AResourceNode_GetRemainingResources, "GetRemainingResources" }, // 3874912528
		{ &Z_Construct_UFunction_AResourceNode_Harvest, "Harvest" }, // 2050510250
		{ &Z_Construct_UFunction_AResourceNode_IsDepleted, "IsDepleted" }, // 1564002192
		{ &Z_Construct_UFunction_AResourceNode_SetResourceTypeProperties, "SetResourceTypeProperties" }, // 2467560247
		{ &Z_Construct_UFunction_AResourceNode_UnassignWorker, "UnassignWorker" }, // 2277849072
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AResourceNode>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AResourceNode_Statics::NewProp_ResourceMesh = { "ResourceMesh", nullptr, (EPropertyFlags)0x00100000000a001d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AResourceNode, ResourceMesh), Z_Construct_UClass_UStaticMeshComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ResourceMesh_MetaData), NewProp_ResourceMesh_MetaData) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_AResourceNode_Statics::NewProp_ResourceType_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_AResourceNode_Statics::NewProp_ResourceType = { "ResourceType", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AResourceNode, ResourceType), Z_Construct_UEnum_MyProject_EResourceType, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ResourceType_MetaData), NewProp_ResourceType_MetaData) }; // 1403655937
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_AResourceNode_Statics::NewProp_MaxResources = { "MaxResources", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AResourceNode, MaxResources), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MaxResources_MetaData), NewProp_MaxResources_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_AResourceNode_Statics::NewProp_RemainingResources = { "RemainingResources", nullptr, (EPropertyFlags)0x0010000000020015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AResourceNode, RemainingResources), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RemainingResources_MetaData), NewProp_RemainingResources_MetaData) };
void Z_Construct_UClass_AResourceNode_Statics::NewProp_bRespawns_SetBit(void* Obj)
{
	((AResourceNode*)Obj)->bRespawns = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_AResourceNode_Statics::NewProp_bRespawns = { "bRespawns", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(AResourceNode), &Z_Construct_UClass_AResourceNode_Statics::NewProp_bRespawns_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bRespawns_MetaData), NewProp_bRespawns_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AResourceNode_Statics::NewProp_RespawnTime = { "RespawnTime", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AResourceNode, RespawnTime), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RespawnTime_MetaData), NewProp_RespawnTime_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AResourceNode_Statics::NewProp_GatherTime = { "GatherTime", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AResourceNode, GatherTime), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_GatherTime_MetaData), NewProp_GatherTime_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AResourceNode_Statics::NewProp_AssignedWorkers_Inner = { "AssignedWorkers", nullptr, (EPropertyFlags)0x0000000000020000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_ARTSWorkerCharacter_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_AResourceNode_Statics::NewProp_AssignedWorkers = { "AssignedWorkers", nullptr, (EPropertyFlags)0x0010000000020015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AResourceNode, AssignedWorkers), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AssignedWorkers_MetaData), NewProp_AssignedWorkers_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AResourceNode_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AResourceNode_Statics::NewProp_ResourceMesh,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AResourceNode_Statics::NewProp_ResourceType_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AResourceNode_Statics::NewProp_ResourceType,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AResourceNode_Statics::NewProp_MaxResources,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AResourceNode_Statics::NewProp_RemainingResources,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AResourceNode_Statics::NewProp_bRespawns,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AResourceNode_Statics::NewProp_RespawnTime,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AResourceNode_Statics::NewProp_GatherTime,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AResourceNode_Statics::NewProp_AssignedWorkers_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AResourceNode_Statics::NewProp_AssignedWorkers,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AResourceNode_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_AResourceNode_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_MyProject,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AResourceNode_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AResourceNode_Statics::ClassParams = {
	&AResourceNode::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_AResourceNode_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_AResourceNode_Statics::PropPointers),
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AResourceNode_Statics::Class_MetaDataParams), Z_Construct_UClass_AResourceNode_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_AResourceNode()
{
	if (!Z_Registration_Info_UClass_AResourceNode.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AResourceNode.OuterSingleton, Z_Construct_UClass_AResourceNode_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AResourceNode.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, AResourceNode);
AResourceNode::~AResourceNode() {}
// ********** End Class AResourceNode **************************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_MyProject_Source_MyProject_ResourceNode_h__Script_MyProject_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ EResourceType_StaticEnum, TEXT("EResourceType"), &Z_Registration_Info_UEnum_EResourceType, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 1403655937U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AResourceNode, AResourceNode::StaticClass, TEXT("AResourceNode"), &Z_Registration_Info_UClass_AResourceNode, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AResourceNode), 3819579977U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_MyProject_Source_MyProject_ResourceNode_h__Script_MyProject_1013942128(TEXT("/Script/MyProject"),
	Z_CompiledInDeferFile_FID_MyProject_Source_MyProject_ResourceNode_h__Script_MyProject_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_MyProject_Source_MyProject_ResourceNode_h__Script_MyProject_Statics::ClassInfo),
	nullptr, 0,
	Z_CompiledInDeferFile_FID_MyProject_Source_MyProject_ResourceNode_h__Script_MyProject_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_MyProject_Source_MyProject_ResourceNode_h__Script_MyProject_Statics::EnumInfo));
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
