// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "BasicProject01/Public/CHGameMode.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeCHGameMode() {}

// Begin Cross Module References
BASICPROJECT01_API UClass* Z_Construct_UClass_ACHGameMode();
BASICPROJECT01_API UClass* Z_Construct_UClass_ACHGameMode_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_AGameMode();
UPackage* Z_Construct_UPackage__Script_BasicProject01();
// End Cross Module References

// Begin Class ACHGameMode
void ACHGameMode::StaticRegisterNativesACHGameMode()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ACHGameMode);
UClass* Z_Construct_UClass_ACHGameMode_NoRegister()
{
	return ACHGameMode::StaticClass();
}
struct Z_Construct_UClass_ACHGameMode_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "HideCategories", "Info Rendering MovementReplication Replication Actor Input Movement Collision Rendering HLOD WorldPartition DataLayers Transformation" },
		{ "IncludePath", "CHGameMode.h" },
		{ "ModuleRelativePath", "Public/CHGameMode.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ACHGameMode>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_ACHGameMode_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AGameMode,
	(UObject* (*)())Z_Construct_UPackage__Script_BasicProject01,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ACHGameMode_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ACHGameMode_Statics::ClassParams = {
	&ACHGameMode::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ACHGameMode_Statics::Class_MetaDataParams), Z_Construct_UClass_ACHGameMode_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ACHGameMode()
{
	if (!Z_Registration_Info_UClass_ACHGameMode.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ACHGameMode.OuterSingleton, Z_Construct_UClass_ACHGameMode_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ACHGameMode.OuterSingleton;
}
template<> BASICPROJECT01_API UClass* StaticClass<ACHGameMode>()
{
	return ACHGameMode::StaticClass();
}
ACHGameMode::ACHGameMode(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(ACHGameMode);
ACHGameMode::~ACHGameMode() {}
// End Class ACHGameMode

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_yjdon_Documents_Unreal_Projects_BasicProject01_Source_BasicProject01_Public_CHGameMode_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ACHGameMode, ACHGameMode::StaticClass, TEXT("ACHGameMode"), &Z_Registration_Info_UClass_ACHGameMode, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ACHGameMode), 1876804116U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_yjdon_Documents_Unreal_Projects_BasicProject01_Source_BasicProject01_Public_CHGameMode_h_1113168491(TEXT("/Script/BasicProject01"),
	Z_CompiledInDeferFile_FID_Users_yjdon_Documents_Unreal_Projects_BasicProject01_Source_BasicProject01_Public_CHGameMode_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_yjdon_Documents_Unreal_Projects_BasicProject01_Source_BasicProject01_Public_CHGameMode_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
