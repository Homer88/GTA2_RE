# TrafficLigthStruct

- **Место**: `gta2/Game/TrafficLigthStruct/`
- **Файлы**: `.cpp` 32 строки, `.h` 33 строки
- **Раскладка**: IDA/BN/port: размер `0x194`, `Phase` — байт по смещению `+0x192`. Использованы IDA-имена констант `TRAFFIC_PHASE_VERTICAL_GREEN = 1`, `TRAFFIC_PHASE_HORIZONTAL_GREEN = 4` и `TRAFFIC_PHASE_PEDS_CROSSING = 7`. В RE живых call-site нет.
- **Методов**: 4
- **Полностью реализовано**: 3
- **Частично (TODO/незавершено)**: 0
- **Заглушки**: 1
- **Объявлено, но не определено**: 0
- **Реализация в целом: ~75%** (полные + 0.5*частичные)

## Реализованные IDA/port-backed методы

| метод | строка | адрес из дампа | семантика |
|---|---|---|---|
| `IsPedCrossingPhase()` | 8 | 0x00434960 | `return Phase == TRAFFIC_PHASE_PEDS_CROSSING` (IDA `bool`, RE `int`-сигнатура сохранена). Smoke `10/10`. |
| `TrafficLigthStructIsAmber()` | 14 | 0x00482D20 | `return Phase == TRAFFIC_PHASE_HORIZONTAL_GREEN`; новая ABI-совместимая декларация IDA-сигнатуры. Smoke `10/10`. |
| `TrafficLigthStructIsRed()` | 20 | 0x00482D10 | `return Phase == TRAFFIC_PHASE_VERTICAL_GREEN`; BN подтверждает `*(this + 0x192) == 1`, IDA-тип `_BYTE*` давал `this[402]`. Smoke `10/10`. |

## Заглушки (мини-тела / return-заглушки)

| метод | строка | строк кода | адрес из дампа |
|---|---|---|---|
| `RegisterCars()` | 28 | 3 | 0x004C4B00 |

## Намеренно не тронуто

- `Update()` (`0x4C4A60`) зависит от `Timer`, `S202`, `gCarSystemManager`, `SetCriminalColour`; без полного proof/call-site audit не реализовывался.
