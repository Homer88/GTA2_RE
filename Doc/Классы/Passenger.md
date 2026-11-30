# Passenger

- **Место**: `gta2/Game/Passenger/`
- **Файлы**: `.cpp` 68 строк, `.h` 47 строк
- **Методов**: 16
- **Полностью реализовано**: 1
- **Частично (TODO/незавершено)**: 0
- **Заглушки**: 7
- **Объявлено, но не определено**: 8
- **Реализация в целом: ~6%** (полные + 0.5*частичные)

## Реализованные IDA/BN-backed методы

| метод | строка | адрес из дампа | семантика |
|---|---|---|---|
| `Destructor()` | 7 | 0x00420EA0 | IDA `return this->Passenger == 0`; BN `cmp dword [ecx],0; sete al; retn`. Raw first-dword read, без добавления layout; bool-возврат по IDA. Используется доказанным `Car::HasPassengers`. Smoke `10/10`. |

## Заглушки

| метод | строка | строк кода |
|---|---|---|
| `RemovePassenger()` | 15 | 3 |
| `Add()` | 23 | 3 |
| `AddUnique()` | 31 | 3 |
| `Remove()` | 39 | 3 |
| `ClearAll()` | 47 | 3 |
| `RemoveAll()` | 55 | 3 |
| `Initialise()` | 63 | 3 |

## Объявлено в .h, но не определено

- `AddPed()`
- `ClearPeds()`
- `EnterCars()`
- `HasSearchingPlayer()`
- `MarkForKill()`
- `RemoveDeadPeds()`
- `RemovePed()`
- `SyncGroupToLeader()`
