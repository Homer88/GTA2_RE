# SoundCard

- **Место**: `gta2/Engine/SoundCard/`
- **Файлы**: `.cpp` 526 строк, `.h` 131 строк
- **Методов**: 58
- **Полностью реализовано**: 2
- **Частично (TODO/незавершено)**: 0
- **Заглушки**: 56
- **Объявлено, но не определено**: 0
- **Реализация в целом: ~3%** (полные + 0.5*частичные)
- **Отклонено: `Get_isStreamActive()`** (`0x4B6850`): IDA/BN/port согласны `return isStreamActive` (`+0x55`), но в RE `SoundCard` объявляет `char SDTfile[7680]` начиная с `+0x8`, поэтому `+0x55` попадает внутрь этого буфера. Прямое чтение потребовало бы layout flip; метод остаётся заглушкой.

## Полностью реализованные методы

| метод | строка | строк кода | адрес из дампа |
|---|---|---|---|
| `LoadSounds(char* baseName)` | 413 | 51 |  |
| `ScaleSampleVolume(int, int)` | 522 | 6 | 0x004B7540 |

- `ScaleSampleVolume @ 0x4B7540`: IDA `a2 * (32000 - word [a1+0x74]) / 0x7D00u`; BN `movsx word [eax+0x74]` + unsigned magic divide; port `+0x74` === `SoundCard.sampleHandles[0x1C]`. Статическая функция с явным указателем: полей RE не трогает, раскладка не меняется, живых call-site в RE нет.

## Заглушки (мини-тела / return-заглушки)

| метод | строка | строк кода | адрес из дампа |
|---|---|---|---|
| `AcquireSampleHandle()` | 13 | 3 |  |
| `ReleaseSampleHandle()` | 21 | 3 |  |
| `ReleaseAllSampleHandles()` | 29 | 3 |  |
| `GetHZ()` | 37 | 3 |  |
| `GetSampleVolume()` | 45 | 3 |  |
| `GetSampleLoopA()` | 53 | 3 |  |
| `GetSampleLoopB()` | 61 | 3 |  |
| `GetSampleLength()` | 69 | 3 |  |
| `SetSampleAddress()` | 77 | 3 |  |
| `SetSampleVolume()` | 85 | 3 |  |
| `SetSamplePan()` | 93 | 3 |  |
| `SetSamplePlaybackRate()` | 101 | 3 |  |
| `SetSampleLoopBlock()` | 109 | 3 |  |
| `SetSampleLoopCount()` | 117 | 3 |  |
| `SoundCardIsSampleStopped()` | 125 | 3 |  |
| `StartSample()` | 133 | 3 |  |
| `StopSample()` | 141 | 3 |  |
| `SoundCardSet3DSampleInfo()` | 149 | 3 |  |
| `Set3DSampleVolume()` | 157 | 3 |  |
| `Set3DPosition()` | 165 | 3 |  |
| `SoundCardSet3DSampleDistances()` | 173 | 3 |  |
| `Set3DSamplePlaybackRate()` | 181 | 3 |  |
| `Set3DSampleLoopBlock()` | 189 | 3 |  |
| `Set3DSampleLoopCount()` | 197 | 3 |  |
| `Is3DSampleStopped()` | 205 | 3 |  |
| `Start3DSample()` | 213 | 3 |  |
| `CheckAndStop3DSample()` | 221 | 3 |  |
| `SetEAXEnvironment()` | 229 | 3 |  |
| `Open3DProviderForListener()` | 237 | 3 |  |
| `Shutdown3DAudio()` | 245 | 3 |  |
| `Enumerate3DAudioProviders()` | 253 | 3 |  |
| `ReacquireStream()` | 261 | 3 |  |
| `StreamStatus()` | 269 | 3 |  |
| `SetStreamVolume()` | 277 | 3 |  |
| `SoundCardOpenStream()` | 285 | 3 |  |
| `CloseStream()` | 293 | 3 |  |
| `FadeOutAndCloseStream()` | 301 | 3 |  |
| `Get_isStreamActive()` | 309 | 3 |  |
| `CloseStreamByIndex()` | 317 | 3 |  |
| `SetStreamVolume_0()` | 325 | 3 |  |
| `AIL_set_stream_playback_rate()` | 333 | 3 |  |
| `AIL_stream_playback_rate()` | 341 | 3 |  |
| `SetStreamPosition()` | 349 | 3 |  |
| `GetStreamPosition()` | 357 | 3 |  |
| `SoundCardGetStreamLength()` | 365 | 3 |  |
| `SetSampleVolume_0()` | 373 | 3 |  |
| `SoundCardPlaySample()` | 381 | 3 |  |
| `GetSampleStatus()` | 389 | 3 |  |
| `PlayRandomSample()` | 397 | 3 |  |
| `EndSample()` | 405 | 3 |  |
| `InitializeAudioStream()` | 469 | 3 |  |
| `Reset3DAudioSystem()` | 477 | 3 |  |
| `ReinitializeAudioSystem()` | 485 | 3 |  |
| `CloseAudioSystem()` | 493 | 3 |  |
| `InitializeAudioSystem()` | 501 | 3 |  |
| `Initialize3DAudioWithDirectSound()` | 509 | 3 |  |
