# ArrowTrace

- **Место**: `gta2/Game/ArrowTrace/`
- **Файлы**: `.cpp` 69 строк, `.h` 47 строк
- **Раскладка**: IDA/BN/port: полный скелет `ArrowTrace` размером `0x24`; `field_4 +0x04`, `field_8 +0x08`, `CurrentPlayer +0x0C`, `m_nType +0x10`, `m_vPos +0x14`, `m_vPos1 +0x18`, `m_vPos3 +0x1C`, `field_23 +0x20`. В RE нет живых экземпляров и call-site; поля добавлены без изменения размера.
- **Методов**: 10
- **Полностью реализовано**: 7
- **Частично (TODO/незавершено)**: 0
- **Заглушки**: 3
- **Объявлено, но не определено**: 0
- **Реализация в целом: ~70%** (полные + 0.5*частичные)

## Реализованные IDA/port-backed методы

| метод | строка | адрес из дампа | семантика |
|---|---|---|---|
| `GetParam(int)` | 12 | 0x004767F0 | `m_nType=3`, `field_4=a2`; legacy `GetParam(void)` не тронут. Smoke `10/10`. |
| `ResetParam(int)` | 26 | 0x00476810 | `m_nType=4`, `field_8=a2`; legacy `ResetParam(void)` не тронут. Smoke `10/10`. |
| `SetPlayer(Player*)` | 40 | 0x004820A0 | `m_nType=6`, `CurrentPlayer=a2`; legacy `SetPlayer(void)` не тронут. Smoke `10/10`. |
| `SetnType()` | 50 | 0x00476830 | `m_nType = 0`; IDA/BN/port подтверждено. Smoke `10/10`. |
| `SetDefaultType()` | 55 | 0x004C6F20 | `return m_nType == 0` (IDA `bool`, RE `int`-сигнатура сохранена). Smoke `10/10`. |
| `GetCurrentPlayer()` | 61 | 0x004C6F30 | `return CurrentPlayer`; добавлена IDA-совместимая декларация с `class Player*`. Smoke `10/10`. |
| `Reset()` | 56 | 0x00476830 | IDA/port name того же тела `SetnType`; делегирует `SetnType()`, `m_nType (+0x10) = 0`, сигнатура и раскладка не изменены. |

## Заглушки (мини-тела / return-заглушки)

| метод | строка | строк кода | адрес из дампа |
|---|---|---|---|
| `GetParam()` | 7 | 3 | 0x004767F0 |
| `ResetParam()` | 21 | 3 | 0x00476810 |
| `SetPlayer()` | 35 | 3 | 0x004820A0 |
