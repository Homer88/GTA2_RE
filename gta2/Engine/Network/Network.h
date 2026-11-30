
#ifndef __NETWORK_H_
#define __NETWORK_H_

// network.cpp
static const CLSID CLSID_DirectPlay = {
    /* значения из дампа 0x576a04 */
};

static const IID IID_IDirectPlay4 = {
    /* значения из дампа 0x576a44 */
};

// Параметры подключения (структура, на которую ссылается unk_576984)
static void* g_ConnectParams = NULL;   // заменить на реальный тип

class Network{
private:
  //  IDirectPlay4* pDirectPlay;   // field_5E0
   // IDirectPlayLobby* pLobby;        // field_5DC (или выходной параметр)
    public:
    // IDA/BN/port skeleton: Network::Index is at +0x5D0, struct size 0x105C.
    // RE has no live Network instances/call sites; fields are getter-only parity.
    unsigned char _pad0[0x5D0] = {};
    int Index = 0;
    unsigned char _pad1[0xA88] = {};

    // 0x00408A90
    int AddPlayerToList(void);
    // 0x00408C40
    int ReleaseDirectPlay(void);
    // 0x00408C80
    int InitDirectPlay(void);
    // 0x00409620
    int OnSessionList(void);
    // 0x00409650
    int SendPacket(void);
    // 0x00409680
    int PacketEncode(void);
    // 0x00409890
    int ClearPlayerSlot(void);
    // 0x004098E0
    int DispatchMessage(void);
    // 0x004099B0
    int OnPlayerJoined(void);
    // 0x00409A40
    int ClearPlayerSlots(void);
    // 0x00409A90
    int FindPlayerSlot(void);
    // 0x00409AC0
    int OnPlayerLeft(void);
    // 0x00409AE0
    int OnSelfJoined(void);
    // 0x00409B10
    int UpdateAverageStat(void);
    // 0x00409B90
    int OnPingUpdate(void);
    // 0x00409BC0
    int RemovePlayerByName(void);
    // 0x00409C40
    int GetIndex(void);
    // 0x00409A30 IDA/BN: Network::SetCurrentPlayerIndex, dword [this+0x754]
    // (IDA *(_DWORD*)this + 469). Raw write inside the accepted 0x105C skeleton.
    int SetCurrentPlayerIndex(int value);
    // 0x00434B60 IDA/BN: bool IsOwnedByPlayer(Player **this, Ped *a2):
    // *this && Player::GetPed(*this) == a2. BN name Network::IsOwnedByPlayer.
    bool IsOwnedByPlayer(class Ped* ped);
    // 0x00409C50
    int AngleDiff(void);
    // 0x00409C80
    int RemovePlayer(void);
    // 0x00409CE0
    int ClearNetworkPlayers(void);
    // 0x00409D00
    int SendChat(void);
    // 0x00409D70
    int OnChatReceived(void);
    // 0x00409DA0
    int GetPlayerName(void);
    // 0x00409DE0
    int OnGameDataReady(void);
    // 0x00409E10
    int SendData(void);
    // 0x00409E90
    int OnStartRejected(void);
    // 0x00409F20 IDA/BN/port: dword [this+0x5C8], port Network.field_5C8.
    // Proof-backed raw read inside the accepted 0x105C skeleton; no RE call sites.
    int GetField0x5C8(void);
    // 0x00409F70
    int OnGameStart(void);
    // 0x00409F90
    int Get(void);
    // 0x0040A0F0
    int AddNetworkEntry(void);
    // 0x0040A190
    int FindNetworkPlayer(void);
    // 0x0040A250
    int QueueNetworkData(void);
    // 0x0040A2A0
    int RemoveNetworkEntry(void);
    // 0x0040A3A0
    int cNetworkDtor(void);
    // 0x0040A5B0
    int HostGame(void);
    // 0x0040A7F0
    int NetWorkX(void);
    // 0x0040AAA0
    int AddPlayer(void);
    // 0x0040AB90
    int SendCreateGame(void);
    // 0x0040AC50
    int SendLeaveGame(void);
    // 0x0040ACC0
    int SendPlayerJoin(void);
    // 0x0040AD70
    int SendPlayerData(void);
    // 0x0040AF70
    int SendSync(void);
    // 0x0040B000
    int SendAddPlayer(void);
    // 0x0040B090
    int SendRemovePlayer(void);
    // 0x0040B120
    int S159(void);
    // 0x0040B140
    int InitLobby(void);
    // 0x0040B290
    int AcceptSession(void);
    // 0x0040B380
    int SendHeartbeat(void);
    // 0x0040B430
    int HandleIncoming(void);
    // 0x0040B520
    int ProcessMessage(void);
    // 0x0040B8F0
    int cNetworkJoinGame(void);
    // 0x0040BC50
    int EndSession(void);
    // 0x0040BD20
    int Connect(void);
    // 0x0040BEC0
    int ReceivePacket(void);
    // 0x0040BF80
    int DispatchPacket(void);
    // 0x0040BFA0
    int WaitForPlayers(void);
    // 0x0040C120
    int ReceivePlayerData(void);
    // 0x0040C380
    int ProcessNetwork(void);
    // 0x00434B10 IDA/BN: return byte gNetworkGame; int-return preserved.
    int MaxFrameRate(void);
    // 0x00434B20 IDA/BN: MapGm::GetEndGameFlag(&gMapGm) == 3 (port TAG_GAME); int-return preserved.
    int IsTimeLimitGame(void);
    // 0x00461DA0 IDA/BN/port: dword [this+0x758] (Network.ARR[2]).
    int GetPlayerCount(void);
    // 0x00461DD0
    int SetCarSlotUsed(void);
    // 0x00482090 IDA/BN Network::GetTypeGame: return MapGm::GetEndGameFlag(&gMapGm).
    char GetTypeGame();
    // 0x004c7370
    bool IsNotTagGame();
    // 0x00482050 IDA/BN/port: clear Player_ +0, field_1C +0x1C,
    // SaveSlot bytes +4..+0x1B (24), field_20 +0x20, field_24 +0x24.
    int ResetPlayersAndSaveSlots(void);
    // 0x004820C0 IDA/BN: Network* ResetAndReturn(Network*):
    // ResetPlayersAndSaveSlots(this); return this.
    Network* ResetAndReturn(void);
    // 0x00408A70 IDA/BN Network::ComparePlayerId: memcmp(a1, a2, 16) == 0.
    static bool ComparePlayerId(const void* a1, const void* a2);
};
static_assert(sizeof(Network) == 0x105C, "Network layout must match IDA/port");

#endif // !__NETWORK_H_