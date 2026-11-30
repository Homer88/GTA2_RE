# SpriteS1

- **Место**: `gta2/Engine/SpriteS1/`
- **Файлы**: `.cpp` 473 строк, `.h` 152 строк
- **Методов**: 62 (включая IDA-перегрузки `SetSpriteType(int)`, `SetAttachedSprite(int)`, `IsObjectType(int)`, `SetPositionFromString(int*)`, `SetS63(int)`, `SpriteS1SetCollision(int, int, int)`)
- **Полностью реализовано**: 21
- **Частично (TODO/незавершено)**: 0
- **Заглушки**: 29
- **Объявлено, но не определено**: 12
- **Реализация в целом: ~34%** (полные + 0.5*частичные)
- **`IsNotEmpty()`** (`0x48A8D0`): IDA `FirstArrayCarTransforms != 0`; BN `dword [ecx]`; `port/gta2_clean.h:3016` показывает `SpriteS1.FirstElement` по `+0`. В RE это `FirstCarTransforms` (конструктор ставит `&ArrayCarTransforms[0]`). Реализация по имени поля, без смены раскладки/сигнатуры и без call-site в RE. Smoke после правки `10/10`.
- **`getSpriteType()`** (`0x416B40`): IDA `ArrayCarTransforms[0].sprite_type`, BN `dword [ecx+0x30]`, port `SpriteS1.FirstElement +4` и `CarTransforms.sprite_type +0x2C`. RE-раскладка массива отличается, поэтому использован подтверждённый сырой офсет `+0x30`; живых call-site в RE нет. Smoke после пакета `10/10`.
- **`is_object()`** (`0x40FE80`): IDA `sprite_type == 4 || 5 || 1`; BN `dword [ecx+0x30]` и те же три сравнения. Port cross-check тот же (`+4 +0x2C`). Живых call-site в RE нет.
- **`GetObject()`** (`0x40FEB0`): IDA `sprite_type == 2 ? GameObject : 0`; BN `dword [ecx+0x30] == 2`, результат `dword [ecx+8]` (`SpriteS1 head +4`, `CarTransforms.GameObject_ +4`). Живых call-site в RE нет.
- **`GetEventHandler()`** (`0x40FEC0`): IDA/BN `is_object() ? GameObject (+8) : 0`; живых call-site в RE нет.
- **`Sub_UpdateCars()`** (`0x40FEA0`, IDA `GetGameObject`): IDA/BN `sprite_type (+0x30) == 3 ? GameObject (+8) : 0`; живых call-site в RE нет.
- **`GetColorCar()`** (`0x41C1F0`): IDA `ArrayCarTransforms[0].Remap`, BN `word [ecx+0x24]`, port head `+4` и `Remap +0x20`. Живых call-site в RE нет.
- **`SetS63(int)`** (`0x482A30`): IDA `this->ArrayCarTransforms[0].GameObject = a2; return a2`; BN `mov [ecx+8], eax; retn 4`. Port: `SpriteS1.FirstElement +4` + `CarTransforms.GameObject_ +4` => RE `+8`. Указательные аргумент/возврат сохранены как 4-байтовый `int`; legacy `SetS63(void)` оставлен; живых call-site в RE нет. Smoke-проверка `10/10`.
- **`ResetState()`** (`0x4B99F0`): IDA `SpriteS1::ResetState` returns `ArrayCarTransforms[0].SpriteS3` after clearing `BYTE1(field_34)`, `S39_Arr48[3].field_C` and `NextArrayCarTransforms[1].NextElement`; BN `+0xC/+0x39/+0x48/+4/+0x48`. Port: `SpriteS1` head `+4`, `CarTransforms.SpriteS3_ +8`, `field_34 +0x34`, stale IDA `NextArrayCarTransforms` = port `CarTransforms.SpriteS1_ (+0)`, `S39` stride `0x14`, `CarTransforms` stride `0x3C`. IDA pointer return kept as `int`; живых call-site в RE нет. Smoke `10/10`.
- **`SpriteS1SetCollision(int, int, int)`** (`0x482A40`, IDA `sub_482A40`): `SpriteS1SetLinks(ArrayCarTransforms[0].SpriteS3, a2, a3, a4); return ResetState(this)`. BN `mov ecx,[esi+0xc]` → call `SpriteS1SetLinks`, then `ResetState`, `retn 0xC`. Port: head `+4` + `CarTransforms.SpriteS3_ +8` => `+0xC`; delegates to proof-backed `SpriteS3::SpriteS1SetLinks` and `SpriteS1::ResetState`. Указательные аргументы/возврат сохранены как `int`; legacy `SpriteS1SetCollision(void)` оставлен; живых call-site в RE нет. Smoke `10/10`.
- **`SetSpriteType(int)`** (`0x40F7B0`): IDA `field_24 = a2`, BN `dword [ecx+0x28] = arg_4`, port head `+4` и `field_24 +0x24`. Legacy `SetSpriteType(void)` сохранён как заглушка.
- **`SetTypeAndSprite(int)`** (`0x40FEE0`, IDA `CollisionResult::Initialize`): IDA/BN `*this = 3`, `[this+0x20] = arg0`; живых call-site в RE нет.
- **`SetTo2()`** (`0x420700`): IDA `NextElementCarTrans = 2`, BN `dword [ecx+0x34] = 2`. Использован подтверждённый сырой офсет; IDA void-сигнатура сохранена с `int`-возвратом legacy.
- **`SetAttachedSprite(int)`** (`0x4BA2B0`): IDA `result = a2; this[7] = a2`, BN `dword [ecx+0x1C] = arg_4`; port `SpriteS1 head +4` + `CarTransforms.spriteId +0x1C` даёт RE `+0x20`. Legacy `SetAttachedSprite(void)` остаётся без определения; живых call-site в RE нет.
- **`SetFlag()` / `ClearFlag()`** (`0x4337F0` / `0x433800`): IDA `ArrayCarTransforms[0].field_28 |= 4` / `&= ~4`; BN `or byte [ecx+0x2C], 4` / `and byte [ecx+0x2C], 0xFB`; port `SpriteS1.FirstElement +4` + `CarTransforms.field_28 +0x28` даёт RE `+0x2C`. Живых call-site в RE нет.
- **`CheckSpriteType(int)` / `SetSpriteFlag2C(char)` / `SetGameObject(GameObject*)`** (`0x446940` / `0x488200` / `0x492180`): IDA/BN/port сходятся на `CarTransforms.sprite_type` (`RE +0x30`), `field_28` (`RE +0x2C`) и `GameObject_` (`RE +0x8`) с учётом head `+4`. Живых call-site в RE нет.
- **`SetFlags(char, char)`** (`0x4337D0`): IDA `result = a2 | (8*a3)`, затем запись в `ArrayCarTransforms[0].field_28`; BN `shl al,3`, `or al,dl`, `mov byte [ecx+0x2C],al` — вычисленное значение остаётся в `AL`, поэтому `char`-возврат сохранён. Port: `SpriteS1 head +4` + `CarTransforms.field_28 +0x28` даёт RE `+0x2C`. Делегирует уже подтверждённому `SetSpriteFlag2C(char)`; живых call-site в RE нет.
- **`IsObjectType(int a2)`** (`0x4BABB0`): IDA `is_object() && GameObject->field_18 == a2`; BN `call SpriteS1::is_object`, `dword [ecx+8]`, `dword [eax+0x18]`, аргумент `[esp+8]`; port `SpriteS1 head +4` + `CarTransforms.GameObject_ +4` даёт RE `+8`, `GameObject.field_18` `+0x18`. bool/char-возврат сохранён как `int`; legacy `SpriteS1IsObjectType(void)` не тронут; живых call-site в RE нет.
- **Отклонено: `WritePosition2D(int*)`** (`0x40F7E0`): IDA `dword[this+0x38] = a2[0]`, `dword[this+0x3C] = a2[1]`; BN подтверждает те же смещения. Port даёт на `+0x38/+0x3C` не `PositionX/PositionY`, а `CarTransforms.field_34/field_38` (с учётом head `+4`), поэтому имя метода не подтверждено раскладкой. Живых call-site в RE нет — реализация не добавлена.
- **`SetPositionFromString(int*)`** (`0x4207B0`): IDA вызывает `String_ParseLine(a2, &this->field_10, &this->field_14)` и возвращает `a2`; BN подтверждает `+0x14/+0x18` и `retn 0x4`. Port: `SpriteS1 head +4`, `CarTransforms.PositionX +0x10`, `PositionY +0x14` => RE `+0x14/+0x18`. Реализована IDA-перегрузка с сохранением legacy `int(void)` stub; живых call-site в RE нет.

