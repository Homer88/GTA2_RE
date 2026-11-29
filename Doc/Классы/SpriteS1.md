# SpriteS1

- **Место**: `gta2/Engine/SpriteS1/`
- **Файлы**: `.cpp` 307 строк, `.h` 115 строк
- **Методов**: 48
- **Полностью реализовано**: 1
- **Частично (TODO/незавершено)**: 0
- **Заглушки**: 35
- **Объявлено, но не определено**: 12
- **Реализация в целом: ~2%** (полные + 0.5*частичные)
- **`IsNotEmpty()`** (`0x48A8D0`): IDA `FirstArrayCarTransforms != 0`; BN `dword [ecx]`; `port/gta2_clean.h:3016` показывает `SpriteS1.FirstElement` по `+0`. В RE это `FirstCarTransforms` (конструктор ставит `&ArrayCarTransforms[0]`). Реализация по имени поля, без смены раскладки/сигнатуры и без call-site в RE. Smoke после правки `10/10`.

## Полностью реализованные методы

| метод | строка | строк кода | адрес из дампа |
|---|---|---|---|
| `IsNotEmpty()` | 161 | 2 | 0x48A8D0 |

## Заглушки (мини-тела / return-заглушки)

| метод | строка | строк кода | адрес из дампа |
|---|---|---|---|
| `SetToNewVal()` | 7 | 3 |  |
| `SetSpriteType()` | 15 | 3 |  |
| `is_object()` | 23 | 3 |  |
| `Sub_UpdateCars()` | 31 | 3 |  |
| `GetObject()` | 39 | 3 |  |
| `GetEventHandler()` | 47 | 3 |  |
| `SetTypeAndSprite(int arg0)` | 55 | 3 |  |
| `getSpriteType()` | 63 | 3 |  |
| `GetColorCar()` | 71 | 3 |  |
| `FindFirstElement()` | 79 | 3 |  |
| `SetTo2()` | 87 | 3 |  |
| `SetPositionFromString()` | 95 | 3 |  |
| `RemoveFirstElement()` | 103 | 3 |  |
| `SpriteS1_Des()` | 111 | 3 |  |
| `SetPositionXY()` | 119 | 3 |  |
| `SetS63()` | 127 | 3 |  |
| `SpriteS1SetCollision()` | 135 | 3 |  |
| `SpriteS1EmitParticles()` | 151 | 3 |  |
| `SpawnParticleA()` | 159 | 3 |  |
| `SpawnParticleB()` | 167 | 3 |  |
| `SpawnParticleC()` | 175 | 3 |  |
| `SpriteS1SetDrawStyle()` | 183 | 3 |  |
| `SpriteS1Init()` | 191 | 3 |  |
| `SpriteS1SetGlobalValue()` | 199 | 3 |  |
| `GetTileIdFromPos()` | 207 | 3 |  |
| `get_global_sprite_id()` | 215 | 3 |  |
| `IsOnSpecialTile()` | 223 | 3 |  |
| `SpriteS1IsObjectType()` | 231 | 3 |  |
| `SpriteS1SetPaletteRemap()` | 239 | 3 |  |
| `SpriteS1GetVehicleFlag()` | 247 | 3 |  |
| `SpriteS1Dtor()` | 255 | 3 |  |
| `CheckCollision()` | 263 | 3 |  |
| `AttachS3()` | 271 | 3 |  |
| `AllocateChildSprite()` | 279 | 3 |  |
| `UpdateSpawn()` | 287 | 3 |  |

## Объявлены в .h, но не определены

- `GetDamageType()`
- `GetSpriteFlags()`
- `IsChildOfObject()`
- `IsReady()`
- `NotifyCarCollision()`
- `ProcessCollisionEvent()`
- `ProjectWorldToScreen()`
- `ScaleAndSet()`
- `SetAttachedSprite()`
- `SetMatrixPacked(int arg1, int arg2)`
- `TestCollision()`
- `WritePosition2D()`
