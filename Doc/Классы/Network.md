# Network

- **Место**: `gta2/Engine/Network/`
- **Файлы**: `.cpp` 611 строк, `.h` 174 строк
- **Методов**: 67
- **Полностью реализовано**: 12
- **Частично (TODO/незавершено)**: 0
- **Заглушки**: 54
- **Объявлено, но не определено**: 0
- **Реализация в целом: ~18%** (полные + 0.5*частичные)
- **Чистый хелпер по IDA/port**: `ComparePlayerId @ 0x408A70` — `memcmp(a1, a2, 16) == 0`; добавлен как `static` с null-guard, без вызовов в RE-движке.
- **Раскладка**: добавлен IDA/BN/port-скелет `0x105C`; `Index` по `+0x5D0`. В RE нет живых экземпляров `Network` и call-site.

## Реализованные IDA/port-backed методы

| метод | строка | адрес из дампа | семантика |
|---|---|---|---|
| `GetTypeGame()` | 12 | 0x00482090 | `return gMapGm ? gMapGm->GetEndGameFlag() : 0`. |
| `IsNotTagGame()` | 16 | 0x004C7370 | `return gMapGm->GetEndGameFlag() != TAG_GAME`. |
| `GetIndex()` | 182 | 0x00409C40 | `return this->Index`; BN подтверждает `*(this + 0x5D0)`. |
| `SetCurrentPlayerIndex(int)` | 184 | 0x00409A30 | IDA `int sub_409A30(void*, int)`: `*((_DWORD*)this + 469) = value`, return `value`; BN name `Network::SetCurrentPlayerIndex`, `mov dword [ecx+0x754], eax`. Port: `469*4 = 0x754`, raw write inside the accepted `Network` `0x105C` skeleton; IDA `int` return preserved. Живых call-site в RE нет. Smoke `10/10`. |
| `IsOwnedByPlayer(Ped*)` | 187 | 0x00434B60 | IDA `bool sub_434B60(Player **this, Ped *a2)`: `v2 = *this; return v2 && Player::GetPed(v2) == a2`; BN name `Network::IsOwnedByPlayer`, `mov ecx,[ecx]; test ecx,ecx; call Player::GetPed; cmp eax,[esp+4]`. Port: `this` is the `Player**` slot; delegates to proof-backed `Player::GetPed` (`MainPed` field-name impl at 0x41D020). Живых call-site в RE нет. Smoke `10/10`. |
| `ResetPlayersAndSaveSlots()` | 593 | 0x00482050 | IDA clears `Player`, `field_1C`, 24-byte `SaveSlot`, `field_20` (dword) and `field_24` (word); BN `mov dword [edx],0`, `mov dword [edx+0x1C],0`, `lea edi,[edx+4]`, `mov ecx,6`, `rep stosd`, `mov dword [edx+0x20],eax`, `mov word [edx+0x24],ax`. Port: `Network.Player_ +0`, `field_1C +0x1C`, SaveSlot region `+4..+0x1B`, `field_20 +0x20`, `field_24 +0x24` inside the accepted `0x105C` skeleton; IDA `int` return preserved. Живых call-site в RE нет. |
| `ResetAndReturn()` | 608 | 0x004820C0 | IDA `Network* ResetAndReturn(Network*)`: `ResetPlayersAndSaveSlots(this); return this`; BN `push esi; mov esi,ecx; call Network::ResetPlayersAndSaveSlots; mov eax,esi; pop esi; retn`. Делегирует уже доказанному `ResetPlayersAndSaveSlots`. IDA pointer return сохранён как `Network*`. Живых call-site в RE нет. Smoke `10/10`. |
| `MaxFrameRate()` | 512 | 0x00434B10 | IDA/BN: `byte [gNetworkGame]`; `char` сохранён как `int` (0/1). |
| `IsTimeLimitGame()` | 522 | 0x00434B20 | IDA/BN: `MapGm::GetEndGameFlag(&gMapGm) == 3` (port `TAG_GAME`); имя метода сохранено. |
| `GetPlayerCount()` | 532 | 0x00461DA0 | IDA/BN/port: `dword [this+0x758]` (`Network.ARR[2]`). |
| `ComparePlayerId()` | 546 | 0x00408A70 | `static`: `memcmp(a1, a2, 16) == 0`, с null-guard. |
| `GetField0x5C8()` | 558 | 0x00409F20 | IDA `return this[370]`; BN `mov eax,dword [ecx+0x5C8]`; port `Network.field_5C8` по `+0x5C8`. Proof-backed чтение внутри принятого скелета `0x105C`, без нового RE-члена и изменения раскладки. Нет call-site в RE. |

