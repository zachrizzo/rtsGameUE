// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "RTSPlayerController.h"

#ifdef MYPROJECT_RTSPlayerController_generated_h
#error "RTSPlayerController.generated.h already included, missing '#pragma once' in RTSPlayerController.h"
#endif
#define MYPROJECT_RTSPlayerController_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class AResourceNode;
class ARTSWorkerCharacter;

// ********** Begin Class ARTSPlayerController *****************************************************
#define FID_MyProject_Source_MyProject_RTSPlayerController_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execCommandSelectedWorkersToMine); \
	DECLARE_FUNCTION(execGetBoxSelectThreshold); \
	DECLARE_FUNCTION(execShouldDrawSelectionBox); \
	DECLARE_FUNCTION(execBoxSelect); \
	DECLARE_FUNCTION(execDeselectAll); \
	DECLARE_FUNCTION(execSelectWorker);


struct Z_Construct_UClass_ARTSPlayerController_Statics;
MYPROJECT_API UClass* Z_Construct_UClass_ARTSPlayerController_NoRegister();

#define FID_MyProject_Source_MyProject_RTSPlayerController_h_15_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesARTSPlayerController(); \
	friend struct ::Z_Construct_UClass_ARTSPlayerController_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend MYPROJECT_API UClass* ::Z_Construct_UClass_ARTSPlayerController_NoRegister(); \
public: \
	DECLARE_CLASS2(ARTSPlayerController, APlayerController, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/MyProject"), Z_Construct_UClass_ARTSPlayerController_NoRegister) \
	DECLARE_SERIALIZER(ARTSPlayerController)


#define FID_MyProject_Source_MyProject_RTSPlayerController_h_15_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ARTSPlayerController(ARTSPlayerController&&) = delete; \
	ARTSPlayerController(const ARTSPlayerController&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ARTSPlayerController); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ARTSPlayerController); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ARTSPlayerController) \
	NO_API virtual ~ARTSPlayerController();


#define FID_MyProject_Source_MyProject_RTSPlayerController_h_12_PROLOG
#define FID_MyProject_Source_MyProject_RTSPlayerController_h_15_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_MyProject_Source_MyProject_RTSPlayerController_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_MyProject_Source_MyProject_RTSPlayerController_h_15_INCLASS_NO_PURE_DECLS \
	FID_MyProject_Source_MyProject_RTSPlayerController_h_15_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ARTSPlayerController;

// ********** End Class ARTSPlayerController *******************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_MyProject_Source_MyProject_RTSPlayerController_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
