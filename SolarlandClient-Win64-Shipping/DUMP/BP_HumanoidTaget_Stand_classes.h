// BlueprintGeneratedClass BP_HumanoidTaget_Stand.BP_HumanoidTaget_Stand_C
// Size: 0x638 (Inherited: 0x610)
struct ABP_HumanoidTaget_Stand_C : AHumanoidTarget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x610(0x08)
	float Revive_Revive_7830FF06447762C762EC2ABAF2AA291C; // 0x618(0x04)
	enum class ETimelineDirection Revive__Direction_7830FF06447762C762EC2ABAF2AA291C; // 0x61c(0x01)
	char pad_61D[0x3]; // 0x61d(0x03)
	struct UTimelineComponent* Revive; // 0x620(0x08)
	float Down_down_86CBB4A64F3673ADF4F4CC9BBFEE8353; // 0x628(0x04)
	enum class ETimelineDirection Down__Direction_86CBB4A64F3673ADF4F4CC9BBFEE8353; // 0x62c(0x01)
	char pad_62D[0x3]; // 0x62d(0x03)
	struct UTimelineComponent* Down; // 0x630(0x08)

	void Down__FinishedFunc(); // Function BP_HumanoidTaget_Stand.BP_HumanoidTaget_Stand_C.Down__FinishedFunc // (BlueprintEvent) // @ game+0x5764a50
	void Down__UpdateFunc(); // Function BP_HumanoidTaget_Stand.BP_HumanoidTaget_Stand_C.Down__UpdateFunc // (BlueprintEvent) // @ game+0x5764a50
	void Revive__FinishedFunc(); // Function BP_HumanoidTaget_Stand.BP_HumanoidTaget_Stand_C.Revive__FinishedFunc // (BlueprintEvent) // @ game+0x5764a50
	void Revive__UpdateFunc(); // Function BP_HumanoidTaget_Stand.BP_HumanoidTaget_Stand_C.Revive__UpdateFunc // (BlueprintEvent) // @ game+0x5764a50
	void ReceiveBeginPlay(); // Function BP_HumanoidTaget_Stand.BP_HumanoidTaget_Stand_C.ReceiveBeginPlay // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void PlayDowningAnim(); // Function BP_HumanoidTaget_Stand.BP_HumanoidTaget_Stand_C.PlayDowningAnim // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void PlayStandingAnim(); // Function BP_HumanoidTaget_Stand.BP_HumanoidTaget_Stand_C.PlayStandingAnim // (Event|Protected|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_BP_HumanoidTaget_Stand(int32_t EntryPoint); // Function BP_HumanoidTaget_Stand.BP_HumanoidTaget_Stand_C.ExecuteUbergraph_BP_HumanoidTaget_Stand // (Final|UbergraphFunction|HasDefaults) // @ game+0x5764a50
};

