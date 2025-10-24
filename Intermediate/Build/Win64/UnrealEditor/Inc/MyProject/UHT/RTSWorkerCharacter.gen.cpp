// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MyProject/RTSWorkerCharacter.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeRTSWorkerCharacter() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector();
ENGINE_API UClass* Z_Construct_UClass_ACharacter();
ENGINE_API UClass* Z_Construct_UClass_UStaticMeshComponent_NoRegister();
MYPROJECT_API UClass* Z_Construct_UClass_AResourceDepot_NoRegister();
MYPROJECT_API UClass* Z_Construct_UClass_AResourceNode_NoRegister();
MYPROJECT_API UClass* Z_Construct_UClass_ARTSWorkerCharacter();
MYPROJECT_API UClass* Z_Construct_UClass_ARTSWorkerCharacter_NoRegister();
MYPROJECT_API UEnum* Z_Construct_UEnum_MyProject_EResourceType();
MYPROJECT_API UEnum* Z_Construct_UEnum_MyProject_EWorkerState();
UPackage* Z_Construct_UPackage__Script_MyProject();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum EWorkerState **************************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_EWorkerState;
static UEnum* EWorkerState_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_EWorkerState.OuterSingleton)
	{
		Z_Registration_Info_UEnum_EWorkerState.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_MyProject_EWorkerState, (UObject*)Z_Construct_UPackage__Script_MyProject(), TEXT("EWorkerState"));
	}
	return Z_Registration_Info_UEnum_EWorkerState.OuterSingleton;
}
template<> MYPROJECT_NON_ATTRIBUTED_API UEnum* StaticEnum<EWorkerState>()
{
	return EWorkerState_StaticEnum();
}
struct Z_Construct_UEnum_MyProject_EWorkerState_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Depositing.Name", "EWorkerState::Depositing" },
		{ "Idle.Name", "EWorkerState::Idle" },
		{ "Mining.Name", "EWorkerState::Mining" },
		{ "ModuleRelativePath", "RTSWorkerCharacter.h" },
		{ "MovingToResource.Name", "EWorkerState::MovingToResource" },
		{ "ReturningToDepot.Name", "EWorkerState::ReturningToDepot" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "EWorkerState::Idle", (int64)EWorkerState::Idle },
		{ "EWorkerState::MovingToResource", (int64)EWorkerState::MovingToResource },
		{ "EWorkerState::Mining", (int64)EWorkerState::Mining },
		{ "EWorkerState::ReturningToDepot", (int64)EWorkerState::ReturningToDepot },
		{ "EWorkerState::Depositing", (int64)EWorkerState::Depositing },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
};
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_MyProject_EWorkerState_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_MyProject,
	nullptr,
	"EWorkerState",
	"EWorkerState",
	Z_Construct_UEnum_MyProject_EWorkerState_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_MyProject_EWorkerState_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_MyProject_EWorkerState_Statics::Enum_MetaDataParams), Z_Construct_UEnum_MyProject_EWorkerState_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_MyProject_EWorkerState()
{
	if (!Z_Registration_Info_UEnum_EWorkerState.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_EWorkerState.InnerSingleton, Z_Construct_UEnum_MyProject_EWorkerState_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_EWorkerState.InnerSingleton;
}
// ********** End Enum EWorkerState ****************************************************************

// ********** Begin Class ARTSWorkerCharacter Function CommandMineResource *************************
struct Z_Construct_UFunction_ARTSWorkerCharacter_CommandMineResource_Statics
{
	struct RTSWorkerCharacter_eventCommandMineResource_Parms
	{
		AResourceNode* Resource;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Worker" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Commands\n" },
#endif
		{ "ModuleRelativePath", "RTSWorkerCharacter.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Commands" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Resource;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_ARTSWorkerCharacter_CommandMineResource_Statics::NewProp_Resource = { "Resource", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(RTSWorkerCharacter_eventCommandMineResource_Parms, Resource), Z_Construct_UClass_AResourceNode_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ARTSWorkerCharacter_CommandMineResource_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ARTSWorkerCharacter_CommandMineResource_Statics::NewProp_Resource,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ARTSWorkerCharacter_CommandMineResource_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ARTSWorkerCharacter_CommandMineResource_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_ARTSWorkerCharacter, nullptr, "CommandMineResource", Z_Construct_UFunction_ARTSWorkerCharacter_CommandMineResource_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ARTSWorkerCharacter_CommandMineResource_Statics::PropPointers), sizeof(Z_Construct_UFunction_ARTSWorkerCharacter_CommandMineResource_Statics::RTSWorkerCharacter_eventCommandMineResource_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ARTSWorkerCharacter_CommandMineResource_Statics::Function_MetaDataParams), Z_Construct_UFunction_ARTSWorkerCharacter_CommandMineResource_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_ARTSWorkerCharacter_CommandMineResource_Statics::RTSWorkerCharacter_eventCommandMineResource_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ARTSWorkerCharacter_CommandMineResource()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ARTSWorkerCharacter_CommandMineResource_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ARTSWorkerCharacter::execCommandMineResource)
{
	P_GET_OBJECT(AResourceNode,Z_Param_Resource);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->CommandMineResource(Z_Param_Resource);
	P_NATIVE_END;
}
// ********** End Class ARTSWorkerCharacter Function CommandMineResource ***************************

// ********** Begin Class ARTSWorkerCharacter Function CommandMoveToLocation ***********************
struct Z_Construct_UFunction_ARTSWorkerCharacter_CommandMoveToLocation_Statics
{
	struct RTSWorkerCharacter_eventCommandMoveToLocation_Parms
	{
		FVector Location;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Worker" },
		{ "ModuleRelativePath", "RTSWorkerCharacter.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_Location;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_ARTSWorkerCharacter_CommandMoveToLocation_Statics::NewProp_Location = { "Location", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(RTSWorkerCharacter_eventCommandMoveToLocation_Parms, Location), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ARTSWorkerCharacter_CommandMoveToLocation_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ARTSWorkerCharacter_CommandMoveToLocation_Statics::NewProp_Location,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ARTSWorkerCharacter_CommandMoveToLocation_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ARTSWorkerCharacter_CommandMoveToLocation_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_ARTSWorkerCharacter, nullptr, "CommandMoveToLocation", Z_Construct_UFunction_ARTSWorkerCharacter_CommandMoveToLocation_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ARTSWorkerCharacter_CommandMoveToLocation_Statics::PropPointers), sizeof(Z_Construct_UFunction_ARTSWorkerCharacter_CommandMoveToLocation_Statics::RTSWorkerCharacter_eventCommandMoveToLocation_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04820401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ARTSWorkerCharacter_CommandMoveToLocation_Statics::Function_MetaDataParams), Z_Construct_UFunction_ARTSWorkerCharacter_CommandMoveToLocation_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_ARTSWorkerCharacter_CommandMoveToLocation_Statics::RTSWorkerCharacter_eventCommandMoveToLocation_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ARTSWorkerCharacter_CommandMoveToLocation()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ARTSWorkerCharacter_CommandMoveToLocation_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ARTSWorkerCharacter::execCommandMoveToLocation)
{
	P_GET_STRUCT(FVector,Z_Param_Location);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->CommandMoveToLocation(Z_Param_Location);
	P_NATIVE_END;
}
// ********** End Class ARTSWorkerCharacter Function CommandMoveToLocation *************************

// ********** Begin Class ARTSWorkerCharacter Function SetSelected *********************************
struct Z_Construct_UFunction_ARTSWorkerCharacter_SetSelected_Statics
{
	struct RTSWorkerCharacter_eventSetSelected_Parms
	{
		bool bSelected;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Worker" },
		{ "ModuleRelativePath", "RTSWorkerCharacter.h" },
	};
#endif // WITH_METADATA
	static void NewProp_bSelected_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bSelected;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
void Z_Construct_UFunction_ARTSWorkerCharacter_SetSelected_Statics::NewProp_bSelected_SetBit(void* Obj)
{
	((RTSWorkerCharacter_eventSetSelected_Parms*)Obj)->bSelected = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ARTSWorkerCharacter_SetSelected_Statics::NewProp_bSelected = { "bSelected", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(RTSWorkerCharacter_eventSetSelected_Parms), &Z_Construct_UFunction_ARTSWorkerCharacter_SetSelected_Statics::NewProp_bSelected_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ARTSWorkerCharacter_SetSelected_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ARTSWorkerCharacter_SetSelected_Statics::NewProp_bSelected,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ARTSWorkerCharacter_SetSelected_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ARTSWorkerCharacter_SetSelected_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_ARTSWorkerCharacter, nullptr, "SetSelected", Z_Construct_UFunction_ARTSWorkerCharacter_SetSelected_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ARTSWorkerCharacter_SetSelected_Statics::PropPointers), sizeof(Z_Construct_UFunction_ARTSWorkerCharacter_SetSelected_Statics::RTSWorkerCharacter_eventSetSelected_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ARTSWorkerCharacter_SetSelected_Statics::Function_MetaDataParams), Z_Construct_UFunction_ARTSWorkerCharacter_SetSelected_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_ARTSWorkerCharacter_SetSelected_Statics::RTSWorkerCharacter_eventSetSelected_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ARTSWorkerCharacter_SetSelected()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ARTSWorkerCharacter_SetSelected_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ARTSWorkerCharacter::execSetSelected)
{
	P_GET_UBOOL(Z_Param_bSelected);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetSelected(Z_Param_bSelected);
	P_NATIVE_END;
}
// ********** End Class ARTSWorkerCharacter Function SetSelected ***********************************

// ********** Begin Class ARTSWorkerCharacter Function UnassignFromResource ************************
struct Z_Construct_UFunction_ARTSWorkerCharacter_UnassignFromResource_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Worker" },
		{ "ModuleRelativePath", "RTSWorkerCharacter.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ARTSWorkerCharacter_UnassignFromResource_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_ARTSWorkerCharacter, nullptr, "UnassignFromResource", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ARTSWorkerCharacter_UnassignFromResource_Statics::Function_MetaDataParams), Z_Construct_UFunction_ARTSWorkerCharacter_UnassignFromResource_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_ARTSWorkerCharacter_UnassignFromResource()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ARTSWorkerCharacter_UnassignFromResource_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ARTSWorkerCharacter::execUnassignFromResource)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->UnassignFromResource();
	P_NATIVE_END;
}
// ********** End Class ARTSWorkerCharacter Function UnassignFromResource **************************

// ********** Begin Class ARTSWorkerCharacter ******************************************************
void ARTSWorkerCharacter::StaticRegisterNativesARTSWorkerCharacter()
{
	UClass* Class = ARTSWorkerCharacter::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "CommandMineResource", &ARTSWorkerCharacter::execCommandMineResource },
		{ "CommandMoveToLocation", &ARTSWorkerCharacter::execCommandMoveToLocation },
		{ "SetSelected", &ARTSWorkerCharacter::execSetSelected },
		{ "UnassignFromResource", &ARTSWorkerCharacter::execUnassignFromResource },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_ARTSWorkerCharacter;
UClass* ARTSWorkerCharacter::GetPrivateStaticClass()
{
	using TClass = ARTSWorkerCharacter;
	if (!Z_Registration_Info_UClass_ARTSWorkerCharacter.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("RTSWorkerCharacter"),
			Z_Registration_Info_UClass_ARTSWorkerCharacter.InnerSingleton,
			StaticRegisterNativesARTSWorkerCharacter,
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
	return Z_Registration_Info_UClass_ARTSWorkerCharacter.InnerSingleton;
}
UClass* Z_Construct_UClass_ARTSWorkerCharacter_NoRegister()
{
	return ARTSWorkerCharacter::GetPrivateStaticClass();
}
struct Z_Construct_UClass_ARTSWorkerCharacter_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "HideCategories", "Navigation" },
		{ "IncludePath", "RTSWorkerCharacter.h" },
		{ "ModuleRelativePath", "RTSWorkerCharacter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BodyMesh_MetaData[] = {
		{ "Category", "Mesh" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Mesh Components\n" },
#endif
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "RTSWorkerCharacter.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Mesh Components" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ToolMesh_MetaData[] = {
		{ "Category", "Mesh" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "RTSWorkerCharacter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CarriedResourceMesh_MetaData[] = {
		{ "Category", "Mesh" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "RTSWorkerCharacter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SelectionIndicator_MetaData[] = {
		{ "Category", "Selection" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "RTSWorkerCharacter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CurrentState_MetaData[] = {
		{ "Category", "Worker" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Worker State\n" },
#endif
		{ "ModuleRelativePath", "RTSWorkerCharacter.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Worker State" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CarriedResources_MetaData[] = {
		{ "Category", "Worker" },
		{ "ModuleRelativePath", "RTSWorkerCharacter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MaxCarryCapacity_MetaData[] = {
		{ "Category", "Worker" },
		{ "ModuleRelativePath", "RTSWorkerCharacter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bIsCarryingResource_MetaData[] = {
		{ "Category", "Worker" },
		{ "ModuleRelativePath", "RTSWorkerCharacter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CarriedResourceType_MetaData[] = {
		{ "Category", "Worker" },
		{ "ModuleRelativePath", "RTSWorkerCharacter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TargetResource_MetaData[] = {
		{ "Category", "Worker" },
		{ "ModuleRelativePath", "RTSWorkerCharacter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AssignedDepot_MetaData[] = {
		{ "Category", "Worker" },
		{ "ModuleRelativePath", "RTSWorkerCharacter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AssignedResourceNode_MetaData[] = {
		{ "Category", "Worker" },
		{ "ModuleRelativePath", "RTSWorkerCharacter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BobSpeed_MetaData[] = {
		{ "Category", "Animation" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Procedural Animation Properties\n" },
#endif
		{ "ModuleRelativePath", "RTSWorkerCharacter.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Procedural Animation Properties" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BobHeight_MetaData[] = {
		{ "Category", "Animation" },
		{ "ModuleRelativePath", "RTSWorkerCharacter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MiningSwingSpeed_MetaData[] = {
		{ "Category", "Animation" },
		{ "ModuleRelativePath", "RTSWorkerCharacter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MiningSwingAngle_MetaData[] = {
		{ "Category", "Animation" },
		{ "ModuleRelativePath", "RTSWorkerCharacter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bIsSelected_MetaData[] = {
		{ "Category", "Selection" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Selection\n" },
#endif
		{ "ModuleRelativePath", "RTSWorkerCharacter.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Selection" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_BodyMesh;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ToolMesh;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CarriedResourceMesh;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_SelectionIndicator;
	static const UECodeGen_Private::FBytePropertyParams NewProp_CurrentState_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_CurrentState;
	static const UECodeGen_Private::FIntPropertyParams NewProp_CarriedResources;
	static const UECodeGen_Private::FIntPropertyParams NewProp_MaxCarryCapacity;
	static void NewProp_bIsCarryingResource_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsCarryingResource;
	static const UECodeGen_Private::FBytePropertyParams NewProp_CarriedResourceType_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_CarriedResourceType;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_TargetResource;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_AssignedDepot;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_AssignedResourceNode;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_BobSpeed;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_BobHeight;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MiningSwingSpeed;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MiningSwingAngle;
	static void NewProp_bIsSelected_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsSelected;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_ARTSWorkerCharacter_CommandMineResource, "CommandMineResource" }, // 1984615346
		{ &Z_Construct_UFunction_ARTSWorkerCharacter_CommandMoveToLocation, "CommandMoveToLocation" }, // 3022362621
		{ &Z_Construct_UFunction_ARTSWorkerCharacter_SetSelected, "SetSelected" }, // 3598748237
		{ &Z_Construct_UFunction_ARTSWorkerCharacter_UnassignFromResource, "UnassignFromResource" }, // 3686332111
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ARTSWorkerCharacter>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ARTSWorkerCharacter_Statics::NewProp_BodyMesh = { "BodyMesh", nullptr, (EPropertyFlags)0x00100000000a001d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ARTSWorkerCharacter, BodyMesh), Z_Construct_UClass_UStaticMeshComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BodyMesh_MetaData), NewProp_BodyMesh_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ARTSWorkerCharacter_Statics::NewProp_ToolMesh = { "ToolMesh", nullptr, (EPropertyFlags)0x00100000000a001d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ARTSWorkerCharacter, ToolMesh), Z_Construct_UClass_UStaticMeshComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ToolMesh_MetaData), NewProp_ToolMesh_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ARTSWorkerCharacter_Statics::NewProp_CarriedResourceMesh = { "CarriedResourceMesh", nullptr, (EPropertyFlags)0x00100000000a001d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ARTSWorkerCharacter, CarriedResourceMesh), Z_Construct_UClass_UStaticMeshComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CarriedResourceMesh_MetaData), NewProp_CarriedResourceMesh_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ARTSWorkerCharacter_Statics::NewProp_SelectionIndicator = { "SelectionIndicator", nullptr, (EPropertyFlags)0x00100000000a001d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ARTSWorkerCharacter, SelectionIndicator), Z_Construct_UClass_UStaticMeshComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SelectionIndicator_MetaData), NewProp_SelectionIndicator_MetaData) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_ARTSWorkerCharacter_Statics::NewProp_CurrentState_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_ARTSWorkerCharacter_Statics::NewProp_CurrentState = { "CurrentState", nullptr, (EPropertyFlags)0x0010000000020015, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ARTSWorkerCharacter, CurrentState), Z_Construct_UEnum_MyProject_EWorkerState, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CurrentState_MetaData), NewProp_CurrentState_MetaData) }; // 4071353746
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_ARTSWorkerCharacter_Statics::NewProp_CarriedResources = { "CarriedResources", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ARTSWorkerCharacter, CarriedResources), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CarriedResources_MetaData), NewProp_CarriedResources_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_ARTSWorkerCharacter_Statics::NewProp_MaxCarryCapacity = { "MaxCarryCapacity", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ARTSWorkerCharacter, MaxCarryCapacity), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MaxCarryCapacity_MetaData), NewProp_MaxCarryCapacity_MetaData) };
void Z_Construct_UClass_ARTSWorkerCharacter_Statics::NewProp_bIsCarryingResource_SetBit(void* Obj)
{
	((ARTSWorkerCharacter*)Obj)->bIsCarryingResource = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_ARTSWorkerCharacter_Statics::NewProp_bIsCarryingResource = { "bIsCarryingResource", nullptr, (EPropertyFlags)0x0010000000020015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(ARTSWorkerCharacter), &Z_Construct_UClass_ARTSWorkerCharacter_Statics::NewProp_bIsCarryingResource_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIsCarryingResource_MetaData), NewProp_bIsCarryingResource_MetaData) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_ARTSWorkerCharacter_Statics::NewProp_CarriedResourceType_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_ARTSWorkerCharacter_Statics::NewProp_CarriedResourceType = { "CarriedResourceType", nullptr, (EPropertyFlags)0x0010000000020015, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ARTSWorkerCharacter, CarriedResourceType), Z_Construct_UEnum_MyProject_EResourceType, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CarriedResourceType_MetaData), NewProp_CarriedResourceType_MetaData) }; // 1403655937
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ARTSWorkerCharacter_Statics::NewProp_TargetResource = { "TargetResource", nullptr, (EPropertyFlags)0x0010000000020015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ARTSWorkerCharacter, TargetResource), Z_Construct_UClass_AResourceNode_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TargetResource_MetaData), NewProp_TargetResource_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ARTSWorkerCharacter_Statics::NewProp_AssignedDepot = { "AssignedDepot", nullptr, (EPropertyFlags)0x0010000000020015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ARTSWorkerCharacter, AssignedDepot), Z_Construct_UClass_AResourceDepot_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AssignedDepot_MetaData), NewProp_AssignedDepot_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ARTSWorkerCharacter_Statics::NewProp_AssignedResourceNode = { "AssignedResourceNode", nullptr, (EPropertyFlags)0x0010000000020015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ARTSWorkerCharacter, AssignedResourceNode), Z_Construct_UClass_AResourceNode_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AssignedResourceNode_MetaData), NewProp_AssignedResourceNode_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_ARTSWorkerCharacter_Statics::NewProp_BobSpeed = { "BobSpeed", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ARTSWorkerCharacter, BobSpeed), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BobSpeed_MetaData), NewProp_BobSpeed_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_ARTSWorkerCharacter_Statics::NewProp_BobHeight = { "BobHeight", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ARTSWorkerCharacter, BobHeight), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BobHeight_MetaData), NewProp_BobHeight_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_ARTSWorkerCharacter_Statics::NewProp_MiningSwingSpeed = { "MiningSwingSpeed", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ARTSWorkerCharacter, MiningSwingSpeed), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MiningSwingSpeed_MetaData), NewProp_MiningSwingSpeed_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_ARTSWorkerCharacter_Statics::NewProp_MiningSwingAngle = { "MiningSwingAngle", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ARTSWorkerCharacter, MiningSwingAngle), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MiningSwingAngle_MetaData), NewProp_MiningSwingAngle_MetaData) };
void Z_Construct_UClass_ARTSWorkerCharacter_Statics::NewProp_bIsSelected_SetBit(void* Obj)
{
	((ARTSWorkerCharacter*)Obj)->bIsSelected = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_ARTSWorkerCharacter_Statics::NewProp_bIsSelected = { "bIsSelected", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(ARTSWorkerCharacter), &Z_Construct_UClass_ARTSWorkerCharacter_Statics::NewProp_bIsSelected_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIsSelected_MetaData), NewProp_bIsSelected_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_ARTSWorkerCharacter_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ARTSWorkerCharacter_Statics::NewProp_BodyMesh,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ARTSWorkerCharacter_Statics::NewProp_ToolMesh,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ARTSWorkerCharacter_Statics::NewProp_CarriedResourceMesh,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ARTSWorkerCharacter_Statics::NewProp_SelectionIndicator,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ARTSWorkerCharacter_Statics::NewProp_CurrentState_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ARTSWorkerCharacter_Statics::NewProp_CurrentState,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ARTSWorkerCharacter_Statics::NewProp_CarriedResources,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ARTSWorkerCharacter_Statics::NewProp_MaxCarryCapacity,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ARTSWorkerCharacter_Statics::NewProp_bIsCarryingResource,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ARTSWorkerCharacter_Statics::NewProp_CarriedResourceType_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ARTSWorkerCharacter_Statics::NewProp_CarriedResourceType,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ARTSWorkerCharacter_Statics::NewProp_TargetResource,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ARTSWorkerCharacter_Statics::NewProp_AssignedDepot,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ARTSWorkerCharacter_Statics::NewProp_AssignedResourceNode,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ARTSWorkerCharacter_Statics::NewProp_BobSpeed,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ARTSWorkerCharacter_Statics::NewProp_BobHeight,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ARTSWorkerCharacter_Statics::NewProp_MiningSwingSpeed,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ARTSWorkerCharacter_Statics::NewProp_MiningSwingAngle,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ARTSWorkerCharacter_Statics::NewProp_bIsSelected,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ARTSWorkerCharacter_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_ARTSWorkerCharacter_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_ACharacter,
	(UObject* (*)())Z_Construct_UPackage__Script_MyProject,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ARTSWorkerCharacter_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ARTSWorkerCharacter_Statics::ClassParams = {
	&ARTSWorkerCharacter::StaticClass,
	"Game",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_ARTSWorkerCharacter_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_ARTSWorkerCharacter_Statics::PropPointers),
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ARTSWorkerCharacter_Statics::Class_MetaDataParams), Z_Construct_UClass_ARTSWorkerCharacter_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ARTSWorkerCharacter()
{
	if (!Z_Registration_Info_UClass_ARTSWorkerCharacter.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ARTSWorkerCharacter.OuterSingleton, Z_Construct_UClass_ARTSWorkerCharacter_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ARTSWorkerCharacter.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, ARTSWorkerCharacter);
ARTSWorkerCharacter::~ARTSWorkerCharacter() {}
// ********** End Class ARTSWorkerCharacter ********************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_MyProject_Source_MyProject_RTSWorkerCharacter_h__Script_MyProject_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ EWorkerState_StaticEnum, TEXT("EWorkerState"), &Z_Registration_Info_UEnum_EWorkerState, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 4071353746U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ARTSWorkerCharacter, ARTSWorkerCharacter::StaticClass, TEXT("ARTSWorkerCharacter"), &Z_Registration_Info_UClass_ARTSWorkerCharacter, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ARTSWorkerCharacter), 1768717227U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_MyProject_Source_MyProject_RTSWorkerCharacter_h__Script_MyProject_846989219(TEXT("/Script/MyProject"),
	Z_CompiledInDeferFile_FID_MyProject_Source_MyProject_RTSWorkerCharacter_h__Script_MyProject_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_MyProject_Source_MyProject_RTSWorkerCharacter_h__Script_MyProject_Statics::ClassInfo),
	nullptr, 0,
	Z_CompiledInDeferFile_FID_MyProject_Source_MyProject_RTSWorkerCharacter_h__Script_MyProject_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_MyProject_Source_MyProject_RTSWorkerCharacter_h__Script_MyProject_Statics::EnumInfo));
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
