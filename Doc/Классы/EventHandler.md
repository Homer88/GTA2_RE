# EventHandler

- **Место**: `gta2/Engine/EventHandler/`
- **Файлы**: `.cpp` 154 строки, `.h` 73 строки
- **Методов**: 36
- **Полностью реализовано**: 2
- **Частично (TODO/незавершено)**: 0
- **Заглушки**: 13
- **Объявлено, но не определено**: 21
- **Реализация в целом: ~6%** (полные + 0.5*частичные)

## Реализованные IDA/port-backed методы

| метод | строка | адрес из дампа | семантика |
|---|---|---|---|
| `IsUncollidable()` | 13 | 0x004210B0 | `return pEventHandler[1].field_14 == 3`. IDA-имя и BN `*(pEventHandler + 0x40) == 3`; RE `EventHandler` имеет размер `0x2C`, поэтому `pEventHandler[1].field_14` даёт то же смещение. Живых call-site в RE нет. Smoke `10/10`. |
| `SetSubObject(int value)` | 152 | 0x00482A90 | IDA `this[4] = a2`, BN `dword [ecx+0x10] = arg2`; port `EventHandler.Car_` по `+0x10` (`sizeof(EventHandler) == 0x2C`). BN-void сохранён; IDA `result = a2` отброшен без смены legacy `void SetSubObject()`. Живых call-site в RE нет. |

## Заглушки (мини-тела / return-заглушки)

| метод | строка | строк кода | адрес из дампа |
|---|---|---|---|
| `IsCarFlagSet()` | 21 | 3 |  |
| `Reset()` | 29 | 3 |  |
| `ClearCheckpoints()` | 49 | 3 |  |
| `SetOwnerID()` | 57 | 3 |  |
| `UpdateSpriteFrame()` | 72 | 3 |  |
| `KnockDoor()` | 80 | 3 |  |
| `UpdateEvents()` | 88 | 3 |  |
| `UpdateWeapon()` | 96 | 3 |  |
| `Destroy()` | 104 | 3 |  |
| `ApplyCollision()` | 112 | 3 |  |
| `SpawnExplosionFX()` | 120 | 3 |  |
| `HandleImpact()` | 128 | 3 |  |
| `HandlePedImpact()` | 136 | 3 |  |

## Объявлены в .h, но не определены

- `CanBeTargeted()`
- `CheckSubStructInactive()`
- `ClearUpdateFlag()`
- `ComputeZone()`
- `GetDirection()`
- `GetGlassPosition()`
- `GetPosition()`
- `GetRenderFlags()`
- `Init()`
- `IsActive()`
- `IsCheckpointActive()`
- `ProcessSpriteCollision()`
- `ResolvePlayer()`
- `ScalarDelete()`
- `SetCheckpoint()`
- `SetDamageType()`
- `SetField26()`
- `SetSpriteConfig()`
- `SetState2(int arg0)`
- `SetSubObject()` (legacy no-arg без определения; `SetSubObject(int value)` реализована)
- `TriggerCarExplosion()`

## Отклонённые кандидаты

- **`ClearUpdateFlag()`** (`0x482BD0`): IDA `byte this[56] = 0`, BN `byte [ecx+0x38] = 0`, но port `EventHandler` заканчивается на `+0x2B` (`sizeof == 0x2C`), поля на `+0x38` нет; BN-имя `Car::EventHandler` не даёт однозначного port-поля. Живых call-site в RE нет — реализация не добавлена.
- **`GetRenderFlags()`** (`0x4824C0`): IDA читает `*(this[2] + 104)`, BN `[[ecx+8]+0x68]`; port-поле для вложенной структуры не подтверждено. Не добавлено.
