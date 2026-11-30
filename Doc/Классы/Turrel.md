# Turrel

- **Место**: `gta2/Game/Turrel/`
- **Файлы**: `.cpp` 293 строк, `.h` 91 строк
- **Методов**: 38
- **Полностью реализовано**: 10
- **Частично (TODO/незавершено)**: 0
- **Заглушки**: 24
- **Объявлено, но не определено**: 4
- **Реализация в целом: ~26%** (полные + 0.5*частичные)

## Реализованные IDA/port-backed методы

| метод | строка | адрес из дампа | семантика |
|---|---|---|---|
| `SetSelect()` | 33 | 0x004207E0 | IDA `Arsenal::SetSelect` / BN: `dword [this+0] = 0`; IDA void, RE `int`-возврат сохранён. Нет call-site в RE. |
| `ClearValue()` | 53 | 0x00420D90 | IDA `ResetTurret` / BN: `dword [this+0] = 0`. Нет call-site в RE. |
| `TurrelZeroInit(int arg0)` | 43 | 0x00420D80 | IDA `ClearData` / BN: `dword [this+0] = 0`; аргумент не используется. Нет call-site в RE. |
| `SetCarBit(int arg0)` | 71 | 0x00420DC0 | IDA `SetFlag` / BN: `dword [this+0] |= 1 << (*(int*)arg0 & 0x1F)`. Нет call-site в RE. |
| `ClearStateFlag(int param_1)` | 128 | 0x00492130 | IDA `GameObject::ClearSpecialFlag` / BN: `byte [this+0x36E] = 0` (port `field_36E`); аргумент не используется. |
| `cSpriteReset()` | 147 | 0x004B9E50 | IDA `cSprite::Reset` / BN: `dword [this+0] = 0`; IDA void, RE `int`-возврат сохранён. |
| `ClearFlag(int* pFlagIndex)` | 87 | 0x00420DE0 | IDA/BN: `dword [this+0] &= ~(1 << (*pFlagIndex & 0x1F))`; IDA void, RE `int`-возврат сохранён. Legacy `ClearFlag()` stub сохранён. |
| `SpriteContains(int value)` | 163 | 0x004BE7C0 | IDA/BN: обход списка `+0/+4`, сравнение `dword [node] == value`; IDA `char`, RE `int` сохранён. Legacy `SpriteContains()` stub сохранён. |
| `GetCarBomb(int weaponType)` | 101 | 0x00433820 | IDA/BN: `return weaponType >= CAR_BOMB` (`CAR_BOMB = 0x0F`). Legacy `GetCarBomb()` stub сохранён; нет call-site в RE; smoke `10/10`. |
| `SetState(int param_1)` | 227 | 0x004C4F10 | IDA `SpriteInfo::SetState` / BN: `byte [this+0x27] = (char)param_1`; IDA `char`-возврат не используется, RE `void` сохранён. Нет call-site в RE. |

## Заглушки (мини-тела / return-заглушки)

| метод | строка | строк кода | адрес из дампа |
|---|---|---|---|
| `Reset()` | 7 | 3 | 0x00420350 |
| `IsOwnedByCurrentPlayer()` | 15 | 3 | 0x00420360 |
| `IsVisible()` | 23 | 3 | 0x004207D0 |
| `S8()` | 61 | 3 | 0x00420DA0 |
| `ClearFlag()` | 79 | 3 | 0x00420DE0 |
| `GetCarBomb()` | 96 | 3 | legacy overload 0x00433820 |
| `S72()` | 110 | 3 | 0x0045AB30 |
| `ClearFlagInReg()` | 118 | 3 | 0x004740F0 |
| `HasRegionAtPos()` | 137 | 3 | 0x00492140 |
| `SpriteContains()` | 156 | 3 | 0x004BE7C0 |
| `UpdateSprites()` | 177 | 3 | 0x004BE7E0 |
| `Update()` | 185 | 3 | 0x004BE950 |
| `SetZOrder()` | 193 | 3 | 0x004BEBC0 |
| `DeleteAllExcept()` | 201 | 3 | 0x004BED00 |
| `AddSprite()` | 209 | 3 | 0x004BEDD0 |
| `FreeTurrets()` | 217 | 3 | 0x004BF180 |
| `GetState(int param_1)` | 235 | 3 | 0x004C4F20 |
| `SpriteInfoAddObject()` | 243 | 3 | 0x004C4F30 |
| `GetData()` | 251 | 3 | 0x004CC990 |
| `GetWeapon()` | 259 | 3 | 0x004CC9A0 |
| `CreateWeaponForTurret()` | 267 | 3 | 0x004CD7B0 |
| `FindWeaponInPool()` | 275 | 3 | 0x004CD7F0 |
| `DeleteWeapon()` | 283 | 3 | 0x004D06E0 |
| `DeleteCarWeapons()` | 291 | 3 | 0x004D0700 |

## Объявлены в .h, но не определены

- `AttachEventHandler()`
- `GetSpriteByType()`
- `RemoveObject()`
- `SetSpriteTime()`

## Намеренно не тронуто

- Остальные методы требуют подтверждённые поля/внешние вызовы (`gTurrel`, sprite- и weapon-подсистемы); без полного proofs/call-site audit не реализовывались.
