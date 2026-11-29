#ifndef __REGISTRY_INI_H__
#define __REGISTRY_INI_H__

#include <windows.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Compatibility layer for the old Registry class.
//
// Rule: if the original registry value already exists, read/write the registry.
// If the value (or its branch) does not exist, read/write <exe dir>\gta2.ini.
// Registry keys are never created by this layer.
//
// INI section names are the last component of the original registry branch:
//   Debug, Network, Sound, Screen, Option, Player.

namespace RegistryIni
{
    static const char kRegDebug[]   = "SOFTWARE\\DMA Design Ltd\\GTA2\\Debug";
    static const char kRegNetwork[] = "SOFTWARE\\DMA Design Ltd\\GTA2\\Network";
    static const char kRegSound[]   = "SOFTWARE\\DMA Design Ltd\\GTA2\\Sound";
    static const char kRegScreen[]  = "SOFTWARE\\DMA Design Ltd\\GTA2\\Screen";
    static const char kRegOption[]  = "SOFTWARE\\DMA Design Ltd\\GTA2\\Option";
    static const char kRegPlayer[]  = "SOFTWARE\\DMA Design Ltd\\GTA2\\Player";

    static const char* IniPath()
    {
        static char path[MAX_PATH] = "gta2.ini";
        static bool initialised = false;
        if (!initialised)
        {
            initialised = true;
            char modulePath[MAX_PATH];
            DWORD n = GetModuleFileNameA(NULL, modulePath, MAX_PATH);
            if (n > 0 && n < MAX_PATH)
            {
                char* slash = strrchr(modulePath, '\\');
                if (slash)
                {
                    size_t dirLen = (size_t)(slash - modulePath) + 1;
                    if (dirLen + sizeof("gta2.ini") <= sizeof(path))
                    {
                        memcpy(path, modulePath, dirLen);
                        strcpy(path + dirLen, "gta2.ini");
                    }
                }
            }
        }
        return path;
    }

    static const char* Section(const char* regPath)
    {
        if (!regPath)
            return "Debug";
        const char* slash = strrchr(regPath, '\\');
        return slash ? slash + 1 : regPath;
    }

    static LPCSTR ValueName(LPCSTR lpValueName)
    {
        return lpValueName ? lpValueName : "";
    }

    static bool ValueExists(HKEY root, const char* regPath, LPCSTR lpValueName)
    {
        HKEY hKey = NULL;
        if (RegOpenKeyExA(root, regPath, 0, KEY_QUERY_VALUE, &hKey) != ERROR_SUCCESS)
            return false;
        DWORD cbData = 0;
        LONG rc = RegQueryValueExA(hKey, ValueName(lpValueName), NULL, NULL, NULL, &cbData);
        RegCloseKey(hKey);
        return rc == ERROR_SUCCESS;
    }

    static bool ReadDword(HKEY root, const char* regPath, LPCSTR lpValueName, BYTE* out, DWORD cb)
    {
        if (!out || cb == 0)
            return false;
        memset(out, 0, cb);

        LPCSTR name = ValueName(lpValueName);
        if (ValueExists(root, regPath, name))
        {
            HKEY hKey = NULL;
            if (RegOpenKeyExA(root, regPath, 0, KEY_QUERY_VALUE, &hKey) == ERROR_SUCCESS)
            {
                BYTE raw[64];
                DWORD size = sizeof(raw);
                DWORD type = 0;
                LONG rc = RegQueryValueExA(hKey, name, NULL, &type, raw, &size);
                RegCloseKey(hKey);
                if (rc == ERROR_SUCCESS)
                {
                    if (type == REG_DWORD && size >= sizeof(DWORD))
                    {
                        DWORD value = 0;
                        memcpy(&value, raw, sizeof(value));
                        out[0] = static_cast<BYTE>(value);
                    }
                    else
                    {
                        raw[(size < sizeof(raw)) ? size : sizeof(raw) - 1] = 0;
                        out[0] = static_cast<BYTE>(strtoul(reinterpret_cast<char*>(raw), NULL, 10));
                    }
                    return true;
                }
            }
        }

        char text[64];
        text[0] = 0;
        DWORD got = GetPrivateProfileStringA(Section(regPath), name, "", text, sizeof(text), IniPath());
        if (got == 0)
            return false;
        out[0] = static_cast<BYTE>(strtoul(text, NULL, 10));
        return true;
    }

