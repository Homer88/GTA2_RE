# SpawnPoint

- **Место**: `gta2/Game/SpawnPoint/`
- **Файлы**: `.cpp` 220 строк, `.h` 82 строк
- **Раскладка**: IDA/BN/port `S169`: `Ped1 +0`, `Ped_Arr9[9] +4`, `Index +0x34`, `pPed +0x3C`, `field_40 +0x40`; полный скелет `0x44`. В RE отдельные экземпляры класса не используются.
- **Методов**: 24
- **Полностью реализовано**: 10
- **Частично (TODO/незавершено)**: 0
- **Заглушки**: 10
- **Объявлено, но не определено**: 5
- **Реализация в целом: ~40%** (полные + 0.5*частичные)

## Реализованные IDA/port-backed методы

| метод | строка | адрес из дампа | семантика |
|---|---|---|---|
| `GetInUse()` | 34 | 0x004038F0 | `return field_40` (IDA `char`, port `int field_40`); RE `int`-сигнатура сохранена. Нет call-site в RE; smoke `10/10`. |
| `GetLastPed()` | 92 | 0x00404450 | Обход `Ped_Arr9` назад от `Index-1`, пропуск педов с `GetStance() != 0`; добавлен guard на null/диапазон. Нет call-site в RE; smoke `10/10`. |
| `SpawnPointGetPedStance()` | 107 | 3 | 0x00404480 | IDA/BN: `return Ped::GetStance(Ped_)` (`+0x2C`). Same `S169/SpawnPoint` layout; no RE call sites. Smoke `10/10`. |
| `IsGroupInCar()` | 123 | 12 | 0x00404840 | IDA/BN: if `Index==0` return `Ped_->CurrentCar2(+0x16C)!=0`; else all `Ped_Arr9[0..Index-1]` `GetCurrentState()==10`. No RE call sites. Smoke `10/10`. |

## Заглушки (мини-тела / return-заглушки)

| метод | строка | строк кода | адрес из дампа |
|---|---|---|---|
| `SubtractSprite()` | 7 | 3 | 0x00401B40 |
| `WorldCoordinateToScreenCoord()` | 15 | 3 | 0x00401B60 |
| `HasActivePeds()` | 23 | 3 | 0x004037A0 |
| `ProcessPeds()` | 58 | 3 | 0x00403DA0 |
| `UpdatePedStates()` | 66 | 3 | 0x00403E90 |
| `PutPedsInCar()` | 74 | 3 | 0x00403FB0 |
| `SwapPed()` | 82 | 3 | 0x00404120 |
| `FindClosestPed()` | 115 | 3 | 0x00404490 |
| `RemovePed()` | 131 | 3 | 0x00404D40 |
| `LinkPedsToLeader()` | 139 | 3 | 0x00404EF0 |
| `PutGroupInVehicle()` | 147 | 3 | 0x00405240 |

## Объявлены в .h, но не определены

- `InitFromPoint1()`
- `InitFromPoint2()`
- `DecodeSpawnData()`
- `IsSlotActive(int arg0, int arg1)`
- `IsSlotFree(int arg0, int arg1)`

## Намеренно не тронуто

- Остальные `S169`/SpawnPoint-методы требуют внешние вызовы или дополнительные поля; без полного proof/call-site audit не реализовывались.

| SpawnPoint | `gta2/Game/SpawnPoint` | 22 | 2 | 0 | 15 | 5 | 9% | 149 |
