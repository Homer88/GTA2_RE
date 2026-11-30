#ifndef __PLAYER_CLASS_H_
#define __PLAYER_CLASS_H_
#include <windows.h>
#include <cstdint>
#include "../CameraOrPhysics/CameraOrPhysics.h"

class Car; class Ped; class Gang; class Gangs; class AudioManager;
class S103; class Tango; class S131; class Weapon; class VehiclePool;
class PlayerSlotSlave; class PlayerStats; class Game;
typedef unsigned char byte;

// IDA-confirmed layout: Player::Player @ 0x4A83C0, sizeof==0x85C (2140), op_new 0x85Cu in Game.cpp.
// Field names/types/offsets from ida_typeinf Player UDT (IDA evidence).
// Some names adjusted for RE compatibility/C++ collisions; original IDA name in comment.
class Player {
public:
    Player * CurrentPlayer; // 0x0
    Player * NextPlayer; // 0x4 IDA:Player
    short Rotate; // 0x8
    unsigned char _pad_a[0x2];
    int FW; // 0xc
    S103 * pS103_10; // 0x10 IDA:S103
    short Sw; // 0x14
    short TypeWeapon; // 0x16
    S103 * S103_1; // 0x18
    short SelectWeaponNext; // 0x1c
    char field_1E; // 0x1e
    char field_1F; // 0x1f
    S103 * pS103; // 0x20
    int ID; // 0x24
    S103 * S103_2; // 0x28
    short MoneyValue; // 0x2c
    unsigned char Ids; // 0x2e
    char field_2F; // 0x2f
    S103 * S103_5; // 0x30
    Gangs * RESPECT; // 0x34
    S103 * field_38; // 0x38
    int field_3C; // 0x3c
    Player * Player1; // 0x40
    int DeathReason; // 0x44
    Tango * Tango1; // 0x48
    int Sound; // 0x4c
    int field_50; // 0x50
    int field_54; // 0x54
    int field_58; // 0x58
    Car * CarPlayerPre; // 0x5c
    int field_60; // 0x60
    int field_64; // 0x64
    int MultiPlayerMode; // 0x68
    int CarTransforms; // 0x6c
    byte Up; // 0x70
    byte Down; // 0x71
    byte Left; // 0x72
    byte Right; // 0x73
    byte prevWeapon; // 0x74
    byte nextWeapon; // 0x75
    byte debugKey1; // 0x76
    byte debugKey2; // 0x77
    bool Forward; // 0x78
    bool Backward; // 0x79
    bool RotateLeft; // 0x7a
    bool RotateRight; // 0x7b
    bool Attack; // 0x7c
    bool Enter; // 0x7d
    bool Jump; // 0x7e
    bool NextWeaponZ; // 0x7f
    bool PrevWeaponX; // 0x80
    bool keySpecial; // 0x81
    bool keySpecial2; // 0x82
    char field_83; // 0x83
    int field_84; // 0x84
    int field_88; // 0x88
    char AttackIsChanged; // 0x8c
    char field_8D; // 0x8d
    unsigned char PlayerNext; // 0x8e
    char field_8F; // 0x8f
    CameraOrPhysics * CameraOrPhysics1; // 0x90
    char field_94; // 0x94
    char field_95; // 0x95
    char field_96; // 0x96
    char field_97; // 0x97
    int State; // 0x98
    AudioManager * audioManager; // 0x9c IDA:AudioManager
    Player * ActivePlayer; // 0xa0
    unsigned char gapA4[3]; // 0xa4
    char field_A7; // 0xa7
    char field_A8; // 0xa8
    char field_A9; // 0xa9
    unsigned char sbw; // 0xaa
    unsigned char tpa; // 0xab
    char AudioEnabled; // 0xac
    unsigned char gapAD[11]; // 0xad
    S131 * S1__; // 0xb8
    unsigned char gapBC[23]; // 0xbc
    char field_D3; // 0xd3
    unsigned char gapD4[7]; // 0xd4
    char field_DB; // 0xdb
    unsigned char gapDC[14]; // 0xdc
    char field_EA; // 0xea
    unsigned char gapEB[12]; // 0xeb
    char field_F7; // 0xf7
    unsigned char gapF8[10]; // 0xf8
    char field_102; // 0x102
    unsigned char gap103[18]; // 0x103
    char field_115; // 0x115
    char field_116; // 0x116
    char field_117; // 0x117
    int field_118; // 0x118
    int field_11C; // 0x11c
    int field_120; // 0x120
    char field_124; // 0x124
    char field_125; // 0x125
    char field_126; // 0x126
    char field_127; // 0x127
    int field_128; // 0x128
    int field_12C; // 0x12c
    int field_130; // 0x130
    unsigned char gap134[24]; // 0x134
    CameraOrPhysics * Camera; // 0x14c IDA:CameraOrPhysics
    unsigned char gap150[4]; // 0x150
    char field_154; // 0x154
    unsigned char gap155[62]; // 0x155
    char field_193; // 0x193
    unsigned char gap194[18]; // 0x194
    char field_1A6; // 0x1a6
    unsigned char gap1A7[32]; // 0x1a7
    char field_1C7; // 0x1c7
    unsigned char gap1C8[9]; // 0x1c8
    char field_1D1; // 0x1d1
    unsigned char _pad_1d2[0x2];
    int field_1D4; // 0x1d4
    int field_1D8; // 0x1d8
    int field_1DC; // 0x1dc
    unsigned char gap1E0[4]; // 0x1e0
    int Camera_X_View; // 0x1e4 IDA:Camer_X_View
    int Camera_Y_View; // 0x1e8 IDA:Camer_Y_View
    int Camera_Z_View; // 0x1ec IDA:Camer_Z_View
    unsigned char gap1F0[3]; // 0x1f0
    char field_1F3; // 0x1f3
    unsigned char gap1F4[6]; // 0x1f4
    char field_1FA; // 0x1fa
    unsigned char gap1FB[7]; // 0x1fb
    char field_202; // 0x202
    unsigned char gap203[5]; // 0x203
    CameraOrPhysics * CameraOrPhysics2; // 0x208
    char field_20C; // 0x20c
    unsigned char gap20D[28]; // 0x20d
    char field_229; // 0x229
    unsigned char gap22A[35]; // 0x22a
    char field_24D; // 0x24d
    unsigned char gap24E[11]; // 0x24e
    char field_259; // 0x259
    unsigned char gap25A[17]; // 0x25a
    char field_26B; // 0x26b
    unsigned char gap26C[32]; // 0x26c
    char field_28C; // 0x28c
    unsigned char gap28D[11]; // 0x28d
    char field_298; // 0x298
    unsigned char gap299[5]; // 0x299
    char field_29E; // 0x29e
    char field_29F; // 0x29f
    int AuxGameCameraX; // 0x2a0
    int AuxGameCameraY; // 0x2a4
    int AuxGameCameraZ; // 0x2a8
    unsigned char gap2AC[24]; // 0x2ac
    Ped * MainPed; // 0x2c4
    Ped * PassengerTransport; // 0x2c8 IDA:pPassenger
    Car * CarPrev2; // 0x2cc IDA:sCar2
    char field_2D0; // 0x2d0
    unsigned char _pad_2d1[0x3];
    // IDA: Money@0x2D4/Lives@0x684/MultiPlayer@0x6BC are PlayerStats* pointer slots.
    // Proof (IDA): GetValue@41DC30 reads MoneyValue@+0; SetMultiPlayer@44B2C0 clamps/adds MoneyValue vs Max@+0x30;
    // SetMonyeLives@4A50B0 clamps MoneyValue to [-Max,Max]; SetMonyeLives thunk@4A50E0; SaveSlotAnimatedValue ctor@4B73F0
    // initializes Lives/PlayerStats1/S165 and many fields; SaveSlotAnimatedValueInitPlayer@4B7490 sets sPlayer and params.
    // RE currently uses PlayerSlotSlave* (GetValue/SetValue/SetMultiPlayer) and PlayerSlotSlave is also used by Menu/PlayerData
    // save slots, so pointer type cannot be flipped to a new PlayerStats class without a full compatibility proof/refactor.
    PlayerSlotSlave * Money; // 0x2d4 IDA-type:PlayerStats*
    unsigned char gap2D8[107]; // 0x2d8
    char field_343; // 0x343
    unsigned char gap344[160]; // 0x344
    char field_3E4; // 0x3e4
    unsigned char gap3E5[53]; // 0x3e5
    char field_41A; // 0x41a
    unsigned char gap41B[46]; // 0x41b
    char field_449; // 0x449
    unsigned char gap44A[31]; // 0x44a
    char field_469; // 0x469
    char field_46A; // 0x46a
    char field_46B; // 0x46b
    char field_46C; // 0x46c
    char field_46D; // 0x46d
    char field_46E; // 0x46e
    char field_46F; // 0x46f
    char field_470; // 0x470
    char field_471; // 0x471
    char field_472; // 0x472
    char field_473; // 0x473
    char field_474; // 0x474
    char field_475; // 0x475
    char field_476; // 0x476
    char field_477; // 0x477
    char field_478; // 0x478
    char field_479; // 0x479
    char field_47A; // 0x47a
    char field_47B; // 0x47b
    char field_47C; // 0x47c
    char field_47D; // 0x47d
    char field_47E; // 0x47e
    char field_47F; // 0x47f
    char field_480; // 0x480
    unsigned char gap481[9]; // 0x481
    char field_48A; // 0x48a
    unsigned char gap48B[437]; // 0x48b
    char field_640; // 0x640
    unsigned char _pad_641[0x3];
    int field_644; // 0x644
    unsigned char gap648[48]; // 0x648
    int AutoDamageCost; // 0x678
    int field_67C; // 0x67c
    unsigned short field_680; // 0x680
    short field_682; // 0x682
    PlayerSlotSlave * Lives; // 0x684 IDA-type:PlayerStats*
    unsigned char gap688[52]; // 0x688
    PlayerSlotSlave * MultiPlayer; // 0x6bc IDA-type:PlayerStats*
    char field_6C0; // 0x6c0
    unsigned char gap6C1[24]; // 0x6c1
    char field_6D9; // 0x6d9
    unsigned char gap6DA[11]; // 0x6da
    char field_6E5; // 0x6e5
    unsigned char gap6E6[6]; // 0x6e6
    char field_6EC; // 0x6ec
    unsigned char _pad_6ed[0x3];
    char field_6F0; // 0x6f0
    unsigned char _pad_6f1[0x3];
    short PowerUp[18]; // 0x6f4
    Weapon * sWeapon[28]; // 0x718
    short SelectWeaponIdx; // 0x788 IDA:SelectWeapon
    bool quit1; // 0x78a
    char field_78B; // 0x78b
    Ped * sPed1; // 0x78c
    unsigned char gap790[4]; // 0x790
    char Network; // 0x794
    unsigned char gap795[9]; // 0x795
    char field_79E; // 0x79e
    unsigned char gap79F[157]; // 0x79f
    wchar_t NetworNickName[16]; // 0x83c

