// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MyProject/RTSGameMode.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeRTSGameMode() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_AGameModeBase();
MYPROJECT_API UClass* Z_Construct_UClass_ARTSGameMode();
MYPROJECT_API UClass* Z_Construct_UClass_ARTSGameMode_NoRegister();
UPackage* Z_Construct_UPackage__Script_MyProject();
// ********** End Cross Module References **********************************************************

// ********** Begin Class ARTSGameMode Function SpawnInitialUnits **********************************
struct Z_Construct_UFunction_ARTSGameMode_SpawnInitialUnits_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "RTS" },
		{ "ModuleRelativePath", "RTSGameMode.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ARTSGameMode_SpawnInitialUnits_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_ARTSGameMode, nullptr, "SpawnInitialUnits", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ARTSGameMode_SpawnInitialUnits_Statics::Function_MetaDataParams), Z_Construct_UFunction_ARTSGameMode_SpawnInitialUnits_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_ARTSGameMode_SpawnInitialUnits()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ARTSGameMode_SpawnInitialUnits_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ARTSGameMode::execSpawnInitialUnits)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SpawnInitialUnits();
	P_NATIVE_END;
}
// ********** End Class ARTSGameMode Function SpawnInitialUnits ************************************

// ********** Begin Class ARTSGameMode Function SpawnNavMesh ***************************************
struct Z_Construct_UFunction_ARTSGameMode_SpawnNavMesh_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "RTS" },
		{ "ModuleRelativePath", "RTSGameMode.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ARTSGameMode_SpawnNavMesh_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_ARTSGameMode, nullptr, "SpawnNavMesh", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ARTSGameMode_SpawnNavMesh_Statics::Function_MetaDataParams), Z_Construct_UFunction_ARTSGameMode_SpawnNavMesh_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_ARTSGameMode_SpawnNavMesh()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ARTSGameMode_SpawnNavMesh_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ARTSGameMode::execSpawnNavMesh)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SpawnNavMesh();
	P_NATIVE_END;
}
// ********** End Class ARTSGameMode Function SpawnNavMesh *****************************************

// ********** Begin Class ARTSGameMode Function SpawnResourceNodes *********************************
struct Z_Construct_UFunction_ARTSGameMode_SpawnResourceNodes_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "RTS" },
		{ "ModuleRelativePath", "RTSGameMode.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ARTSGameMode_SpawnResourceNodes_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_ARTSGameMode, nullptr, "SpawnResourceNodes", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ARTSGameMode_SpawnResourceNodes_Statics::Function_MetaDataParams), Z_Construct_UFunction_ARTSGameMode_SpawnResourceNodes_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_ARTSGameMode_SpawnResourceNodes()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ARTSGameMode_SpawnResourceNodes_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ARTSGameMode::execSpawnResourceNodes)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SpawnResourceNodes();
	P_NATIVE_END;
}
// ********** End Class ARTSGameMode Function SpawnResourceNodes ***********************************

// ********** Begin Class ARTSGameMode *************************************************************
void ARTSGameMode::StaticRegisterNativesARTSGameMode()
{
	UClass* Class = ARTSGameMode::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "SpawnInitialUnits", &ARTSGameMode::execSpawnInitialUnits },
		{ "SpawnNavMesh", &ARTSGameMode::execSpawnNavMesh },
		{ "SpawnResourceNodes", &ARTSGameMode::execSpawnResourceNodes },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_ARTSGameMode;
