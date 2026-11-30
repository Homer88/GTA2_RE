# CarGenerator

- **Место**: `gta2/Game/CarGenerator/`
- **Файлы**: `.cpp` 47 строк, `.h` 30 строк
- **Раскладка**: IDA/BN/port: скелет `S167` размером `0xC`: `field_0 +0`, `field_4 +4`, `Sound +8`. В RE нет живых экземпляров и call-site; изменения носят только parity-характер.
- **Методов**: 6
- **Полностью реализовано**: 4
- **Частично (TODO/незавершено)**: 0
- **Заглушки**: 2
- **Объявлено, но не определено**: 0
- **Реализация в целом: ~67%** (полные + 0.5*частичные)

## Реализованные IDA/port-backed методы

| метод | строка | адрес из дампа | семантика |
|---|---|---|---|
| `CarGeneratorReset()` | 4 | 0x0045AFF0 | `field_0 = -1`; IDA `void`. |
| `CarGeneratorResetTimer()` | 9 | 0x0045B000 | `field_4 = 0`; IDA `void`. |
| `Reset()` | 26 | 0x0045AFF0 | Legacy `int`-обёртка над `CarGeneratorReset()`. |
| `ResetTimer()` | 36 | 0x0045B000 | Legacy `int`-обёртка над `CarGeneratorResetTimer()`. |

Smoke после пакета: `10/10`.

## Заглушки (мини-тела / return-заглушки)

| метод | строка | адрес из дампа | причина |
|---|---|---|---|
| `SetSpawnState(int)` | 17 | 0x0045AFD0 | нет полной port-проверки схемы spawn |
| `ResetGeneratorState()` | 45 | 0x004C70E0 | IDA пишет поля `HudBrief`, не подтверждённые в RE |