## Полностью реализованные методы

| метод | строка | строк кода | адрес из дампа |
|---|---|---|---|
| `IsNotEmpty()` | 173 | 2 | 0x48A8D0 |
| `is_object()` | 39 | 5 | 0x0040FE80 |
| `GetObject()` | 57 | 7 | 0x0040FEB0 |
| `GetEventHandler()` | 68 | 7 | 0x0040FEC0 |
| `Sub_UpdateCars()` | 56 | 4 | 0x0040FEA0 |
| `GetColorCar()` | 109 | 3 | 0x0041C1F0 |
| `SetTypeAndSprite(int arg0)` | 90 | 5 | 0x0040FEE0 |
| `SetTo2()` | 131 | 4 | 0x00420700 |
| `SetSpriteType(int a2)` | 35 | 4 | 0x0040F7B0 |
| `getSpriteType()` | 89 | 2 | 0x00416B40 |
| `SetAttachedSprite(int a2)` | 343 | 4 | 0x004BA2B0 |
| `SetFlag()` | 351 | 4 | 0x004337F0 |
| `ClearFlag()` | 358 | 4 | 0x00433800 |
| `CheckSpriteType(int a2)` | 365 | 4 | 0x00446940 |
| `SetSpriteFlag2C(char a2)` | 372 | 4 | 0x00488200 |
| `SetFlags(char a2, char a3)` | 391 | 5 | 0x004337D0 |
| `SetGameObject(GameObject* pS51)` | 379 | 4 | 0x00492180 |
| `SetPositionFromString(int* pos)` | 144 | 8 | 0x004207B0 |
| `IsObjectType(int a2)` | 288 | 6 | 0x004BABB0 |

