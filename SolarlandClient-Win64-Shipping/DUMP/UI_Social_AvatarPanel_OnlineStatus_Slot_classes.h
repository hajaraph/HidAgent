// WidgetBlueprintGeneratedClass UI_Social_AvatarPanel_OnlineStatus_Slot.UI_Social_AvatarPanel_OnlineStatus_Slot_C
// Size: 0x619 (Inherited: 0x608)
struct UUI_Social_AvatarPanel_OnlineStatus_Slot_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct USolarTextBlock* Txt_OnlineStatus; // 0x610(0x08)
	enum class E_Type_Player_State State; // 0x618(0x01)

	void SetState(enum class E_Type_Player_State State); // Function UI_Social_AvatarPanel_OnlineStatus_Slot.UI_Social_AvatarPanel_OnlineStatus_Slot_C.SetState // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_Social_AvatarPanel_OnlineStatus_Slot.UI_Social_AvatarPanel_OnlineStatus_Slot_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Social_AvatarPanel_OnlineStatus_Slot(int32_t EntryPoint); // Function UI_Social_AvatarPanel_OnlineStatus_Slot.UI_Social_AvatarPanel_OnlineStatus_Slot_C.ExecuteUbergraph_UI_Social_AvatarPanel_OnlineStatus_Slot // (Final|UbergraphFunction) // @ game+0x5764a50
};

