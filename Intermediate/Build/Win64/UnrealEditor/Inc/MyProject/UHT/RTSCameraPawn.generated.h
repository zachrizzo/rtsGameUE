// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "RTSCameraPawn.h"

#ifdef MYPROJECT_RTSCameraPawn_generated_h
#error "RTSCameraPawn.generated.h already included, missing '#pragma once' in RTSCameraPawn.h"
#endif
#define MYPROJECT_RTSCameraPawn_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class ARTSCameraPawn ***********************************************************
struct Z_Construct_UClass_ARTSCameraPawn_Statics;
MYPROJECT_API UClass* Z_Construct_UClass_ARTSCameraPawn_NoRegister();

#define FID_MyProject_Source_MyProject_RTSCameraPawn_h_15_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesARTSCameraPawn(); \
	friend struct ::Z_Construct_UClass_ARTSCameraPawn_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend MYPROJECT_API UClass* ::Z_Construct_UClass_ARTSCameraPawn_NoRegister(); \
public: \
	DECLARE_CLASS2(ARTSCameraPawn, APawn, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/MyProject"), Z_Construct_UClass_ARTSCameraPawn_NoRegister) \
	DECLARE_SERIALIZER(ARTSCameraPawn)


#define FID_MyProject_Source_MyProject_RTSCameraPawn_h_15_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ARTSCameraPawn(ARTSCameraPawn&&) = delete; \
	ARTSCameraPawn(const ARTSCameraPawn&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ARTSCameraPawn); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ARTSCameraPawn); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ARTSCameraPawn) \
	NO_API virtual ~ARTSCameraPawn();


#define FID_MyProject_Source_MyProject_RTSCameraPawn_h_12_PROLOG
#define FID_MyProject_Source_MyProject_RTSCameraPawn_h_15_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_MyProject_Source_MyProject_RTSCameraPawn_h_15_INCLASS_NO_PURE_DECLS \
	FID_MyProject_Source_MyProject_RTSCameraPawn_h_15_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ARTSCameraPawn;

// ********** End Class ARTSCameraPawn *************************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_MyProject_Source_MyProject_RTSCameraPawn_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
