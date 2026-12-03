// WidgetBlueprintGeneratedClass UI_Component_Price.UI_Component_Price_C
// Size: 0x687 (Inherited: 0x608)
struct UUI_Component_Price_C : USolarUserWidget {
	struct FPointerToUberGraphFrame UberGraphFrame; // 0x608(0x08)
	struct UImage* Img_Coin; // 0x610(0x08)
	struct UImage* Img_Diamond; // 0x618(0x08)
	struct UImage* Img_Line; // 0x620(0x08)
	struct UHorizontalBox* Price; // 0x628(0x08)
	struct UVerticalBox* Price_Coin; // 0x630(0x08)
	struct UVerticalBox* Price_Diamond; // 0x638(0x08)
	struct UOverlay* Price_DisCoin; // 0x640(0x08)
	struct UOverlay* Price_DisDiamond; // 0x648(0x08)
	struct UTextBlock* Txt_Coin; // 0x650(0x08)
	struct UTextBlock* Txt_Diamond; // 0x658(0x08)
	struct UTextBlock* Txt_DisCoin; // 0x660(0x08)
	struct UTextBlock* Txt_DisDiamond; // 0x668(0x08)
	enum class E_Shopping_State Shopping State; // 0x670(0x01)
	char pad_671[0x3]; // 0x671(0x03)
	int32_t Diamond; // 0x674(0x04)
	int32_t Coin; // 0x678(0x04)
	int32_t DisDiamond; // 0x67c(0x04)
	int32_t DisCoin; // 0x680(0x04)
	enum class E_Type_Btn BtnType; // 0x684(0x01)
	bool CheckCoinEnough; // 0x685(0x01)
	bool CheckDiamondEnough; // 0x686(0x01)

	void SetColor(enum class E_Type_Btn BtnType); // Function UI_Component_Price.UI_Component_Price_C.SetColor // (Public|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void SetPrice(int32_t Diamond, int32_t Coin, int32_t DisDiamond, int32_t DisCoin, enum class E_Shopping_State Shopping State, bool IsCoinenough, bool IsDiamondEngough); // Function UI_Component_Price.UI_Component_Price_C.SetPrice // (Public|HasDefaults|BlueprintCallable|BlueprintEvent) // @ game+0x5764a50
	void PreConstruct(bool IsDesignTime); // Function UI_Component_Price.UI_Component_Price_C.PreConstruct // (BlueprintCosmetic|Event|Public|BlueprintEvent) // @ game+0x5764a50
	void ExecuteUbergraph_UI_Component_Price(int32_t EntryPoint); // Function UI_Component_Price.UI_Component_Price_C.ExecuteUbergraph_UI_Component_Price // (Final|UbergraphFunction) // @ game+0x5764a50
};

