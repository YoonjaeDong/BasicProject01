// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "BasicProject01/Public/CHGameState.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeCHGameState() {}

// Begin Cross Module References
BASICPROJECT01_API UClass* Z_Construct_UClass_ACHGameState();
BASICPROJECT01_API UClass* Z_Construct_UClass_ACHGameState_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_AGameState();
UPackage* Z_Construct_UPackage__Script_BasicProject01();
// End Cross Module References

// Begin Class ACHGameState
void ACHGameState::StaticRegisterNativesACHGameState()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ACHGameState);
UClass* Z_Construct_UClass_ACHGameState_NoRegister()
{
	return ACHGameState::StaticClass();
}
struct Z_Construct_UClass_ACHGameState_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "HideCategories", "Input Movement Collision Rendering HLOD WorldPartition DataLayers Transformation" },
		{ "IncludePath", "CHGameState.h" },
		{ "ModuleRelativePath", "Public/CHGameState.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ACHGameState>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_ACHGameState_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AGameState,
	(UObject* (*)())Z_Construct_UPackage__Script_BasicProject01,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ACHGameState_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ACHGameState_Statics::ClassParams = {
	&ACHGameState::StaticClass,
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
	0x009002A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ACHGameState_Statics::Class_MetaDataParams), Z_Construct_UClass_ACHGameState_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ACHGameState()
{
	if (!Z_Registration_Info_UClass_ACHGameState.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ACHGameState.OuterSingleton, Z_Construct_UClass_ACHGameState_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ACHGameState.OuterSingleton;
}
template<> BASICPROJECT01_API UClass* StaticClass<ACHGameState>()
{
	return ACHGameState::StaticClass();
}
ACHGameState::ACHGameState(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(ACHGameState);
ACHGameState::~ACHGameState() {}
// End Class ACHGameState

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_yjdon_Documents_Unreal_Projects_BasicProject01_Source_BasicProject01_Public_CHGameState_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ACHGameState, ACHGameState::StaticClass, TEXT("ACHGameState"), &Z_Registration_Info_UClass_ACHGameState, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ACHGameState), 3176699323U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_yjdon_Documents_Unreal_Projects_BasicProject01_Source_BasicProject01_Public_CHGameState_h_2364126942(TEXT("/Script/BasicProject01"),
	Z_CompiledInDeferFile_FID_Users_yjdon_Documents_Unreal_Projects_BasicProject01_Source_BasicProject01_Public_CHGameState_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_yjdon_Documents_Unreal_Projects_BasicProject01_Source_BasicProject01_Public_CHGameState_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
