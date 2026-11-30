# DMAudio

- **Место**: `gta2/Engine/DMAudio/`
- **Файлы**: `.cpp` 157 строк, `.h` 35 строк
- **Методов**: 12
- **Полностью реализовано**: 12
- **Частично (TODO/незавершено)**: 0
- **Заглушки**: 0
- **Объявлено, но не определено**: 0
- **Реализация в целом: ~100%** (полные + 0.5*частичные)

## Полностью реализованные методы

| метод | строка | строк кода | адрес из дампа |
|---|---|---|---|
| `InitAudioManager()` | 30 | 5 |  |
| `InitAudioManager3D()` | 36 | 5 |  |
| `SetCDVol(char CDvol)` | 42 | 4 |  |
| `GetCDVol()` | 66 | 6 | 0x00410630 |
| `SetSFXVol(char SFXVol)` | 47 | 5 |  |
| `Init3DSound(int Vol3D)` | 55 | 8 |  |
| `Get3DSound()` | 64 | 4 |  |
| `IsInitialised()` | 70 | 5 |  |
| `AddAudioObject(int* pAudioObject)` | 79 | 8 |  |
| `FreeSample(int SampleRate)` | 89 | 5 |  |
| `PollAllSamples()` | 97 | 5 |  |
| `LoadSTY(char * FileName)` | 104 | 3 |  |

- `GetCDVol @ 0x410630`: IDA `return gAudioManager.CDVol`; BN tailcall `mov ecx, gAudioManager; jmp AudioManager::GetCDVol`, inner `mov al, byte [ecx+0x25]; retn`; port `AudioManager.CDVol` по `+0x25`. Живых call-site в RE нет, раскладка не изменена.
