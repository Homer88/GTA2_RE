# Gang

- **Место**: `gta2/Game/Gang/`
- **Файлы**: `.cpp` 152 строки, `.h` 112 строк
- **Методов**: 22
- **Полностью реализовано**: 0
- **Частично (TODO/незавершено)**: 0
- **Заглушки**: 22
- **Объявлено, но не определено**: 0
- **Реализация в целом: ~0%** (полные + 0.5*частичные)
- **Имена полей по IDA/port**: `Status` → `inUse`, `MaxOut` → `max_out`, `CarRemap` → `Car_remap` (`Gang::Gang @ 0x45D960`: `inUse=0`, `max_out=0`, `Car_remap=-1`; `SetCar_remap @ 0x4758F0`). Типы/размеры и смещения не менялись.

## Заглушки (мини-тела / return-заглушки)

| метод | строка | строк кода | адрес из дампа |
|---|---|---|---|
| `Get_Pararam0x111()` | 13 | 3 |  |
| `SetCurrentGangName()` | 21 | 3 |  |
| `DecreaseRespect()` | 29 | 3 |  |
| `getWarMaskGang()` | 37 | 3 |  |
| `SetName()` | 45 | 3 |  |
| `GetVisibleGang()` | 53 | 3 |  |
| `UpdateRespect()` | 61 | 3 |  |
| `ChangeRespect()` | 69 | 3 |  |
| `Set_475900()` | 77 | 3 |  |
| `SetRespect(int id, char CountRespect)` | 81 | 1 |  |
| `GetRespect(int ID)` | 82 | 1 |  |
| `GetRespectForGang()` | 83 | 1 |  |
| `IsPlayerHated()` | 85 | 1 |  |
| `UpdatePed()` | 87 | 1 |  |
| `IsPedClear()` | 89 | 1 |  |
| `SpawnNextPed()` | 91 | 1 |  |
| `ProcessPeds()` | 93 | 1 |  |
| `UpdatePedStates()` | 95 | 1 |  |
| `UpdateCar()` | 97 | 1 |  |
| `UpdateCountdown()` | 99 | 1 |  |
| `GetSpawnCount()` | 101 | 1 |  |
| `IncreaseRespect(int ID, int count)` | 104 | 1 |  |