    // --- RE compatibility aliases (no storage) ---
    // Camera view names: RE used Camera_X_View; IDA has Camer_X_View - mapped above.

    Player();
    Player(int Id);
    ~Player();
    static void RenderPlayers(class Game* game);
    byte GivePowerUp(int PowerType);
    void SetMultiPlayer(byte Multi);
    int  AddLives(int Lives);
    void StartGame();
    byte SelectWeapon(int TypeWeapon, int Ammo);
    void SetActive(Player*);
    void GetVehicle(Car* Vehicle);
    char GetCurrentPlayer(void);
    bool IsCurrentPlayer(Player* pPlayer);
    void SetAttackChanged(void);
    void SetAttackIsChanged(void);
    char RestoreOnFootWeapons(void);
    void AddCar(class Car* pCar);
    void GetCarWeapons(class Car* pCar);
    class Ped* GetPed();
    bool IsMainPedSet();
    class AudioManager* GetSoundHandle();
    unsigned char GetId();
    void SetPlayerState(int PlayerState);
    const char* GetDeathStateString();
    unsigned int GetMultiPlayer();
    unsigned int GetLivesValue();
    unsigned int GetMoneyPlayer();
    unsigned char GetNextPlayerIndex();
    void SetNextPlayerId(unsigned char id);
    // 0x004219A0 IDA/BN Player::HasWeaponType: return sWeapon[index] && WeaponIsAtFullAmmo(sWeapon[index]).
    bool HasWeaponType(int index);

