# AIController

- **Место**: `gta2/Game/AIController/`
- **Файлы**: `.cpp` 88 строк, `.h` 44 строки
- **Раскладка**: IDA/BN/port `S169` вложен в `AIController`; подтверждённые поля `Index` (+0x34), `field_36` (+0x36), `pPed` (+0x3C); остальные байты зарезервированы, `static_assert(sizeof(AIController)==0x44)`. В RE отдельные экземпляры/embedded-поля класса не используются.
- **Методов**: 11
- **Полностью реализовано**: 2
- **Частично (TODO/незавершено)**: 0
- **Заглушки**: 9
- **Объявлено, но не определено**: 0
- **Реализация в целом: ~18%** (полные + 0.5*частичные)

## Реализованные IDA/port-backed методы

| метод | строка | адрес из дампа | семантика |
|---|---|---|---|
| `SetIndexPed(char)` | 60 | 0x00433360 | `field_36 = ListSize`, `Index = static_cast<unsigned char>(ListSize)`. Legacy `SetIndexPed()` stub сохранён. Нет call-site в RE; smoke `10/10`. |
| `IsGroupInVehicle()` | 70 | 0x00433370 | возвращает `pPed` как биты `int` — RE-сигнатура сохранена, type-flip не сделан. Нет call-site в RE; smoke `10/10`. |

## Заглушки (мини-тела / return-заглушки)

| метод | строка | строк кода | адрес из дампа |
|---|---|---|---|
| `Int()` | 7 | 3 | 0x004035B0 |
| `Initialize()` | 15 | 3 | 0x004038E0 |
| `AssignPed()` | 23 | 3 | 0x00404400 |
| `Update()` | 31 | 3 | 0x004045D0 |
| `ProcessPed()` | 39 | 3 | 0x004046F0 |
| `ExecuteAction()` | 47 | 3 | 0x00405760 |
| `SetIndexPed()` | 55 | 3 | legacy overload 0x00433360 |
| `PolicePlaceRoadblock()` | 78 | 3 | 0x004AEE70 |
| `TrafficLigthStructAddCarToPhase()` | 86 | 3 | 0x004C4A30 |

## Намеренно не тронуто

- Остальные `S169`/AIController-методы требуют подтверждённые поля массивов `Ped1`/`Ped_Arr9` или внешние вызовы; без полного proofs/call-site audit не реализовывались.
