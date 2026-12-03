// ScriptStruct SolarWebBrowser.WebJSCallbackBase
// Size: 0x20 (Inherited: 0x00)
struct FWebJSCallbackBase {
	char pad_0[0x20]; // 0x00(0x20)
};

// ScriptStruct SolarWebBrowser.WebJSResponse
// Size: 0x20 (Inherited: 0x20)
struct FWebJSResponse : FWebJSCallbackBase {
};

// ScriptStruct SolarWebBrowser.WebJSFunction
// Size: 0x20 (Inherited: 0x20)
struct FWebJSFunction : FWebJSCallbackBase {
};

