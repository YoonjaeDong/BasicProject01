// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "BasicProject01/Public/CHHudWidget.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeCHHudWidget() {}

// Begin Cross Module References
BASICPROJECT01_API UClass* Z_Construct_UClass_UCHHudWidget();
BASICPROJECT01_API UClass* Z_Construct_UClass_UCHHudWidget_NoRegister();
UMG_API UClass* Z_Construct_UClass_UUserWidget();
UPackage* Z_Construct_UPackage__Script_BasicProject01();
// End Cross Module References

// Begin Class UCHHudWidget
void UCHHudWidget::StaticRegisterNativesUCHHudWidget()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UCHHudWidget);
UClass* Z_Construct_UClass_UCHHudWidget_NoRegister()
{
	return UCHHudWidget::StaticClass();
}
struct Z_Construct_UClass_UCHHudWidget_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "IncludePath", "CHHudWidget.h" },
		{ "ModuleRelativePath", "Public/CHHudWidget.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UCHHudWidget>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UCHHudWidget_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UUserWidget,
	(UObject* (*)())Z_Construct_UPackage__Script_BasicProject01,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UCHHudWidget_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UCHHudWidget_Statics::ClassParams = {
	&UCHHudWidget::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x00B010A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UCHHudWidget_Statics::Class_MetaDataParams), Z_Construct_UClass_UCHHudWidget_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UCHHudWidget()
{
	if (!Z_Registration_Info_UClass_UCHHudWidget.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UCHHudWidget.OuterSingleton, Z_Construct_UClass_UCHHudWidget_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UCHHudWidget.OuterSingleton;
}
template<> BASICPROJECT01_API UClass* StaticClass<UCHHudWidget>()
{
	return UCHHudWidget::StaticClass();
}
UCHHudWidget::UCHHudWidget(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UCHHudWidget);
UCHHudWidget::~UCHHudWidget() {}
// End Class UCHHudWidget

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_yjdon_Documents_Unreal_Projects_BasicProject01_Source_BasicProject01_Public_CHHudWidget_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UCHHudWidget, UCHHudWidget::StaticClass, TEXT("UCHHudWidget"), &Z_Registration_Info_UClass_UCHHudWidget, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UCHHudWidget), 3238593569U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_yjdon_Documents_Unreal_Projects_BasicProject01_Source_BasicProject01_Public_CHHudWidget_h_3666478977(TEXT("/Script/BasicProject01"),
	Z_CompiledInDeferFile_FID_Users_yjdon_Documents_Unreal_Projects_BasicProject01_Source_BasicProject01_Public_CHHudWidget_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_yjdon_Documents_Unreal_Projects_BasicProject01_Source_BasicProject01_Public_CHHudWidget_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
