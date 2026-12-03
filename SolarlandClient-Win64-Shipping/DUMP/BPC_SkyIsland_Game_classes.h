// BlueprintGeneratedClass BPC_SkyIsland_Game.BPC_SkyIsland_Game_C
// Size: 0x3f9 (Inherited: 0x3d8)
struct UBPC_SkyIsland_Game_C : USolarSkyIslandGameComponent {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x3d8(0x08)
	struct UParticleSystemComponent* OpenEffect1; // 0x3e0(0x08)
	struct UParticleSystemComponent* OpenEffect2; // 0x3e8(0x08)
	struct AActor* EffectActor; // 0x3f0(0x08)
	bool bSpawned; // 0x3f8(0x01)

	void OnLoaded_40C8C8724927E75DE1A50DB6DB4227C5(struct UObject* Loaded); // Function BPC_SkyIsland_Game.BPC_SkyIsland_Game_C.OnLoaded_40C8C8724927E75DE1A50DB6DB4227C5 // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PlayOpenedEffect(bool IsShow); // Function BPC_SkyIsland_Game.BPC_SkyIsland_Game_C.PlayOpenedEffect // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_BPC_SkyIsland_Game(int32_t EntryPoint); // Function BPC_SkyIsland_Game.BPC_SkyIsland_Game_C.ExecuteUbergraph_BPC_SkyIsland_Game // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