UClass* ARTSGameMode::GetPrivateStaticClass()
{
	using TClass = ARTSGameMode;
	if (!Z_Registration_Info_UClass_ARTSGameMode.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("RTSGameMode"),
			Z_Registration_Info_UClass_ARTSGameMode.InnerSingleton,
			StaticRegisterNativesARTSGameMode,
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
	return Z_Registration_Info_UClass_ARTSGameMode.InnerSingleton;
}
UClass* Z_Construct_UClass_ARTSGameMode_NoRegister()
{
	return ARTSGameMode::GetPrivateStaticClass();
}
struct Z_Construct_UClass_ARTSGameMode_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "HideCategories", "Info Rendering MovementReplication Replication Actor Input Movement Collision Rendering HLOD WorldPartition DataLayers Transformation" },
		{ "IncludePath", "RTSGameMode.h" },
		{ "ModuleRelativePath", "RTSGameMode.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InitialWorkerCount_MetaData[] = {
		{ "Category", "RTS" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Spawning\n" },
#endif
		{ "ModuleRelativePath", "RTSGameMode.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Spawning" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InitialResourceNodeCount_MetaData[] = {
		{ "Category", "RTS" },
		{ "ModuleRelativePath", "RTSGameMode.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SpawnRadius_MetaData[] = {
		{ "Category", "RTS" },
		{ "ModuleRelativePath", "RTSGameMode.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_InitialWorkerCount;
	static const UECodeGen_Private::FIntPropertyParams NewProp_InitialResourceNodeCount;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_SpawnRadius;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_ARTSGameMode_SpawnInitialUnits, "SpawnInitialUnits" }, // 2463039272
		{ &Z_Construct_UFunction_ARTSGameMode_SpawnNavMesh, "SpawnNavMesh" }, // 2897446949
		{ &Z_Construct_UFunction_ARTSGameMode_SpawnResourceNodes, "SpawnResourceNodes" }, // 1479369091
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ARTSGameMode>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_ARTSGameMode_Statics::NewProp_InitialWorkerCount = { "InitialWorkerCount", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ARTSGameMode, InitialWorkerCount), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InitialWorkerCount_MetaData), NewProp_InitialWorkerCount_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_ARTSGameMode_Statics::NewProp_InitialResourceNodeCount = { "InitialResourceNodeCount", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ARTSGameMode, InitialResourceNodeCount), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InitialResourceNodeCount_MetaData), NewProp_InitialResourceNodeCount_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_ARTSGameMode_Statics::NewProp_SpawnRadius = { "SpawnRadius", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ARTSGameMode, SpawnRadius), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SpawnRadius_MetaData), NewProp_SpawnRadius_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_ARTSGameMode_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ARTSGameMode_Statics::NewProp_InitialWorkerCount,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ARTSGameMode_Statics::NewProp_InitialResourceNodeCount,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ARTSGameMode_Statics::NewProp_SpawnRadius,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ARTSGameMode_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_ARTSGameMode_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AGameModeBase,
	(UObject* (*)())Z_Construct_UPackage__Script_MyProject,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ARTSGameMode_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ARTSGameMode_Statics::ClassParams = {
	&ARTSGameMode::StaticClass,
	"Game",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_ARTSGameMode_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_ARTSGameMode_Statics::PropPointers),
	0,
	0x009002ACu,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ARTSGameMode_Statics::Class_MetaDataParams), Z_Construct_UClass_ARTSGameMode_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ARTSGameMode()
{
	if (!Z_Registration_Info_UClass_ARTSGameMode.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ARTSGameMode.OuterSingleton, Z_Construct_UClass_ARTSGameMode_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ARTSGameMode.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, ARTSGameMode);
ARTSGameMode::~ARTSGameMode() {}
// ********** End Class ARTSGameMode ***************************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_MyProject_Source_MyProject_RTSGameMode_h__Script_MyProject_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ARTSGameMode, ARTSGameMode::StaticClass, TEXT("ARTSGameMode"), &Z_Registration_Info_UClass_ARTSGameMode, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ARTSGameMode), 2678550210U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_MyProject_Source_MyProject_RTSGameMode_h__Script_MyProject_2889791049(TEXT("/Script/MyProject"),
	Z_CompiledInDeferFile_FID_MyProject_Source_MyProject_RTSGameMode_h__Script_MyProject_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_MyProject_Source_MyProject_RTSGameMode_h__Script_MyProject_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
