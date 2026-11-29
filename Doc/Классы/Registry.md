# Registry

- **Место**: `gta2/Engine/Registry/`
- **Файлы**: `Registry.cpp` 250 строк, `Registry.h` 49 строк, `RegistryIni.h` 231 строка
- **Методов**: 27 (25 исходных + `SetString`/`SetDword` из IDA 0x4B59C0/0x4B5A00)
- **Полностью реализовано**: 27
- **Частично (TODO/незавершено)**: 0
- **Заглушки**: 0
- **Объявлено, но не определено**: 0

## Режим cumulative config: registry-first, INI-fallback

Правило для всех методов `Registry`:

1. Если исходная ветка и значение **уже существуют** в `HKCU\SOFTWARE\DMA Design Ltd\GTA2\<Branch>` — читаем/пишем реестр.
2. Если ветки или значения нет — читаем/пишем `<exe dir>\gta2.ini`.
3. Новые ветки и значения в реестре **не создаются**.

Соответствие секций INI веткам реестра:

| Ветка реестра | Секция INI |
|---|---|
| `...\GTA2\Debug` | `[Debug]` |
| `...\GTA2\Network` | `[Network]` |
| `...\GTA2\Sound` | `[Sound]` |
| `...\GTA2\Screen` | `[Screen]` |
| `...\GTA2\Option` | `[Option]` |
| `...\GTA2\Player` | `[Player]` |

`SetString`/`SetDword` оставлены прямыми IDA-совместимыми обёртками над `RegSetValueExA` и не используют fallback.

`d3ddll/d3ddll.cpp` и его `HKLM\...\Screen\special_recognition` **не изменялись**: эта настройка включает только vendor-specific GPU-hacks и не участвует в выборе видеодрайвера/редиректе.

## Методы

| метод | строка |
|---|---|
| `GetPlayReplay(LPCSTR lpValueName)` | 15 |
| `GetDebugMode(PHKEY phkResult)` | 23 |
| `GetReplayNum(LPCSTR lpValueName)` | 39 |
| `SetDebugByteValue(LPCSTR lpValueName, BYTE value)` | 50 |
| `GetParamDebug(LPCSTR lpValueName)` | 56 |
| `SetShowPlayerName(LPCSTR lpValueName, BYTE value)` | 64 |
| `GetNetworkKey(PHKEY phkResult)` | 75 |
| `ReadKeyMap(LPCSTR lpValueName, LPBYTE lpData, DWORD dataSize)` | 83 |
| `OpenOrCreateSoundKey(PHKEY phkResult)` | 90 |
| `ConfigureSoundSetting(LPCSTR lpValueName, BYTE value)` | 98 |
| `OpenOrCreateScreenKey(PHKEY phkResult)` | 109 |
| `ConfigVideo(LPCSTR lpValueName, BYTE value)` | 117 |
| `ConfigureSetScreen(LPCSTR lpValueName, BYTE value)` | 129 |
| `SetVideoName(LPCSTR lpValueName, LPBYTE lpData, DWORD dataSize)` | 140 |
| `SetString(HKEY hKey, LPCSTR lpValueName, BYTE* lpData)` | 150 |
| `SetDword(HKEY hKey, LPCSTR lpValueName, BYTE Data)` | 156 |
| `GetSound3DConfigure(LPCSTR lpValueName)` | 161 |
| `SetSound3DConfigure(LPCSTR lpValueName, BYTE value)` | 168 |
| `SetConfigureWindowSize(LPCSTR lpValueName, BYTE Data)` | 176 |
| `OpenOrCreateTextKey(PHKEY phkResult)` | 182 |
| `SetTextConfig(LPCSTR lpValueName, BYTE value)` | 190 |
| `OpenOrCreateLanguageKey(PHKEY phkResult)` | 201 |
| `SetLanguage(LPCSTR lpValueName, BYTE Data)` | 206 |
| `GetLanguage(LPCSTR lpValueName, char* Data, int size)` | 215 |
| `OpenOrCreatePlayerName(PHKEY phkResult)` | 225 |
| `SetPlayerName(LPCSTR lpValueName, BYTE Data)` | 233 |
| `GetPlayerName(LPCSTR lpValueName, char* Data, int size)` | 242 |