## Заглушки (мини-тела / return-заглушки)

| метод | строка | строк кода | адрес из дампа |
|---|---|---|---|
| `SetToNewVal()` | 21 | 3 |  |
| `SetSpriteType()` | 29 | 3 |  |

| `FindFirstElement()` | 105 | 3 |  |
| `RemoveFirstElement()` | 129 | 3 |  |
| `SpriteS1_Des()` | 137 | 3 |  |
| `SetPositionXY()` | 145 | 3 |  |
| `SetS63()` | 153 | 3 |  |
| `SpriteS1SetCollision()` | 161 | 3 |  |
| `SpriteS1EmitParticles()` | 181 | 3 |  |
| `SpawnParticleA()` | 189 | 3 |  |
| `SpawnParticleB()` | 197 | 3 |  |
| `SpawnParticleC()` | 205 | 3 |  |
| `SpriteS1SetDrawStyle()` | 213 | 3 |  |
| `SpriteS1Init()` | 221 | 3 |  |
| `SpriteS1SetGlobalValue()` | 229 | 3 |  |
| `GetTileIdFromPos()` | 237 | 3 |  |
| `get_global_sprite_id()` | 245 | 3 |  |
| `IsOnSpecialTile()` | 253 | 3 |  |
| `SpriteS1IsObjectType()` | 261 | 3 |  |
| `SpriteS1SetPaletteRemap()` | 269 | 3 |  |
| `SpriteS1GetVehicleFlag()` | 277 | 3 |  |
| `SpriteS1Dtor()` | 285 | 3 |  |
| `CheckCollision()` | 293 | 3 |  |
| `AttachS3()` | 301 | 3 |  |
| `AllocateChildSprite()` | 309 | 3 |  |
| `UpdateSpawn()` | 317 | 3 |  |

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

## Отклонённые кандидаты (pure-getter audit)

- `getSpriteType()`, `is_object()`, `GetObject()`, `GetEventHandler()`, `Sub_UpdateCars()` и `GetColorCar()`: ранее были в этом списке, но теперь реализованы через подтверждённые IDA/BN/port сырые офсеты `+0x30` (`sprite_type`), `+8` (`GameObject`) и `+0x24` (`Remap`) без изменения живой раскладки.
- `SetSpriteType(int a2)`: IDA/BN/port подтверждают запись `dword [this+0x28]`; legacy `SetSpriteType(void)` оставлен заглушкой, добавлена только сигнатурная перегрузка.
- `SetTo2()`: имя поля IDA `NextElementCarTrans` не совпадает с портовым именем `field_30`; реализовано по подтверждённому BN-офсету `+0x34` без изменения раскладки.
- `GetDamageType()` / `GetSpriteFlags()` (`0x4BA200` / `0x4BA210`): IDA/BN подтверждают `byte [ecx+0x2C] & 3` и `>> 3`, но существующие legacy-сигнатуры `void(void)` требуют смены возвращаемого типа на `int`. Без живого call-site сигнатуру не трогаем.
