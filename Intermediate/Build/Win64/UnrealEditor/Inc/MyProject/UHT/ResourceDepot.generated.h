// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "ResourceDepot.h"

#ifdef MYPROJECT_ResourceDepot_generated_h
#error "ResourceDepot.generated.h already included, missing '#pragma once' in ResourceDepot.h"
#endif
#define MYPROJECT_ResourceDepot_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
enum class EResourceType : uint8;

// ********** Begin Class AResourceDepot ***********************************************************
#define FID_MyProject_Source_MyProject_ResourceDepot_h_13_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execIsFull); \
	DECLARE_FUNCTION(execGetTotalStoredResources); \
	DECLARE_FUNCTION(execGetStoredResources); \
	DECLARE_FUNCTION(execDepositResources);


struct Z_Construct_UClass_AResourceDepot_Statics;
MYPROJECT_API UClass* Z_Construct_UClass_AResourceDepot_NoRegister();

#define FID_MyProject_Source_MyProject_ResourceDepot_h_13_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAResourceDepot(); \
	friend struct ::Z_Construct_UClass_AResourceDepot_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend MYPROJECT_API UClass* ::Z_Construct_UClass_AResourceDepot_NoRegister(); \
public: \
	DECLARE_CLASS2(AResourceDepot, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/MyProject"), Z_Construct_UClass_AResourceDepot_NoRegister) \
	DECLARE_SERIALIZER(AResourceDepot)


#define FID_MyProject_Source_MyProject_ResourceDepot_h_13_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	AResourceDepot(AResourceDepot&&) = delete; \
	AResourceDepot(const AResourceDepot&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AResourceDepot); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AResourceDepot); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(AResourceDepot) \
	NO_API virtual ~AResourceDepot();


#define FID_MyProject_Source_MyProject_ResourceDepot_h_10_PROLOG
#define FID_MyProject_Source_MyProject_ResourceDepot_h_13_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_MyProject_Source_MyProject_ResourceDepot_h_13_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_MyProject_Source_MyProject_ResourceDepot_h_13_INCLASS_NO_PURE_DECLS \
	FID_MyProject_Source_MyProject_ResourceDepot_h_13_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class AResourceDepot;

// ********** End Class AResourceDepot *************************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_MyProject_Source_MyProject_ResourceDepot_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
