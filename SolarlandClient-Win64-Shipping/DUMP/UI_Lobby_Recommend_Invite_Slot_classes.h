// WidgetBlueprintGeneratedClass UI_Lobby_Recommend_Invite_Slot.UI_Lobby_Recommend_Invite_Slot_C
// Size: 0x619 (Inherited: 0x608)
struct UUI_Lobby_Recommend_Invite_Slot_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct UImage* Img_Type; // 0x610(0x08)
	enum class E_Type_Player_State Type; // 0x618(0x01)

	void SetType(enum class E_Type_Player_State Type); // Function UI_Lobby_Recommend_Invite_Slot.UI_Lobby_Recommend_Invite_Slot_C.SetType // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_Lobby_Recommend_Invite_Slot.UI_Lobby_Recommend_Invite_Slot_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Lobby_Recommend_Invite_Slot(int32_t EntryPoint); // Function UI_Lobby_Recommend_Invite_Slot.UI_Lobby_Recommend_Invite_Slot_C.ExecuteUbergraph_UI_Lobby_Recommend_Invite_Slot // (Final|UbergraphFunction) // @ game+0x5764a50
};

