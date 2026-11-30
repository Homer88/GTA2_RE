
#ifndef ___CAR__H__
#define ___CAR__H__
#include "../../Engine/SpriteS1/SpriteS1.h"
#include "../../Engine/ColorRGBA/ColorRGBA.h"



#include <windows.h>

class Sprite;
class Ped;
class Player;

enum CarModel
{
    ALFA = 0,
    ALLARD = 1,
    AMDB4 = 2,
    APC = 3,
    BANKVAN = 4,
    BMW = 5,
    BOXCAR = 6,
    BOXTRUCK = 7,
    BUG = 8,
    Car10 = 9,
    BUICK = 10,
    BUS = 11,
    COPCAR = 12,
    DART = 13,
    EDSEL = 14,
    Car16 = 15,
    FIAT = 16,
    FireTruck = 17,
    GRAHAM = 18,
    GT24640 = 19,
    Car21 = 20,
    GTRUCK = 21,
    GunJeep = 22,
    HOTDOG = 23,
    HOTDOG_D1 = 24,
    HOTDOG_D2 = 25,
    HOTDOG_D3 = 26,
    ICECREAM = 27,
    ISETLIMO = 28,
    ISETTA = 29,
    JEEP = 30,
    JEFFREY = 31,
    LIMO = 32,
    LIMO2 = 33,
    MEDICAR = 34,
    MERC = 35,
    MESSER = 36,
    MIURA = 37,
    MONSTER = 38,
    MORGAN = 39,
    MORRIS = 40,
    PICKUP = 41,
    RTYPE = 42,
    SPIDER = 44,
    SPRITE = 45,
    STINGRAY = 46,
    STRATOS = 47,
    STRATOSB = 48,
    STRIPETB = 49,
    STYPE = 50,
    STYPECAB = 51,
    SWATVAN = 52,
    T2000GT = 53,
    Tank = 54,
    TANKER = 55,
    eTaxi = 56,
    TBIRD = 57,
    TOWTRUCK = 58,
    TRAIN = 59,
    TRAINCAB = 60,
    TRAINFB = 61,
    TRANCEAM = 62,
    TRUKCAB1 = 63,
    TRUKCAB2 = 64,
    TRUKCONT = 65,
    TRUKTRNS = 66,
    TVVAN = 67,
    VAN = 68,
    VESPA = 69,
    VTYPE = 70,
    WBTWIN = 71,
    WRECK0 = 72,
    WRECK1 = 73,
    WRECK2 = 74,
    WRECK3 = 75,
    WRECK4 = 76,
    WRECK5 = 77,
    WRECK6 = 78,
    WRECK7 = 79,
    WRECK8 = 80,
    WRECK9 = 81,
    XK120 = 82,
    ZCX5 = 83,
    EDSELFBI = 84,
    HOTDOG_D4 = 85,
    KRSNABUS = 86,
    MODEL_NUM_CAR_MODELS = 87,
};


enum  DamageType
{
  DAMAGE_NONE = 0u,
  DAMAGE_BY_VEHICLE = 1u,
  DAMAGE_BY_TRAIN_TRACKS = 2u,
  DAMAGE_BY_OWN_VEHICLE = 3u,
  DAMAGE_BY_EXPLOSION = 4u,
  DAMAGE_BY_DROWNING = 5u,
  DAMAGE_BY_POLICE = 6u,
  DAMAGE_BY_DUMMY_CAR = 7u,
  DAMAGE_BY_PUBLIC_TRANSPORT = 8u,
  DAMAGE_BY_UNKNOWN_WEAPON = 9u,
  DAMAGE_BY_PUNCH = 10u,
  DAMAGE_BY_GUN = 11u,
  DAMAGE_BY_CAR_BOMB = 12u,
  DAMAGE_BY_FIRE = 13u,
  DAMAGE_BY_FLAMETHROWER = 14u,
  DAMAGE_BY_GRENADE = 15u,
  DAMAGE_BY_MOLOTOV = 16u,
  DAMAGE_BY_ROCKET_LAUNCHER = 17u,
  DAMAGE_BY_ELECTRO_WEAPON = 18u,
  DAMAGE_BY_SHOTGUN = 19u,
  DAMAGE_BY_WATER_CANNON = 20u,
  DAMAGE_BY_CAR_MINE = 21u,
  DAMAGE_BY_ANY_FOOT_WEAPON = 22u,
  DAMAGE_BY_ANY_WEAPON = 23u,
};


