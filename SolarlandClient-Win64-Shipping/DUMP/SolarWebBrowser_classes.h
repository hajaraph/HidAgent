// Class SolarWebBrowser.WebBrowser
// Size: 0x1d0 (Inherited: 0x140)
struct UWebBrowser : UWidget {
	struct FMulticastInlineDelegate OnUrlChanged; // 0x140(0x10)
	struct FMulticastInlineDelegate OnBeforePopup; // 0x150(0x10)
	struct FMulticastInlineDelegate OnBeforeNavigation; // 0x160(0x10)
	struct FMulticastInlineDelegate OnCloseWindow; // 0x170(0x10)
	struct TArray<struct FString> URLKeywordWithoutNavigation; // 0x180(0x10)
	struct FString InitialURL; // 0x190(0x10)
	bool bSupportsTransparency; // 0x1a0(0x01)
	char pad_1A1[0x3]; // 0x1a1(0x03)
	int32_t FrameRate; // 0x1a4(0x04)
	bool bEnableMouseTransparency; // 0x1a8(0x01)
	char pad_1A9[0x3]; // 0x1a9(0x03)
	float MouseTransparencyThreshold; // 0x1ac(0x04)
	float MouseTransparencyDelay; // 0x1b0(0x04)
	bool bEnableVirtualPointerTransparency; // 0x1b4(0x01)
	char pad_1B5[0x3]; // 0x1b5(0x03)
	float VirtualPointerTransparencyThreshold; // 0x1b8(0x04)
	bool bCustomCursors; // 0x1bc(0x01)
	char pad_1BD[0x13]; // 0x1bd(0x13)

	void Unfocus(enum class EMouseCaptureMode MouseCaptureMode); // Function SolarWebBrowser.WebBrowser.Unfocus // (Final|Native|Public|BlueprintCallable) // @ game+0xfc0550
	void Unbind(struct FString Name, struct UObject* Object); // Function SolarWebBrowser.WebBrowser.Unbind // (Final|Native|Public|BlueprintCallable) // @ game+0xfc0470
	void StopLoad(); // Function SolarWebBrowser.WebBrowser.StopLoad // (Final|Native|Public|BlueprintCallable) // @ game+0xfc0450
	void SetURLWithoutNavigation(struct TArray<struct FString>& URLs); // Function SolarWebBrowser.WebBrowser.SetURLWithoutNavigation // (Final|Native|Public|HasOutParms|BlueprintCallable) // @ game+0xfc0380
	void ResetMousePosition(); // Function SolarWebBrowser.WebBrowser.ResetMousePosition // (Final|Native|Public|BlueprintCallable) // @ game+0xfc0360
	void Reload(); // Function SolarWebBrowser.WebBrowser.Reload // (Final|Native|Public|BlueprintCallable) // @ game+0xfc0340
	struct TArray<struct FColor> ReadTexturePixels(int32_t X, int32_t Y, int32_t Width, int32_t Height); // Function SolarWebBrowser.WebBrowser.ReadTexturePixels // (Final|Native|Public|BlueprintCallable) // @ game+0xfc0190
	struct FColor ReadTexturePixel(int32_t X, int32_t Y); // Function SolarWebBrowser.WebBrowser.ReadTexturePixel // (Final|Native|Public|HasDefaults|BlueprintCallable) // @ game+0xfc00c0
	void OnUrlChanged__DelegateSignature(struct FText& Text); // DelegateFunction SolarWebBrowser.WebBrowser.OnUrlChanged__DelegateSignature // (MulticastDelegate|Public|Delegate|HasOutParms) // @ game+0x5764a50
	void OnCloseWindow__DelegateSignature(); // DelegateFunction SolarWebBrowser.WebBrowser.OnCloseWindow__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnBeforePopup__DelegateSignature(struct FString URL, struct FString Frame); // DelegateFunction SolarWebBrowser.WebBrowser.OnBeforePopup__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void OnBeforeNavigation__DelegateSignature(struct FString URL); // DelegateFunction SolarWebBrowser.WebBrowser.OnBeforeNavigation__DelegateSignature // (MulticastDelegate|Public|Delegate) // @ game+0x5764a50
	void LoadURL(struct FString NewURL); // Function SolarWebBrowser.WebBrowser.LoadURL // (Final|Native|Public|BlueprintCallable) // @ game+0xfbffd0
	void LoadString(struct FString Contents, struct FString DummyURL); // Function SolarWebBrowser.WebBrowser.LoadString // (Final|Native|Public|BlueprintCallable) // @ game+0xfbfe50
	bool IsVirtualPointerTransparencyEnabled(); // Function SolarWebBrowser.WebBrowser.IsVirtualPointerTransparencyEnabled // (Final|Native|Public|BlueprintCallable|BlueprintPure|Const) // @ game+0xfbfe20
	bool IsMouseTransparencyEnabled(); // Function SolarWebBrowser.WebBrowser.IsMouseTransparencyEnabled // (Final|Native|Public|BlueprintCallable|BlueprintPure|Const) // @ game+0xfbfdf0
	struct FString GetUrl(); // Function SolarWebBrowser.WebBrowser.GetUrl // (Final|Native|Public|BlueprintCallable|BlueprintPure|Const) // @ game+0xfbfd70
	struct FText GetTitleText(); // Function SolarWebBrowser.WebBrowser.GetTitleText // (Final|Native|Public|BlueprintCallable|BlueprintPure|Const) // @ game+0xfbfcd0
	int32_t GetTextureWidth(); // Function SolarWebBrowser.WebBrowser.GetTextureWidth // (Final|Native|Public|BlueprintCallable|BlueprintPure|Const) // @ game+0xfbfca0
	int32_t GetTextureHeight(); // Function SolarWebBrowser.WebBrowser.GetTextureHeight // (Final|Native|Public|BlueprintCallable|BlueprintPure|Const) // @ game+0xfbfc70
	void Focus(enum class EMouseLockMode MouseLockMode); // Function SolarWebBrowser.WebBrowser.Focus // (Final|Native|Public|BlueprintCallable) // @ game+0xfbfbf0
	void ExecuteJavascript(struct FString ScriptText); // Function SolarWebBrowser.WebBrowser.ExecuteJavascript // (Final|Native|Public|BlueprintCallable) // @ game+0xfbfb50
	void EnableIME(); // Function SolarWebBrowser.WebBrowser.EnableIME // (Final|Native|Public|BlueprintCallable) // @ game+0xfbfb30
	void DisableIME(); // Function SolarWebBrowser.WebBrowser.DisableIME // (Final|Native|Public|BlueprintCallable) // @ game+0xfbfb10
	void CloseSelf(); // Function SolarWebBrowser.WebBrowser.CloseSelf // (Final|Native|Public|BlueprintCallable) // @ game+0xfbfaf0
	void CallJavascriptFunction(struct FString Function, struct FString Data); // Function SolarWebBrowser.WebBrowser.CallJavascriptFunction // (Final|Native|Public|BlueprintCallable) // @ game+0xfbf9f0
	void Bind(struct FString Name, struct UObject* Object); // Function SolarWebBrowser.WebBrowser.Bind // (Final|Native|Public|BlueprintCallable) // @ game+0xfbf910
};

