// WidgetBlueprintGeneratedClass UI_Component_LobbyDownloadBtn.UI_Component_LobbyDownloadBtn_C
// Size: 0x651 (Inherited: 0x608)
struct UUI_Component_LobbyDownloadBtn_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct UButton* Btn_ContinueDownload; // 0x610(0x08)
	struct UButton* Btn_PauseDownload; // 0x618(0x08)
	struct UButton* Btn_StartDownload; // 0x620(0x08)
	struct UWidgetSwitcher* DownloadBtn_Switcher; // 0x628(0x08)
	struct UImage* DownloadProgressBar; // 0x630(0x08)
	struct UWidgetSwitcher* DownloadTxt_Switcher; // 0x638(0x08)
	struct USolarTextBlock* Txt_DownloadedSize; // 0x640(0x08)
	struct USolarTextBlock* Txt_TotalSize; // 0x648(0x08)
	enum class ESolarItemDownloadType DownloadType; // 0x650(0x01)

	struct FString GetModuleName(); // Function UI_Component_LobbyDownloadBtn.UI_Component_LobbyDownloadBtn_C.GetModuleName // (Event|Public|HasOutParms|BlueprintCallable|BlueprintEvent|Const) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_Component_LobbyDownloadBtn.UI_Component_LobbyDownloadBtn_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void OnDownloadTypeChanged(enum class ESolarItemDownloadType DownloadType); // Function UI_Component_LobbyDownloadBtn.UI_Component_LobbyDownloadBtn_C.OnDownloadTypeChanged // (BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Component_LobbyDownloadBtn(int32_t EntryPoint); // Function UI_Component_LobbyDownloadBtn.UI_Component_LobbyDownloadBtn_C.ExecuteUbergraph_UI_Component_LobbyDownloadBtn // (Final|UbergraphFunction) // @ game+0x5764a50
};