    // 0x004A53D0 IDA/BN Player::HasAnyAmmo: scans sWeapon[0..14] for HasAmmo.
    bool HasAnyAmmo();
    // 0x004A5600 IDA/BN Player::ResetSpecialWeapons: clears sWeapon[15..27] (13 slots).
    void ResetSpecialWeapons();
    // 0x004A5460 IDA/BN Player::CycleWeapon: cycles SelectWeaponIdx across sWeapon slots.
    char CycleWeapon(char forward, char prev);
    // 0x004A48C0 IDA/BN Player::SetDefautWeapon: memset(&sWeapon[15],0,52).
    void SetDefautWeapon();
    // 0x004766D0 IDA/BN Player::GetRespect: return RESPECT->Gang. RESPECT is Gangs* in IDA layout.
    Gang* GetRespect();
    Ped* GetCurrentPed();
    Ped* GetActivePed();
    void SetNextPlayer(Player* pPlayer);
    short* GetForward(short* a2);
    int AddMoney(int amount);
    void Process(void);
    // 0x00411810 IDA/BN Player::GetControlMode: return field_94.
    char GetControlMode();
    // 0x00411830 IDA/BN Player::IsAudioEnabled: return AudioEnabled.
    char IsAudioEnabled();
    // 0x00411840 IDA/BN Player::ReadEngineValue: *a2 = field_84.
    void ReadEngineValue(int* a2);
    // 0x00411850 IDA/BN Player::ReadEngineValue2: *a2 = field_88.
    void ReadEngineValue2(int* a2);
    // 0x00434920 IDA/BN Player::GivePowerUp(HasPowerUp): return PowerUp[a2] != POWERUP_TYPE_MULTIPLIER.
    bool HasPowerUp(int powerupType);
    // 0x00434940 IDA/BN Player::DecrPowerUp: --PowerUp[pIndex].
    void DecrPowerUp(int pIndex);
    // 0x004A5180 IDA/BN Player::ResetControlTimer: field_50 = 0.
    void ResetControlTimer();
    // 0x004A4E60 IDA/BN Player::SetControlLock: BYTE1(S103_5)=1.
    void SetControlLock();
    // 0x004A4E70 IDA/BN Player::ClearWeaponSwitchBlock: BYTE1(S103_5)=0.
    void ClearWeaponSwitchBlock();
    // 0x0049DD20 IDA/BN Player::SetActivePlayer: ActivePlayer = pPlayer->CurrentPlayer.
    void SetActivePlayer(Player* pPlayer);
    // 0x0040CE50 IDA/BN Player::CheckCondition: return (int)CurrentPlayer <= *pConditionValue.
    bool CheckCondition(int* pConditionValue);
    // 0x0040CE70 IDA/BN Player::IsLessOrEqual: return (int)CurrentPlayer >= *a2.
    bool IsLessOrEqual(int* a2);
    // 0x00421150 IDA/BN Player::sub_421150 (GetDriverOffset-like): *a2=Player1, a2[1]=DeathReason.
    void GetDriverOffset(int* a2);
    // 0x00421260 IDA/BN Player::ClearCarControlFlag: byte at Player+0x92 = 0.
    void ClearCarControlFlag();
    // 0x00421270 IDA/BN Player::GetCarControlFlag: return byte at Player+0x92.
    char GetCarControlFlag();
    // 0x00421280 IDA/BN Player::GetField0x90: return byte at Player+0x90.
    char GetField0x90();
    // 0x004C7340 IDA/BN Player::GetS103: return (Tango*)Player1.
    Tango* GetS103();
    // 0x00434900 IDA/BN Player::GetAuxCamera: returns the CameraOrPhysics2 field slot for MultiPlayerMode 2/3, else CameraOrPhysics1.
    // RE keeps the existing pointer field types; implementation is intentionally still a stub until a live caller is audited.
    CameraOrPhysics* GetAuxCamera();
    // IDA names below are stale Weapon::*; IDA signature and BN both use Player* / Player+0x50.
    // 0x004CCAB0 IDA/BN: increment Player::field_50 if >=0, cap at 270, return 270.
    int MaxTime270();
    // 0x004CCAD0 IDA/BN: return min(Player::field_50, 60).
    int getSecond60();
    // 0x004CCAE0 IDA/BN: return Player::field_50.
    int getSecond();
    // 0x004CCB00 IDA/BN: return Player::field_50 >= 0.
    bool IsTimerActive();
};
static_assert(sizeof(Player) == 0x85C, "Player size must be 0x85C");
extern Player* gPlayer;
extern bool gSkipPolice;
#endif