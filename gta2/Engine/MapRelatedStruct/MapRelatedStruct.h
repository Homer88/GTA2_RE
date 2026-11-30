
#ifndef __MAP_RELATED_STRUCT_H__
#define __MAP_RELATED_STRUCT_H__

#include <windows.h>
#include <cstdio>
#include <cstdlib>
#include <cstdint>
#include "../../Engine/SpriteMain/SpriteMain.h"
#include "../../Engine/SpriteS1/SpriteS1.h"
#include "../../Engine/FileMgr/FileMgr.h"

#ifndef _DWORD
typedef signed int _DWORD;
#endif
#ifndef _WORD
typedef unsigned short _WORD;
#endif
#ifndef _BYTE
typedef unsigned char _BYTE;
#endif
#ifndef _QWORD
typedef __int64 _QWORD;
#endif

#ifndef LOBYTE
#define LOBYTE(w) ((unsigned char)((w) & 0xFF))
#endif
#ifndef HIWORD
#define HIWORD(dw) ((unsigned short)(((unsigned int)(dw) >> 16) & 0xFFFF))
#endif
#ifndef BYTE1
#define BYTE1(dw) ((unsigned char)(((unsigned int)(dw) >> 8) & 0xFF))
#endif
#ifndef BYTE2
#define BYTE2(dw) ((unsigned char)(((unsigned int)(dw) >> 16) & 0xFF))
#endif
#ifndef BYTE3
#define BYTE3(dw) ((unsigned char)(((unsigned int)(dw) >> 24) & 0xFF))
#endif

#include "../Map/Map.h"
#include "../AudioSourceParams/AudioSourceParams.h"


#pragma pack(push, 1)

struct S16_01 {
    char gap0[800];
    int field_320;
};

struct S16_02 {
    __int16 field;    // 0x00
    __int16 field_2;  // 0x02
    __int16 field_4;  // 0x04
    __int16 field_6;  // 0x06
    __int16 field_8;  // 0x08
    char field_A;     // 0x0A
    char field_B;     // 0x0B

    static void sub_44C840(S16_02* p);
};

struct S202 {
    int field_0;                    // 0x00
    S202* self;                     // 0x04
    class CarSystemManager* carMgr;       // 0x08
    int field_C;                    // 0x0C
    void* field_10;                 // 0x10
    class Player* pPlayer;          // 0x14
    int field_18;                   // 0x18
    unsigned char field_1C;         // 0x1C
    char field_1D;                  // 0x1D
    char field_1E;                  // 0x1E
    char field_1F;                  // 0x1F

    // IDA 0x401AD0: this->field_0 = (int)pSpriteNab
    void SetToNewVal(void* pSpriteNab) { field_0 = (int)(uintptr_t)pSpriteNab; }
    // IDA 0x41F980 SpriteS1::Car::EncodePositionValue: *arg1 = arg2 << 0xE
    void EncodePositionValue(int value) { field_0 = value << 14; }
    static void sub_41F980(S202* p, int value);
    // 0x0041F9E0 IDA/BN: int GetFieldValue(void) { return field_0 >> 14; }.
    // BN: dword [ecx] + sar 0xE; port/RE S202.field_0 at +0. No RE call sites.
    int GetFieldValue(void);
   // static void* sub_401B20(S202*, SpriteS1*, PublicTransport*);
};

class MapRelatedStruct {
public:
    //  переменные 
    Map* _Map;                // 0x000
    S16_01 _s16_01;           // 0x004 (804 bytes)
    void* Buffer_ZONE;        // 0x328 - zone record buffer
    void* count;              // 0x32C - zone index table (IDA this->count)
    unsigned char* field_330; // 0x330 - zone index map
    _WORD* field_334;         // 0x334 - zone defaults table
    void* Buffer_MOBJ;        // 0x338
    void* Buffer_LGHT;        // 0x33C
    void* Buffer_ANIM;        // 0x340
    byte len;                 // 0x344
    //функции

    // Map* accessor - use dedicated field (layout may need IDA verification)
    Map*& getMap() { return _Map; }

    // 0x348
    int field_344;
    // 0x344
    int field_348;
    // 0x348
    int field_34C;
    // 0x34C
    int field_350;
    // 0x350
    int field_354;
    // 0x354
    int field_358;
    // 0x358
    int field_35C;
    // 0x35C
    int field_360;
    // 0x360
    _WORD field_364;
    // 0x362
    _WORD field_366;
    // 0x364
    char Len;
    // 0x365
    char field_369;
    // 0x366
    unsigned char field_36A;
    // 0x367
    unsigned char field_36B;
    // 0x368
    unsigned char field_36C;
    // 0x369
    unsigned char field_36D;
    // 0x36A
    unsigned char field_36E;
    // 0x36B
    unsigned char field_36F;

