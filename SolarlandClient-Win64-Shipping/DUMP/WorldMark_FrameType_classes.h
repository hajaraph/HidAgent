// WidgetBlueprintGeneratedClass WorldMark_FrameType.WorldMark_FrameType_C
// Size: 0x621 (Inherited: 0x608)
struct UWorldMark_FrameType_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct UWidgetAnimation* Anim_Spread; // 0x610(0x08)
	struct UImage* Img_WorldMark_Frame; // 0x618(0x08)
	enum class E_WorldMark_FrameType FrameType; // 0x620(0x01)

	void SetFrameType(); // Function WorldMark_FrameType.WorldMark_FrameType_C.SetFrameType // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetFrameByWorldMarkData(struct FWorldMarkData WorldMarkData); // Function WorldMark_FrameType.WorldMark_FrameType_C.SetFrameByWorldMarkData // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function WorldMark_FrameType.WorldMark_FrameType_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_WorldMark_FrameType(int32_t EntryPoint); // Function WorldMark_FrameType.WorldMark_FrameType_C.ExecuteUbergraph_WorldMark_FrameType // (Final|UbergraphFunction) // @ game+0x5764a50
};

