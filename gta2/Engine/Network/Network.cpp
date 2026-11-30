#include <windows.h>
#include <objbase.h> // Для CoCreateInstance
//#include <dplay.h>   // Основной заголовок DirectPlay
//#include <dplobby.h> // Заголовок для работы с лобби
#include "../../Engine/MapGm/MapGm.h"
#include "../../Game/Player/Player.h"
#include "Network.h"
#include <cstring>

extern bool gNetworkGame;

// 0x00482090 IDA/BN Network::GetTypeGame: return MapGm::GetEndGameFlag(&gMapGm).
char Network::GetTypeGame() {
    return gMapGm ? gMapGm->GetEndGameFlag() : 0;
}

bool Network::IsNotTagGame() {
    return gMapGm->GetEndGameFlag() != TAG_GAME;

}
    // 0x00408A90


int Network::AddPlayerToList(void){
        return 0;
    }


    // 0x00408C40


int Network::ReleaseDirectPlay(void){
        return 0;
    }


    // 0x00408C80


int Network::InitDirectPlay(void){

    this->ReleaseDirectPlay();
   /* // 1. Создаём COM-объект DirectPlay
    HRESULT hr = CoCreateInstance(
        CLSID_DirectPlay,
        NULL,
        CLSCTX_INPROC_SERVER,          // 1
        IID_IDirectPlay4,
        (LPVOID*)&this->pDirectPlay    // field_5E0
    );

    if (FAILED(hr))
        return false;

    // 2. Создаём объект лобби
    IDirectPlayLobby* pLobby = NULL;
    hr = DirectPlayLobbyCreateW(NULL, &pLobby, NULL, NULL, 0);
    if (FAILED(hr))
        return false;

    // 3. Вызов vtable[0] у лобби (инициализация)
    typedef void(__stdcall* LobbyInitFn)(IDirectPlayLobby*, void*, int*);
    LobbyInitFn pInit = *(LobbyInitFn*)pLobby;
    pInit(pLobby, g_ConnectParams, &this->field_5DC);

    // 4. Вызов vtable[+8] у лобби (Release)
    typedef void(__stdcall* LobbyReleaseFn)(IDirectPlayLobby*);
    LobbyReleaseFn pRelease = *(LobbyReleaseFn*)(*(DWORD*)pLobby + 8);
    pRelease(pLobby);
    */
    return true;
    }


    // 0x00409620


int Network::OnSessionList(void){
        return 0;
    }


    // 0x00409650


int Network::SendPacket(void){
        return 0;
    }


    // 0x00409680


int Network::PacketEncode(void){
        return 0;
    }


    // 0x00409890


int Network::ClearPlayerSlot(void){
        return 0;
    }


    // 0x004098E0


int Network::DispatchMessage(void){
        return 0;
    }


    // 0x004099B0


int Network::OnPlayerJoined(void){
        return 0;
    }


    // 0x00409A40


int Network::ClearPlayerSlots(void){
        return 0;
    }


    // 0x00409A90


int Network::FindPlayerSlot(void){
        return 0;
    }


    // 0x00409AC0


int Network::OnPlayerLeft(void){
        return 0;
    }


    // 0x00409AE0


int Network::OnSelfJoined(void){
        return 0;
    }


    // 0x00409B10


int Network::UpdateAverageStat(void){
        return 0;
    }


    // 0x00409B90


int Network::OnPingUpdate(void){
        return 0;
    }


    // 0x00409BC0


int Network::RemovePlayerByName(void){
        return 0;
    }


    // 0x00409C40


// IDA 0x409C40 / BN/port: return Index; no RE call sites.
int Network::GetIndex(void){
        return this->Index;
    }

