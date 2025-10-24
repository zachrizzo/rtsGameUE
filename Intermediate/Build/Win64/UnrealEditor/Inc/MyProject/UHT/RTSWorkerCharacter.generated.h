// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "RTSWorkerCharacter.h"

#ifdef MYPROJECT_RTSWorkerCharacter_generated_h
#error "RTSWorkerCharacter.generated.h already included, missing '#pragma once' in RTSWorkerCharacter.h"
#endif
#define MYPROJECT_RTSWorkerCharacter_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class AResourceNode;

// ********** Begin Class ARTSWorkerCharacter ******************************************************
#define FID_MyProject_Source_MyProject_RTSWorkerCharacter_h_26_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execSetSelected); \
	DECLARE_FUNCTION(execUnassignFromResource); \
	DECLARE_FUNCTION(execCommandMoveToLocation); \
	DECLARE_FUNCTION(execCommandMineResource);


struct Z_Construct_UClass_ARTSWorkerCharacter_Statics;
MYPROJECT_API UClass* Z_Construct_UClass_ARTSWorkerCharacter_NoRegister();

#define FID_MyProject_Source_MyProject_RTSWorkerCharacter_h_26_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesARTSWorkerCharacter(); \
	friend struct ::Z_Construct_UClass_ARTSWorkerCharacter_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend MYPROJECT_API UClass* ::Z_Construct_UClass_ARTSWorkerCharacter_NoRegister(); \
public: \
	DECLARE_CLASS2(ARTSWorkerCharacter, ACharacter, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/MyProject"), Z_Construct_UClass_ARTSWorkerCharacter_NoRegister) \
	DECLARE_SERIALIZER(ARTSWorkerCharacter)


#define FID_MyProject_Source_MyProject_RTSWorkerCharacter_h_26_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ARTSWorkerCharacter(ARTSWorkerCharacter&&) = delete; \
	ARTSWorkerCharacter(const ARTSWorkerCharacter&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ARTSWorkerCharacter); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ARTSWorkerCharacter); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ARTSWorkerCharacter) \
	NO_API virtual ~ARTSWorkerCharacter();


#define FID_MyProject_Source_MyProject_RTSWorkerCharacter_h_23_PROLOG
#define FID_MyProject_Source_MyProject_RTSWorkerCharacter_h_26_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_MyProject_Source_MyProject_RTSWorkerCharacter_h_26_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_MyProject_Source_MyProject_RTSWorkerCharacter_h_26_INCLASS_NO_PURE_DECLS \
	FID_MyProject_Source_MyProject_RTSWorkerCharacter_h_26_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ARTSWorkerCharacter;

// ********** End Class ARTSWorkerCharacter ********************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_MyProject_Source_MyProject_RTSWorkerCharacter_h

// ********** Begin Enum EWorkerState **************************************************************
#define FOREACH_ENUM_EWORKERSTATE(op) \
	op(EWorkerState::Idle) \
	op(EWorkerState::MovingToResource) \
	op(EWorkerState::Mining) \
	op(EWorkerState::ReturningToDepot) \
	op(EWorkerState::Depositing) 

enum class EWorkerState : uint8;
template<> struct TIsUEnumClass<EWorkerState> { enum { Value = true }; };
template<> MYPROJECT_NON_ATTRIBUTED_API UEnum* StaticEnum<EWorkerState>();
// ********** End Enum EWorkerState ****************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
