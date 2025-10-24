// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "RTSGameMode.h"

#ifdef MYPROJECT_RTSGameMode_generated_h
#error "RTSGameMode.generated.h already included, missing '#pragma once' in RTSGameMode.h"
#endif
#define MYPROJECT_RTSGameMode_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class ARTSGameMode *************************************************************
#define FID_MyProject_Source_MyProject_RTSGameMode_h_12_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execSpawnNavMesh); \
	DECLARE_FUNCTION(execSpawnResourceNodes); \
	DECLARE_FUNCTION(execSpawnInitialUnits);


struct Z_Construct_UClass_ARTSGameMode_Statics;
MYPROJECT_API UClass* Z_Construct_UClass_ARTSGameMode_NoRegister();

#define FID_MyProject_Source_MyProject_RTSGameMode_h_12_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesARTSGameMode(); \
	friend struct ::Z_Construct_UClass_ARTSGameMode_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend MYPROJECT_API UClass* ::Z_Construct_UClass_ARTSGameMode_NoRegister(); \
public: \
	DECLARE_CLASS2(ARTSGameMode, AGameModeBase, COMPILED_IN_FLAGS(0 | CLASS_Transient | CLASS_Config), CASTCLASS_None, TEXT("/Script/MyProject"), Z_Construct_UClass_ARTSGameMode_NoRegister) \
	DECLARE_SERIALIZER(ARTSGameMode)


#define FID_MyProject_Source_MyProject_RTSGameMode_h_12_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ARTSGameMode(ARTSGameMode&&) = delete; \
	ARTSGameMode(const ARTSGameMode&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ARTSGameMode); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ARTSGameMode); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ARTSGameMode) \
	NO_API virtual ~ARTSGameMode();


#define FID_MyProject_Source_MyProject_RTSGameMode_h_9_PROLOG
#define FID_MyProject_Source_MyProject_RTSGameMode_h_12_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_MyProject_Source_MyProject_RTSGameMode_h_12_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_MyProject_Source_MyProject_RTSGameMode_h_12_INCLASS_NO_PURE_DECLS \
	FID_MyProject_Source_MyProject_RTSGameMode_h_12_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ARTSGameMode;

// ********** End Class ARTSGameMode ***************************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_MyProject_Source_MyProject_RTSGameMode_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