class Car {
public:
    //Turrel *Turrel;
   /// Passenger *Passenger;
    //CAR_LIGHTS_AND_DOORS_BITSTATE carLights;
   // CarDoor CarDoor[4];
    Car  *LastCar;
    SpriteS1 *SpriteCar;
    Ped *Driver;
    //Player *Physics;
    //EngineStruct* EngineStruct;
    //Model *Model;
    //Player *PlayerDiver;
    int TrailerCtrl;
    int field_68;
    int ID;
    Ped *lastDamagingPed;                 /// наносит урон
    short Damage;
    __int16 field_76;
    __int16 PhysicsBitmask;
    char field_7A;
    char field_7B;
    int field_7C;
    char field_80;
    char field_81;
    char field_82;
    char field_83;
    int  CarType;
    int Mask;
    char FireState;
    char field_8D;
    char AlarmTime;
    char field_8F;
    DamageType DamageType;
    char DamageShotTimer;
    char PlayerId;
    char field_96;
    char field_97;
    int locksDoor;
    //CAR_ENGINE_STATE engineState;
    //TRAFFIC_CAR_TYPE trafficCarType;
    char sirenState;
    char sirenPhase;
    char field_A6;
    char horn;
    char field_A8;
    char FireTimer;
    char field_AA;
    char field_AB;
    char field_AC;
    char field_AD;
    char field_AE;
    char field_AF;
    int field_B0;
    int  currentUpgradeSound;
    bool isTurretBeingRotated;
    char field_B8;
    char field_B9;
    char field_BA;
    char field_0;


    // конструктор 
    Car();
    ~Car();