// IDA 0x409A30: int __thiscall sub_409A30(void *this, int a2)
// { result = a2; *((_DWORD *)this + 469) = a2; return result; }
// BN name: Network::SetCurrentPlayerIndex; mov dword [ecx+0x754], eax.
// Port: 469*4 = 0x754, inside the accepted Network 0x105C skeleton.
// IDA int return preserved; BN void. No RE call sites.
int Network::SetCurrentPlayerIndex(int value){
    *(int*)((char*)this + 0x754) = value;
    return value;
}

// IDA 0x434B60: bool __thiscall sub_434B60(Player **this, Ped *a2)
// { v2 = *this; return v2 && Player::GetPed(v2) == a2; }
// BN name: Network::IsOwnedByPlayer; mov ecx,[ecx]; test ecx,ecx;
// call Player::GetPed; cmp eax,[esp+4]; al=1 on match.
// Port: `this` is the Player** slot; delegates to proof-backed
// Player::GetPed (MainPed field-name impl at 0x41D020). No RE call sites.
bool Network::IsOwnedByPlayer(Ped* ped){
    Player** slot = (Player**)this;
    Player* player = *slot;
    return player != nullptr && player->GetPed() == ped;
}


    // 0x00409C50


int Network::AngleDiff(void){
        return 0;
    }


    // 0x00409C80


int Network::RemovePlayer(void){
        return 0;
    }


    // 0x00409CE0


int Network::ClearNetworkPlayers(void){
        return 0;
    }


    // 0x00409D00


int Network::SendChat(void){
        return 0;
    }


    // 0x00409D70


int Network::OnChatReceived(void){
        return 0;
    }


    // 0x00409DA0


int Network::GetPlayerName(void){
        return 0;
    }


    // 0x00409DE0


int Network::OnGameDataReady(void){
        return 0;
    }


    // 0x00409E10


int Network::SendData(void){
        return 0;
    }


    // 0x00409E90


int Network::OnStartRejected(void){
        return 0;
    }


    // 0x00409F70


int Network::OnGameStart(void){
        return 0;
    }


    // 0x00409F90


int Network::Get(void){
        return 0;
    }


    // 0x0040A0F0


int Network::AddNetworkEntry(void){
        return 0;
    }


    // 0x0040A190


int Network::FindNetworkPlayer(void){
        return 0;
    }


    // 0x0040A250


int Network::QueueNetworkData(void){
        return 0;
    }


    // 0x0040A2A0


int Network::RemoveNetworkEntry(void){
        return 0;
    }


    // 0x0040A3A0


int Network::cNetworkDtor(void){
        return 0;
    }


    // 0x0040A5B0


int Network::HostGame(void){
        return 0;
    }


    // 0x0040A7F0


int Network::NetWorkX(void){
        return 0;
    }


    // 0x0040AAA0


int Network::AddPlayer(void){
        return 0;
    }


    // 0x0040AB90


int Network::SendCreateGame(void){
        return 0;
    }


    // 0x0040AC50


int Network::SendLeaveGame(void){
        return 0;
    }


    // 0x0040ACC0


int Network::SendPlayerJoin(void){
        return 0;
    }


    // 0x0040AD70


int Network::SendPlayerData(void){
        return 0;
    }


    // 0x0040AF70


int Network::SendSync(void){
        return 0;
    }


    // 0x0040B000


int Network::SendAddPlayer(void){
        return 0;
    }


    // 0x0040B090


int Network::SendRemovePlayer(void){
        return 0;
    }


    // 0x0040B120


int Network::S159(void){
        return 0;
    }


    // 0x0040B140


int Network::InitLobby(void){
        return 0;
    }


    // 0x0040B290


int Network::AcceptSession(void){
        return 0;
    }


    // 0x0040B380


int Network::SendHeartbeat(void){
        return 0;
    }


    // 0x0040B430


int Network::HandleIncoming(void){
        return 0;
    }


    // 0x0040B520


int Network::ProcessMessage(void){
        return 0;
    }


    // 0x0040B8F0


int Network::cNetworkJoinGame(void){
        return 0;
    }


    // 0x0040BC50


