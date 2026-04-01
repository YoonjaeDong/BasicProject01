// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "BasicProject01/Public/CHPlayerState.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeCHPlayerState() {}

// Begin Cross Module References
BASICPROJECT01_API UClass* Z_Construct_UClass_ACHPlayerState();
BASICPROJECT01_API UClass* Z_Construct_UClass_ACHPlayerState_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_APlayerState();
UPackage* Z_Construct_UPackage__Script_BasicProject01();
// End Cross Module References

// Begin Class ACHPlayerState
void ACHPlayerState::StaticRegisterNativesACHPlayerState()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ACHPlayerState);
UClass* Z_Construct_UClass_ACHPlayerState_NoRegister()
{
	return ACHPlayerState::StaticClass();
}
struct Z_Construct_UClass_ACHPlayerState_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "HideCategories", "Input Movement Collision Rendering HLOD WorldPartition DataLayers Transformation" },
		{ "IncludePath", "CHPlayerState.h" },
		{ "ModuleRelativePath", "Public/CHPlayerState.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ACHPlayerState>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_ACHPlayerState_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_APlayerState,
	(UObject* (*)())Z_Construct_UPackage__Script_BasicProject01,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ACHPlayerState_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ACHPlayerState_Statics::ClassParams = {
	&ACHPlayerState::StaticClass,
	"Engine",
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ACHPlayerState_Statics::Class_MetaDataParams), Z_Construct_UClass_ACHPlayerState_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ACHPlayerState()
{
	if (!Z_Registration_Info_UClass_ACHPlayerState.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ACHPlayerState.OuterSingleton, Z_Construct_UClass_ACHPlayerState_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ACHPlayerState.OuterSingleton;
}
template<> BASICPROJECT01_API UClass* StaticClass<ACHPlayerState>()
{
	return ACHPlayerState::StaticClass();
}
ACHPlayerState::ACHPlayerState(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(ACHPlayerState);
ACHPlayerState::~ACHPlayerState() {}
// End Class ACHPlayerState

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_yjdon_Documents_Unreal_Projects_BasicProject01_Source_BasicProject01_Public_CHPlayerState_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ACHPlayerState, ACHPlayerState::StaticClass, TEXT("ACHPlayerState"), &Z_Registration_Info_UClass_ACHPlayerState, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ACHPlayerState), 450966967U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_yjdon_Documents_Unreal_Projects_BasicProject01_Source_BasicProject01_Public_CHPlayerState_h_624609399(TEXT("/Script/BasicProject01"),
	Z_CompiledInDeferFile_FID_Users_yjdon_Documents_Unreal_Projects_BasicProject01_Source_BasicProject01_Public_CHPlayerState_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_yjdon_Documents_Unreal_Projects_BasicProject01_Source_BasicProject01_Public_CHPlayerState_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
