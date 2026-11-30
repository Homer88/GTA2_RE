
#ifndef __CARSYSTEMMANAGER_H_
#define __CARSYSTEMMANAGER_H_


class CarSystemManager{
    public:
        int field_0;       // 0x00
        int Index;         // 0x04
        int field_2;
        
      CarSystemManager();
      ~CarSystemManager();
    // 0x00401C10 IDA/BN CarSystemManager::ClampValues: wrap Index into [0,1440).
    // RE skeleton names the semantic field Index; legacy int signature kept. No RE call sites.
    int ClampValues();
    // 0x00401C40
    int AddCarToSystem();
    // 0x00401C60
    int CarPool_Get();
    // 0x00401C80
    int PedPool_Get();
    // 0x0040E590 IDA/BN CarSystemManager::SetIndexDefautCarManager: Index=0. RE field-name impl.
    void SetIndexDefautCarManager();
    // 0x0040E5A0
    int GetCarFromPool();
    // 0x0040E670 IDA/BN CarSystemManager::greater_than: return Index > (unsigned short)*a2. RE field-name impl.
    bool greater_than(unsigned short* a2);
    // 0x0040F4C0 IDA/BN CarSystemManager::less_or_equal: return Index <= (unsigned short)*a2. RE field-name impl.
    bool less_or_equal(short* a2);
    // 0x0041E0F0 IDA/BN CarSystemManager::less_than: return Index < (unsigned short)*a2. RE field-name impl.
    bool less_than(unsigned short* a2);
    // 0x00420A10
    int SetupCarLists();
    // 0x00420C00 IDA/BN: set DoFreeShopping when MissionManager threshold is reached.
    // Port names byte +0x69 DoFreeShopping; pointer return kept as legacy int.
    int UpdateFreeShopping();
    // 0x00420CE0
    int CanAddCar();
    // 0x004212D0
    int GetIndexedValue();
    // 0x00421960 IDA/BN CarSystemManager::GetDummyDriver: this[1] / dword [ecx+0x4].
    // RE skeleton names the +0x4 field Index; int return preserved. No RE call sites.
    int GetDummyDriver();
    // 0x00421970 IDA/BN CarSystemManager::SetDummyDriver: this[1] = arg, returns arg.
    // RE skeleton names the +0x4 field Index; int signature preserved. No RE call sites.
    int SetDummyDriver(int value);
    // 0x00426E10
    int SpawnCar();
    // 0x00426E40
    int SpawnCarAtPos();
    // 0x00428EC0
    int CreateCarWithTurret();
    // 0x00428F70
    int InitialiseCar();
    // 0x00447CB0
    int PrepareArray();
    // 0x00447D30
    int AdvanceIndex();
    // 0x004C39F0 IDA/BN: field_20=(field_20!=4)+3; field_24=2-(field_24!=1).
    // Port names the +0x20/+0x24 dwords field_20/field_24. Legacy int signature kept.
    int CycleMode();


// ==== импорт имён из gm ====
    // 7 функций
    // 0x00476660: CarSystemManager::GetCarAttr
    void GetCarAttr();
    // 0x00476660 IDA/BN: char GetCarAttr(unsigned __int16 index) reads S162.field_26.
    // Typed overload for the IDA argument; legacy no-arg declaration untouched.
    char GetCarAttr(unsigned __int16 index);
    // 0x00476680: CarSystemManager::ClearCarSlot
    void ClearCarSlot();
    // 0x00476680 IDA/BN: TrafficCar::ResetFlag(&this[44 * index]).
    // Typed overload for the IDA argument; legacy no-arg declaration untouched.
    void ClearCarSlot(unsigned __int16 index);
    // 0x00476630 IDA/BN: write CarType at +0x58, return argument.
    // Port: CarSystemManager.CarType at +0x58. Typed IDA signature; no RE call sites.
    int SetPrimaryCarType(int value);
    // 0x00476640 IDA/BN: return byte field_5C at +0x5C.
    // Port: CarSystemManager.field_5C at +0x5C. No RE call sites.
    char GetByte5C();
    // 0x00476650 IDA/BN: write Car pointer at +0xC, return argument.
    // Port: CarSystemManager.Car_ at +0xC. Typed IDA signature; no RE call sites.
    int SetSecondaryCarType(int value);
    // 0x00476B20 IDA/BN: reset nested manager at +0xc via SetIndexDefautCarManager.
    // Legacy void signature ignores IDA pointer return; no RE call sites.
    void ResetIndex();
    // 0x00476B30: CarSystemManager::InitCarSystems
    void InitCarSystems();
    // 0x00476B80: CarSystemManager::InitCarPools
    void InitCarPools();
    // 0x0047F520: CarSystemManager::InitializeAll
    void InitializeAll();
    // 0x004955F0: CarSystemManager::SpawnAtWorldPos
    void SpawnAtWorldPos();
    void Update(void);
};
extern CarSystemManager* gCarSystemManager;
#endif // !__CARSYSTEMMANAGER_H_