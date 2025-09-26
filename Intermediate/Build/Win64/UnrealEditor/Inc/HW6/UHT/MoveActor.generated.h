// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "MoveActor.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef HW6_MoveActor_generated_h
#error "MoveActor.generated.h already included, missing '#pragma once' in MoveActor.h"
#endif
#define HW6_MoveActor_generated_h

#define FID_HW6_Source_HW6_Public_MoveActor_h_11_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAMoveActor(); \
	friend struct Z_Construct_UClass_AMoveActor_Statics; \
public: \
	DECLARE_CLASS(AMoveActor, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/HW6"), NO_API) \
	DECLARE_SERIALIZER(AMoveActor)


#define FID_HW6_Source_HW6_Public_MoveActor_h_11_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	AMoveActor(AMoveActor&&); \
	AMoveActor(const AMoveActor&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AMoveActor); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AMoveActor); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(AMoveActor) \
	NO_API virtual ~AMoveActor();


#define FID_HW6_Source_HW6_Public_MoveActor_h_8_PROLOG
#define FID_HW6_Source_HW6_Public_MoveActor_h_11_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HW6_Source_HW6_Public_MoveActor_h_11_INCLASS_NO_PURE_DECLS \
	FID_HW6_Source_HW6_Public_MoveActor_h_11_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> HW6_API UClass* StaticClass<class AMoveActor>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_HW6_Source_HW6_Public_MoveActor_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
