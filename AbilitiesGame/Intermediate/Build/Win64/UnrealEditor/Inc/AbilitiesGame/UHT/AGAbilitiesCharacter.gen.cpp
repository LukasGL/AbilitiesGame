// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "AbilitiesGame/Core/AGAbilitiesCharacter.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeAGAbilitiesCharacter() {}
// Cross Module References
	ABILITIESGAME_API UClass* Z_Construct_UClass_AAGAbilitiesCharacter();
	ABILITIESGAME_API UClass* Z_Construct_UClass_AAGAbilitiesCharacter_NoRegister();
	ENGINE_API UClass* Z_Construct_UClass_ACharacter();
	UPackage* Z_Construct_UPackage__Script_AbilitiesGame();
// End Cross Module References
	void AAGAbilitiesCharacter::StaticRegisterNativesAAGAbilitiesCharacter()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(AAGAbilitiesCharacter);
	UClass* Z_Construct_UClass_AAGAbilitiesCharacter_NoRegister()
	{
		return AAGAbilitiesCharacter::StaticClass();
	}
	struct Z_Construct_UClass_AAGAbilitiesCharacter_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_AAGAbilitiesCharacter_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_ACharacter,
		(UObject* (*)())Z_Construct_UPackage__Script_AbilitiesGame,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AAGAbilitiesCharacter_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AAGAbilitiesCharacter_Statics::Class_MetaDataParams[] = {
		{ "HideCategories", "Navigation" },
		{ "IncludePath", "Core/AGAbilitiesCharacter.h" },
		{ "ModuleRelativePath", "Core/AGAbilitiesCharacter.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_AAGAbilitiesCharacter_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AAGAbilitiesCharacter>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_AAGAbilitiesCharacter_Statics::ClassParams = {
		&AAGAbilitiesCharacter::StaticClass,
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
		0x009000A4u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AAGAbilitiesCharacter_Statics::Class_MetaDataParams), Z_Construct_UClass_AAGAbilitiesCharacter_Statics::Class_MetaDataParams)
	};
	UClass* Z_Construct_UClass_AAGAbilitiesCharacter()
	{
		if (!Z_Registration_Info_UClass_AAGAbilitiesCharacter.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AAGAbilitiesCharacter.OuterSingleton, Z_Construct_UClass_AAGAbilitiesCharacter_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_AAGAbilitiesCharacter.OuterSingleton;
	}
	template<> ABILITIESGAME_API UClass* StaticClass<AAGAbilitiesCharacter>()
	{
		return AAGAbilitiesCharacter::StaticClass();
	}
	DEFINE_VTABLE_PTR_HELPER_CTOR(AAGAbilitiesCharacter);
	AAGAbilitiesCharacter::~AAGAbilitiesCharacter() {}
	struct Z_CompiledInDeferFile_FID_AbilitiesGame_Source_AbilitiesGame_Core_AGAbilitiesCharacter_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_AbilitiesGame_Source_AbilitiesGame_Core_AGAbilitiesCharacter_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_AAGAbilitiesCharacter, AAGAbilitiesCharacter::StaticClass, TEXT("AAGAbilitiesCharacter"), &Z_Registration_Info_UClass_AAGAbilitiesCharacter, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AAGAbilitiesCharacter), 4046765243U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_AbilitiesGame_Source_AbilitiesGame_Core_AGAbilitiesCharacter_h_989985496(TEXT("/Script/AbilitiesGame"),
		Z_CompiledInDeferFile_FID_AbilitiesGame_Source_AbilitiesGame_Core_AGAbilitiesCharacter_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_AbilitiesGame_Source_AbilitiesGame_Core_AGAbilitiesCharacter_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
