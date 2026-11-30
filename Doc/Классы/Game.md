# Game

- **Место**: `gta2/Game/Game/`
- **Файлы**: `.cpp` 879 строки, `.h` 132 строк
- **Методов**: 43
- **Полностью реализовано**: 7
- **Частично (TODO/незавершено)**: 0
- **Заглушки**: 34
- **Объявлено, но не определено**: 2
- **Реализация в целом: ~16%** (полные + 0.5*частичные)
- **`GetIDs()`** (`0x476790`): `return PlayerInFocus`. **`ToggleField30()`** (`0x4A4750`): инвертирует и возвращает `NoFrameLimit`. У обоих нет call-site в RE.
- **`GetIsUserPaused()`** (`0x416BC0`): IDA/BN: `cmp dword [ecx], 2` → `dword [this+0] == 2`; port подтверждает `Game.Status` как `unsigned int` по `+0`. RE сохраняет `bool`-заглушку без смены layout; живых call-site нет. Smoke `10/10`.
- **`GetPlayerSlotByIndex(unsigned char)`** (`0x4219E0`): IDA `aArrayPlayer[ID]`, BN `dword [ecx + arg_4*4 + 4]`, port `Game::ArrayPlayer[6]`, RE `ArrayPlayer`. Прямой доступ по имени поля; живых call-site в RE нет. Smoke `10/10`.
- **`GetPlayerById(Player*)`** (`0x4C7380`): IDA `PlayerDataArray::GetPlayerById(Player*)` → `aArrayPlayer[Player::GetId(a2)]`, BN/port/RE `ArrayPlayer`. Добавлена ABI-совместимая перегрузка; legacy `void* GetPlayerById(int)` сохранён. Живых call-site в RE нет.
- **`DecoderFloat()`** (`0x401B00`): IDA `(int)this->Status >> 14`; BN `mov eax, dword [ecx]` + `sar eax, 0xE`; port `Game.Status` как `unsigned int` по `+0`. RE сохраняет `bool`-заглушку без смены layout, используется подтверждённый сырой офсет `+0`; живых call-site в RE нет.
- **Отклонено: player-rotation** (`GetCurrentPlayer` `0x45A8D0`, `GetNextPlayer` `0x45A910`, `GetNextInactivePlayer` `0x45BAB0`, `FindNextActivePlayer` `0x3F11A8`, `CycleToNextPlayer` `0x3F12A8`): IDA/BN/port согласны в `Game+0x20` = курсор, `Game+0x23` = `MaxIdx`, `Game[4+idx*4]` = `ArrayPlayer`, `Player+0x8e` = active flag. Но в RE `CurrentPlayer` — указатель на `+0x20`, `CurrentPlayerCopy` — `+0x24`, `MaxIdx` — `+0x44`; реализация потребовала бы type/layout flip, поэтому методы не тронуты. Дополнительно `FindNextActivePlayer`/`CycleToNextPlayer` зависят от globals `unk_676200`/`unk_676203`.

## Полностью реализованные методы

| метод | строка | строк кода | адрес из дампа |
|---|---|---|---|
| `LoadResources()` | 430 | 42 |  |
| `GetPlayerSlotByIndex(unsigned char ID)` | 429 | 5 | 0x4219E0 |
| `GetPlayerById(Player* pPlayer)` | 852 | 4 | 0x4C7380 |
| `DecoderFloat()` | 427 | 4 | 0x00401B00 |

## Заглушки (мини-тела / return-заглушки)

| метод | строка | строк кода | адрес из дампа |
|---|---|---|---|
| `GetCurrentPlayerSlot()` | 254 | 3 |  |
| `FindNextActivePlayer()` | 262 | 3 |  |
| `SwitchToNextPlayer()` | 270 | 3 |  |
| `CycleToNextPlayer()` | 278 | 3 |  |
| `CheckPlayerLimit()` | 286 | 3 |  |
| `ValidatePlayerAction()` | 294 | 3 |  |
| `_ShouldPauseGame()` | 302 | 3 |  |
| `GetIsUserPaused()` | 310 | 3 |  |
| `GetFrameTimeStep()` | 326 | 3 |  |
| `GameOver()` | 334 | 3 |  |
| `SetSkipPolice()` | 342 | 3 |  |
| `RenderFrame()` | 350 | 3 |  |
| `UpdatePlayers()` | 358 | 3 |  |
| `SetArmor()` | 366 | 3 |  |
| `SetStatusMode2()` | 374 | 3 |  |
| `IsInCar()` | 382 | 3 |  |
| `EndGameSession()` | 390 | 3 |  |
| `GetFirstActiveCamera()` | 398 | 3 |  |
| `GetNextActiveCamera()` | 406 | 3 |  |
| `GetNextPlayer()` | 414 | 3 |  |
| `is1()` | 422 | 3 |  |
| `StartGameSession()` | 477 | 3 |  |
| `DrawDebugCounters()` | 485 | 3 |  |
| `DrawDebugOverlay()` | 493 | 3 |  |
| `SetStatusMode1()` | 501 | 3 |  |
| `SwitchUserPause()` | 509 | 3 |  |
| `GetNextInactivePlayer()` | 517 | 3 |  |
| `UpdateVisionForAllCameras()` | 525 | 3 |  |
| `IsPointVisible()` | 533 | 3 |  |
| `IsCarOccupiedByAnyPlayer()` | 541 | 3 |  |
| `Tick()` | 549 | 3 |  |
| `Frame()` | 557 | 3 |  |
| `Destr()` | 565 | 3 |  |
| `GetIDs()` | 573 | 3 |  |
| `ToggleField30()` | 581 | 3 |  |
| `GetPlayerById(int arg0)` | 846 | 3 | legacy stub |
| `GetState()` | 597 | 3 |  |

## Объявлены в .h, но не определены

- `IsSpriteVisibleToAnyPlayer()`
- `IsSpriteVisibleToPlayer()`