    // Construction / destruction
    MapRelatedStruct();
    ~MapRelatedStruct();

    // Tile boundary / adjacency checks
    char sub_420420(int a2, int a3, int a4);
    bool sub_42A850(unsigned char a2, unsigned char a3, unsigned char a4);
    bool sub_42A8C0(unsigned char a2, unsigned char a3, unsigned char a4);
    bool sub_433430(int a2, int a3, int a4);
    bool sub_433470(unsigned char a2, char a3, unsigned char a4);
    bool sub_4334A0(char a2, unsigned char a3, unsigned char a4);
    bool sub_4334D0(unsigned char a2, char a3, unsigned char a4);
    bool sub_433500(char a2, unsigned char a3, unsigned char a4);
    bool sub_433530(unsigned char a2, unsigned char a3, unsigned char a4);

    // Chunk loaders: ZONE, MOBJ, ANIM, LGHT
    int sub_462C60();
    int sub_462CB0(unsigned short a2);
    _WORD* sub_462CE0(unsigned short a2, __int16 a3);
    int sub_462D00(unsigned short a2, __int16 a3);
    int sub_462D20(unsigned short a2, __int16 a3);
    int sub_462D40(unsigned short a2, __int16 a3);
    int sub_462D60(unsigned short a2, __int16 a3);
    int sub_462D80(unsigned short a2, __int16 a3);
    int sub_462DA0(unsigned short a2, __int16 a3);
    int sub_462DC0(unsigned short a2, __int16 a3);
    int sub_462DE0(unsigned short a2, __int16 a3);
    int sub_462E00(unsigned short a2, __int16 a3);
    int sub_462E20(unsigned short a2, __int16 a3);
    char* sub_462E40(unsigned short a2);
    char sub_462E80();
    char sub_462F50(int a2, int a3);

    // Map loading / zone query
    char sub_4632E0(int a1, int a2, char a3);
    int sub_4633A0(int a1, char a2);
    int sub_463570(int a2, int a3, _DWORD* a4);
    int sub_4635F0(int a2, int a3, int* a4);
    char sub_463850(AudioSourceParams a2);
    int sub_463A00(_DWORD* a2);
    int sub_463A40(unsigned int a2);
    unsigned int sub_463A90(unsigned int a2);
    unsigned int sub_463AE0(unsigned int a2, int a3);
    unsigned int sub_463C30(unsigned int a2, int a3, char a4);
    char sub_463F60(int a2, int a3, int a4, int a5, __int16 a6);

    // Map tile queries
    int sub_464060(int a2, int a3, int a4, _DWORD* a5);
    S16_01* sub_464110(int a2, int a3, int a4, char a5);
    char sub_464160(int a2, int a3);
    int sub_464210(int a2, int a3, int a4, int a5);
    unsigned int sub_464250(unsigned int a2, unsigned int a3, unsigned int a4);
    int sub_4642A0(_DWORD* a2, _DWORD* a3, _DWORD* a4, _DWORD* a5, _DWORD* a6, int* a7);

    // File chunk loaders
    int sub_4644E0(unsigned int a2);
    int sub_464550(int a2);
    int sub_464590(SIZE_T dwBytes);
    int sub_4645F0(SIZE_T dwBytes);
    int sub_464640(FileMgr* dwBytes);
    int sub_464670(FileMgr* dwBytes);
    int sub_4646A0(int a2);

    // Map file I/O
    unsigned char sub_464880();
    unsigned char ParseMapLine(_BYTE* a2, FileMgr* dwBytes);
    _WORD* InitializeZoneList_00464980();
    int ProcessRecords(int a2);
    int BuildIndexTable(unsigned int a2);
    void ProcessPedStations();
    int CreateMap(int a2);
    unsigned char LoadRGEN();
    unsigned char LoadLGHT(SIZE_T dwBytes);
    unsigned char LoadANIM(FileMgr* dwBytes);
    unsigned char LoadMOBJ(SIZE_T dwBytes);
unsigned char LoadZONE(FileMgr* dwBytes);
    _WORD* LoadMap(LPCSTR lpFileName);
    _WORD* sub_464980();
    
