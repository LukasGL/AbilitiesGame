// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "AbilitiesGame/AbilitiesGameGameMode.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeAbilitiesGameGameMode() {}
// Cross Module References
	ABILITIESGAME_API UClass* Z_Construct_UClass_AAbilitiesGameGameMode();
	ABILITIESGAME_API UClass* Z_Construct_UClass_AAbilitiesGameGameMode_NoRegister();
	ENGINE_API UClass* Z_Construct_UClass_AGameModeBase();
	UPackage* Z_Construct_UPackage__Script_AbilitiesGame();
// End Cross Module References
	void AAbilitiesGameGameMode::StaticRegisterNativesAAbilitiesGameGameMode()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(AAbilitiesGameGameMode);
	UClass* Z_Construct_UClass_AAbilitiesGameGameMode_NoRegister()
	{
		return AAbilitiesGameGameMode::StaticClass();
	}
	struct Z_Construct_UClass_AAbilitiesGameGameMode_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_AAbilitiesGameGameMode_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AGameModeBase,
		(UObject* (*)())Z_Construct_UPackage__Script_AbilitiesGame,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AAbilitiesGameGameMode_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AAbilitiesGameGameMode_Statics::Class_MetaDataParams[] = {
		{ "HideCategories", "Info Rendering MovementReplication Replication Actor Input Movement Collision Rendering HLOD WorldPartition DataLayers Transformation" },
		{ "IncludePath", "AbilitiesGameGameMode.h" },
		{ "ModuleRelativePath", "AbilitiesGameGameMode.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_AAbilitiesGameGameMode_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AAbilitiesGameGameMode>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_AAbilitiesGameGameMode_Statics::ClassParams = {
		&AAbilitiesGameGameMode::StaticClass,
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
		0x008802ACu,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AAbilitiesGameGameMode_Statics::Class_MetaDataParams), Z_Construct_UClass_AAbilitiesGameGameMode_Statics::Class_MetaDataParams)
	};
	UClass* Z_Construct_UClass_AAbilitiesGameGameMode()
	{
		if (!Z_Registration_Info_UClass_AAbilitiesGameGameMode.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AAbilitiesGameGameMode.OuterSingleton, Z_Construct_UClass_AAbilitiesGameGameMode_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_AAbilitiesGameGameMode.OuterSingleton;
	}
	template<> ABILITIESGAME_API UClass* StaticClass<AAbilitiesGameGameMode>()
	{
		return AAbilitiesGameGameMode::StaticClass();
	}
	DEFINE_VTABLE_PTR_HELPER_CTOR(AAbilitiesGameGameMode);
	AAbilitiesGameGameMode::~AAbilitiesGameGameMode() {}
	struct Z_CompiledInDeferFile_FID_AbilitiesGame_Source_AbilitiesGame_AbilitiesGameGameMode_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_AbilitiesGame_Source_AbilitiesGame_AbilitiesGameGameMode_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_AAbilitiesGameGameMode, AAbilitiesGameGameMode::StaticClass, TEXT("AAbilitiesGameGameMode"), &Z_Registration_Info_UClass_AAbilitiesGameGameMode, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AAbilitiesGameGameMode), 1895707831U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_AbilitiesGame_Source_AbilitiesGame_AbilitiesGameGameMode_h_3303979110(TEXT("/Script/AbilitiesGame"),
		Z_CompiledInDeferFile_FID_AbilitiesGame_Source_AbilitiesGame_AbilitiesGameGameMode_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_AbilitiesGame_Source_AbilitiesGame_AbilitiesGameGameMode_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
