#include <cstddef>


#ifndef __GAME_H_
#define __GAME_H_
#include "../Player/Player.h"

class Game{
    public:
        bool Status;
        //GameStatus *Status;
        Player* ArrayPlayer[6];
        Player* PlayerMain;
        Player* CurrentPlayer;
        char CurrentPlayerCopy;
        byte IndexPlayer;
        byte NumPlayers;
        byte und1;
        char PlayerInFocus;
        int State;
        int SkipPolice;
        int isDead;
        bool NoFrameLimit;
        Player* pPlayer1;
        bool bSkipPolice;
        int MaxIdx;
        int ModeStatus;


        Game();
        Game(int modeStatus, char ids);
    // 0x003F113C
    int GetCurrentPlayerSlot(void);
    // 0x003F11A8
    int FindNextActivePlayer(void);
    // 0x003F1208
    int SwitchToNextPlayer(void);
    // 0x003F12A8
    int CycleToNextPlayer(void);
    // 0x003F1314
    int CheckPlayerLimit(void);
    // 0x003F1338
    int ValidatePlayerAction(void);
    // 0x003F135C
    int _ShouldPauseGame(void);
    // 0x00416BC0 IDA/BN: dword [this+0] == 2; port Game.Status unsigned int at +0.
    int GetIsUserPaused(void);
    // 0x00401B00 IDA/BN: dword [ecx] >> 14; port Game.Status unsigned int at +0.
    int DecoderFloat(void);
    // 0x004219E0
    Player* GetPlayerSlotByIndex(unsigned char ID);
    // 0x0045A460
    int GetFrameTimeStep(void);
    // 0x0045A4D0
    int GameOver(void);
    // 0x0045A540
    int SetSkipPolice(void);
    int InitializeSpawnPoints(void);
    // 0x0045A5A0
    int RenderFrame(void);
    // 0x0045A650
    int UpdatePlayers(void);
    // 0x0045A690
    int SetArmor(void);
    // 0x0045A6E0
    int SetStatusMode2(void);
    // 0x0045A6F0
    int IsInCar(void);
    // 0x0045A700
    int EndGameSession(void);
    // 0x0045A800
    int GetFirstActiveCamera(void);
    // 0x0045A850
    int GetNextActiveCamera(void);
    // 0x0045A910
    int GetNextPlayer(void);
    // 0x0045ACF0
    int is1(void);
    // 0x0045B469
    unsigned char  LoadResources();
    // 0x0045B5F0
    int StartGameSession(void);
    // 0x0045B750
    int DrawDebugCounters(void);
    // 0x0045BA10
    int DrawDebugOverlay(void);
    // 0x0045BA60
    int SetStatusMode1(void);
    // 0x0045BAA0
    int SwitchUserPause(void);
    // 0x0045BAB0
    int GetNextInactivePlayer(void);
    // 0x0045BB00
    int UpdateVisionForAllCameras(void);
    // 0x0045BC90
    int IsPointVisible(void);  // (gm) старый: IsPointVisibleToAnyPlayer -> IsPointVisible
    // 0x0045BD00
    int IsCarOccupiedByAnyPlayer(void);
    // 0x0045C1F0
    int Tick(void);
    // 0x0045C3B0
    int Frame(void);
    int RunFrame(void);
    char FrameWithRadar(void);
    void ProcessMultiplayerFrame(void);
    int GameTick(void);
    // 0x0045D3D0
    int Destr(void);
    // 0x00476790
    int GetIDs(void);
    // 0x004A4750
    int ToggleField30(void);
    // 0x004C7380 void * __thiscall
    void* GetPlayerById(int arg0);
    // IDA 0x4C7380: PlayerDataArray::GetPlayerById(Player*); ABI-compatible overload.
    Player* GetPlayerById(Player* pPlayer);
    // 0x004D09C0
    int GetState(void);


// ==== импорт имён из gm ====
    // 2 функций
    // 0x0045A730: Game::IsSpriteVisibleToPlayer
    void IsSpriteVisibleToPlayer();
    // 0x0045BB50: Game::IsSpriteVisibleToAnyPlayer
    void IsSpriteVisibleToAnyPlayer();

    // 0x004B7590 IDA/BN Game::IsDeadPlayer: return isDead != -1. RE field-name impl.
    bool IsDeadPlayer();
};
extern Game* gGame;
#endif // !__GAME_H_