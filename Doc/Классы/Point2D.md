# Point2D

- **Место**: `gta2/Game/Point2D/`
- **Файлы**: `.cpp` 94 строк, `.h` 33 строк
- **Методов**: 11
- **Полностью реализовано**: 3
- **Частично (TODO/незавершено)**: 0
- **Заглушки**: 8
- **Объявлено, но не определено**: 0
- **Реализация в целом: ~27%** (полные + 0.5*частичные)

## Реализованные IDA/port-backed методы

| метод | строка | адрес из дампа | семантика |
|---|---|---|---|
| `Point2DSet(int a2, int a3, int a4, int a5)` | 23 | 0x0041E350 | IDA `Point2D::Set` / BN: `+0/+4/+8/+0xC = a2/a3/a4/a5` (port `AudioSourceParams`); IDA возвращает `a4`. Legacy no-arg stub сохранён. |
| `Set2(int a2, int a3)` | 42 | 0x0041E370 | IDA/BN: `[this+0x10]=a2`, `[this+0x14]=a3` (port `field_10/field_14`). Legacy no-arg stub сохранён. |
| `GetW(int* out)` | 59 | 0x0045ADC0 | IDA/BN: `*out = dword [this+0xC]` (port `AudioSourceParams2`). Legacy no-arg stub сохранён. |

Smoke после пакета: `10/10`.

## Заглушки (мини-тела / return-заглушки)

| метод | строка | строк кода | адрес из дампа |
|---|---|---|---|
| `SetSpritePosition()` | 7 | 3 |  |
| `Point2DSet()` | 15 | 3 |  |
| `Set2()` | 35 | 3 |  |
| `GetW()` | 52 | 3 |  |
| `ApplyImpactDamage()` | 68 | 3 |  |
| `SetCameraBounds()` | 76 | 3 |  |
| `CheckAnyPlayer(int param_1)` | 84 | 3 |  |
| `Transform()` | 92 | 3 |  |
