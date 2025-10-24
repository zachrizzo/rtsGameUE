// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "RTSHUD.h"

#ifdef MYPROJECT_RTSHUD_generated_h
#error "RTSHUD.generated.h already included, missing '#pragma once' in RTSHUD.h"
#endif
#define MYPROJECT_RTSHUD_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class ARTSHUD ******************************************************************
struct Z_Construct_UClass_ARTSHUD_Statics;
MYPROJECT_API UClass* Z_Construct_UClass_ARTSHUD_NoRegister();

#define FID_MyProject_Source_MyProject_RTSHUD_h_16_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesARTSHUD(); \
	friend struct ::Z_Construct_UClass_ARTSHUD_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend MYPROJECT_API UClass* ::Z_Construct_UClass_ARTSHUD_NoRegister(); \
public: \
	DECLARE_CLASS2(ARTSHUD, AHUD, COMPILED_IN_FLAGS(0 | CLASS_Transient | CLASS_Config), CASTCLASS_None, TEXT("/Script/MyProject"), Z_Construct_UClass_ARTSHUD_NoRegister) \
	DECLARE_SERIALIZER(ARTSHUD)


#define FID_MyProject_Source_MyProject_RTSHUD_h_16_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ARTSHUD(ARTSHUD&&) = delete; \
	ARTSHUD(const ARTSHUD&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ARTSHUD); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ARTSHUD); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ARTSHUD) \
	NO_API virtual ~ARTSHUD();


#define FID_MyProject_Source_MyProject_RTSHUD_h_13_PROLOG
#define FID_MyProject_Source_MyProject_RTSHUD_h_16_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_MyProject_Source_MyProject_RTSHUD_h_16_INCLASS_NO_PURE_DECLS \
	FID_MyProject_Source_MyProject_RTSHUD_h_16_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ARTSHUD;

// ********** End Class ARTSHUD ********************************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_MyProject_Source_MyProject_RTSHUD_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
