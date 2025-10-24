// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "ResourceNode.h"

#ifdef MYPROJECT_ResourceNode_generated_h
#error "ResourceNode.generated.h already included, missing '#pragma once' in ResourceNode.h"
#endif
#define MYPROJECT_ResourceNode_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class ARTSWorkerCharacter;

// ********** Begin Class AResourceNode ************************************************************
#define FID_MyProject_Source_MyProject_ResourceNode_h_23_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execSetResourceTypeProperties); \
	DECLARE_FUNCTION(execIsDepleted); \
	DECLARE_FUNCTION(execGetRemainingResources); \
	DECLARE_FUNCTION(execHarvest); \
	DECLARE_FUNCTION(execGetAssignedWorkerCount); \
	DECLARE_FUNCTION(execUnassignWorker); \
	DECLARE_FUNCTION(execAssignWorker);


struct Z_Construct_UClass_AResourceNode_Statics;
MYPROJECT_API UClass* Z_Construct_UClass_AResourceNode_NoRegister();

#define FID_MyProject_Source_MyProject_ResourceNode_h_23_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAResourceNode(); \
	friend struct ::Z_Construct_UClass_AResourceNode_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend MYPROJECT_API UClass* ::Z_Construct_UClass_AResourceNode_NoRegister(); \
public: \
	DECLARE_CLASS2(AResourceNode, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/MyProject"), Z_Construct_UClass_AResourceNode_NoRegister) \
	DECLARE_SERIALIZER(AResourceNode)


#define FID_MyProject_Source_MyProject_ResourceNode_h_23_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	AResourceNode(AResourceNode&&) = delete; \
	AResourceNode(const AResourceNode&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AResourceNode); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AResourceNode); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(AResourceNode) \
	NO_API virtual ~AResourceNode();


#define FID_MyProject_Source_MyProject_ResourceNode_h_20_PROLOG
#define FID_MyProject_Source_MyProject_ResourceNode_h_23_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_MyProject_Source_MyProject_ResourceNode_h_23_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_MyProject_Source_MyProject_ResourceNode_h_23_INCLASS_NO_PURE_DECLS \
	FID_MyProject_Source_MyProject_ResourceNode_h_23_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class AResourceNode;

// ********** End Class AResourceNode **************************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_MyProject_Source_MyProject_ResourceNode_h

// ********** Begin Enum EResourceType *************************************************************
#define FOREACH_ENUM_ERESOURCETYPE(op) \
	op(EResourceType::Wood) \
	op(EResourceType::Stone) \
	op(EResourceType::Gold) \
	op(EResourceType::Food) 

enum class EResourceType : uint8;
template<> struct TIsUEnumClass<EResourceType> { enum { Value = true }; };
template<> MYPROJECT_NON_ATTRIBUTED_API UEnum* StaticEnum<EResourceType>();
// ********** End Enum EResourceType ***************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
