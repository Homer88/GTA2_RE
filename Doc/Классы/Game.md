# Game

- **Место**: `gta2/Game/Game/`
- **Файлы**: `.cpp` 862 строки, `.h` 128 строк
- **Методов**: 41
- **Полностью реализовано**: 3
- **Частично (TODO/незавершено)**: 0
- **Заглушки**: 36
- **Объявлено, но не определено**: 2
- **Реализация в целом: ~7%** (полные + 0.5*частичные)
- **`GetIDs()`** (`0x476790`): `return PlayerInFocus`. **`ToggleField30()`** (`0x4A4750`): инвертирует и возвращает `NoFrameLimit`. У обоих нет call-site в RE.
- **`GetIsUserPaused()`** (`0x416BC0`): BN-дизассемблинг подтвердил `cmp dword [ecx], 2` → `GAME_PAUSED == 2`. Тело оставлено консервативным: в RE `Status` объявлен как `bool` и обрезает `2` до `1`; живых call-site нет.

## Полностью реализованные методы

| метод | строка | строк кода | адрес из дампа |
|---|---|---|---|
| `LoadResources()` | 430 | 42 |  |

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
| `GetPlayerSlotByIndex()` | 318 | 3 |  |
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
| `GetPlayerById(int arg0)` | 589 | 3 |  |
| `GetState()` | 597 | 3 |  |

## Объявлены в .h, но не определены

- `IsSpriteVisibleToAnyPlayer()`
- `IsSpriteVisibleToPlayer()`
