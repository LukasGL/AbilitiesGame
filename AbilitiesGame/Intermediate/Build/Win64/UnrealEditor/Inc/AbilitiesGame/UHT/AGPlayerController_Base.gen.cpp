// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "AbilitiesGame/Core/AGPlayerController_Base.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeAGPlayerController_Base() {}
// Cross Module References
	ABILITIESGAME_API UClass* Z_Construct_UClass_AAGPlayerController_Base();
	ABILITIESGAME_API UClass* Z_Construct_UClass_AAGPlayerController_Base_NoRegister();
	ENGINE_API UClass* Z_Construct_UClass_APlayerController();
	UPackage* Z_Construct_UPackage__Script_AbilitiesGame();
// End Cross Module References
	void AAGPlayerController_Base::StaticRegisterNativesAAGPlayerController_Base()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(AAGPlayerController_Base);
	UClass* Z_Construct_UClass_AAGPlayerController_Base_NoRegister()
	{
		return AAGPlayerController_Base::StaticClass();
	}
	struct Z_Construct_UClass_AAGPlayerController_Base_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_AAGPlayerController_Base_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_APlayerController,
		(UObject* (*)())Z_Construct_UPackage__Script_AbilitiesGame,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AAGPlayerController_Base_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AAGPlayerController_Base_Statics::Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "HideCategories", "Collision Rendering Transformation" },
		{ "IncludePath", "Core/AGPlayerController_Base.h" },
		{ "ModuleRelativePath", "Core/AGPlayerController_Base.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_AAGPlayerController_Base_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AAGPlayerController_Base>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_AAGPlayerController_Base_Statics::ClassParams = {
		&AAGPlayerController_Base::StaticClass,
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
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AAGPlayerController_Base_Statics::Class_MetaDataParams), Z_Construct_UClass_AAGPlayerController_Base_Statics::Class_MetaDataParams)
	};
	UClass* Z_Construct_UClass_AAGPlayerController_Base()
	{
		if (!Z_Registration_Info_UClass_AAGPlayerController_Base.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AAGPlayerController_Base.OuterSingleton, Z_Construct_UClass_AAGPlayerController_Base_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_AAGPlayerController_Base.OuterSingleton;
	}
	template<> ABILITIESGAME_API UClass* StaticClass<AAGPlayerController_Base>()
	{
		return AAGPlayerController_Base::StaticClass();
	}
	AAGPlayerController_Base::AAGPlayerController_Base(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(AAGPlayerController_Base);
	AAGPlayerController_Base::~AAGPlayerController_Base() {}
	struct Z_CompiledInDeferFile_FID_AbilitiesGame_Source_AbilitiesGame_Core_AGPlayerController_Base_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_AbilitiesGame_Source_AbilitiesGame_Core_AGPlayerController_Base_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_AAGPlayerController_Base, AAGPlayerController_Base::StaticClass, TEXT("AAGPlayerController_Base"), &Z_Registration_Info_UClass_AAGPlayerController_Base, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AAGPlayerController_Base), 2649822198U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_AbilitiesGame_Source_AbilitiesGame_Core_AGPlayerController_Base_h_3609420275(TEXT("/Script/AbilitiesGame"),
		Z_CompiledInDeferFile_FID_AbilitiesGame_Source_AbilitiesGame_Core_AGPlayerController_Base_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_AbilitiesGame_Source_AbilitiesGame_Core_AGPlayerController_Base_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
