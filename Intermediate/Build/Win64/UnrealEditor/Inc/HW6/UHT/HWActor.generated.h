// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "HWActor.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef HW6_HWActor_generated_h
#error "HWActor.generated.h already included, missing '#pragma once' in HWActor.h"
#endif
#define HW6_HWActor_generated_h

#define FID_HW6_Source_HW6_Public_HWActor_h_10_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAHWActor(); \
	friend struct Z_Construct_UClass_AHWActor_Statics; \
public: \
	DECLARE_CLASS(AHWActor, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/HW6"), NO_API) \
	DECLARE_SERIALIZER(AHWActor)


#define FID_HW6_Source_HW6_Public_HWActor_h_10_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	AHWActor(AHWActor&&); \
	AHWActor(const AHWActor&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AHWActor); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AHWActor); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(AHWActor) \
	NO_API virtual ~AHWActor();


#define FID_HW6_Source_HW6_Public_HWActor_h_7_PROLOG
#define FID_HW6_Source_HW6_Public_HWActor_h_10_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HW6_Source_HW6_Public_HWActor_h_10_INCLASS_NO_PURE_DECLS \
	FID_HW6_Source_HW6_Public_HWActor_h_10_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> HW6_API UClass* StaticClass<class AHWActor>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_HW6_Source_HW6_Public_HWActor_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