    static bool WriteDword(HKEY root, const char* regPath, LPCSTR lpValueName, BYTE value)
    {
        LPCSTR name = ValueName(lpValueName);
        if (ValueExists(root, regPath, name))
        {
            HKEY hKey = NULL;
            if (RegOpenKeyExA(root, regPath, 0, KEY_SET_VALUE, &hKey) == ERROR_SUCCESS)
            {
                DWORD data = value;
                LONG rc = RegSetValueExA(hKey, name, 0, REG_DWORD, reinterpret_cast<BYTE*>(&data), sizeof(data));
                RegCloseKey(hKey);
                return rc == ERROR_SUCCESS;
            }
            return false;
        }

        char text[32];
        sprintf_s(text, sizeof(text), "%lu", static_cast<unsigned long>(value));
        return WritePrivateProfileStringA(Section(regPath), name, text, IniPath()) != 0;
    }

    static bool ReadString(HKEY root, const char* regPath, LPCSTR lpValueName, LPBYTE out, DWORD cb)
    {
        if (!out || cb == 0)
            return false;
        memset(out, 0, cb);

        LPCSTR name = ValueName(lpValueName);
        if (ValueExists(root, regPath, name))
        {
            HKEY hKey = NULL;
            if (RegOpenKeyExA(root, regPath, 0, KEY_QUERY_VALUE, &hKey) == ERROR_SUCCESS)
            {
                DWORD size = cb;
                DWORD type = 0;
                LONG rc = RegQueryValueExA(hKey, name, NULL, &type, out, &size);
                RegCloseKey(hKey);
                if (rc == ERROR_SUCCESS)
                {
                    out[cb - 1] = 0;
                    if (type == REG_DWORD && size >= sizeof(DWORD))
                    {
                        DWORD value = 0;
                        memcpy(&value, out, sizeof(value));
                        sprintf_s(reinterpret_cast<char*>(out), cb, "%lu", static_cast<unsigned long>(value));
                    }
                    return true;
                }
            }
        }

        DWORD got = GetPrivateProfileStringA(Section(regPath), name, "", reinterpret_cast<LPSTR>(out), cb, IniPath());
        return got != 0;
    }

    static bool WriteString(HKEY root, const char* regPath, LPCSTR lpValueName, const BYTE* data, DWORD cb)
    {
        LPCSTR name = ValueName(lpValueName);
        DWORD len = 0;
        if (data && cb > 0)
        {
            while (len < cb && data[len] != 0)
                ++len;
        }

        if (ValueExists(root, regPath, name))
        {
            HKEY hKey = NULL;
            if (RegOpenKeyExA(root, regPath, 0, KEY_SET_VALUE, &hKey) == ERROR_SUCCESS)
            {
                LONG rc = RegSetValueExA(hKey, name, 0, REG_SZ, data, len + 1);
                RegCloseKey(hKey);
                return rc == ERROR_SUCCESS;
            }
            return false;
        }

        char stackText[512];
        char* text = stackText;
        if (len + 1 > sizeof(stackText))
            text = static_cast<char*>(malloc(len + 1));
        if (!text)
            return false;
        if (len)
            memcpy(text, data, len);
        text[len] = 0;
        BOOL ok = WritePrivateProfileStringA(Section(regPath), name, text, IniPath());
        if (text != stackText)
            free(text);
        return ok != 0;
    }

    static bool DeleteValue(HKEY root, const char* regPath, LPCSTR lpValueName)
    {
        LPCSTR name = ValueName(lpValueName);
        if (ValueExists(root, regPath, name))
        {
            HKEY hKey = NULL;
            if (RegOpenKeyExA(root, regPath, 0, KEY_SET_VALUE, &hKey) == ERROR_SUCCESS)
            {
                LONG rc = RegDeleteValueA(hKey, name);
                RegCloseKey(hKey);
                return rc == ERROR_SUCCESS;
            }
            return false;
        }
        return WritePrivateProfileStringA(Section(regPath), name, NULL, IniPath()) != 0;
    }
}

#endif // __REGISTRY_INI_H__
