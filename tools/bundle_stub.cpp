#include <windows.h>
#include <shlobj.h>

#include <filesystem>
#include <string>
#include <system_error>
#include <vector>

namespace {

constexpr WORD PayloadResource = 101;
constexpr WORD InstallerResource = 102;

bool writeResource(WORD id, const std::filesystem::path& path) {
    const HRSRC resource = FindResourceW(nullptr, MAKEINTRESOURCEW(id), RT_RCDATA);
    if (!resource)
        return false;

    const DWORD size = SizeofResource(nullptr, resource);
    const HGLOBAL loaded = LoadResource(nullptr, resource);
    const void* data = loaded ? LockResource(loaded) : nullptr;
    if (!data || size == 0)
        return false;

    const HANDLE file = CreateFileW(path.c_str(), GENERIC_WRITE, 0, nullptr, CREATE_ALWAYS,
                                    FILE_ATTRIBUTE_TEMPORARY, nullptr);
    if (file == INVALID_HANDLE_VALUE)
        return false;

    DWORD written = 0;
    const BOOL ok = WriteFile(file, data, size, &written, nullptr);
    CloseHandle(file);
    return ok && written == size;
}

std::wstring quote(const std::filesystem::path& path) {
    return L"\"" + path.native() + L"\"";
}

int showError(const wchar_t* message) {
    MessageBoxW(nullptr, message, L"HidAgent", MB_OK | MB_ICONERROR);
    return 1;
}

}  // namespace

int WINAPI wWinMain(HINSTANCE, HINSTANCE, PWSTR arguments, int) {
    wchar_t localAppData[MAX_PATH]{};
    if (FAILED(SHGetFolderPathW(nullptr, CSIDL_LOCAL_APPDATA | CSIDL_FLAG_CREATE, nullptr,
                                SHGFP_TYPE_CURRENT, localAppData)))
        return showError(L"Impossible de trouver le dossier local de l'utilisateur.");

    wchar_t windowsDirectory[MAX_PATH]{};
    const UINT windowsLength = GetWindowsDirectoryW(windowsDirectory, MAX_PATH);
    if (windowsLength == 0 || windowsLength >= MAX_PATH)
        return showError(L"Impossible de trouver Windows PowerShell.");

    GUID id{};
    wchar_t idText[40]{};
    if (FAILED(CoCreateGuid(&id)) || StringFromGUID2(id, idText, static_cast<int>(std::size(idText))) == 0)
        return showError(L"Impossible de preparer le lancement.");

    const std::filesystem::path tempRoot = std::filesystem::temp_directory_path() /
                                           (L"HidAgent-" + std::wstring(idText));
    const std::filesystem::path appDirectory = std::filesystem::path(localAppData) / L"HidAgent";
    std::error_code error;
    if (!std::filesystem::create_directory(tempRoot, error) || error)
        return showError(L"Impossible de preparer le lancement temporaire.");

    const auto archivePath = tempRoot / L"payload.zip";
    const auto installerPath = tempRoot / L"install.ps1";
    if (!writeResource(PayloadResource, archivePath) || !writeResource(InstallerResource, installerPath)) {
        std::filesystem::remove_all(tempRoot, error);
        return showError(L"Les fichiers integres a HidAgent sont illisibles.");
    }

    const auto powershell = std::filesystem::path(windowsDirectory) / L"System32" /
                            L"WindowsPowerShell" / L"v1.0" / L"powershell.exe";
    std::wstring commandLine = quote(powershell) +
        L" -NoProfile -NonInteractive -ExecutionPolicy Bypass -WindowStyle Hidden -File " +
        quote(installerPath) + L" -Archive " + quote(archivePath) + L" -Destination " + quote(appDirectory);
    std::vector<wchar_t> mutableCommand(commandLine.begin(), commandLine.end());
    mutableCommand.push_back(L'\0');

    STARTUPINFOW startup{};
    startup.cb = sizeof(startup);
    PROCESS_INFORMATION process{};
    const BOOL started = CreateProcessW(powershell.c_str(), mutableCommand.data(), nullptr, nullptr, FALSE,
                                        CREATE_NO_WINDOW, nullptr, tempRoot.c_str(), &startup, &process);
    if (!started) {
        std::filesystem::remove_all(tempRoot, error);
        return showError(L"Le deploiement des dependances a echoue.");
    }

    WaitForSingleObject(process.hProcess, INFINITE);
    DWORD exitCode = 1;
    GetExitCodeProcess(process.hProcess, &exitCode);
    CloseHandle(process.hThread);
    CloseHandle(process.hProcess);
    std::filesystem::remove_all(tempRoot, error);

    if (exitCode != 0)
        return showError(L"Le deploiement des dependances a echoue.");

    const auto appExecutable = appDirectory / L"HidAgent.exe";
    std::wstring appCommandLine = quote(appExecutable);
    if (arguments && *arguments) {
        appCommandLine += L" ";
        appCommandLine += arguments;
    }
    std::vector<wchar_t> mutableAppCommand(appCommandLine.begin(), appCommandLine.end());
    mutableAppCommand.push_back(L'\0');

    STARTUPINFOW appStartup{};
    appStartup.cb = sizeof(appStartup);
    PROCESS_INFORMATION appProcess{};
    if (!CreateProcessW(appExecutable.c_str(), mutableAppCommand.data(), nullptr, nullptr, FALSE, 0, nullptr,
                        appDirectory.c_str(), &appStartup, &appProcess))
        return showError(L"HidAgent n'a pas pu demarrer.");
    CloseHandle(appProcess.hThread);
    CloseHandle(appProcess.hProcess);
    return 0;
}
