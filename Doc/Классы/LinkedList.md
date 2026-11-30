# LinkedList

- **Место**: `gta2/Game/LinkedList/`
- **Файлы**: `.cpp` 56 строк, `.h` 29 строк
- **Методов**: 8
- **Полностью реализовано**: 1
- **Частично (TODO/незавершено)**: 0
- **Заглушки**: 6
- **Объявлено, но не определено**: 1
- **Реализация в целом: ~13%** (полные + 0.5*частичные)

- **`PushFront(void*)`** (`0x433130`, IDA `S85::LinkNode`): BN `dword [node+4] = dword [this]`, `dword [this] = node`; port `S85.field0` по `+0`. RE-вызовов/call-site нет, legacy `PushFront()` остаётся объявленной без определения.

## Полностью реализованные методы

| метод | строка | строк кода | адрес из дампа |
|---|---|---|---|
| `PushFront(void*)` | 52 | 4 | 0x00433130 |

## Заглушки (мини-тела / return-заглушки)

| метод | строка | строк кода | адрес из дампа |
|---|---|---|---|
| `Init()` | 7 | 3 |  |
| `RenderArrows()` | 15 | 3 |  |
| `Reset()` | 23 | 3 |  |
| `S1_dop()` | 31 | 3 |  |
| `SaveSlotAnimatedValueCheckAllCarsBonus()` | 39 | 3 |  |
| `SaveSlotAnimatedValueUpdatePedProfile()` | 47 | 3 |  |

## Объявлены в .h, но не определены

- `PushFront()` (legacy no-arg; `PushFront(void*)` реализована)
