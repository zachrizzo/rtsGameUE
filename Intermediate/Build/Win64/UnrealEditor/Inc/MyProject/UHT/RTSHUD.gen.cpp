// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MyProject/RTSHUD.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeRTSHUD() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_AHUD();
MYPROJECT_API UClass* Z_Construct_UClass_ARTSHUD();
MYPROJECT_API UClass* Z_Construct_UClass_ARTSHUD_NoRegister();
UPackage* Z_Construct_UPackage__Script_MyProject();
// ********** End Cross Module References **********************************************************

// ********** Begin Class ARTSHUD ******************************************************************
void ARTSHUD::StaticRegisterNativesARTSHUD()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_ARTSHUD;
UClass* ARTSHUD::GetPrivateStaticClass()
{
	using TClass = ARTSHUD;
	if (!Z_Registration_Info_UClass_ARTSHUD.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("RTSHUD"),
			Z_Registration_Info_UClass_ARTSHUD.InnerSingleton,
			StaticRegisterNativesARTSHUD,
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
	return Z_Registration_Info_UClass_ARTSHUD.InnerSingleton;
}
UClass* Z_Construct_UClass_ARTSHUD_NoRegister()
{
	return ARTSHUD::GetPrivateStaticClass();
}
struct Z_Construct_UClass_ARTSHUD_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "HideCategories", "Rendering Actor Input Replication" },
		{ "IncludePath", "RTSHUD.h" },
		{ "ModuleRelativePath", "RTSHUD.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ARTSHUD>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_ARTSHUD_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AHUD,
	(UObject* (*)())Z_Construct_UPackage__Script_MyProject,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ARTSHUD_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ARTSHUD_Statics::ClassParams = {
	&ARTSHUD::StaticClass,
	"Game",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x009002ACu,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ARTSHUD_Statics::Class_MetaDataParams), Z_Construct_UClass_ARTSHUD_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ARTSHUD()
{
	if (!Z_Registration_Info_UClass_ARTSHUD.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ARTSHUD.OuterSingleton, Z_Construct_UClass_ARTSHUD_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ARTSHUD.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, ARTSHUD);
ARTSHUD::~ARTSHUD() {}
// ********** End Class ARTSHUD ********************************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_MyProject_Source_MyProject_RTSHUD_h__Script_MyProject_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ARTSHUD, ARTSHUD::StaticClass, TEXT("ARTSHUD"), &Z_Registration_Info_UClass_ARTSHUD, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ARTSHUD), 1769714286U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_MyProject_Source_MyProject_RTSHUD_h__Script_MyProject_1721300409(TEXT("/Script/MyProject"),
	Z_CompiledInDeferFile_FID_MyProject_Source_MyProject_RTSHUD_h__Script_MyProject_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_MyProject_Source_MyProject_RTSHUD_h__Script_MyProject_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