    // Zone search
    int sub_464C70(const char* a2);
    int sub_464D00(char* String2, unsigned char a3);
    char* sub_464DA0(char a2);
    char* sub_464E70(char a2);
    char* sub_464EE0(unsigned char arg0, unsigned char a2, char a4);
    char* sub_464FE0(unsigned char a2, unsigned char a3, char a4);
    char* sub_465090(unsigned char a2, unsigned char a3);
    char* sub_465130(unsigned char a2, unsigned char a3);
    char* sub_4651C0();
    int sub_465250(unsigned char a2, unsigned char a3);
    _WORD* sub_465280(int a2, __int16 a3, __int16 a4, __int16 a5, __int16 a6, __int16 a7, __int16 a8, __int16 a9, __int16 a10, __int16 a11, __int16 a12, __int16 a13);

    // Gang / entity tile queries
  
    char* sub_465390();
    int sub_4653C0(int a2, int a3, int a4);
    S16_02** sub_465410(int a2, int a3, int a4);
    int sub_465490(int a2, int a3, int a4);
   // int sub_465510(GameEntity* a2);
   // int sub_4655B0(int a2, GameEntity* a3);
    int sub_465650(int a2, int a3, Player* a4);
    char sub_4656D0(int a2, int a3, int a4, int a5, _DWORD* a6, char a7);

    // Map effects / audio
    char sub_465FE0(AudioSourceParams* arg0);
    char sub_466170(int arg0);
    char sub_466380(int a2, int a3, int a4, int a5, int a6);
    char sub_466430(int arg0, int a3, int a2, int a5, int a6);
    char sub_466620(void* a2);
    char sub_466730(AudioSourceParams a2);
    int sub_466910(int a2, int a3, _DWORD* a4);
    _WORD* FindMaxZForTile(int a2, int a3, _DWORD* a4);
    _WORD* sub_466A00(int a2, int a3, int* a4);
   // char sub_466AF0(int a2, int a3, GameEntity* a4);
    char sub_466B70(int* a2, S202* pS202);
    bool sub_466CF0(int a2, int a3, int a4);
    __int16 sub_466D30(AudioSourceParams a2);
    _DWORD* sub_466E20(_DWORD* arg0, int* arg4, SpriteS1* a3, int a2);
    _DWORD* sub_466F70(_DWORD* arg0, S202* a2);
    __int16 sub_467020(int*, SpriteS1*, void*, void*, void*);
    int sub_467110(int* arg0, SpriteMain* pSpriteMian, int* a4, Player* pPlayer);
    int sub_467F80(int** arg0, SpriteS1** a3, int* a4, Player* a5);

    // Audio
    char sub_469110(int a2, int a3, char a4);
    unsigned int sub_4692B0();
    char ScanZoneStars(_BYTE* a1, _BYTE* a2, _BYTE* a3, char a4);
    _DWORD* sub_469570(_DWORD* arg0, int* arg4, SpriteS1* a3, int a2);
    _DWORD* sub_4696C0(_DWORD* arg0, int* arg4, SpriteS1* a3, int a2);
    int* sub_4696C0(int* arg0, AudioSourceParams* arg4);
    SpriteS1** sub_469850(SpriteS1* arg0, AudioSourceParams* arg4);
    _DWORD* sub_4699A0(_DWORD* arg0, int* arg4, SpriteS1* a3, int a2, SpriteS1* a4);
    char sub_469B00(int* a2, SpriteS1* a3, Player* a4);
    bool sub_469C20(int* arg0, SpriteS1* a3, Player* a4);
    char sub_469DC0(int* a2, SpriteS1* pSpriteS1);
    char sub_469F90(SpriteS1* a2, SpriteS1* arg4, Player* a4);

    // Car AI / MOBJ spawning
    int sub_46A4D0();
    char sub_46A570(CarSystemManager* arg0, CarSystemManager* a3, CarSystemManager* a4, CarSystemManager* a5, CarSystemManager* a6, CarSystemManager* a2, int a8);
    char sub_46B440(CarSystemManager* a6, CarSystemManager* a2, int a8, _DWORD* a5, __int16 arg10);

    // Misc
    bool sub_48A350(unsigned char a2, unsigned char a3, unsigned char a4);
    void sub_492130();
    bool sub_492140(int a2, int a3, int a4);
    char sub_49EBE0(int a2, int a3, int a4, _BYTE* a5, _BYTE* a6);
    bool sub_4B9F40(int a2, int a3, int a4);

    // Max Z / location
    int* FindMaxZForLocation(int* arg0, int* a2, S202* pS202);

