// UserDefinedStruct S_NoyaNoticeInfo.S_NoyaNoticeInfo
// Size: 0x6c (Inherited: 0x00)
struct FS_NoyaNoticeInfo {
	enum class E_NoticeType_Noya Type_19_61521B0446EAF964ED4414B88CA78D95; // 0x00(0x01)
	char pad_1[0x3]; // 0x01(0x03)
	float LifeTime_20_BD882D5545761162ABC2D8B45FABE100; // 0x04(0x04)
	struct FString Text_21_231C41074F4B39F8D3276B9B458D1D31; // 0x08(0x10)
	struct TMap<char, bool> TriggerCondition_24_461190CB4B9B8C849665FEBEA709D091; // 0x18(0x50)
	int32_t MaxTiggerTimes_23_1487705444240010E31DD4A6A175CACD; // 0x68(0x04)
};

