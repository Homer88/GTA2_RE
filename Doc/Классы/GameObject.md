# GameObject

- **Место**: `gta2/Engine/GameObject/`
- **Файлы**: `.cpp` 226 строк, `.h` 147 строк
- **Методов**: 66
- **Полностью реализовано**: 16
- **Частично (TODO/незавершено)**: 0
- **Заглушки**: 16
- **Объявлено, но не определено**: 34
- **Реализация в целом: ~24%** (полные + 0.5*частичные)
- **Раскладка**: IDA/BN + port `GameObject`: `field_C` `+0xC`, `field_10` `+0x10`, `Rotation` `+0x40`, `field_44` `+0x44`, `GetVehicle` `+0x84`, `Ped_` `+0x7C`, `SpriteS1_` `+0x80`, head `+0`, `field_8` `+0x8`, `field_68` `+0x68`, `field_6C` `+0x6C`. Новые методы добавлены без изменения layout; живых call-site в RE нет. Smoke `10/10`.

## Реализованные IDA/port-backed методы

| метод | строка | адрес из дампа | семантика |
|---|---|---|---|
| `GetVehicle()` | 8 | 0x00403900 | `return *(this + 0x84)`; IDA возвращает `Car*`, RE `int`-сигнатура сохранена. Smoke `10/10`. |
| `GetRotation(short*)` | 54 | 0x00433A40 | `*a2 = Rotation` (`+0x40`), `return a2`; IDA-указатель сохранён как `int`, legacy `GetRotation(void)` не тронут. Smoke `10/10`. |
| `SetAnimationFrame(int)` | 68 | 0x00433A50 | `field_C` (`+0xC`) = `frame`; legacy `SetAnimationFrame(void)` не тронут. Smoke `10/10`. |
| `GetDoorState()` | 77 | 0x00433A80 | `return field_10` (`+0x10`). Smoke `10/10`. |
| `GetSpriteS1()` | 169 | 0x004338D0 | IDA `GameObject::GetSpriteS1` / BN: `dword [this+0x80]` (port `SpriteS1_`). Legacy `GetSprite()` stub сохранён; указатель сохранён как `int`. |
| `GetPed()` | 175 | 0x00433A20 | IDA/BN: `dword [this+0x7C]` (port `Ped_`). Указатель сохранён как `int`; нет call-site в RE. Smoke `10/10`. |
| `TurnRight()` | 180 | 0x00491EF0 | IDA/BN: `dword [this] += 0x4000` (port head `+0`); BN `void`, RE `void` сохранён. Smoke `10/10`. |
| `TurnLeft()` | 185 | 0x00491F00 | IDA/BN: `dword [this] -= 0x4000` (port head `+0`); BN `void`, RE `void` сохранён. Smoke `10/10`. |
| `GetId(int* out)` | 191 | 0x00492170 | IDA/BN: `dword [this+8] -> *out`, `return out` (port `field_8`). IDA-указатель сохранён как `int`; legacy `GetId(void)` не тронут. Smoke `10/10`. |
| `SetPed(int ped)` | 197 | 0x004338E0 | IDA/BN: `Ped*` -> `Ped_` (`+0x7C`). Legacy `SetPed(void)` сохранён. |
| `SetCar(int car)` | 202 | 0x00433900 | IDA/BN: `Car*` -> `GetVehicle` (`+0x84`). |
| `set_ped_state_1(int state)` | 207 | 0x00433910 | IDA/BN: `field_8` (`+8`) = `state`; legacy no-arg stub сохранён. |
| `SetRotation(short rotation)` | 212 | 0x00433A30 | IDA/BN: `Rotation` (`+0x40`) = `short`. |
| `SetX(int x)` | 217 | 0x00433A60 | IDA/BN: `field_10` (`+0x10`) = `x`. |
| `SetParam(int param)` | 223 | 0x00433A70 | IDA/BN: `field_68` (`+0x68`) = 0, `field_6C` (`+0x6C`) = `param`; legacy `SetParam(void)` сохранён. Smoke `10/10`. |
| `ReadDoorByte()` | 82 | 0x00433A90 | `return field_44` (`+0x44`). Smoke `10/10`. |

## Заглушки (мини-тела / return-заглушки)

| метод | строка | строк кода | адрес из дампа |
|---|---|---|---|
| `LinkTo()` | 16 | 3 |  |
| `SetPed()` | 24 | 3 |  |
| `set_ped_state_1()` | 32 | 3 |  |
| `SetSpeed()` | 40 | 3 |  |
| `GetRotation()` | 48 | 3 |  |
| `SetAnimationFrame()` | 63 | 3 |  |
| `RefreshSprite()` | 90 | 3 |  |
| `Destroy()` | 98 | 3 |  |
| `DropObject()` | 106 | 3 |  |
| `AllocateSprite()` | 114 | 3 |  |
| `ApplyEffect()` | 122 | 3 |  |
| `UpdateHeight()` | 130 | 3 |  |
| `UpdatePed()` | 138 | 3 |  |
| `FindPath()` | 146 | 3 |  |
| `ProcessPedestrian()` | 154 | 3 |  |
| `ProcessVehicle()` | 162 | 3 |  |

## Объявлены в .h, но не определены

- `CanMoveToNode()`
- `CanReactToPlayer()`
- `CanTargetSprite()`
- `ClearFireFlag()`
- `ClearFlag()`
- `FindNextTile()`
- `FindPathBackToNode()`
- `GetAttackRadius()`
- `GetId()`
- `GetPedAndSpawnPoint()`
- `GetPlayerOne()`
- `GetPlayerTwo()`
- `GetSpawnIndex()`
- `GetSprite()`
- `IsActive()`
- `IsInTaxi()`
- `IsPathClear()`
- `IsTileBlocked()`
- `IsTurnAllowed()`
- `ResetFireState()`
- `SetActive()`
- `SetCarDamageColour(int arg0)`
- `SetFireFlag()`
- `SetNodeTarget()`
- `SetParam()`
- `SetTargetPed()`
- `StartMoving()`
- `Steer()`
- `TurnLeft()`
- `TurnRight()`
- `UpdateHitch()`
- `UpdateMovement()`
- `UpdatePerpendicular()`
- `WorldToGridX()`