int Network::EndSession(void){
        return 0;
    }


    // 0x0040BD20


int Network::Connect(void){
        return 0;
    }


    // 0x0040BEC0


int Network::ReceivePacket(void){
        return 0;
    }


    // 0x0040BF80


int Network::DispatchPacket(void){
        return 0;
    }


    // 0x0040BFA0


int Network::WaitForPlayers(void){
        return 0;
    }


    // 0x0040C120


int Network::ReceivePlayerData(void){
        return 0;
    }


    // 0x0040C380


int Network::ProcessNetwork(void){
        return 0;
    }


    // 0x00434B10


// IDA 0x434B10 / BN disasm: return byte [gNetworkGame].
// gNetworkGame is defined in main.cpp; IDA char return preserved as int.
int Network::MaxFrameRate(void){
    return gNetworkGame ? 1 : 0;
}


    // 0x00434B20


// IDA 0x434B20 / BN disasm: MapGm::GetEndGameFlag(&gMapGm) == 3.
// Port TAG_GAME == 3; RE method name kept. No RE call sites.
int Network::IsTimeLimitGame(void){
    return gMapGm && gMapGm->GetEndGameFlag() == 3;
}


    // 0x00461DA0


// IDA 0x461DA0 / BN disasm: return dword [ecx+0x758].
// Port cross-check: Network.ARR[2] (ARR at +0x754); no RE call sites.
int Network::GetPlayerCount(void){
    return *(int*)((char*)this + 0x758);
}


    // 0x00461DD0


int Network::SetCarSlotUsed(void){
        return 0;
    }


// 0x00408A70 IDA/BN Network::ComparePlayerId.
bool Network::ComparePlayerId(const void* a1, const void* a2) {
    if (!a1 || !a2) return false;
    return std::memcmp(a1, a2, 16u) == 0;
}

// 0x00409F20


// IDA 0x409F20: int __thiscall sub_409F20(_DWORD *this) { return this[370]; }.
// BN: mov eax, dword [ecx+0x5C8]; retn. Port cross-check: Network.field_5C8 at
// +0x5C8. Kept inside the already accepted 0x105C skeleton; no layout change,
// no new RE member, int return preserved; no RE call sites.
int Network::GetField0x5C8(void){
    return *(int*)((char*)this + 0x5C8);
}

// IDA 0x482050: int __thiscall Network::ResetPlayersAndSaveSlots(Network *this)
// { result=0; this->Player=0; this->field_1C=0; memset(&this->SaveSlot,0,24);
//   *(DWORD*)&this->field_20=0; *(WORD*)&this->field_24=0; return result; }
// BN: mov dword [edx],0; mov dword [edx+0x1C],0; lea edi,[edx+4];
// mov ecx,6; rep stosd; mov dword [edx+0x20],eax; mov word [edx+0x24],ax.
// Port cross-check: Network.Player_ +0, field_1C +0x1C, the 24-byte
// SaveSlot region +4..+0x1B, field_20 +0x20, field_24 +0x24 inside the
// accepted 0x105C skeleton. No layout change; no RE call sites.
int Network::ResetPlayersAndSaveSlots(void){
    char* base = (char*)this;
    *(int*)(base + 0x0) = 0;
    *(int*)(base + 0x1C) = 0;
    std::memset(base + 0x4, 0, 24u);
    *(int*)(base + 0x20) = 0;
    *(short*)(base + 0x24) = 0;
    return 0;
}

// IDA 0x4820C0: Network *__thiscall Network::ResetAndReturn(Network *this)
// { Network::ResetPlayersAndSaveSlots(this); return this; }
// BN: push esi; mov esi,ecx; call Network::ResetPlayersAndSaveSlots;
// mov eax,esi; pop esi; retn. Delegates to the just-proven field-clearing method.
// No RE call sites; IDA pointer return restored as Network*.
Network* Network::ResetAndReturn(void){
    this->ResetPlayersAndSaveSlots();
    return this;
}
