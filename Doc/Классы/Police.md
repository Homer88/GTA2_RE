# Police

- **Место**: `gta2/Game/Police/`
- **Файлы**: `.cpp` 141 строка, `.h` 57 строк
- **Методов**: 20
- **Полностью реализовано**: 1
- **Частично (TODO/незавершено)**: 0
- **Заглушки**: 16
- **Объявлено, но не определено**: 3
- **Реализация в целом: ~5%** (полные + 0.5*частичные)
- **Раскладка**: IDA 0x4A9610 / BN + port S113: 4 слота по `0x7C` начиная с `+0x464`, `Ped_` в начале слота, флаг `field_78` по `+0x78`. Новый IDA-overload не меняет layout; legacy `IsWanted(void)` сохранён. Smoke `10/10`.

## Реализованные IDA/port-backed методы

| метод | строка | адрес из дампа | семантика |
|---|---|---|---|
| `IsWanted(Ped*)` | 37 | 0x004A9610 | Ищет `Ped` в 4 слотах, возвращает `field_78 != 0`. Живых call-site в RE нет. Smoke `10/10`. |

## Заглушки (мини-тела / return-заглушки)

| метод | строка | строк кода | адрес из дампа |
|---|---|---|---|
| `Reset()` | 7 | 3 |  |
| `UpdateCopTarget()` | 15 | 3 |  |
| `IsPedWanted()` | 23 | 3 |  |
| `IsWanted()` | 31 | 3 |  |
| `UpdateCriminalPed()` | 39 | 3 |  |
| `TriggerRiot()` | 47 | 3 |  |
| `GetFreeDecalSlot()` | 55 | 3 |  |
| `AddCriminal()` | 63 | 3 |  |
| `UpdateCriminalState()` | 71 | 3 |  |
| `CreateStain()` | 79 | 3 |  |
| `ProcessCriminals()` | 87 | 3 |  |
| `PoliceSetupPolicePed()` | 95 | 3 |  |
| `SpawnPoliceCar()` | 103 | 3 |  |
| `_2()` | 111 | 3 |  |
| `UpdateCriminalPosition()` | 119 | 3 |  |
| `SpawnPoliceDriver(int arg0)` | 127 | 3 |  |

## Объявлены в .h, но не определены

- `ReleaseBlockedCars()`
- `ReturnStolenCar()`
- `UpdateCrimeReport()`
