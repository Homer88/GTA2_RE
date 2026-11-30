# AIController

- **Место**: gta2/Game/AIController/
- **Файлы**: .cpp 105 строк, .h 44 строк
- **Раскладка**: IDA/BN/port S169 вложен в AIController; подтверждённые поля Index (+0x34), ield_36 (+0x36), pPed (+0x3C); остальные байты зарезервированы, static_assert(sizeof(AIController)==0x44). В RE отдельные экземпляры/embedded-поля класса не используются.
- **Методов**: 12
- **Полностью реализовано**: 5
- **Частично (TODO/незавершено)**: 0
- **Заглушки**: 6
- **Объявлено, но не определено**: 0
- **Реализация в целом: ~42%** (полные + 0.5*частичные)

## Реализованные IDA/port-backed методы

| метод | строка | адрес из дампа | семантика |
|---|---|---|---|
| `SetIndexPed(char)` | 60 | 0x00433360 | `field_36 = ListSize`, `Index = static_cast<unsigned char>(ListSize)`. Legacy `SetIndexPed()` stub сохранён. Нет call-site в RE; smoke `10/10`. |
| `IsGroupInVehicle()` | 70 | 0x00433370 | возвращает `pPed` как биты `int` — RE-сигнатура сохранена, type-flip не сделан. Нет call-site в RE; smoke `10/10`. |

## Заглушки (мини-тела / return-заглушки)

| метод | строка | строк кода | адрес из дампа |
|---|---|---|---|
| `Int()` | 7 | 21 | 0x004035B0 | IDA `S169::Int`; BN `AIController::S169::Int`: sets `field_40+0x40=0`, `field_38+0x38=2`, `field_30+0x30=0`, `field_36+0x36=0`, `Ped+0x2C=0`, `Ped1[0]=01 00`, `Index+0x34=0`, `field_35+0x35=0`, `memset Ped_Arr9 +0x4 9 dwords`. Raw writes inside accepted `AIController/S169 0x44` skeleton; no RE call sites. Smoke `10/10`. |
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