    // Helper for destructor
    void sub_464B30();
    void sub_464330();

// ==== импорт имён из gm ====
    // 6 функций
    // 0x004637A0: MapRelatedStruct::FetchStoredId
    void FetchStoredId() {};
    // 0x00463EF0: MapRelatedStruct::SetFlagValue
    void SetFlagValue() {};
    // 0x00463F10: MapRelatedStruct::RefreshFlag
    void RefreshFlag() {};
    // 0x00463F50: MapRelatedStruct::Clear
    void Clear() {};
    // 0x00464C40: MapRelatedStruct::AllocNode
    void AllocNode() {};
    // 0x00464C60: MapRelatedStruct::FreeNode
    void FreeNode() {};

    // 0x00462CB0
    // (gm) ������: MapRelatedStruct::GetMapFieldPtr -> MapRelatedStruct::GetElement
    int GetElement(int arg0, int arg1) {};
    // 0x00463210
    // (gm) ������: Map::GetNextTrainPosition -> MapRelatedStruct::ResolveMapPosition
    void ResolveMapPosition(int arg0, int arg1) {};
    // 0x00463690
    // (gm) ������: Map::LineCrossesRegion -> MapRelatedStruct::CollidesWithPed
    int CollidesWithPed(int arg0, int arg1, int arg2) {};
    // 0x00463760
    // (gm) ������: Map::ProjectPointToScreen -> MapRelatedStruct::Update
    void Update() {};
    // 0x004637B0
    // (gm) ������: Map::ResetPoint3D -> MapRelatedStruct::Reset
    void Reset(int arg0) {};
    // 0x00463940
    // (gm) ������: FillTileTable -> MapRelatedStruct::LoadTileData
    void LoadTileData(int arg0, int arg1) {};
    // 0x00463A00
    // (gm) ������: AppendTileRecord -> MapRelatedStruct::AddPoint
    void AddPoint(int arg0, int arg1) {};
    // 0x00463A40
    // (gm) ������: MoveTileRecord -> MapRelatedStruct::DuplicatePoint
    int DuplicatePoint(int arg0, int arg1) {};
    // 0x00463A90
    // (gm) ������: AppendTileRange -> MapRelatedStruct::DuplicateHeight
    void DuplicateHeight(int arg0, int arg1) {};
    // 0x00463AE0
    // (gm) ������: CopyTileRange -> MapRelatedStruct::SplitHeight
    int SplitHeight(int arg0, int arg1, int arg2) {};
    // 0x00464160
    // (gm) ������: MapRelatedStruct::UpdateTileColumn -> MapRelatedStruct::ReduceHeight
    void ReduceHeight(int arg0, int arg1, int arg2) {};
    // 0x00464330
    // (gm) ������: MapRelatedStruct::BuildMapFieldTables -> MapRelatedStruct::ParseNames
    void ParseNames(int arg0) {};
    // 0x00465350
    // (gm) ������: MapRelatedStruct::GetGangAtLocation -> MapRelatedStruct::GetGangByName
    void* GetGangByName(int arg0) {};
    // 0x00465510
    // (gm) ������: MapRelatedStruct::GetTileStyleForEvent1 -> MapRelatedStruct::GetXStyle
    int GetXStyle(int arg0) {};
    // 0x004655B0
    // (gm) ������: MapRelatedStruct::GetTileStyleForEvent2 -> MapRelatedStruct::GetYStyle
    int GetYStyle(int arg0) {};
    // 0x00466620
    // (gm) ������: MapRelatedStruct::CheckTrainInTube -> MapRelatedStruct::CheckCarTop
    int CheckCarTop(int arg0, int arg1) {};
    // 0x00466AF0
    // (gm) ������: MapRelatedStruct::GetGroundStateAt -> MapRelatedStruct::CheckCarPosition
    int CheckCarPosition(int arg0) {};
    // 0x004690B0
    // (gm) ������: Car::IsPointVisibleToAnyPlayer -> MapRelatedStruct::IsPointVisible
    void IsPointVisible() {};
    void LoadGangs(void);
    void SpawnMapObjects(void);
    void UpdateLights(void);
};

#pragma pack(pop)

extern MapRelatedStruct* gMapRelatedStruct;
extern int gDebugMobjCount;
extern int gDebugMobjSpawned;
extern int gDebugMobjX[64];
extern int gDebugMobjY[64];
extern int gDebugMobjType[64];
extern int gDebugMobjDrawN;
extern int gDebugMobjFirstTileX;
extern int gDebugMobjFirstTileY;

#endif // __MAP_RELATED_STRUCT_H__