# Replay

- **Место**: `gta2/Engine/Replay/`
- **Файлы**: `.cpp` 224 строк, `.h` 68 строк
- **Раскладка**: IDA/BN/port подтверждают `Flag (+4)`, `Anry_48 (+8)`, `field_38 (+0x38)`, `field_7533C (+0x7533C)` и `field_75344 (+0x75344)`. Полный скелет не добавлялся; живых call-site в RE нет.
- **Методов**: 27 (включая четыре IDA-сигнатурные перегрузки: `GetButton(int)`, `SetButton(int)`, `ClearButton(int)`, `SetEnabled(unsigned char)`)
- **Полностью реализовано**: 9
- **Частично (TODO/незавершено)**: 0
- **Заглушки**: 18
- **Объявлено, но не определено**: 0
- **Реализация в целом: ~33%** (полные + 0.5*частичные)

## Реализованные IDA/port-backed методы

| метод | строка | адрес из дампа | семантика |
|---|---|---|---|
| `IsPlayingBack()` | 33 | 0x0044AA60 | `field_38 (+0x38) == 1 \|\| == 3`; IDA `bool`, legacy `int`-возврат сохранён. |
| `GetTotalFrames()` | 44 | 0x0044AA80 | `*(int*)(this + 12 * (field_7533C (+0x7533C) + 4))`. |
| `GetButton(int)` | 59 | 0x0044C050 | `(Flag (+4) & dword at +8+4*Button) != 0`; IDA `bool`, legacy `int`-возврат. |
| `SetPararam0x4()` | 78 | 0x0045ED00 | `Flag (+4) &= 0xFFF`; IDA `void`, legacy `int`-возврат. |
| `SetButton(int)` | 93 | 0x0045ED10 | `Flag (+4) \|= dword at +8+4*Button`; IDA `void`. |
| `ClearButton(int)` | 108 | 0x0045ED30 | `Flag (+4) &= ~dword at +8+4*Button`; возвращает новое значение `Flag`. |
| `IsPlaybackMode()` | 161 | 0x0045F970 | Тот же предикат, что и `IsPlayingBack`; IDA `bool`, legacy `int`-возврат. |
| `SetEnabled(unsigned char)` | 216 | 0x004D09B0 | `field_75344 (+0x75344) = enabled`; IDA/BN `void`. |
| `ClearControlFlag()` | 222 | 0x0045F9F0 | `Flag (+4) &= ~0x200000`; IDA/BN `void`, ранее был объявлен без определения. |

Smoke после пакета: `10/10`.

## Заглушки (мини-тела / return-заглушки)

| метод | строка | адрес из дампа | причина |
|---|---|---|---|
| `PlaySegment()` | 7 | 0x003F154C | нет proof |
| `StartPlayback()` | 15 | 0x003F1574 | нет proof |
| `ProcessReplayData()` | 23 | 0x003F158C | нет proof |
| `GetButton()` | 53 | 0x0044C050 | legacy no-arg; IDA-сигнатурная перегрузка реализована |
| `ClearControls()` | 68 | 0x0045AD90 | блок IDA не найден |
| `SetButton()` | 87 | 0x0045ED10 | legacy no-arg; IDA-сигнатурная перегрузка реализована |
| `ClearButton()` | 102 | 0x0045ED30 | legacy no-arg; IDA-сигнатурная перегрузка реализована |
| `WriteHeader()` | 119 | 0x0045EEC0 | файловые зависимости |
| `ReadHeader()` | 127 | 0x0045F270 | файловые зависимости |
| `GetNextDataAttractAtt()` | 135 | 0x0045F600 | нет proof |
| `OpenReplayFile()` | 143 | 0x0045F640 | файловые зависимости |
| `DisplayDebug()` | 151 | 0x0045F900 | нет proof |
| `DisplayStatus()` | 170 | 0x0045F990 | нет proof |
| `Reset()` | 178 | 0x0045FA00 | требует `FindFirstFile_F580()` |
| `WriteFrame()` | 186 | 0x0045FA50 | файловые зависимости |
| `SaveReplay()` | 194 | 0x0045FB10 | файловые зависимости |
| `GetBufferState()` | 202 | 0x0045FD10 | нет proof |
| `SetEnabled()` | 210 | 0x004D09B0 | legacy no-arg; IDA-сигнатурная перегрузка реализована |
