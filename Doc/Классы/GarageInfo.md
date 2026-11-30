# GarageInfo

- **Место**: `gta2/Game/GarageInfo/`
- **Файлы**: `.cpp` 110 строк, `.h` 44 строки
- **Раскладка**: IDA `FindFreeCarGenerator` / BN disasm / port подтверждают 4 слота `S166/S167` со страйдом `0xC`. Метод использует только уже подтверждённые геттеры/сеттер; живых call-site в RE нет.
- **Методов**: 15 (включая IDA-сигнатурные перегрузки `FindFreeCarGenerator(int)` и `AddGeneratorValue(int, int)`)
- **Полностью реализовано**: 6
- **Частично (TODO/незавершено)**: 0
- **Заглушки**: 5
- **Объявлено, но не определено**: 3
- **Реализация в целом: ~40%** (полные + 0.5*частичные)

## Реализованные IDA/port-backed методы

| метод | строка | адрес из дампа | семантика |
|---|---|---|---|
| `S166_Set_004c7120(int)` | 46 | 0x004C7120 | `S167.field_0 (+0) = Value`. |
| `S166_Get_004c7160()` | 55 | 0x004C7160 | `S167.field_4 (+4) == 0` (legacy `int`). |
| `S166_Get_004c7170()` | 64 | 0x004C7170 | `S167.field_0 (+0) < 0` (legacy `int`). |
| `UpdateCarGen()` | 17 | 0x004C6290 | Декремент `field_0` при `>= 0`; при `-1` обнуляет `field_4`. |
| `FindFreeCarGenerator(int)` | 86 | 0x004C9310 | Ищет среди 4 слотов (`0xC`) первый с `field_0 < 0 && field_4 == 0`, пишет `field_0 = a2 * 30`, возвращает индекс или `-1`. Smoke `10/10`. |
| `AddGeneratorValue(int, int)` | 108 | 0x004C93F0 | `S167[index].field_0 (+0) += value` через `AddValue` (`0x4C7180`), страйд `0xC`; legacy no-arg не тронут. |

## Заглушки (мини-тела / return-заглушки)

| метод | строка | адрес из дампа |
|---|---|---|
| `DestroyCarGenerators()` | 7 | 0x0045D390 |
| `UpdateCarGenerators()` | 32 | 0x004C62B0 |
| `S166_Set_004c7120()` | 40 | 0x004C7120 (legacy no-arg) |
| `GetPedType()` | 72 | 0x004C7250 |
| `FindFreeCarGenerator()` | 80 | 0x004C9310 (legacy no-arg) |

`DestroyCarGenerator()` (строка 101) ожидает destructor `CarGenerator` и пока не реализован.

## Объявлены в .h, но не определены

- `FindFreeGenerator()` (0x004C9360)
- `RemoveGenerator()` (0x004C93D0)
- `AddGeneratorValue()` (0x004C93F0, legacy no-arg без определения; `AddGeneratorValue(int, int)` реализована)
