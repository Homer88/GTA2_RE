#include <windows.h>
#include <stdio.h>
#include <string.h>
#include "Registry.h"
#include "RegistryIni.h"
#include "../Debug/DebugLogFile.h"

Registry *gRegistry;

// All values below use the same rule:
//   existing registry value -> use registry,
//   missing value/branch    -> use <exe dir>\gta2.ini.
// No registry key is ever created by these wrappers.

bool Registry::GetPlayReplay(LPCSTR lpValueName)
{
    BYTE data = 0;
    if (!RegistryIni::ReadDword(HKEY_CURRENT_USER, RegistryIni::kRegDebug, lpValueName, &data, 1))
        return false;
    return data != 0;
}

bool Registry::GetDebugMode(PHKEY phkResult)
{
    if (phkResult)
        *phkResult = NULL;

    HKEY hKey = NULL;
    if (RegOpenKeyExA(HKEY_CURRENT_USER, RegistryIni::kRegDebug, 0, KEY_READ, &hKey) != ERROR_SUCCESS)
        return false;

    if (phkResult)
        *phkResult = hKey;
    else
        RegCloseKey(hKey);
    return true;
}

BYTE Registry::GetReplayNum(LPCSTR lpValueName)
{
    BYTE data = 0;
    if (!RegistryIni::ReadDword(HKEY_CURRENT_USER, RegistryIni::kRegDebug, lpValueName, &data, 1))
    {
        data = 0;
        RegistryIni::WriteDword(HKEY_CURRENT_USER, RegistryIni::kRegDebug, lpValueName, data);
    }
    return data;
}

LSTATUS Registry::SetDebugByteValue(LPCSTR lpValueName, BYTE value)
{
    return RegistryIni::WriteDword(HKEY_CURRENT_USER, RegistryIni::kRegDebug, lpValueName, value)
        ? ERROR_SUCCESS : ERROR_WRITE_FAULT;
}

bool Registry::GetParamDebug(LPCSTR lpValueName)
{
    BYTE data = 0;
    if (!RegistryIni::ReadDword(HKEY_CURRENT_USER, RegistryIni::kRegDebug, lpValueName, &data, 1))
        return false;
    return data != 0;
}

bool Registry::SetShowPlayerName(LPCSTR lpValueName, BYTE value)
{
    BYTE data = value;
    if (!RegistryIni::ReadDword(HKEY_CURRENT_USER, RegistryIni::kRegNetwork, lpValueName, &data, 1))
    {
        data = value;
        RegistryIni::WriteDword(HKEY_CURRENT_USER, RegistryIni::kRegNetwork, lpValueName, data);
    }
    return data != 0;
}

bool Registry::GetNetworkKey(PHKEY phkResult)
{
    if (!phkResult)
        return false;
    *phkResult = NULL;
    return RegOpenKeyExA(HKEY_CURRENT_USER, RegistryIni::kRegNetwork, 0, KEY_READ, phkResult) == ERROR_SUCCESS;
}

LSTATUS Registry::ReadKeyMap(LPCSTR lpValueName, LPBYTE lpData, DWORD dataSize)
{
    if (!RegistryIni::ReadString(HKEY_CURRENT_USER, RegistryIni::kRegDebug, lpValueName, lpData, dataSize))
        return ERROR_FILE_NOT_FOUND;
    return ERROR_SUCCESS;
}

bool Registry::OpenOrCreateSoundKey(PHKEY phkResult)
{
    if (!phkResult)
        return false;
    *phkResult = NULL;
    return RegOpenKeyExA(HKEY_CURRENT_USER, RegistryIni::kRegSound, 0, KEY_READ, phkResult) == ERROR_SUCCESS;
}

char Registry::ConfigureSoundSetting(LPCSTR lpValueName, BYTE value)
{
    BYTE data = value;
    if (!RegistryIni::ReadDword(HKEY_CURRENT_USER, RegistryIni::kRegSound, lpValueName, &data, 1))
    {
        data = value;
        RegistryIni::WriteDword(HKEY_CURRENT_USER, RegistryIni::kRegSound, lpValueName, data);
    }
    return static_cast<char>(data);
}

bool Registry::OpenOrCreateScreenKey(PHKEY phkResult)
{
    if (!phkResult)
        return false;
    *phkResult = NULL;
    return RegOpenKeyExA(HKEY_CURRENT_USER, RegistryIni::kRegScreen, 0, KEY_READ, phkResult) == ERROR_SUCCESS;
}

BYTE* Registry::ConfigVideo(LPCSTR lpValueName, BYTE value)
{
    static char data[64];
    data[0] = 0;
    if (!RegistryIni::ReadString(HKEY_CURRENT_USER, RegistryIni::kRegScreen, lpValueName, reinterpret_cast<BYTE*>(data), sizeof(data)))
    {
        sprintf_s(data, sizeof(data), "%lu", static_cast<unsigned long>(value));
        RegistryIni::WriteString(HKEY_CURRENT_USER, RegistryIni::kRegScreen, lpValueName, reinterpret_cast<BYTE*>(data), sizeof(data));
    }
    return reinterpret_cast<BYTE*>(data);
}

BYTE Registry::ConfigureSetScreen(LPCSTR lpValueName, BYTE value)
{
    BYTE data = value;
    if (!RegistryIni::ReadDword(HKEY_CURRENT_USER, RegistryIni::kRegScreen, lpValueName, &data, 1))
    {
        data = value;
        RegistryIni::WriteDword(HKEY_CURRENT_USER, RegistryIni::kRegScreen, lpValueName, data);
    }
    return data;
}