    void AddRoofAntenna();
    void AddRoofGun();
    void AddRoofTankTurret();
    void AddRoofWaterGun();
    short CollisionOnCar(int Damage);
    bool GetFullDamage();
    // 0x0040F890 IDA/BN Car::GetFullDamegeCar - same RE-field semantics as GetFullDamage (Damage==32001).
    bool GetFullDamegeCar();
    void ExplodeCar(int a);
    void DestroyAllTurrets();
    void sub_421460();
    void Reset();
    int SetTrafficCarType(void*);
    void ChangeTrafficType(void*);
    void* GetEngineData(int param);
    bool IsDriverPlayer();
    bool isAPC();
    // 0x004217C0 IDA/BN Car::IsAPC: CarType == APC. RE field-name alias.
    bool IsAPC();
    bool isFileTruck();
    bool isJeep();
    bool isGunJeep();
    bool isCopCar();
    // 0x0041F6E0 IDA/BN Car::IsCopCar: COPCAR/SWATVAN/EDSELFBI. RE field-name impl.
    bool IsCopCar();
    // 0x00421790 IDA/BN Car::isCopCar_00421790: CarType==COPCAR only. RE field-name impl.
    bool isCopCar_00421790();
    bool isMask7();
    // 0x004214D0 IDA/BN Car::GetMask7 - RE field-name impl; Mask is RE field.
    bool GetMask7();
    // 0x004214E0 IDA/BN Car::SetMask7 - RE field-name impl.
    void SetMask7();
    // 0x004215B0 IDA/BN Car::IsMask5 - RE field-name impl.
    bool IsMask5();
    // 0x004215C0 IDA Car::IsPlayerOccupant - RE field-name impl; uses Driver/isPlayer/GetOccupation.
    bool IsPlayerOccupant();
    bool isMedicCar();
    bool isSWATVAN();
    bool isTaxi();
    bool isTank();
    bool isEDSELFBI();
    bool isGT24640();
    // 0x004217D0 IDA/BN Car::GetGT24640: CarType==GT24640(0x13). RE field-name impl.
    bool GetGT24640();
    bool isTVVAN();
    // 0x00447EC0 IDA/BN Car::is_truck: CarType==TRUKTRNS. RE field-name impl.
    bool is_truck();
    // 0x00421XXX? IDA/BN 0x421610 Car::IsTrain: CarType==TRAIN(0x3B). RE field-name impl.
    bool IsTrain();
    // 0x00403BA0 IDA/BN Car::IsTrainOrTrainCarriage: TRAIN/TRAINCAB/TRAINFB/BOXCAR. RE field-name impl.
    bool IsTrainOrTrainCarriage();
    // 0x00403BC0 IDA/BN Car::IsSpecialVehicle: BANKVAN(4) || SWATVAN(0x34). RE field-name impl.
    bool IsSpecialVehicle();
    void SetPosition(int X, int Y, int Z);
    char UpdateDamageCooldown();
    void SetMask();
    // 0x00447EA0 IDA/BN Car::SetMask1: Mask=1. RE field-name impl.
    void SetMask1();
    void SetHornDefault();
    // 0x00411970 IDA/BN Car::CarIsHornActive - RE field-name impl; horn is RE field.
    bool CarIsHornActive();
    // 0x00411990 IDA/BN Car::CarGetHornValue - RE field-name impl; returns horn if <=0xF8 else 0.
    unsigned char CarGetHornValue();
    // 0x00420330 IDA/BN Car::DecrementHorn - RE field-name impl; no-op for 0 or 0xF8.
    void DecrementHorn();
    void Repair() {};
    Player* GetPlayer();
    // 0x00421DF0 IDA/BN: Car.Player(+0x58) && Player.State(+0x98)==6 (Driving).
    // RE fields: raw pointer read; no layout change. bool-return preserved; no RE call sites.
    bool IsPlayerDriving();
    //class Player* GetPlayer();
    // 0x004118B0 IDA/BN Car::GetDriver - RE field-name impl.
    Ped* GetDriver();
    int  GetCarModel();
    // 0x0041F880 IDA/BN: char = *(byte*)Style::GetCarModel(gStyle, CarType).
    // Delegates to the already RE-proven Style::GetCarModel(); no RE call sites.
    char GetPassengerCount();
    // 0x00421D80 IDA/BN: SpriteS1::IsVisible(SpriteCar) -> byte [sprite+0x38] != 0.
    // Port: SpriteS1 head +4 + CarTransforms.field_34 +0x34 => +0x38. No RE call sites.
    bool IsSpriteActive();
    // 0x004118C0 IDA/BN: return engineState == ENGINE_ON (3).
    // engineState field is commented in RE layout; proof-backed raw read at +0x9C.
    bool IsEngineOn();
    // 0x00447EB0 IDA/BN: return engineState == LIGHTS_ON_BUT_ENGINE_OFF_NO_FUEL (7).
    // Proof-backed raw read at +0x9C; no layout change; no RE call sites.
    bool IsEngineWrecked();
    // 0x00421830 IDA/BN: has_for_hire_lights && Driver && IsEngineOn && Passenger::Destructor(&Passenger@+4).
    // Passenger field not present in RE layout; proof-backed raw +4. No RE call sites.
    bool HasPassengers();
    // 0x004214F0 IDA/BN: Driver && !Ped::HasSearchType(Driver, 2).
    // Delegates to the already RE-proven Ped::HasSearchType(int); no RE call sites.
    bool IsDriverActive();
    // 0x004112A0 IDA/BN/port: Car.CarDoor_.AnimationFrame[0] & 2 (RE +0x0C).
    // No RE CarDoor member is added; raw read is backed by IDA+BN+port proof.
    bool IsCarUsable();
    // 0x00414F20 IDA/BN: IsCarUsable(Style::GetCarModelById(gStyle, CarType)) || isEDSELFBI().
    // Delegates to already RE-proven methods; no RE call sites.
    bool IsEmergencyOrFbiCar();
    // 0x00414F80 IDA/BN: IsEmergencyOrFbiCar() && (sirenState & 4) != 0.
    // RE field name sirenState is present; no layout/signature change; no RE call sites.
    bool IsSirenActive();
    // 0x004119F0 IDA/BN/port: return this->field_B8. RE keeps the same field name.
    // No layout/signature change; no RE call sites.
    char GetExcludedFlag();
    // 0x00421640 IDA/BN: Style::GetCarModelById(gStyle, CarType)->CarDoor.AnimationFrame[0] & 0x10.
    // Proof-backed raw model read; no RE CarDoor member/layout change; no RE call sites.
    bool is_trailer();
    // 0x00421740 IDA/BN: !TrailerCtrl && is_trailer(). TrailerCtrl field name is
    // confirmed; delegates to the already RE-proven is_trailer(); no layout change.
    bool IsTrailer();
    // 0x00421620 IDA/BN: Style::GetCarModelById(gStyle, CarType)->CarDoor.AnimationFrame[0] & 8.
    // Proof-backed raw model read; no RE CarDoor member/layout change; no RE call sites.
    bool IsCar();
    // 0x00421760 IDA sub_421760 / BN IsSoloCar: !TrailerCtrl && IsCar().
    // Field name TrailerCtrl is confirmed; delegates to RE-proven IsCar(); no layout change.
    bool IsSoloCar();
    // 0x004216E0 IDA/BN: Style::GetCarModelById(gStyle, CarType)->CarDoor.AnimationFrame[1] & 1.
    // Proof-backed raw model read; bool return preserved; no RE call sites.
    bool CanDriveOverCars();
    // 0x0049EFE0 IDA/BN: CanDriveOverCars() && (isTank() || !IsDriverActive()).
    // IDA's unused void *a2 is a decompiler artifact; BN proves no stack arg.
    // Delegates to RE-proven helpers only; bool return preserved; no RE call sites.
    bool CanCarCollide();
    // 0x00421680 IDA/BN: Style::GetCarModelById(gStyle, CarType)->CarDoor.AnimationFrame[0] & 0x40.
    // IDA's unused a2 is a decompiler artifact; BN proves no stack arg. No RE call sites.
    bool IsSport();
    // 0x00421660 IDA/BN: Style::GetCarModelById(gStyle, CarType)->CarDoor.AnimationFrame[0] & 4.
    // Proof-backed raw model read; no RE CarDoor member/layout change; no RE call sites.
    bool IsTruck();
    // 0x004216C0 IDA/BN: Style::GetCarModelById(gStyle, CarType)->CarDoor.AnimationFrame[0] & 0x20.
    // Proof-backed raw model read; no RE CarDoor member/layout change; no RE call sites.
    bool has_for_hire_lights();
    // 0x004216A0 IDA/BN: Style::GetCarModelById(gStyle, CarType)->CarDoor.AnimationFrame[0] & 0x80.
    // Proof-backed raw model read; IDA unsigned char return preserved; no RE call sites.
    unsigned char IsBus();
    // 0x00421700 IDA/BN: Style::GetCarModelById(gStyle, CarType)->CarDoor.AnimationFrame[1] & 2.
    // Proof-backed raw model read; no RE CarDoor member/layout change; no RE call sites.
    bool IsArmoured();
    // 0x00411940 IDA/BN Car::GetModelCar: return CarType. RE field-name impl.
    int GetModelCar();
    void SetSound(int a2);
    char HandleMaskTransition();
    void isMask4();
    void isMask3();
    bool isMask();
    void* GetInfoByTypeCar();
    // 0x00423590 IDA Car::ShowCarInfo - guarded RE impl using RE field names; RE Car/Ped layout not proven identical to IDA offsets.
    void ShowCarInfo(class Ped* pPed);
    // 0x004218F0 IDA/BN Car::GetCarFlag - guarded RE impl by field name. BN: *(+0x8D)&1.
    // Uses RE field_8D; RE layout offset differs from IDA, but field name/semantics are plausible.
    char GetCarFlag();
    // 0x004218E0 IDA/BN Car::ClearCarFlag - guarded RE impl by field name. BN: *(+0x8D)&=~1.
    void ClearCarFlag();
    // 0x00421560 IDA/BN Car::MakeDriveable1 - guarded partial RE impl by field name. BN: field_76=0, field_7C=arg2.
    void MakeDriveable1(int arg2);
    // 0x004A9AD0 IDA/BN Car::getBonusDamage: return field_76. RE field-name impl (RE offset differs from IDA).
    short getBonusDamage();
    // 0x004221D0 IDA Car::SetDriver - guarded partial RE impl. IDA also touches Car.Player(+0x58)/Player control flags;
    // those fields are not confirmed in RE layout, so only Driver pointer update is performed when safe.
    void SetDriver(class Ped* pPed);
    // 0x004235D0 IDA Car::OnPlayerExit - guarded partial RE impl; missing Car.Player@+0x58/SetDriver-control deps.
    void OnPlayerExit();
    // 0x00411950 IDA/BN GetAndClearFieldAC: result=field_AC(+0xAC); field_AC=0; return result.
    // RE field-name impl; RE has field_AC. Layout offset differs from IDA but field name matches.
    int ConsumePendingEvent0xac();
    // 0x00421900 IDA/BN Car::SetFieldAC: *(+0xAC)=arg. RE field-name impl; field_AC exists in RE Car.
    void SetFieldAC(int value);
    // 0x00421200 IDA/BN Car::ClearFieldAD: *(+0xAD)=0. RE field-name impl (field_AD exists in RE Car).
    void ClearFieldAD();
    // 0x004119C0 IDA/BN IsEngineState4: return *(+0x9C)==4.
    // Guarded no-op: RE Car layout has no confirmed engineState/field_9C field; raw IDA offset unsafe.
    int IsCarState4();
    // 0x004119D0 IDA/BN TakeField0xB4: result=*(+0xB4); *(+0xB4)=0; return result.
    // Guarded no-op: RE Car layout has no confirmed field_B4; raw IDA offset unsafe.
    char ConsumePendingEvent0xb4();
    // 0x0041E460 IDA/BN IsTrailerMaster: TrailerCtrl && TrailerCtrl->Car0==this.
    // Guarded RE impl by field name; TrailerCtrl struct layout not fully confirmed in RE headers.
    bool IsObjectAttached();
    // 0x00421720 IDA/BN IsAttached: TrailerCtrl && TrailerCtrl->Car1==this.
    // BN: dword [ecx+0x64]; cmp dword [eax+0xC], ecx. Port Car.TrailerCtrl is +0x34
    // (IDA +0x64 minus the +0x30 CarDoor-count shift); Trailer.field_C is +0xC.
    // Uses the already proven ColorRGBA::Trailer RE layout; no RE call sites.
    bool IsAttached(void);
    // 0x0041E480 IDA IsSpritePartOfCar(SpriteS1*): checks car sprite/driver/object ownership.
    // Guarded stub: RE sprite/driver/object ownership graph not fully confirmed; avoid raw IDA offsets.
    bool IsMySprite(void* sprite);
    // 0x0041F980
    // (gm) old: EncodePositionValue (kept; fp <<14)
    void EncodePositionValue(int param_1);
    // 0x0041F990
    // (gm) old: EncodeCoord16 (kept; fp short <<14)
    void EncodeCoord16(unsigned int param_1);
    // 0x0041FC70
    // (gm) old: GetCarPosition -> Car::GetCarSpritePtr (returns car sprite)
    int GetCarSpritePtr();
    // 0x0049E3A0
    // (gm) old: Player::SetInfiniteAmmo -> Car::ScaleTurretAndPassengers (fp scale)
    void ScaleTurretAndPassengers(int* param_1);
    // 0x0049EFD0
    // (gm) old: Player::GetWeaponType2 / SetFlag -> Car::ClearFlag2000 (clears 0x2000)
    void ClearFlag2000();




// ==== импорт имён из gm ====
    // 68 функций
    // 0x00411820: Car::GetField0x60
    void GetField0x60();
    // 0x00411830: Car::GetEventFlag
    void GetEventFlag();
    // 0x00411840: Car::GetField0x84
    void GetField0x84();
    // 0x00411850: Car::GetField0x88
    void GetField0x88();
    // 0x00411870: Car::IsIdleStopped
    void IsIdleStopped();
    // 0x004119B0: Car::HasAttachmentAt0x84
    void HasAttachmentAt0x84();
    // 0x00411A20: Car::GetField0x24
    void GetField0x24();
    // 0x00411A30: Car::GetField0x28
    void GetField0x28();
    // 0x00421130: Car::IsTimerElapsed
    void IsTimerElapsed();
    // 0x00421150: Car::GetVelocity
    void GetVelocity();
    // 0x00421190: Car::SetField74
    void SetField74();
    // 0x004211E0: Car::GetSpeedPair
    void GetSpeedPair();
    // 0x00421200: Car::ClearFieldAD (gm stub, kept for compatibility; impl above)
    // 0x00421210: Car::SetHazardLights
    void SetHazardLights();
    // 0x00421230: Car::SetIndicatorLeft
    void SetIndicatorLeft();
    // 0x00421250: Car::SetIndicatorRight
    void SetIndicatorRight();
    // 0x00421530: Car::SetFieldA6
    void SetFieldA6();
    // 0x00421B90: Car::GetEngineSoundValue
    void GetEngineSoundValue();
    // 0x00421C00: Car::GetScreenPosition
    void GetScreenPosition();
    // 0x00421CB0: Car::GetCarName
    void GetCarName();
    // 0x00421CF0: Car::GetScreenPositionOffset
    void GetScreenPositionOffset();
    // 0x00421E00: Car::GetDisplayValue
    void GetDisplayValue();
    // 0x00421EF0: Car::GetRemapColor
    void GetRemapColor();
    // 0x00422020: Car::RandomRemap
    void RandomRemap();
    // 0x004221A0: Car::IndicatorLeftOn
    void IndicatorLeftOn();
    // 0x004221B0: Car::IndicatorRightOn
    void IndicatorRightOn();
    // 0x004224A0: Car::CheckLineOfSight
    void CheckLineOfSight();
    // 0x00423180: Car::ApplySteeringInput
    void ApplySteeringInput();
    // 0x00423C30: Car::UpdateCarLights
    void UpdateCarLights();
    // 0x00424660: Car::AddDrivenCar
    void AddDrivenCar();
    // 0x00424680: Car::AddTrafficCar
    void AddTrafficCar();
    // 0x00424E30: Car::CanPedEnterCar
    void CanPedEnterCar();
    // 0x00424F80: Car::ShouldRemoveCar
    void ShouldRemoveCar();
    // 0x00425790: Car::GetEngineState
    void GetEngineState();
    // 0x00425D60: Car::CanBeDrivenByPed
    void CanBeDrivenByPed();
    // 0x0042AB90 IDA/BN Car::SetBrakingOn: field_AD=1. RE field-name impl.
    void SetBrakingOn();
    // 0x0042ABA0 IDA/BN Car::SetBrakingOff: field_AD=-1. RE field-name impl.
    void SetBrakingOff();
    // 0x0042ABB0: Car::ResetInput
    void ResetInput();
    // 0x0042ABC0: Car::SetStateOne
    void SetStateOne();
    // 0x0042ABE0: Car::SetStateTwo
    void SetStateTwo();
    // 0x0042AC00: Car::ClearStateFlags
    void ClearStateFlags();
    // 0x0042AC20 IDA/BN Car::IsFlag1: (field_A6 & 1)==1. RE field-name impl.
    bool IsFlag1();
    // 0x0042AC30 IDA/BN Car::IsFlag2: (field_A6 & 2)==2. RE field-name impl.
    bool IsFlag2();
    // 0x0042AC40 IDA/BN Car::IsFlag4: (field_A6 & 4)==4. RE field-name impl.
    bool IsFlag4();
    // 0x0042AC50 IDA/BN Car::IsFlag8: (field_A6 & 8)==8. RE field-name impl.
    bool IsFlag8();
    // 0x0042AC60 IDA/BN Car::IsFlag32: (field_A6 & 0x20)==0x20. RE field-name impl.
    bool IsFlag32();
    // 0x00421540 IDA/BN Car::SetLightOn: field_A6 |= 0x20. RE field-name impl.
    void SetLightOn();
    // 0x00421550 IDA/BN Car::SetLightOff: field_A6 &= ~0x20. RE field-name impl.
    void SetLightOff();
    // 0x0042AC70: Car::SetFlag1
    void SetFlag1();
    // 0x0042AC80: Car::SetFlag2
    void SetFlag2();
    // 0x0042AC90: Car::SetFlag4
    void SetFlag4();
    // 0x0042ACA0: Car::ClearFlag1
    void ClearFlag1();
    // 0x0042ACB0: Car::ClearFlagBit1
    void ClearFlagBit1();
    // 0x0042ACC0: Car::ClearFlag4
    void ClearFlag4();
    // 0x0042ACD0: Car::ClearFlag8
    void ClearFlag8();
    // 0x0042ADA0: Car::DecideTurnDirection
    void DecideTurnDirection();
    // 0x0042B8A0: Car::UpdateTrafficControl
    void UpdateTrafficControl();
    // 0x00447E90: Car::SetAlarmTimer
    void SetAlarmTimer();
    // 0x00447F00: Car::IsValidParkingVehicle
    void IsValidParkingVehicle();
    // 0x00475AA0: Car::IsSpecialModel
    void IsSpecialModel();
    // 0x00475C10 IDA/BN Car::SetLocksDoor: if(locksDoor!=4) locksDoor=1. RE field-name impl.
    void SetLocksDoor();
    // 0x00475C30 IDA/BN Car::SetLocksDoor_4: locksDoor=4. RE field-name impl.
    void SetLocksDoor_4();
    // 0x00475C40 IDA/BN Car::SetLocksDoor2: if(locksDoor!=4) locksDoor=2. RE field-name impl.
    void SetLocksDoor2();
    // 0x00475C60 IDA/BN Car::SetLocksDoor5: if(locksDoor!=4) locksDoor=5. RE field-name impl.
    void SetLocksDoor5();
    // 0x00475C80 IDA/BN Car::SetLocksDoor3: if(locksDoor!=4) locksDoor=3. RE field-name impl.
    void SetLocksDoor3();
    // 0x00411930 IDA: bool GetCarFlags(Car*, unsigned __int16 a2).
    // BN: test word [ecx+0x78], ax; setne al; retn 4.
    // Port: Car.PhysicsBitmask (RE field name; port layout omits 3 of 4 CarDoors).
    // bool return preserved as int; no RE call sites.
    int GetCarFlags(unsigned short a2);
    // 0x00425770 IDA/BN: bool CheckCarFlag_0x400(Car*) -> GetCarFlags(this, 0x400).
    // BN: push 0x400; call Car::GetCarFlags; retn. bool -> int; no RE call sites.
    int CheckCarFlag_0x400(void);
    // 0x00425780 IDA/BN: bool CheckCarFlag_0x1000(Car*) -> GetCarFlags(this, 0x1000).
    // BN: push 0x1000; call Car::GetCarFlags; retn. bool -> int; no RE call sites.
    int CheckCarFlag_0x1000(void);
    // 0x00414F60 IDA/BN: bool TestCarFlag_0x100(Car*) -> GetCarFlags(this, 0x100).
    // BN: push 0x100; call Car::GetCarFlags; retn. bool -> int; no RE call sites.
    int TestCarFlag_0x100(void);
    // 0x00414F70 IDA/BN: bool TestCarFlag_0x2000(Car*) -> GetCarFlags(this, 0x2000).
    // BN: push 0x2000; call Car::GetCarFlags; retn. bool -> int; no RE call sites.
    int TestCarFlag_0x2000(void);
    // 0x00421890 IDA/BN Car::SetCarFlag: PhysicsBitmask |= arg. RE field-name impl.
    void SetCarFlag(short flag);
    // 0x004218A0 IDA/BN Car::SetTankFlag: SetCarFlag(8). RE field-name impl.
    void SetTankFlag();
    // 0x004218C0 IDA/BN: SetCarFlag(0x100). Delegates to RE-proven SetCarFlag.
    void SetTankTurretFlag();
    // 0x004218D0 IDA/BN: SetCarFlag(0x400). Delegates to RE-proven SetCarFlag.
    void SetTankArmourFlag();
    // 0x0049EFC0 IDA: __int16 result is uninitialized (decompiler artifact);
    // BN proves void: push 0x2000; call Car::SetCarFlag; retn.
    // Delegates to RE-proven SetCarFlag(short); no RE call sites.
    void SetCarCollisionFlag();
    // 0x004761F0 IDA/BN Car::ClearFlag: PhysicsBitmask &= ~arg. RE field-name impl.
    void ClearFlag(short flag);
    // 0x004762C0 IDA/BN Car::SetFlag80: SetCarFlag(0x80). RE field-name impl.
    void SetFlag80();
    // 0x004762D0 IDA/BN Car::SetFlag200: SetCarFlag(0x200). RE field-name impl.
    void SetFlag200();
    // 0x004762F0 IDA/BN Car::ClearFlag100: ClearFlag(0x100). RE field-name impl.
    void ClearFlag100();
    // 0x00476300 IDA/BN Car::ClearFlag200: ClearFlag(0x200). RE field-name impl.
    void ClearFlag200();
    // 0x00476310 IDA/BN Car::ClearFlag400: ClearFlag(0x400). RE field-name impl.
    void ClearFlag400();
    // 0x0044A3E0 IDA/BN Car::MarkCarInUse: SetCarFlag(2). Wrapper delegation.
    void MarkCarInUse();
    // 0x00476230 IDA/BN Car::ApplyDamageFlag2: ClearFlag(2). Wrapper delegation.
    void ApplyDamageFlag2();
    // 0x00476270 IDA/BN Car::SetTrailerFlag: SetCarFlag(0x10). Wrapper delegation.
    void SetTrailerFlag();
    // 0x004762E0 IDA/BN Car::jam_accelerator: SetCarFlag(0x1000). Wrapper delegation.
    void jam_accelerator();
    // 0x00476350 IDA/BN Car::unjam_accelerator: ClearFlag(0x1000). Wrapper delegation.
    void unjam_accelerator();
    // 0x004A51B0: Car::SetLightMode
    void SetLightMode();
    // 0x004B3150: Car::CheckDoorEntry
    void CheckDoorEntry();
    // 0x004BEB30: Car::GetTurretWeaponIndex
    void GetTurretWeaponIndex();
    // 0x004C4BF0: Car::AddTurret
    void AddTurret();



















