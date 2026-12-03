// Class QRCodeTool.QRCodeWrapper
// Size: 0x28 (Inherited: 0x28)
struct UQRCodeWrapper : UObject {

	void TestAllDemo(); // Function QRCodeTool.QRCodeWrapper.TestAllDemo // (Final|Native|Static|Public|BlueprintCallable) // @ game+0x10c74b0
	struct UQRCodeWrapper* GetInstance(); // Function QRCodeTool.QRCodeWrapper.GetInstance // (Final|Native|Static|Public|BlueprintCallable) // @ game+0x10c7480
	void GenerateCompressedPNGData(int32_t Width, int32_t Height, struct TArray<char>& InRawRGBA, struct TArray<char>& OutCompressedData); // Function QRCodeTool.QRCodeWrapper.GenerateCompressedPNGData // (Final|Native|Static|Public|HasOutParms|BlueprintCallable) // @ game+0x10c72f0
	void DestroyInstance(); // Function QRCodeTool.QRCodeWrapper.DestroyInstance // (Final|Native|Static|Public|BlueprintCallable) // @ game+0x10c72d0
	void ConvertStrToRawData(struct FString InStr, struct TArray<char>& OutRawData); // Function QRCodeTool.QRCodeWrapper.ConvertStrToRawData // (Final|Native|Static|Public|HasOutParms|BlueprintCallable) // @ game+0x10c71e0
};

