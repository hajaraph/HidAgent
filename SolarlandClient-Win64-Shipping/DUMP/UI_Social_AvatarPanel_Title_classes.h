// WidgetBlueprintGeneratedClass UI_Social_AvatarPanel_Title.UI_Social_AvatarPanel_Title_C
// Size: 0x622 (Inherited: 0x608)
struct UUI_Social_AvatarPanel_Title_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct UImage* Img_Bg; // 0x610(0x08)
	struct USolarTextBlock* Txt_Title; // 0x618(0x08)
	enum class E_Type_Friend_Tags FriendTags; // 0x620(0x01)
	enum class ESolarSupportLanguages Language; // 0x621(0x01)

	void SetSocialPanel(enum class E_Type_Friend_Tags FriendTags); // Function UI_Social_AvatarPanel_Title.UI_Social_AvatarPanel_Title_C.SetSocialPanel // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_Social_AvatarPanel_Title.UI_Social_AvatarPanel_Title_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Social_AvatarPanel_Title(int32_t EntryPoint); // Function UI_Social_AvatarPanel_Title.UI_Social_AvatarPanel_Title_C.ExecuteUbergraph_UI_Social_AvatarPanel_Title // (Final|UbergraphFunction) // @ game+0x5764a50
};