    // 0x00411860
    // (gm) ������: Car::GetField9c -> Car::GetField0x9c
    int GetField0x9c();
    // 0x00411A10
    // (gm) ������: Car::GetCarModelPointer -> Car::GetSpawnPoint
    int GetSpawnPoint();
    // 0x0041F770
    // (gm) ������: Car::GetEnginePower -> Car::GetCarValue
    int GetCarValue(int arg0);
    // 0x0041F830
    // (gm) ������: Car::IsDriverTargetInView -> Car::HasDriver
    int HasDriver(int arg0);
    // 0x0041F8A0
    // (gm) ������: Car::UpdateAllDoors -> Car::UpdateDoors
    void UpdateDoors();
    // 0x0041FBD0
    // (gm) ������: Car::SpawnAndDestroyObject -> Car::SpawnAttachedObject
    void SpawnAttachedObject(int arg1);
    // 0x00420920
    // (gm) ������: Car::TurrelUpdateSprites -> Car::DeactivateTrafficCar
    void DeactivateTrafficCar();
    // 0x00420B40 IDA/BN: static __stdcall, five stack args, always returns 1.
    // BN retn 0x14 confirms the arg count; no fields/layout and no RE call sites.
    static char __stdcall IsLightTypeAllowed(int a1, int a2, int a3, int a4, int a5);
    // 0x004213B0
    // (gm) ������: Car::GetTurrel2 -> Car::HornOff
    void HornOff(int arg0);
    // 0x004222A0
    // (gm) ������: Car::GetCarFlag8 -> Car::CheckPlayerDriveable
    int CheckPlayerDriveable(int arg0);
    // 0x004228C0
    // (gm) ������: Car::GetCarFlag -> Car::SirenOn
    void SirenOn();
    // 0x00422920
    // (gm) ������: Car::GetCarFlag2 -> Car::SirenPhase1
    void SirenPhase1(int arg0);
    // 0x004229E0
    // (gm) ������: Car::GetCarFlag3 -> Car::SirenPhase2
    void SirenPhase2(int arg0);
    // 0x00422AA0
    // (gm) ������: Car::GetCarFlag4 -> Car::SirenPhase3
    void SirenPhase3(int arg0);
    // 0x00422BD0
    // (gm) ������: Car::GetCarFlag5 -> Car::SirenPhase4
    void SirenPhase4(int arg0);
    // 0x00423850
    // (gm) ������: Car::GetCarFlag6 -> Car::UpdateSiren
    void UpdateSiren();
    // 0x00423B80
    // (gm) ������: Car::GetCarFlag8b -> Car::UpdateSirenPhase
    void UpdateSirenPhase(int arg0);
    // 0x00423E30
    // (gm) ������: Car::GetCarFlag7 -> Car::UpdateSecondaryLights
    void UpdateSecondaryLights(int arg0);
    // 0x0042B350
    // (gm) ������: Car_ResolveStuck -> Car::FollowPath
    void FollowPath(int arg0);
    // 0x0042C8B0
    // (gm) ������: Car_ParkCar -> Car::UpdateAI
    void UpdateAI();
};
#endif // !___CAR__H__




