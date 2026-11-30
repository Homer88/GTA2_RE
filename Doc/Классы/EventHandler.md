# EventHandler

- **Место**: `gta2/Engine/EventHandler/`
- **Файлы**: `.cpp` 257 строк, `.h` 94 строк
- **Методов**: 39
- **Полностью реализовано**: 12
- **Частично (TODO/незавершено)**: 0
- **Заглушки**: 9
- **Объявлено, но не определено**: 17
- **Реализация в целом: ~31%** (полные + 0.5*частичные)

## Реализованные IDA/port-backed методы

| метод | строка | адрес из дампа | семантика |
|---|---|---|---|
| `IsUncollidable()` | 13 | 0x004210B0 | `return pEventHandler[1].field_14 == 3`. IDA-имя и BN `*(pEventHandler + 0x40) == 3`; RE `EventHandler` имеет размер `0x2C`, поэтому `pEventHandler[1].field_14` даёт то же смещение. Живых call-site в RE нет. Smoke `10/10`. |
| `IsCarFlagSet()` | 34 | 0x00425760 | IDA `GetCarFlags(this, 0x200)`; BN `push 0x200; call Car::GetCarFlags; retn`. Port/RE: `GetCarFlags` proof-backed on named `Car.PhysicsBitmask` (BN `word [ecx+0x78]` full IDA layout; normalized to port C++ `+0x20`). Raw read avoids `Car.cpp` link conflict; IDA bool kept as legacy int; живых call-site в RE нет. |
| `SetOwnerID(unsigned char)` | 66 | 0x00482790 | IDA `BYTE2(S202)=id` then increments `unk_66FB0C->field[0].field_0[2*id+1]` and returns its address; BN `mov [ecx+0x26],al; mov ecx,[gScriptThread]; tailcall ScriptThread::ScriptThreadIncreasePedIDCount`. Port: `EventHandler.S202 +0x24` + BYTE2 => `+0x26`; counter is `ScriptThread.field[0].field_0[2*id+1]` LOBYTE (port `int[255]`). IDA pointer return kept as `int`; legacy `SetOwnerID(void)` retained; живых call-site в RE нет. |
| `SetSubObject(int value)` | 152 | 0x00482A90 | IDA `this[4] = a2`, BN `dword [ecx+0x10] = arg2`; port `EventHandler.Car_` по `+0x10` (`sizeof(EventHandler) == 0x2C`). BN-void сохранён; IDA `result = a2` отброшен без смены legacy `void SetSubObject()`. Живых call-site в RE нет. |
| `UpdateSpriteFrame()` | 76 | 0x00482BE0 | `SpriteS1::SetSpriteType(this->SpriteS1, pEventHandler[1].NextElement)`; BN `[ecx+8] -> [eax+0x2C]`, port stride `0x2C` даёт `+0x34`. IDA оставляет `eax` неинициализированным; legacy `int`-возврат сохранён как `0`. |
| `GetRenderFlags()` | 150 | 0x004824C0 | IDA `*(_DWORD*)(this[2]+104)!=0 ? 2048:1024`; BN `mov eax,[ecx+8]; mov eax,[eax+0x68]; neg/sbb/and/add 0x400`. `pEventHandler+8`, nested `+0x68` proof-backed raw offset; живых call-site в RE нет. |
| `ClearUpdateFlag()` | 189 | 0x00482BD0 | IDA `this[56]=0`; BN `mov byte [ecx+0x38], 0; retn`. Proof-backed raw offset `+0x38` (за пределами именованного 0x2C head); раскладка не меняется; живых call-site в RE нет. |
| `SetWeapon(char)` | 195 | 0x0045E0A0 | IDA `BYTE2(this->S202)=a2`; BN `mov al,[esp+4]; mov byte [ecx+0x26],al; retn 0x4`. `EventHandler.S202_ +0x24`, `BYTE2 => +0x26` — тот же proof-backed raw-offset паттерн, что `GetOwnerID/GetFlag/SetField1E`; живых call-site в RE нет. |
| `UpdateEvents()` | 101 | 0x00483C40 | IDA `Deactivate(this); RequestRemoval(this)`; BN `call CollisionBox::Deactivate; mov ecx,esi; pop esi; jmp CollisionBox::EventHandler::RequestRemoval`. Delegates to proof-backed CollisionBox methods on the same EventHandler-layout `this`; BN/IDA void, legacy int kept; живых call-site в RE нет. |
| `IsActive()` | 160 | 0x004828B0 | IDA `*((_DWORD *)this + 6) != 174`; BN `cmp dword [ecx+0x18], 0xae; setne al; retn`. RE/port: `EventHandler.S63_1` по `+0x18`. Реализовано по полю RE; живых call-site в RE нет. |
| `CheckTargetMatch(class SpriteS1*)` | 210 | 0x00482E80 | IDA `IsUsable && GetOwnerID>0 && SpriteS1::GetGameObject(a2) -> GameObject.Ped -> Ped::GetMissionThreadId == GetOwnerID`; BN `call IsUsable/GetOwnerID; call SpriteS1::GetGameObject; mov ecx,[eax+0x7c]; call Ped::GetMissionThreadId; cmp bl,al`. Port: stale-name `SpriteS1::Sub_UpdateCars`, `GameObject.Ped +0x7C`; живых call-site в RE нет. |
| `IsCheckpointActive()` | 167 | 0x00482540 | IDA `if (this[6]==113) return IsExplosiveType(this[3]); return 0`; BN `cmp dword [ecx+0x18],0x71; mov ecx,[ecx+0xC]; jmp IsExplosiveType`. `IsExplosiveType` @ `0x48A4D0` читает S65 `+0x10`, возвращает 1 для 3,4,5,12,13,14. S65 тип-поле `+0x10` — proof-backed raw offset (port S65 8 байт). Локальный static helper; живых call-site в RE нет. |

## Заглушки (мини-тела / return-заглушки)

| метод | строка | строк кода | адрес из дампа |
|---|---|---|---|
| `Reset()` | 29 | 3 |  |
| `ClearCheckpoints()` | 49 | 3 |  |
| `KnockDoor()` | 80 | 3 |  |
| `UpdateWeapon()` | 96 | 3 |  |
| `Destroy()` | 104 | 3 |  |
| `ApplyCollision()` | 112 | 3 |  |
| `SpawnExplosionFX()` | 120 | 3 |  |
| `HandleImpact()` | 128 | 3 |  |
| `HandlePedImpact()` | 136 | 3 |  |

## Объявлены в .h, но не определены

- `CanBeTargeted()`
- `CheckSubStructInactive()`
- `ComputeZone()`
- `GetDirection()`
- `GetGlassPosition()`
- `GetPosition()`
- `Init()`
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
