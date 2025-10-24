// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MyProject/RTSPlayerController.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeRTSPlayerController() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector2D();
ENGINE_API UClass* Z_Construct_UClass_APlayerController();
MYPROJECT_API UClass* Z_Construct_UClass_AResourceNode_NoRegister();
MYPROJECT_API UClass* Z_Construct_UClass_ARTSPlayerController();
MYPROJECT_API UClass* Z_Construct_UClass_ARTSPlayerController_NoRegister();
MYPROJECT_API UClass* Z_Construct_UClass_ARTSWorkerCharacter_NoRegister();
UPackage* Z_Construct_UPackage__Script_MyProject();
// ********** End Cross Module References **********************************************************

// ********** Begin Class ARTSPlayerController Function BoxSelect **********************************
struct Z_Construct_UFunction_ARTSPlayerController_BoxSelect_Statics
{
	struct RTSPlayerController_eventBoxSelect_Parms
	{
		FVector2D StartPos;
		FVector2D EndPos;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Selection" },
		{ "ModuleRelativePath", "RTSPlayerController.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_StartPos;
	static const UECodeGen_Private::FStructPropertyParams NewProp_EndPos;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_ARTSPlayerController_BoxSelect_Statics::NewProp_StartPos = { "StartPos", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(RTSPlayerController_eventBoxSelect_Parms, StartPos), Z_Construct_UScriptStruct_FVector2D, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_ARTSPlayerController_BoxSelect_Statics::NewProp_EndPos = { "EndPos", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(RTSPlayerController_eventBoxSelect_Parms, EndPos), Z_Construct_UScriptStruct_FVector2D, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ARTSPlayerController_BoxSelect_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ARTSPlayerController_BoxSelect_Statics::NewProp_StartPos,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ARTSPlayerController_BoxSelect_Statics::NewProp_EndPos,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ARTSPlayerController_BoxSelect_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ARTSPlayerController_BoxSelect_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_ARTSPlayerController, nullptr, "BoxSelect", Z_Construct_UFunction_ARTSPlayerController_BoxSelect_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ARTSPlayerController_BoxSelect_Statics::PropPointers), sizeof(Z_Construct_UFunction_ARTSPlayerController_BoxSelect_Statics::RTSPlayerController_eventBoxSelect_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04820401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ARTSPlayerController_BoxSelect_Statics::Function_MetaDataParams), Z_Construct_UFunction_ARTSPlayerController_BoxSelect_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_ARTSPlayerController_BoxSelect_Statics::RTSPlayerController_eventBoxSelect_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ARTSPlayerController_BoxSelect()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ARTSPlayerController_BoxSelect_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ARTSPlayerController::execBoxSelect)
{
	P_GET_STRUCT(FVector2D,Z_Param_StartPos);
	P_GET_STRUCT(FVector2D,Z_Param_EndPos);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->BoxSelect(Z_Param_StartPos,Z_Param_EndPos);
	P_NATIVE_END;
}
// ********** End Class ARTSPlayerController Function BoxSelect ************************************

// ********** Begin Class ARTSPlayerController Function CommandSelectedWorkersToMine ***************
struct Z_Construct_UFunction_ARTSPlayerController_CommandSelectedWorkersToMine_Statics
{
	struct RTSPlayerController_eventCommandSelectedWorkersToMine_Parms
	{
		AResourceNode* Resource;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Commands" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Command methods\n" },
#endif
		{ "ModuleRelativePath", "RTSPlayerController.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Command methods" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Resource;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_ARTSPlayerController_CommandSelectedWorkersToMine_Statics::NewProp_Resource = { "Resource", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(RTSPlayerController_eventCommandSelectedWorkersToMine_Parms, Resource), Z_Construct_UClass_AResourceNode_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ARTSPlayerController_CommandSelectedWorkersToMine_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ARTSPlayerController_CommandSelectedWorkersToMine_Statics::NewProp_Resource,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ARTSPlayerController_CommandSelectedWorkersToMine_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ARTSPlayerController_CommandSelectedWorkersToMine_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_ARTSPlayerController, nullptr, "CommandSelectedWorkersToMine", Z_Construct_UFunction_ARTSPlayerController_CommandSelectedWorkersToMine_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ARTSPlayerController_CommandSelectedWorkersToMine_Statics::PropPointers), sizeof(Z_Construct_UFunction_ARTSPlayerController_CommandSelectedWorkersToMine_Statics::RTSPlayerController_eventCommandSelectedWorkersToMine_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ARTSPlayerController_CommandSelectedWorkersToMine_Statics::Function_MetaDataParams), Z_Construct_UFunction_ARTSPlayerController_CommandSelectedWorkersToMine_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_ARTSPlayerController_CommandSelectedWorkersToMine_Statics::RTSPlayerController_eventCommandSelectedWorkersToMine_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ARTSPlayerController_CommandSelectedWorkersToMine()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ARTSPlayerController_CommandSelectedWorkersToMine_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ARTSPlayerController::execCommandSelectedWorkersToMine)
{
	P_GET_OBJECT(AResourceNode,Z_Param_Resource);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->CommandSelectedWorkersToMine(Z_Param_Resource);
	P_NATIVE_END;
}
// ********** End Class ARTSPlayerController Function CommandSelectedWorkersToMine *****************

// ********** Begin Class ARTSPlayerController Function DeselectAll ********************************
struct Z_Construct_UFunction_ARTSPlayerController_DeselectAll_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Selection" },
		{ "ModuleRelativePath", "RTSPlayerController.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ARTSPlayerController_DeselectAll_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_ARTSPlayerController, nullptr, "DeselectAll", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ARTSPlayerController_DeselectAll_Statics::Function_MetaDataParams), Z_Construct_UFunction_ARTSPlayerController_DeselectAll_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_ARTSPlayerController_DeselectAll()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ARTSPlayerController_DeselectAll_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ARTSPlayerController::execDeselectAll)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->DeselectAll();
	P_NATIVE_END;
}
// ********** End Class ARTSPlayerController Function DeselectAll **********************************

// ********** Begin Class ARTSPlayerController Function GetBoxSelectThreshold **********************
struct Z_Construct_UFunction_ARTSPlayerController_GetBoxSelectThreshold_Statics
{
	struct RTSPlayerController_eventGetBoxSelectThreshold_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Selection" },
		{ "ModuleRelativePath", "RTSPlayerController.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_ARTSPlayerController_GetBoxSelectThreshold_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(RTSPlayerController_eventGetBoxSelectThreshold_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ARTSPlayerController_GetBoxSelectThreshold_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ARTSPlayerController_GetBoxSelectThreshold_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ARTSPlayerController_GetBoxSelectThreshold_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ARTSPlayerController_GetBoxSelectThreshold_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_ARTSPlayerController, nullptr, "GetBoxSelectThreshold", Z_Construct_UFunction_ARTSPlayerController_GetBoxSelectThreshold_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ARTSPlayerController_GetBoxSelectThreshold_Statics::PropPointers), sizeof(Z_Construct_UFunction_ARTSPlayerController_GetBoxSelectThreshold_Statics::RTSPlayerController_eventGetBoxSelectThreshold_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ARTSPlayerController_GetBoxSelectThreshold_Statics::Function_MetaDataParams), Z_Construct_UFunction_ARTSPlayerController_GetBoxSelectThreshold_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_ARTSPlayerController_GetBoxSelectThreshold_Statics::RTSPlayerController_eventGetBoxSelectThreshold_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ARTSPlayerController_GetBoxSelectThreshold()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ARTSPlayerController_GetBoxSelectThreshold_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ARTSPlayerController::execGetBoxSelectThreshold)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetBoxSelectThreshold();
	P_NATIVE_END;
}
// ********** End Class ARTSPlayerController Function GetBoxSelectThreshold ************************

// ********** Begin Class ARTSPlayerController Function SelectWorker *******************************
struct Z_Construct_UFunction_ARTSPlayerController_SelectWorker_Statics
{
	struct RTSPlayerController_eventSelectWorker_Parms
	{
		ARTSWorkerCharacter* Worker;
		bool bAddToSelection;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Selection" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Selection methods\n" },
#endif
		{ "CPP_Default_bAddToSelection", "false" },
		{ "ModuleRelativePath", "RTSPlayerController.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Selection methods" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Worker;
	static void NewProp_bAddToSelection_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bAddToSelection;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_ARTSPlayerController_SelectWorker_Statics::NewProp_Worker = { "Worker", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(RTSPlayerController_eventSelectWorker_Parms, Worker), Z_Construct_UClass_ARTSWorkerCharacter_NoRegister, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_ARTSPlayerController_SelectWorker_Statics::NewProp_bAddToSelection_SetBit(void* Obj)
{
	((RTSPlayerController_eventSelectWorker_Parms*)Obj)->bAddToSelection = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ARTSPlayerController_SelectWorker_Statics::NewProp_bAddToSelection = { "bAddToSelection", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(RTSPlayerController_eventSelectWorker_Parms), &Z_Construct_UFunction_ARTSPlayerController_SelectWorker_Statics::NewProp_bAddToSelection_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ARTSPlayerController_SelectWorker_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ARTSPlayerController_SelectWorker_Statics::NewProp_Worker,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ARTSPlayerController_SelectWorker_Statics::NewProp_bAddToSelection,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ARTSPlayerController_SelectWorker_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ARTSPlayerController_SelectWorker_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_ARTSPlayerController, nullptr, "SelectWorker", Z_Construct_UFunction_ARTSPlayerController_SelectWorker_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ARTSPlayerController_SelectWorker_Statics::PropPointers), sizeof(Z_Construct_UFunction_ARTSPlayerController_SelectWorker_Statics::RTSPlayerController_eventSelectWorker_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ARTSPlayerController_SelectWorker_Statics::Function_MetaDataParams), Z_Construct_UFunction_ARTSPlayerController_SelectWorker_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_ARTSPlayerController_SelectWorker_Statics::RTSPlayerController_eventSelectWorker_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ARTSPlayerController_SelectWorker()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ARTSPlayerController_SelectWorker_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ARTSPlayerController::execSelectWorker)
{
	P_GET_OBJECT(ARTSWorkerCharacter,Z_Param_Worker);
	P_GET_UBOOL(Z_Param_bAddToSelection);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SelectWorker(Z_Param_Worker,Z_Param_bAddToSelection);
	P_NATIVE_END;
}
// ********** End Class ARTSPlayerController Function SelectWorker *********************************

// ********** Begin Class ARTSPlayerController Function ShouldDrawSelectionBox *********************
struct Z_Construct_UFunction_ARTSPlayerController_ShouldDrawSelectionBox_Statics
{
	struct RTSPlayerController_eventShouldDrawSelectionBox_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Selection" },
		{ "ModuleRelativePath", "RTSPlayerController.h" },
	};
#endif // WITH_METADATA
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
void Z_Construct_UFunction_ARTSPlayerController_ShouldDrawSelectionBox_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((RTSPlayerController_eventShouldDrawSelectionBox_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ARTSPlayerController_ShouldDrawSelectionBox_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(RTSPlayerController_eventShouldDrawSelectionBox_Parms), &Z_Construct_UFunction_ARTSPlayerController_ShouldDrawSelectionBox_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ARTSPlayerController_ShouldDrawSelectionBox_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ARTSPlayerController_ShouldDrawSelectionBox_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ARTSPlayerController_ShouldDrawSelectionBox_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ARTSPlayerController_ShouldDrawSelectionBox_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_ARTSPlayerController, nullptr, "ShouldDrawSelectionBox", Z_Construct_UFunction_ARTSPlayerController_ShouldDrawSelectionBox_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ARTSPlayerController_ShouldDrawSelectionBox_Statics::PropPointers), sizeof(Z_Construct_UFunction_ARTSPlayerController_ShouldDrawSelectionBox_Statics::RTSPlayerController_eventShouldDrawSelectionBox_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ARTSPlayerController_ShouldDrawSelectionBox_Statics::Function_MetaDataParams), Z_Construct_UFunction_ARTSPlayerController_ShouldDrawSelectionBox_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_ARTSPlayerController_ShouldDrawSelectionBox_Statics::RTSPlayerController_eventShouldDrawSelectionBox_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ARTSPlayerController_ShouldDrawSelectionBox()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ARTSPlayerController_ShouldDrawSelectionBox_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ARTSPlayerController::execShouldDrawSelectionBox)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->ShouldDrawSelectionBox();
	P_NATIVE_END;
}
// ********** End Class ARTSPlayerController Function ShouldDrawSelectionBox ***********************

// ********** Begin Class ARTSPlayerController *****************************************************
void ARTSPlayerController::StaticRegisterNativesARTSPlayerController()
{
	UClass* Class = ARTSPlayerController::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "BoxSelect", &ARTSPlayerController::execBoxSelect },
		{ "CommandSelectedWorkersToMine", &ARTSPlayerController::execCommandSelectedWorkersToMine },
		{ "DeselectAll", &ARTSPlayerController::execDeselectAll },
		{ "GetBoxSelectThreshold", &ARTSPlayerController::execGetBoxSelectThreshold },
		{ "SelectWorker", &ARTSPlayerController::execSelectWorker },
		{ "ShouldDrawSelectionBox", &ARTSPlayerController::execShouldDrawSelectionBox },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_ARTSPlayerController;
UClass* ARTSPlayerController::GetPrivateStaticClass()
{
	using TClass = ARTSPlayerController;
	if (!Z_Registration_Info_UClass_ARTSPlayerController.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("RTSPlayerController"),
			Z_Registration_Info_UClass_ARTSPlayerController.InnerSingleton,
			StaticRegisterNativesARTSPlayerController,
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
	return Z_Registration_Info_UClass_ARTSPlayerController.InnerSingleton;
}
UClass* Z_Construct_UClass_ARTSPlayerController_NoRegister()
{
	return ARTSPlayerController::GetPrivateStaticClass();
}
struct Z_Construct_UClass_ARTSPlayerController_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "HideCategories", "Collision Rendering Transformation" },
		{ "IncludePath", "RTSPlayerController.h" },
		{ "ModuleRelativePath", "RTSPlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SelectedWorkers_MetaData[] = {
		{ "Category", "Selection" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Selected units\n" },
#endif
		{ "ModuleRelativePath", "RTSPlayerController.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Selected units" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bIsBoxSelecting_MetaData[] = {
		{ "Category", "Selection" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Box selection\n" },
#endif
		{ "ModuleRelativePath", "RTSPlayerController.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Box selection" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BoxSelectStart_MetaData[] = {
		{ "Category", "Selection" },
		{ "ModuleRelativePath", "RTSPlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BoxSelectEnd_MetaData[] = {
		{ "Category", "Selection" },
		{ "ModuleRelativePath", "RTSPlayerController.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_SelectedWorkers_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_SelectedWorkers;
	static void NewProp_bIsBoxSelecting_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsBoxSelecting;
	static const UECodeGen_Private::FStructPropertyParams NewProp_BoxSelectStart;
	static const UECodeGen_Private::FStructPropertyParams NewProp_BoxSelectEnd;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_ARTSPlayerController_BoxSelect, "BoxSelect" }, // 1641603245
		{ &Z_Construct_UFunction_ARTSPlayerController_CommandSelectedWorkersToMine, "CommandSelectedWorkersToMine" }, // 1213509212
		{ &Z_Construct_UFunction_ARTSPlayerController_DeselectAll, "DeselectAll" }, // 550571955
		{ &Z_Construct_UFunction_ARTSPlayerController_GetBoxSelectThreshold, "GetBoxSelectThreshold" }, // 175219024
		{ &Z_Construct_UFunction_ARTSPlayerController_SelectWorker, "SelectWorker" }, // 2670882369
		{ &Z_Construct_UFunction_ARTSPlayerController_ShouldDrawSelectionBox, "ShouldDrawSelectionBox" }, // 4011682120
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ARTSPlayerController>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ARTSPlayerController_Statics::NewProp_SelectedWorkers_Inner = { "SelectedWorkers", nullptr, (EPropertyFlags)0x0000000000020000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_ARTSWorkerCharacter_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_ARTSPlayerController_Statics::NewProp_SelectedWorkers = { "SelectedWorkers", nullptr, (EPropertyFlags)0x0010000000020015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ARTSPlayerController, SelectedWorkers), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SelectedWorkers_MetaData), NewProp_SelectedWorkers_MetaData) };
void Z_Construct_UClass_ARTSPlayerController_Statics::NewProp_bIsBoxSelecting_SetBit(void* Obj)
{
	((ARTSPlayerController*)Obj)->bIsBoxSelecting = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_ARTSPlayerController_Statics::NewProp_bIsBoxSelecting = { "bIsBoxSelecting", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(ARTSPlayerController), &Z_Construct_UClass_ARTSPlayerController_Statics::NewProp_bIsBoxSelecting_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIsBoxSelecting_MetaData), NewProp_bIsBoxSelecting_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_ARTSPlayerController_Statics::NewProp_BoxSelectStart = { "BoxSelectStart", nullptr, (EPropertyFlags)0x0010000000020015, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ARTSPlayerController, BoxSelectStart), Z_Construct_UScriptStruct_FVector2D, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BoxSelectStart_MetaData), NewProp_BoxSelectStart_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_ARTSPlayerController_Statics::NewProp_BoxSelectEnd = { "BoxSelectEnd", nullptr, (EPropertyFlags)0x0010000000020015, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ARTSPlayerController, BoxSelectEnd), Z_Construct_UScriptStruct_FVector2D, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BoxSelectEnd_MetaData), NewProp_BoxSelectEnd_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_ARTSPlayerController_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ARTSPlayerController_Statics::NewProp_SelectedWorkers_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ARTSPlayerController_Statics::NewProp_SelectedWorkers,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ARTSPlayerController_Statics::NewProp_bIsBoxSelecting,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ARTSPlayerController_Statics::NewProp_BoxSelectStart,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ARTSPlayerController_Statics::NewProp_BoxSelectEnd,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ARTSPlayerController_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_ARTSPlayerController_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_APlayerController,
	(UObject* (*)())Z_Construct_UPackage__Script_MyProject,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ARTSPlayerController_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ARTSPlayerController_Statics::ClassParams = {
	&ARTSPlayerController::StaticClass,
	"Game",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_ARTSPlayerController_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_ARTSPlayerController_Statics::PropPointers),
	0,
	0x009002A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ARTSPlayerController_Statics::Class_MetaDataParams), Z_Construct_UClass_ARTSPlayerController_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ARTSPlayerController()
{
	if (!Z_Registration_Info_UClass_ARTSPlayerController.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ARTSPlayerController.OuterSingleton, Z_Construct_UClass_ARTSPlayerController_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ARTSPlayerController.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, ARTSPlayerController);
ARTSPlayerController::~ARTSPlayerController() {}
// ********** End Class ARTSPlayerController *******************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_MyProject_Source_MyProject_RTSPlayerController_h__Script_MyProject_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ARTSPlayerController, ARTSPlayerController::StaticClass, TEXT("ARTSPlayerController"), &Z_Registration_Info_UClass_ARTSPlayerController, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ARTSPlayerController), 9967446U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_MyProject_Source_MyProject_RTSPlayerController_h__Script_MyProject_1495752580(TEXT("/Script/MyProject"),
	Z_CompiledInDeferFile_FID_MyProject_Source_MyProject_RTSPlayerController_h__Script_MyProject_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_MyProject_Source_MyProject_RTSPlayerController_h__Script_MyProject_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
