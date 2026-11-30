# HudElement

- **Место**: `gta2/Game/HudElement/`
- **Файлы**: `.cpp` 30 строк, `.h` 41 строк
- **Методов**: 13
- **Полностью реализовано**: 3
- **Частично (TODO/незавершено)**: 0
- **Заглушки**: 1
- **Объявлено, но не определено**: 9
- **Реализация в целом: ~23%** (полные + 0.5*частичные)

## Реализованные IDA/BN/port-backed методы

| метод | строка | адрес из дампа | семантика |
|---|---|---|---|
| `SetActive()` | 14 | 0x00476AA0 | IDA/BN `HudElement::SetActive`: `byte [this+0x29] = 1`; port `HudElement.field_29`. Нет call-site в RE. |
| `SetColor(int color)` | 27 | 0x00476B00 | IDA/BN: `dword [this+0x10] = color`, `return color`; port `HudElement.field_10`. Legacy `SetColor(void)` сохранён. Smoke `10/10`. |
| `SetInactive()` | 20 | 0x00476AB0 | IDA/BN `HudElement::SetInactive`: `byte [this+0x29] = 0`; port `HudElement.field_29`. Нет call-site в RE. Smoke `10/10`. |

## Заглушки (мини-тела / return-заглушки)

| метод | строка | строк кода | адрес из дампа |
|---|---|---|---|
| `CheckPedCondition()` | 7 | 3 |  |

## Объявлены в .h, но не определены

- `CheckTargetVisible()`
- `ClearCar()`
- `ClearPed()`
- `Draw()`
- `DrawCarArrow()`
- `DrawPedArrow()`
- `RenderWithReset()`
- `SetColor()`
- `Update()`