LSTATUS Registry::SetVideoName(LPCSTR lpValueName, LPBYTE lpData, DWORD dataSize)
{
    if (!RegistryIni::ReadString(HKEY_CURRENT_USER, RegistryIni::kRegScreen, lpValueName, lpData, dataSize))
    {
        RegistryIni::WriteString(HKEY_CURRENT_USER, RegistryIni::kRegScreen, lpValueName, lpData, dataSize);
    }
    return ERROR_SUCCESS;
}

// 0x004B59C0 IDA/BN Registry::SetString: RegSetValueExA(REG_SZ, strlen+1)==0.
bool Registry::SetString(HKEY hKey, LPCSTR lpValueName, BYTE* lpData)
{
    return RegSetValueExA(hKey, lpValueName, 0, 1u, lpData, (DWORD)(strlen((const char*)lpData) + 1)) == 0;
}

// 0x004B5A00 IDA/BN Registry::SetDword: RegSetValueExA(REG_DWORD,4)==0.
bool Registry::SetDword(HKEY hKey, LPCSTR lpValueName, BYTE Data)
{
    return RegSetValueExA(hKey, lpValueName, 0, 4u, &Data, 4u) == 0;
}

BYTE Registry::GetSound3DConfigure(LPCSTR lpValueName)
{
    // Original returns whether the value exists, not the stored byte.
    BYTE data = 0;
    return RegistryIni::ReadDword(HKEY_CURRENT_USER, RegistryIni::kRegSound, lpValueName, &data, 1) ? 1 : 0;
}

LSTATUS Registry::SetSound3DConfigure(LPCSTR lpValueName, BYTE value)
{
    bool ok = value
        ? RegistryIni::WriteDword(HKEY_CURRENT_USER, RegistryIni::kRegSound, lpValueName, 0)
        : RegistryIni::DeleteValue(HKEY_CURRENT_USER, RegistryIni::kRegSound, lpValueName);
    return ok ? ERROR_SUCCESS : ERROR_WRITE_FAULT;
}

LSTATUS Registry::SetConfigureWindowSize(LPCSTR lpValueName, BYTE Data)
{
    return RegistryIni::WriteDword(HKEY_CURRENT_USER, RegistryIni::kRegScreen, lpValueName, Data)
        ? ERROR_SUCCESS : ERROR_WRITE_FAULT;
}

bool Registry::OpenOrCreateTextKey(PHKEY phkResult)
{
    if (!phkResult)
        return false;
    *phkResult = NULL;
    return RegOpenKeyExA(HKEY_CURRENT_USER, RegistryIni::kRegOption, 0, KEY_READ, phkResult) == ERROR_SUCCESS;
}

int Registry::SetTextConfig(LPCSTR lpValueName, BYTE value)
{
    BYTE data = value;
    if (!RegistryIni::ReadDword(HKEY_CURRENT_USER, RegistryIni::kRegOption, lpValueName, &data, 1))
    {
        data = value;
        RegistryIni::WriteDword(HKEY_CURRENT_USER, RegistryIni::kRegOption, lpValueName, data);
    }
    return data;
}

bool Registry::OpenOrCreateLanguageKey(PHKEY phkResult)
{
    return OpenOrCreateTextKey(phkResult);
}

LSTATUS Registry::SetLanguage(LPCSTR lpValueName, BYTE Data)
{
    char text[2];
    text[0] = static_cast<char>(Data);
    text[1] = 0;
    return RegistryIni::WriteString(HKEY_CURRENT_USER, RegistryIni::kRegOption, lpValueName, reinterpret_cast<BYTE*>(text), 2)
        ? ERROR_SUCCESS : ERROR_WRITE_FAULT;
}

LSTATUS Registry::GetLanguage(LPCSTR lpValueName, char* Data, int size)
{
    if (!Data || size <= 0)
        return ERROR_INVALID_PARAMETER;
    Data[0] = 0;
    if (!RegistryIni::ReadString(HKEY_CURRENT_USER, RegistryIni::kRegOption, lpValueName, reinterpret_cast<BYTE*>(Data), static_cast<DWORD>(size)))
        return ERROR_FILE_NOT_FOUND;
    return ERROR_SUCCESS;
}

bool Registry::OpenOrCreatePlayerName(PHKEY phkResult)
{
    if (!phkResult)
        return false;
    *phkResult = NULL;
    return RegOpenKeyExA(HKEY_CURRENT_USER, RegistryIni::kRegPlayer, 0, KEY_READ, phkResult) == ERROR_SUCCESS;
}

LSTATUS Registry::SetPlayerName(LPCSTR lpValueName, BYTE Data)
{
    char text[2];
    text[0] = static_cast<char>(Data);
    text[1] = 0;
    return RegistryIni::WriteString(HKEY_CURRENT_USER, RegistryIni::kRegPlayer, lpValueName, reinterpret_cast<BYTE*>(text), 2)
        ? ERROR_SUCCESS : ERROR_WRITE_FAULT;
}

LSTATUS Registry::GetPlayerName(LPCSTR lpValueName, char* Data, int size)
{
    if (!Data || size <= 0)
        return ERROR_INVALID_PARAMETER;
    Data[0] = 0;
    if (!RegistryIni::ReadString(HKEY_CURRENT_USER, RegistryIni::kRegPlayer, lpValueName, reinterpret_cast<BYTE*>(Data), static_cast<DWORD>(size)))
        return ERROR_FILE_NOT_FOUND;
    return ERROR_SUCCESS;
}
