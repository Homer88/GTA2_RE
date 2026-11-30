# CollisionBox

- **Место**: `gta2/Game/CollisionBox/`
- **Файлы**: `.cpp` 480 строк, `.h` 103 строк
- **Методов**: 36
- **Полностью реализовано**: 20
- **Частично (TODO/незавершено)**: 0
- **Заглушки**: 15
- **Объявлено, но не определено**: 1
- **Реализация в целом: ~56%** (полные + 0.5*частичные)

## Реализованные IDA/port-backed методы

| метод | строка | адрес из дампа | семантика |
|---|---|---|---|
| `IsSpecialType()` | 25 | 0x00421060 | IDA `p==6||p==7||p==8||p==9`; BN `mov eax,[ecx+8]; mov eax,[eax+0x34]; cmp 6/7/8/9`. Тот же `pEventHandler+8` / stride `0x2C` => `+0x34` паттерн. Raw-offset/EventHandler-layout; живых call-site в RE нет. |
| `GetFlag()` | 53 | 0x004340A0 | IDA `return BYTE2(this->S202)`; BN `mov al, byte [ecx+0x26]; retn`. Тот же `EventHandler.S202_ +0x24`, `BYTE2 => +0x26` proof-backed raw-offset паттерн, что `GetOwnerID/SetField1E`; раскладка не меняется; живых call-site в RE нет. |
| `RequestRemoval()` | 99 | 0x004827B0 | IDA `BYTE1(this->S202)=1`; BN `mov byte [ecx+0x25], 1; retn`. `EventHandler.S202_ +0x24`, `BYTE1 => +0x25` proof-backed raw-offset. IDA/BN void; legacy int return сохранён; живых call-site в RE нет. |
| `GetOwnerID()` | 12 | 0x00420FF0 | IDA `return BYTE2(this->S202)`; BN `mov al, byte [ecx+0x26]; retn`. Port `EventHandler.S202_ +0x24`, `BYTE2 => +0x26` — тот же proof-backed raw-offset паттерн, что и `SetField1E`; раскладка не меняется; живых call-site в RE нет. |
| `IsUsable()` | 34 | 0x00421080 | IDA `this->pEventHandler[1].pEventHandler not in {1,6,7,8,9,10,12}`; BN `mov eax,[ecx+8]; mov eax,[eax+0x34]; cmp chain`. Port/EventHandler stride 0x2C => `+0x34` (тот же паттерн, что `UpdateSpriteFrame`). Raw-offset/EventHandler-layout, раскладка не меняется; живых call-site в RE нет. |
| `GetS63()` | 88 | 0x00482970 | IDA/BN: `lea eax, [ecx+8]`; port `Object.S63[0]` после `field_0` и `field_4`. Чистая адресация без разыменования и без смены 8-байтового заголовка RE; нет call-site в RE. Smoke `10/10`. |
| `SetSpriteType()` | 102 | 0x00482BF0 | IDA `SpriteS1::SetSpriteType(this->SpriteS1, 29)`; BN `mov ecx,[ecx+4]; push 0x1D; call SpriteS1::SetSpriteType; retn`. Port `EventHandler.SpriteS1_ +0x4`; использован тот же raw-offset/EventHandler-layout паттерн, что и другие методы CollisionBox. BN void; IDA uninitialized int — артефакт; живых call-site в RE нет. |
| `GetDamageType(int*)` | 117 | 0x00482C80 | IDA `*a2 = this->pEventHandler->S63_1; return a2`; BN `mov eax,[ecx+8]; mov ecx,[eax+0x18]; mov [eax],ecx; retn 0x4`. Port `EventHandler.pEventHandler +8`, `S63_1 +0x18`. Raw-offset/EventHandler-layout паттерн как у других методов CollisionBox; BN void + out param, раскладка не меняется; живых call-site в RE нет. |
| `IsCollisionAllowed()` | 150 | 0x00482C90 | IDA `v=p[1].pEventHandler; return v==3||v==4 || v<=2 && p[1].S63_1==2`; BN `mov ecx,[ecx+8]; mov eax,[ecx+0x34]; cmp...; cmp dword [ecx+0x44],2`. Port `pEventHandler+8`, stride `0x2C` => `+0x34/+0x44`. Raw-offset/EventHandler-layout; живых call-site в RE нет. |
| `CanHitSprite(SpriteS1*)` | 168 | 0x00482FA0 | IDA `switch(*(DWORD*)&pEventHandler[1].field_28)`; BN `mov eax,[ecx+8]; mov eax,[eax+0x54]; cmp eax,4; jmp [eax*4+0x483010]`. IDA jump table: case1 type!=2, case2 type!=3, case3 type in {4,5,1}=>0, case4=>0, default=>1; вызывает proof-backed `SpriteS1::getSpriteType`; живых call-site в RE нет. |
| `CheckTargetHit(SpriteS1*)` | 194 | 0x00483030 | IDA `a2 && CanHitSprite(a2) && !EventHandler::CheckTargetMatch(a2)`; BN `test edi,edi; call CanHitSprite; call CheckTargetMatch; test al,al`. Delegates to proof-backed helpers; живых call-site в RE нет. |
| `IsTargetValid(char)` | 55 | 0x004973E0 | IDA `bool IsTargetValid(EventHandler*, char a2)`: `IsUsable(this) && BYTE2(this->S202) == a2`; BN `call CollisionBox::EventHandler::IsUsable; test al,al; mov al,[esi+0x26]; cmp al,[esp+8]`; byte `[this+0x26]` is the same `EventHandler.S202_ +0x24` / `BYTE2` proof as `GetOwnerID`. Delegates to proof-backed `CollisionBox::IsUsable`; живых call-site в RE нет. Smoke `10/10`. |
| `Deactivate()` | 243 | 0x00482F60 | IDA `if (field_20==2) { CollisionBoxPushHandler(gCollisionBox,this); field_20=1; }`; BN `cmp dword [esi+0x20],2; push esi; call PushHandler; mov [esi+0x20],1`. RE: `EventHandler.field_20 +0x20`, `NextElement +0`, `CollisionBox.pS63 +4`; PushHandler инлайнен, `gCollisionBox` null-guard; живых call-site в RE нет. |
| `RemoveEventHandler()` | 258 | 0x00482F80 | IDA `if (field_20==1) { RemoveHandler(gCollisionBox,this); field_20=2; }`; BN `cmp dword [esi+0x20],1; push esi; call RemoveHandler; mov [esi+0x20],2`. Симметрично `Deactivate`; инлайнит `RemoveHandler` по `NextElement/+0`, `pS63/+4`; `gCollisionBox` null-guard; живых call-site в RE нет. |
| `SetActive()` | 291 | 0x00483C50 | IDA `Deactivate(this); LOBYTE(this->S202)=1`; BN `call CollisionBox::Deactivate; mov byte [esi+0x24], 0x1; retn`. `EventHandler.S202_ +0x24`, вызывает member `Deactivate()`; живых call-site в RE нет. |
| `CollisionBoxSetState(char)` | 298 | 0x00483C60 | IDA `Deactivate(this); result=a2; LOBYTE(this->S202)=a2`; BN `call CollisionBox::Deactivate; mov al,[esp+0x8]; mov byte [esi+0x24],al; retn 0x4`. `EventHandler.S202_ +0x24`, IDA char return restored; живых call-site в RE нет. |
| `SetColliderPosition(int*)` | 132 | 0x00482C30 | IDA `SpriteS1::SetPositionFromString(this->SpriteS1, a2); return a2`; BN `mov ecx,[ecx+4]; push esi; call SpriteS1::SetPositionFromString; retn 0x4`. Port `EventHandler.SpriteS1_ +4`. Делегирует RE-подтверждённому `SpriteS1::SetPositionFromString(int*)`; раскладка не меняется; живых call-site в RE нет. |
| `SetField1E(char)` | 102 | 0x00482C00 | IDA `BYTE2(this->S202) = a2; return a2`; BN `mov [ecx+0x26], al`; port `EventHandler.S202_ +0x24` (4 байта) → `BYTE2` === `+0x26`. Адрес выведен из поля, не raw blind; раскладка RE не меняется; живых call-site в RE нет. |
| `GetAnimFrame()` | 102 | 0x00482C10 | IDA `!S65->field_4 && !HIBYTE(S65->field_6)`; BN `dword [ecx+0xC]` → `word [eax+4]` и `byte [eax+7]`; port `EventHandler.S65_ +0xC`, `S65.field_4 +4`, `S65.field_6 +6`. Локальная зеркальная struct, раскладка RE не меняется; живых call-site в RE нет. |
| `GetEventGameObject()` | 117 | 0x0040FEF0 | IDA `return *(S32 **)&this[2].currentData`; BN `mov eax, dword [ecx+0x18]`; port `sizeof(S32)==0xC`, `currentData` по `+0`, значит `this[2].currentData == +0x18`. Указатель сохранён как legacy `int`, раскладка не меняется; живых call-site в RE нет. |

## Заглушки (мини-тела / return-заглушки)

| метод | строка | строк кода | адрес из дампа |
|---|---|---|---|
| `SyncCarPosition()` | 45 | 3 |  |
| `HandleExplosion()` | 53 | 3 |  |
| `AddToCheckpoints()` | 61 | 3 |  |
| `RemoveFromCheckpoints()` | 69 | 3 |  |
| `SpriteS1SetLinks()` | 96 | 3 |  |
| `UpdateCarDoor()` | 104 | 3 |  |
| `GetTileStyle()` | 128 | 3 |  |
| `FreeCollisionBox()` | 136 | 3 |  |
| `AttemptEnterCar()` | 144 | 3 |  |
| `Cleanup()` | 152 | 3 |  |
| `CreateEvent()` | 160 | 3 |  |
| `UpdateAnimTimer()` | 168 | 3 |  |
| `UpdateAnimation()` | 176 | 3 |  |
| `UpdateByType()` | 184 | 3 |  |
| `UpdateObject()` | 192 | 3 |  |

## Объявлены в .h, но не определены

- `SpawnPedOnCollision()`
