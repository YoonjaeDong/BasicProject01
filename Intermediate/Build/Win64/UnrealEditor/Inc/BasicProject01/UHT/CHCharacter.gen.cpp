// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "BasicProject01/Public/CHCharacter.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeCHCharacter() {}

// Begin Cross Module References
BASICPROJECT01_API UClass* Z_Construct_UClass_ACHCharacter();
BASICPROJECT01_API UClass* Z_Construct_UClass_ACHCharacter_NoRegister();
BASICPROJECT01_API UEnum* Z_Construct_UEnum_BasicProject01_EUPMovementState();
ENGINE_API UClass* Z_Construct_UClass_ACharacter();
ENGINE_API UClass* Z_Construct_UClass_UAnimMontage_NoRegister();
UPackage* Z_Construct_UPackage__Script_BasicProject01();
// End Cross Module References

// Begin Enum EUPMovementState
static FEnumRegistrationInfo Z_Registration_Info_UEnum_EUPMovementState;
static UEnum* EUPMovementState_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_EUPMovementState.OuterSingleton)
	{
		Z_Registration_Info_UEnum_EUPMovementState.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_BasicProject01_EUPMovementState, (UObject*)Z_Construct_UPackage__Script_BasicProject01(), TEXT("EUPMovementState"));
	}
	return Z_Registration_Info_UEnum_EUPMovementState.OuterSingleton;
}
template<> BASICPROJECT01_API UEnum* StaticEnum<EUPMovementState>()
{
	return EUPMovementState_StaticEnum();
}
struct Z_Construct_UEnum_BasicProject01_EUPMovementState_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Idle.Name", "EUPMovementState::Idle" },
		{ "ModuleRelativePath", "Public/CHCharacter.h" },
		{ "Run.Name", "EUPMovementState::Run" },
		{ "Walk.Name", "EUPMovementState::Walk" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "EUPMovementState::Idle", (int64)EUPMovementState::Idle },
		{ "EUPMovementState::Walk", (int64)EUPMovementState::Walk },
		{ "EUPMovementState::Run", (int64)EUPMovementState::Run },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
};
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_BasicProject01_EUPMovementState_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_BasicProject01,
	nullptr,
	"EUPMovementState",
	"EUPMovementState",
	Z_Construct_UEnum_BasicProject01_EUPMovementState_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_BasicProject01_EUPMovementState_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_BasicProject01_EUPMovementState_Statics::Enum_MetaDataParams), Z_Construct_UEnum_BasicProject01_EUPMovementState_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_BasicProject01_EUPMovementState()
{
	if (!Z_Registration_Info_UEnum_EUPMovementState.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_EUPMovementState.InnerSingleton, Z_Construct_UEnum_BasicProject01_EUPMovementState_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_EUPMovementState.InnerSingleton;
}
// End Enum EUPMovementState

// Begin Class ACHCharacter
void ACHCharacter::StaticRegisterNativesACHCharacter()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ACHCharacter);
UClass* Z_Construct_UClass_ACHCharacter_NoRegister()
{
	return ACHCharacter::StaticClass();
}
struct Z_Construct_UClass_ACHCharacter_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "HideCategories", "Navigation" },
		{ "IncludePath", "CHCharacter.h" },
		{ "ModuleRelativePath", "Public/CHCharacter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SprintSpeedRate_MetaData[] = {
		{ "Category", "Movement" },
		{ "ModuleRelativePath", "Public/CHCharacter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AttackMontage_MetaData[] = {
		{ "Category", "Combat" },
		{ "ModuleRelativePath", "Public/CHCharacter.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_SprintSpeedRate;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_AttackMontage;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ACHCharacter>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_ACHCharacter_Statics::NewProp_SprintSpeedRate = { "SprintSpeedRate", nullptr, (EPropertyFlags)0x0020080000010015, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ACHCharacter, SprintSpeedRate), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SprintSpeedRate_MetaData), NewProp_SprintSpeedRate_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ACHCharacter_Statics::NewProp_AttackMontage = { "AttackMontage", nullptr, (EPropertyFlags)0x0124080000010015, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ACHCharacter, AttackMontage), Z_Construct_UClass_UAnimMontage_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AttackMontage_MetaData), NewProp_AttackMontage_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_ACHCharacter_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ACHCharacter_Statics::NewProp_SprintSpeedRate,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ACHCharacter_Statics::NewProp_AttackMontage,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ACHCharacter_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_ACHCharacter_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_ACharacter,
	(UObject* (*)())Z_Construct_UPackage__Script_BasicProject01,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ACHCharacter_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ACHCharacter_Statics::ClassParams = {
	&ACHCharacter::StaticClass,
	"Game",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_ACHCharacter_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_ACHCharacter_Statics::PropPointers),
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ACHCharacter_Statics::Class_MetaDataParams), Z_Construct_UClass_ACHCharacter_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ACHCharacter()
{
	if (!Z_Registration_Info_UClass_ACHCharacter.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ACHCharacter.OuterSingleton, Z_Construct_UClass_ACHCharacter_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ACHCharacter.OuterSingleton;
}
template<> BASICPROJECT01_API UClass* StaticClass<ACHCharacter>()
{
	return ACHCharacter::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ACHCharacter);
ACHCharacter::~ACHCharacter() {}
// End Class ACHCharacter

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_yjdon_Documents_Unreal_Projects_BasicProject01_Source_BasicProject01_Public_CHCharacter_h_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ EUPMovementState_StaticEnum, TEXT("EUPMovementState"), &Z_Registration_Info_UEnum_EUPMovementState, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 3254672780U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ACHCharacter, ACHCharacter::StaticClass, TEXT("ACHCharacter"), &Z_Registration_Info_UClass_ACHCharacter, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ACHCharacter), 1850302829U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_yjdon_Documents_Unreal_Projects_BasicProject01_Source_BasicProject01_Public_CHCharacter_h_847714783(TEXT("/Script/BasicProject01"),
	Z_CompiledInDeferFile_FID_Users_yjdon_Documents_Unreal_Projects_BasicProject01_Source_BasicProject01_Public_CHCharacter_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_yjdon_Documents_Unreal_Projects_BasicProject01_Source_BasicProject01_Public_CHCharacter_h_Statics::ClassInfo),
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Users_yjdon_Documents_Unreal_Projects_BasicProject01_Source_BasicProject01_Public_CHCharacter_h_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_yjdon_Documents_Unreal_Projects_BasicProject01_Source_BasicProject01_Public_CHCharacter_h_Statics::EnumInfo));
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
