# SaveSlotAnimatedValue

- **Место**: `gta2/Game/SaveSlotAnimatedValue/`
- **Файлы**: `.cpp` 86 строк, `.h` 44 строк
- **Методов**: 14
- **Полностью реализовано**: 3
- **Частично (TODO/незавершено)**: 0
- **Заглушки**: 7
- **Объявлено, но не определено**: 4
- **Реализация в целом: ~21%** (полные + 0.5*частичные)

## Реализованные IDA/port-backed методы

| метод | строка | адрес из дампа | семантика |
|---|---|---|---|
| `GetHealth()` | 9 | 0x0041DC30 | IDA `PlayerStats::GetValue` / BN: `dword [this+0]` (port `MoneyValue`). Нет call-site в RE. |
| `GetAccurcy()` | 35 | 0x0045B0A0 | IDA/BN: `byte [this+0x198]` (port `accurcy`); `char` сохранён как `int`. Нет call-site в RE. |
| `ValueGet()` | 52 | 0x004B74D0 | IDA/BN: `return this`; указатель сохранён как `int`. Нет call-site в RE. |

Smoke после пакета: `10/10`.

## Заглушки (мини-тела / return-заглушки)

| метод | строка | строк кода | адрес из дампа |
|---|---|---|---|
| `Lives()` | 17 | 3 |  |
| `Animate()` | 25 | 3 |  |
| `InitPlayer()` | 43 | 3 |  |
| `LogCarEvent()` | 60 | 3 |  |
| `CarDestroyed()` | 68 | 3 |  |
| `AddCarDamageMoney()` | 76 | 3 |  |
| `GiveMoney20()` | 84 | 3 |  |

## Объявлены в .h, но не определены

- `DrawValue(int arg1, int arg2)`
- `DrawValueSelected()`
- `SetCapabilityFlag()`
- `UpdatePalette()`
