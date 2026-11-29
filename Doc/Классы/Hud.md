# Hud

- **Место**: `gta2/Game/Hud/`
- **Файлы**: `.cpp` 393 строки, `.h` 92 строки
- **Методов**: 27
- **Полностью реализовано**: 2
- **Частично (TODO/незавершено)**: 0
- **Заглушки**: 16
- **Объявлено, но не определено**: 9
- **Реализация в целом: ~7%** (полные + 0.5*частичные)
- **Чистые хелперы по IDA/port**: `CountDecimalDigits(int*) @ 0x472570` (длина десятичной записи, знак игнорируется), `SwapArrowDirection(int) @ 0x462B90` (`1↔2`, `3↔4`, иначе `0`). Добавлены как `static`, без вызовов в RE-движке.

## Заглушки (мини-тела / return-заглушки)

| метод | строка | строк кода | адрес из дампа |
|---|---|---|---|
| `ResetMessage()` | 7 | 3 |  |
| `ComputeTextWidth()` | 15 | 3 |  |
| `SetMessageText()` | 23 | 3 |  |
| `TickMessage()` | 31 | 3 |  |
| `Init_s_Wrapper()` | 39 | 3 |  |
| `SetAmbientLight()` | 47 | 3 |  |
| `SetTextSpeed()` | 55 | 3 |  |
| `HandleKey()` | 63 | 3 |  |
| `HandleKeyboard_Wrapper()` | 71 | 3 |  |
| `GetSpriteWidth()` | 79 | 3 |  |
| `DrawSprite_Wrapper()` | 87 | 3 |  |
| `DrawUI()` | 95 | 3 |  |
| `DrawUIWrapper()` | 103 | 3 |  |
| `Update2_Wrapper()` | 111 | 3 |  |
| `SetSpeedText_Wrapper()` | 119 | 3 |  |
| `UpdateWrapper()` | 127 | 3 |  |

## Объявлены в .h, но не определены

- `AnimatePlayerStats()`
- `DrawChatMessage()`
- `DrawGangStatus()`
- `DrawHealth()`
- `DrawNumber()`
- `DrawPlayerNames()`
- `DrawQuitConfirm()`
- `DrawTime()`
- `ToggleFlag()`
