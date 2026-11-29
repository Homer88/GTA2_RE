# Network

- **Место**: `gta2/Engine/Network/`
- **Файлы**: `.cpp` 540 строк, `.h` 153 строки
- **Методов**: 62
- **Полностью реализовано**: 1
- **Частично (TODO/незавершено)**: 0
- **Заглушки**: 61
- **Объявлено, но не определено**: 0
- **Реализация в целом: ~2%** (полные + 0.5*частичные)
- **Чистый хелпер по IDA/port**: `ComparePlayerId @ 0x408A70` — `memcmp(a1, a2, 16) == 0`; добавлен как `static` с null-guard, без вызовов в RE-движке.

## Заглушки (мини-тела / return-заглушки)

| метод | строка | строк кода | адрес из дампа |
|---|---|---|---|
| `AddPlayerToList()` | 7 | 3 |  |
| `ReleaseDirectPlay()` | 15 | 3 |  |
| `InitDirectPlay()` | 23 | 3 |  |
| `OnSessionList()` | 31 | 3 |  |
| `SendPacket()` | 39 | 3 |  |
| `PacketEncode()` | 47 | 3 |  |
| `ClearPlayerSlot()` | 55 | 3 |  |
| `DispatchMessage()` | 63 | 3 |  |
| `OnPlayerJoined()` | 71 | 3 |  |
| `ClearPlayerSlots()` | 79 | 3 |  |
| `FindPlayerSlot()` | 87 | 3 |  |
| `OnPlayerLeft()` | 95 | 3 |  |
| `OnSelfJoined()` | 103 | 3 |  |
| `UpdateAverageStat()` | 111 | 3 |  |
| `OnPingUpdate()` | 119 | 3 |  |
| `RemovePlayerByName()` | 127 | 3 |  |
| `GetIndex()` | 135 | 3 |  |
| `AngleDiff()` | 143 | 3 |  |
| `RemovePlayer()` | 151 | 3 |  |
| `ClearNetworkPlayers()` | 159 | 3 |  |
| `SendChat()` | 167 | 3 |  |
| `OnChatReceived()` | 175 | 3 |  |
| `GetPlayerName()` | 183 | 3 |  |
| `OnGameDataReady()` | 191 | 3 |  |
| `SendData()` | 199 | 3 |  |
| `OnStartRejected()` | 207 | 3 |  |
| `OnGameStart()` | 215 | 3 |  |
| `Get()` | 223 | 3 |  |
| `AddNetworkEntry()` | 231 | 3 |  |
| `FindNetworkPlayer()` | 239 | 3 |  |
| `QueueNetworkData()` | 247 | 3 |  |
| `RemoveNetworkEntry()` | 255 | 3 |  |
| `cNetworkDtor()` | 263 | 3 |  |
| `HostGame()` | 271 | 3 |  |
| `NetWorkX()` | 279 | 3 |  |
| `AddPlayer()` | 287 | 3 |  |
| `SendCreateGame()` | 295 | 3 |  |
| `SendLeaveGame()` | 303 | 3 |  |
| `SendPlayerJoin()` | 311 | 3 |  |
| `SendPlayerData()` | 319 | 3 |  |
| `SendSync()` | 327 | 3 |  |
| `SendAddPlayer()` | 335 | 3 |  |
| `SendRemovePlayer()` | 343 | 3 |  |
| `S159()` | 351 | 3 |  |
| `InitLobby()` | 359 | 3 |  |
| `AcceptSession()` | 367 | 3 |  |
| `SendHeartbeat()` | 375 | 3 |  |
| `HandleIncoming()` | 383 | 3 |  |
| `ProcessMessage()` | 391 | 3 |  |
| `cNetworkJoinGame()` | 399 | 3 |  |
| `EndSession()` | 407 | 3 |  |
| `Connect()` | 415 | 3 |  |
| `ReceivePacket()` | 423 | 3 |  |
| `DispatchPacket()` | 431 | 3 |  |
| `WaitForPlayers()` | 439 | 3 |  |
| `ReceivePlayerData()` | 447 | 3 |  |
| `ProcessNetwork()` | 455 | 3 |  |
| `MaxFrameRate()` | 463 | 3 |  |
| `IsTimeLimitGame()` | 471 | 3 |  |
| `GetPlayerCount()` | 479 | 3 |  |
| `SetCarSlotUsed()` | 487 | 3 |  |