Smoke после пакета: `10/10`.

## Заглушки (мини-тела / return-заглушки)

| метод | строка | строк кода | адрес из дампа |
|---|---|---|---|
| `AddPlayerToList()` | 23 | 3 |  |
| `ReleaseDirectPlay()` | 31 | 3 |  |
| `InitDirectPlay()` | 39 | 3 |  |
| `OnSessionList()` | 77 | 3 |  |
| `SendPacket()` | 85 | 3 |  |
| `PacketEncode()` | 93 | 3 |  |
| `ClearPlayerSlot()` | 101 | 3 |  |
| `DispatchMessage()` | 109 | 3 |  |
| `OnPlayerJoined()` | 117 | 3 |  |
| `ClearPlayerSlots()` | 125 | 3 |  |
| `FindPlayerSlot()` | 133 | 3 |  |
| `OnPlayerLeft()` | 141 | 3 |  |
| `OnSelfJoined()` | 149 | 3 |  |
| `UpdateAverageStat()` | 157 | 3 |  |
| `OnPingUpdate()` | 165 | 3 |  |
| `RemovePlayerByName()` | 173 | 3 |  |
| `AngleDiff()` | 190 | 3 |  |
| `RemovePlayer()` | 198 | 3 |  |
| `ClearNetworkPlayers()` | 206 | 3 |  |
| `SendChat()` | 214 | 3 |  |
| `OnChatReceived()` | 222 | 3 |  |
| `GetPlayerName()` | 230 | 3 |  |
| `OnGameDataReady()` | 238 | 3 |  |
| `SendData()` | 246 | 3 |  |
| `OnStartRejected()` | 254 | 3 |  |
| `OnGameStart()` | 262 | 3 |  |
| `Get()` | 270 | 3 |  |
| `AddNetworkEntry()` | 278 | 3 |  |
| `FindNetworkPlayer()` | 286 | 3 |  |
| `QueueNetworkData()` | 294 | 3 |  |
| `RemoveNetworkEntry()` | 302 | 3 |  |
| `cNetworkDtor()` | 310 | 3 |  |
| `HostGame()` | 318 | 3 |  |
| `NetWorkX()` | 326 | 3 |  |
| `AddPlayer()` | 334 | 3 |  |
| `SendCreateGame()` | 342 | 3 |  |
| `SendLeaveGame()` | 350 | 3 |  |
| `SendPlayerJoin()` | 358 | 3 |  |
| `SendPlayerData()` | 366 | 3 |  |
| `SendSync()` | 374 | 3 |  |
| `SendAddPlayer()` | 382 | 3 |  |
| `SendRemovePlayer()` | 390 | 3 |  |
| `S159()` | 398 | 3 |  |
| `InitLobby()` | 406 | 3 |  |
| `AcceptSession()` | 414 | 3 |  |
| `SendHeartbeat()` | 422 | 3 |  |
| `HandleIncoming()` | 430 | 3 |  |
| `ProcessMessage()` | 438 | 3 |  |
| `cNetworkJoinGame()` | 446 | 3 |  |
| `EndSession()` | 454 | 3 |  |
| `Connect()` | 462 | 3 |  |
| `ReceivePacket()` | 470 | 3 |  |
| `DispatchPacket()` | 478 | 3 |  |
| `WaitForPlayers()` | 486 | 3 |  |
| `ReceivePlayerData()` | 494 | 3 |  |
| `ProcessNetwork()` | 502 | 3 |  |
| `SetCarSlotUsed()` | 540 | 3 |  |
