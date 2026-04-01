// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "CHCharacter.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef BASICPROJECT01_CHCharacter_generated_h
#error "CHCharacter.generated.h already included, missing '#pragma once' in CHCharacter.h"
#endif
#define BASICPROJECT01_CHCharacter_generated_h

#define FID_Users_yjdon_Documents_Unreal_Projects_BasicProject01_Source_BasicProject01_Public_CHCharacter_h_22_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesACHCharacter(); \
	friend struct Z_Construct_UClass_ACHCharacter_Statics; \
public: \
	DECLARE_CLASS(ACHCharacter, ACharacter, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/BasicProject01"), NO_API) \
	DECLARE_SERIALIZER(ACHCharacter)


#define FID_Users_yjdon_Documents_Unreal_Projects_BasicProject01_Source_BasicProject01_Public_CHCharacter_h_22_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	ACHCharacter(ACHCharacter&&); \
	ACHCharacter(const ACHCharacter&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ACHCharacter); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ACHCharacter); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ACHCharacter) \
	NO_API virtual ~ACHCharacter();


#define FID_Users_yjdon_Documents_Unreal_Projects_BasicProject01_Source_BasicProject01_Public_CHCharacter_h_19_PROLOG
#define FID_Users_yjdon_Documents_Unreal_Projects_BasicProject01_Source_BasicProject01_Public_CHCharacter_h_22_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_yjdon_Documents_Unreal_Projects_BasicProject01_Source_BasicProject01_Public_CHCharacter_h_22_INCLASS_NO_PURE_DECLS \
	FID_Users_yjdon_Documents_Unreal_Projects_BasicProject01_Source_BasicProject01_Public_CHCharacter_h_22_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> BASICPROJECT01_API UClass* StaticClass<class ACHCharacter>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_yjdon_Documents_Unreal_Projects_BasicProject01_Source_BasicProject01_Public_CHCharacter_h


#define FOREACH_ENUM_EUPMOVEMENTSTATE(op) \
	op(EUPMovementState::Idle) \
	op(EUPMovementState::Walk) \
	op(EUPMovementState::Run) 

enum class EUPMovementState : uint8;
template<> struct TIsUEnumClass<EUPMovementState> { enum { Value = true }; };
template<> BASICPROJECT01_API UEnum* StaticEnum<EUPMovementState>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
