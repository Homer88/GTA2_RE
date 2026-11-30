
#ifndef __CARENGINES_H_
#define __CARENGINES_H_

class Car;
struct PoliceInfo;
struct CarPhysicsManager;

// IDA/port layout: EngineState[256] (+0x000), PoliceInfo* (+0x400),
// Arr_256_1[256] (+0x404), CarPhysicsManager* (+0x804).
class CarEngines{
    public:
        int EngineState[256] = {};
        PoliceInfo* PoliceInfo_ = nullptr;
        int Arr_256_1[256] = {};
        CarPhysicsManager* CarPhysicsManager_ = nullptr;

		CarEngines();
		~CarEngines();
		int GetEngineValue(int CarType);
    // 0x004327E0 IDA/port: return Arr_256_1[Index] as Car*.
    Car* GetEngineValue(unsigned char Index);
    // 0x00432800 IDA/port: return EngineState[index].
    int State(unsigned char index);
    // 0x00432810 IDA/port: clear both 256-entry arrays; returns 256.
    int ResetEngineArrays(void);
    // Legacy no-arg overloads are kept unchanged.
    int GetEngineValue(void);
    int State(void);
    // 0x00432CD0
    int InitCarPhysics(void);
    // 0x00432D10
    int CarInfo(void);
    // 0x00432EA0
    int BuildEngineState(void);
    // 0x00432FC0
    int LoadFromGci(char* FileName);
    // 0x00433000
    int FreeResources(void);
    // 0x00433040 IDA/BN: thunk `jmp CarEngines::FreeResources`; IDA void
    // return preserved. Delegates to the existing stub; no RE call sites.
    void FreeResources_00433040(void);
    // 0x0045AB90 IDA/BN: FreeResources(this); if (a2 & 1) free(this); return this.
    // IDA pointer return preserved as the legacy int; no RE call sites.
    int _CarEngines(char a2);
    // 0x00433050
    int ReloadGci(void);
    // 0x0045AB70
    int TrafficLigthStruct(void);
    // 0x0045ABB0
    int S97(void);


// ==== импорт имён из gm ====
    // 1 функций
    // 0x004B7500: CarEngines::GetSpeedWithGear
    void GetSpeedWithGear();
};
static_assert(sizeof(CarEngines) == 0x808, "CarEngines layout must match IDA/port");

extern char gFileGCI[256];
extern CarEngines* gCarEngines;
#endif // !__CARENGINES_H_