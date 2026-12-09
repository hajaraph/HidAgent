// Reader injected into the target process. Farlight 84 / ACE denies NtReadVirtualMemory to
// every caller (status 0xC0000022) while the target's own code reads freely, so the reads are
// served from inside. Requests are served from the hook callback, i.e. on a thread the game
// already owns: a thread created by the reader gets the game closed by the anti cheat after
// about twenty seconds. Keep the block layout in sync with UEDumper/Memory/driver.h.
#include <windows.h>

#include <cstdio>
#include <cstring>

namespace
{
	// Names carry the pid of the host process, see UEDumper/Memory/driver.h.
	void buildNames(wchar_t* blockName, size_t blockLength, wchar_t* responseName, size_t responseLength)
	{
		const unsigned int self = static_cast<unsigned int>(GetCurrentProcessId());
		swprintf_s(blockName, blockLength, L"Local\\UEDumperReader%u", self);
		swprintf_s(responseName, responseLength, L"Local\\UEDumperReaderRes%u", self);
	}

	struct ReaderSharedBlock
	{
		volatile LONG requestId;
		volatile LONG responseId;
		volatile LONG ready;
		volatile LONG cancel;
		unsigned long long address;
		unsigned long long size;
		unsigned long long bytesRead;
		unsigned long long readerPid;
		unsigned long long targetPid;
		unsigned long long isWrite;
		unsigned char buffer[0x100000];
	};

	ReaderSharedBlock* g_block = nullptr;
	HANDLE g_response = nullptr;

	void servePendingRequest()
	{
		if (!g_block || !g_response)
			return;

		const LONG request = InterlockedCompareExchange(&g_block->requestId, 0, 0);
		if (request == g_block->responseId)
			return;

		const unsigned long long address = g_block->address;
		unsigned long long size = g_block->size;
		if (size > sizeof(g_block->buffer))
			size = sizeof(g_block->buffer);

		unsigned long long copied = 0;
		__try
		{
			if (g_block->isWrite)
			{
				std::memcpy(reinterpret_cast<void*>(address), g_block->buffer, static_cast<size_t>(size));
			}
			else
			{
				std::memcpy(g_block->buffer, reinterpret_cast<const void*>(address), static_cast<size_t>(size));
			}
			copied = size;
		}
		__except (EXCEPTION_EXECUTE_HANDLER)
		{
			copied = 0;
		}

		// Page en lecture seule (assets chargés du pak) : on la rend accessible le temps
		// de l'ecriture, depuis le processus cible la ou WriteProcessMemory externe se fait
		// jeter par l'anti-triche.
		if (copied == 0 && g_block->isWrite && size > 0)
		{
			const unsigned long long pageStart = address & ~0xFFFull;
			const unsigned long long pageEnd = (address + size + 0xFFF) & ~0xFFFull;
			DWORD oldProtect = 0;
			if (VirtualProtect(reinterpret_cast<void*>(pageStart),
				static_cast<SIZE_T>(pageEnd - pageStart), PAGE_READWRITE, &oldProtect))
			{
				__try
				{
					std::memcpy(reinterpret_cast<void*>(address), g_block->buffer, static_cast<size_t>(size));
					copied = size;
				}
				__except (EXCEPTION_EXECUTE_HANDLER)
				{
					copied = 0;
				}
				DWORD restored = 0;
				VirtualProtect(reinterpret_cast<void*>(pageStart),
					static_cast<SIZE_T>(pageEnd - pageStart), oldProtect, &restored);
			}
		}

		g_block->bytesRead = copied;
		InterlockedExchange(&g_block->responseId, request);
		SetEvent(g_response);
	}
}

BOOL WINAPI DllMain(HINSTANCE instance, DWORD reason, LPVOID)
{
	if (reason != DLL_PROCESS_ATTACH)
		return TRUE;

	DisableThreadLibraryCalls(instance);

	wchar_t blockName[64]{};
	wchar_t responseName[64]{};
	buildNames(blockName, 64, responseName, 64);
	const HANDLE mapping = OpenFileMappingW(FILE_MAP_READ | FILE_MAP_WRITE, FALSE, blockName);
	if (!mapping)
		return TRUE;

	auto* block = static_cast<ReaderSharedBlock*>(MapViewOfFile(mapping, FILE_MAP_READ | FILE_MAP_WRITE, 0, 0,
		sizeof(ReaderSharedBlock)));
	if (!block)
		return TRUE;

	// The dumper also loads this DLL in its own process: only the copy running inside the
	// target may answer requests.
	if (block->targetPid != GetCurrentProcessId())
		return TRUE;

	g_block = block;
	g_response = OpenEventW(EVENT_MODIFY_STATE, FALSE, responseName);
	g_block->readerPid = GetCurrentProcessId();
	InterlockedExchange(&g_block->ready, 1);
	return TRUE;
}

// The dumper needs one exported symbol to hand to SetWindowsHookExW; the requests are served
// here so that no thread of our own has to live in the game.
extern "C" __declspec(dllexport) LRESULT CALLBACK DumperHookProc(int code, WPARAM wParam, LPARAM lParam)
{
	servePendingRequest();
	return CallNextHookEx(nullptr, code, wParam, lParam);
}
