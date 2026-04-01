// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "BasicProject01/Public/CHPlayerController.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeCHPlayerController() {}

// Begin Cross Module References
BASICPROJECT01_API UClass* Z_Construct_UClass_ACHCharacter_NoRegister();
BASICPROJECT01_API UClass* Z_Construct_UClass_ACHPlayerController();
BASICPROJECT01_API UClass* Z_Construct_UClass_ACHPlayerController_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_APlayerController();
ENHANCEDINPUT_API UClass* Z_Construct_UClass_UInputAction_NoRegister();
ENHANCEDINPUT_API UClass* Z_Construct_UClass_UInputMappingContext_NoRegister();
UPackage* Z_Construct_UPackage__Script_BasicProject01();
// End Cross Module References

// Begin Class ACHPlayerController
void ACHPlayerController::StaticRegisterNativesACHPlayerController()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ACHPlayerController);
UClass* Z_Construct_UClass_ACHPlayerController_NoRegister()
{
	return ACHPlayerController::StaticClass();
}
struct Z_Construct_UClass_ACHPlayerController_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "HideCategories", "Collision Rendering Transformation" },
		{ "IncludePath", "CHPlayerController.h" },
		{ "ModuleRelativePath", "Public/CHPlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InputMappingContext_MetaData[] = {
		{ "Category", "Input" },
		{ "ModuleRelativePath", "Public/CHPlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InputAction_Move_MetaData[] = {
		{ "Category", "Input" },
		{ "ModuleRelativePath", "Public/CHPlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InputAction_Sprint_MetaData[] = {
		{ "Category", "Input" },
		{ "ModuleRelativePath", "Public/CHPlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InputAction_Jump_MetaData[] = {
		{ "Category", "Input" },
		{ "ModuleRelativePath", "Public/CHPlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InputAction_Attack_MetaData[] = {
		{ "Category", "Input" },
		{ "ModuleRelativePath", "Public/CHPlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ControlledCharacter_MetaData[] = {
		{ "ModuleRelativePath", "Public/CHPlayerController.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InputMappingContext;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InputAction_Move;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InputAction_Sprint;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InputAction_Jump;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InputAction_Attack;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ControlledCharacter;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ACHPlayerController>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ACHPlayerController_Statics::NewProp_InputMappingContext = { "InputMappingContext", nullptr, (EPropertyFlags)0x0124080000010001, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ACHPlayerController, InputMappingContext), Z_Construct_UClass_UInputMappingContext_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InputMappingContext_MetaData), NewProp_InputMappingContext_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ACHPlayerController_Statics::NewProp_InputAction_Move = { "InputAction_Move", nullptr, (EPropertyFlags)0x0124080000010001, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ACHPlayerController, InputAction_Move), Z_Construct_UClass_UInputAction_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InputAction_Move_MetaData), NewProp_InputAction_Move_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ACHPlayerController_Statics::NewProp_InputAction_Sprint = { "InputAction_Sprint", nullptr, (EPropertyFlags)0x0124080000010001, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ACHPlayerController, InputAction_Sprint), Z_Construct_UClass_UInputAction_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InputAction_Sprint_MetaData), NewProp_InputAction_Sprint_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ACHPlayerController_Statics::NewProp_InputAction_Jump = { "InputAction_Jump", nullptr, (EPropertyFlags)0x0124080000010001, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ACHPlayerController, InputAction_Jump), Z_Construct_UClass_UInputAction_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InputAction_Jump_MetaData), NewProp_InputAction_Jump_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ACHPlayerController_Statics::NewProp_InputAction_Attack = { "InputAction_Attack", nullptr, (EPropertyFlags)0x0124080000010001, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ACHPlayerController, InputAction_Attack), Z_Construct_UClass_UInputAction_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InputAction_Attack_MetaData), NewProp_InputAction_Attack_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ACHPlayerController_Statics::NewProp_ControlledCharacter = { "ControlledCharacter", nullptr, (EPropertyFlags)0x0124080000000000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ACHPlayerController, ControlledCharacter), Z_Construct_UClass_ACHCharacter_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ControlledCharacter_MetaData), NewProp_ControlledCharacter_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_ACHPlayerController_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ACHPlayerController_Statics::NewProp_InputMappingContext,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ACHPlayerController_Statics::NewProp_InputAction_Move,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ACHPlayerController_Statics::NewProp_InputAction_Sprint,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ACHPlayerController_Statics::NewProp_InputAction_Jump,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ACHPlayerController_Statics::NewProp_InputAction_Attack,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ACHPlayerController_Statics::NewProp_ControlledCharacter,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ACHPlayerController_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_ACHPlayerController_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_APlayerController,
	(UObject* (*)())Z_Construct_UPackage__Script_BasicProject01,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ACHPlayerController_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ACHPlayerController_Statics::ClassParams = {
	&ACHPlayerController::StaticClass,
	"Game",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_ACHPlayerController_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_ACHPlayerController_Statics::PropPointers),
	0,
	0x009002A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ACHPlayerController_Statics::Class_MetaDataParams), Z_Construct_UClass_ACHPlayerController_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ACHPlayerController()
{
	if (!Z_Registration_Info_UClass_ACHPlayerController.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ACHPlayerController.OuterSingleton, Z_Construct_UClass_ACHPlayerController_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ACHPlayerController.OuterSingleton;
}
template<> BASICPROJECT01_API UClass* StaticClass<ACHPlayerController>()
{
	return ACHPlayerController::StaticClass();
}
ACHPlayerController::ACHPlayerController(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(ACHPlayerController);
ACHPlayerController::~ACHPlayerController() {}
// End Class ACHPlayerController

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_yjdon_Documents_Unreal_Projects_BasicProject01_Source_BasicProject01_Public_CHPlayerController_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ACHPlayerController, ACHPlayerController::StaticClass, TEXT("ACHPlayerController"), &Z_Registration_Info_UClass_ACHPlayerController, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ACHPlayerController), 2668951856U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_yjdon_Documents_Unreal_Projects_BasicProject01_Source_BasicProject01_Public_CHPlayerController_h_905412964(TEXT("/Script/BasicProject01"),
	Z_CompiledInDeferFile_FID_Users_yjdon_Documents_Unreal_Projects_BasicProject01_Source_BasicProject01_Public_CHPlayerController_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_yjdon_Documents_Unreal_Projects_BasicProject01_Source_BasicProject01_Public_CHPlayerController_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
