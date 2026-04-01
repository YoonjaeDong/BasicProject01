// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "CHGameMode.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef BASICPROJECT01_CHGameMode_generated_h
#error "CHGameMode.generated.h already included, missing '#pragma once' in CHGameMode.h"
#endif
#define BASICPROJECT01_CHGameMode_generated_h

#define FID_Users_yjdon_Documents_Unreal_Projects_BasicProject01_Source_BasicProject01_Public_CHGameMode_h_15_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesACHGameMode(); \
	friend struct Z_Construct_UClass_ACHGameMode_Statics; \
public: \
	DECLARE_CLASS(ACHGameMode, AGameMode, COMPILED_IN_FLAGS(0 | CLASS_Transient | CLASS_Config), CASTCLASS_None, TEXT("/Script/BasicProject01"), NO_API) \
	DECLARE_SERIALIZER(ACHGameMode)


#define FID_Users_yjdon_Documents_Unreal_Projects_BasicProject01_Source_BasicProject01_Public_CHGameMode_h_15_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API ACHGameMode(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	ACHGameMode(ACHGameMode&&); \
	ACHGameMode(const ACHGameMode&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ACHGameMode); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ACHGameMode); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ACHGameMode) \
	NO_API virtual ~ACHGameMode();


#define FID_Users_yjdon_Documents_Unreal_Projects_BasicProject01_Source_BasicProject01_Public_CHGameMode_h_12_PROLOG
#define FID_Users_yjdon_Documents_Unreal_Projects_BasicProject01_Source_BasicProject01_Public_CHGameMode_h_15_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_yjdon_Documents_Unreal_Projects_BasicProject01_Source_BasicProject01_Public_CHGameMode_h_15_INCLASS_NO_PURE_DECLS \
	FID_Users_yjdon_Documents_Unreal_Projects_BasicProject01_Source_BasicProject01_Public_CHGameMode_h_15_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> BASICPROJECT01_API UClass* StaticClass<class ACHGameMode>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_yjdon_Documents_Unreal_Projects_BasicProject01_Source_BasicProject01_Public_CHGameMode_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
