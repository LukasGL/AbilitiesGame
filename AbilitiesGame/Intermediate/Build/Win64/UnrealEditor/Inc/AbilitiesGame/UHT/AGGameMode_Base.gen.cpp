// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "AbilitiesGame/Core/AGGameMode_Base.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeAGGameMode_Base() {}
// Cross Module References
	ABILITIESGAME_API UClass* Z_Construct_UClass_AAGGameMode_Base();
	ABILITIESGAME_API UClass* Z_Construct_UClass_AAGGameMode_Base_NoRegister();
	ENGINE_API UClass* Z_Construct_UClass_AGameModeBase();
	UPackage* Z_Construct_UPackage__Script_AbilitiesGame();
// End Cross Module References
	void AAGGameMode_Base::StaticRegisterNativesAAGGameMode_Base()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(AAGGameMode_Base);
	UClass* Z_Construct_UClass_AAGGameMode_Base_NoRegister()
	{
		return AAGGameMode_Base::StaticClass();
	}
	struct Z_Construct_UClass_AAGGameMode_Base_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_AAGGameMode_Base_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AGameModeBase,
		(UObject* (*)())Z_Construct_UPackage__Script_AbilitiesGame,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AAGGameMode_Base_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AAGGameMode_Base_Statics::Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "HideCategories", "Info Rendering MovementReplication Replication Actor Input Movement Collision Rendering HLOD WorldPartition DataLayers Transformation" },
		{ "IncludePath", "Core/AGGameMode_Base.h" },
		{ "ModuleRelativePath", "Core/AGGameMode_Base.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_AAGGameMode_Base_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AAGGameMode_Base>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_AAGGameMode_Base_Statics::ClassParams = {
		&AAGGameMode_Base::StaticClass,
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
		0x009002ACu,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AAGGameMode_Base_Statics::Class_MetaDataParams), Z_Construct_UClass_AAGGameMode_Base_Statics::Class_MetaDataParams)
	};
	UClass* Z_Construct_UClass_AAGGameMode_Base()
	{
		if (!Z_Registration_Info_UClass_AAGGameMode_Base.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AAGGameMode_Base.OuterSingleton, Z_Construct_UClass_AAGGameMode_Base_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_AAGGameMode_Base.OuterSingleton;
	}
	template<> ABILITIESGAME_API UClass* StaticClass<AAGGameMode_Base>()
	{
		return AAGGameMode_Base::StaticClass();
	}
	AAGGameMode_Base::AAGGameMode_Base(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(AAGGameMode_Base);
	AAGGameMode_Base::~AAGGameMode_Base() {}
	struct Z_CompiledInDeferFile_FID_AbilitiesGame_Source_AbilitiesGame_Core_AGGameMode_Base_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_AbilitiesGame_Source_AbilitiesGame_Core_AGGameMode_Base_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_AAGGameMode_Base, AAGGameMode_Base::StaticClass, TEXT("AAGGameMode_Base"), &Z_Registration_Info_UClass_AAGGameMode_Base, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AAGGameMode_Base), 1144197478U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_AbilitiesGame_Source_AbilitiesGame_Core_AGGameMode_Base_h_1114281380(TEXT("/Script/AbilitiesGame"),
		Z_CompiledInDeferFile_FID_AbilitiesGame_Source_AbilitiesGame_Core_AGGameMode_Base_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_AbilitiesGame_Source_AbilitiesGame_Core_AGGameMode_Base_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
