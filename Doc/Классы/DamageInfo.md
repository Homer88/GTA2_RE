# DamageInfo

- **Место**: `gta2/Game/DamageInfo/`
- **Файлы**: `.cpp` 107 строк, `.h` 42 строки
- **Раскладка**: IDA `0x45B2C0`–`0x45B320` / BN disasm / port `S116` подтверждают `Next` (`+0`, младший байт — флаг повреждения) и байт `field_18` (`+0x18`). Полный скелет не добавлялся; живых call-site в RE нет.
- **Методов**: 14 (включая IDA-сигнатурные перегрузки `SetDamageFlags(unsigned char)` и `SetDamageValue(unsigned char)`)
- **Полностью реализовано**: 7
- **Частично (TODO/незавершено)**: 0
- **Заглушки**: 5
- **Объявлено, но не определено**: 2
- **Реализация в целом: ~50%** (полные + 0.5*частичные)

## Реализованные IDA/port-backed методы

| метод | строка | адрес из дампа | семантика |
|---|---|---|---|
| `IsDamagedRaw()` | 9 | 0x0045B2C0 | Возвращает младший байт `S116.Next` (`+0`), IDA `char` сохранён как `int`. |
| `SetDamageFlags(unsigned char)` | 23 | 0x0045B2D0 | `Next = (Next & ~0xFF) \| (flags & 0xFF)`; IDA-сигнатурная перегрузка, `void`. |
| `ResetDamage()` | 33 | 0x0045B2F0 | IDA `Enable`: `SetDamageFlags(0)`; legacy `int`-возврат сохранён. |
| `SetDamageType()` | 44 | 0x0045B300 | IDA `Disable`: `SetDamageFlags(*(byte*)(this + 0x18))`; legacy `int`-возврат сохранён. |
| `IsDamaged()` | 54 | 0x0045B310 | `IsDamagedRaw() != 0`; IDA `bool` сохранён как `int`. |
| `InvalidateMemory()` | 64 | 0x0045B320 | `*(int*)this = 0x2A2A2A2A` (`"****"`); legacy `int`-возврат сохранён. |
| `SetDamageValue(unsigned char)` | 104 | 0x00476AE0 | `SetDamageFlags(value)` + `S116.field_18 (+0x18) = value`; IDA/BN-void, callee `char` отброшен. Legacy no-arg не тронут. |

Smoke после пакета: `10/10`.

## Заглушки (мини-тела / return-заглушки)

| метод | строка | адрес из дампа | причина |
|---|---|---|---|
| `SetDamageFlags()` | 17 | 0x0045B2D0 | legacy no-arg перегрузка сохранена; IDA-сигнатурная реализована выше |
| `UpdateDamageTimer()` | 73 | 0x0045B330 | требует `Random::PauseGame` (`gRandom`, аргумент `S410`) |
| `DrawToBuffer()` | 81 | 0x004613B0 | без достаточных proof/вызовов |
| `ClearRenderQueue()` | 89 | 0x0048A510 | без достаточных proof/вызовов |
| `ProcessHeavyDamage()` | 97 | 0x00491240 | без достаточных proof/вызовов |

## Объявлены в .h, но не определены

- `AddToGrid()` (0x00461360)
- `SetDamageValue()` (0x00476AE0, legacy no-arg без определения; `SetDamageValue(unsigned char)` реализована)
