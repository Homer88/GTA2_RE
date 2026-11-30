#include "Player.h"
#include "PlayerStats.h"
#include "../Gangs/Gangs.h"
#include "../Weapon/Weapon.h"
#include "../PowerUp/PowerUp.h"
#include "../Ped/Ped.h"
#include "../PlayerSlotSlave/PlayerSlotSlave.h"
#include "../PlayerData/PlayerData.h"

#include "../Character/Character.h"
#include "../Ped/Ped.h"
#include "../Car/Car.h"
bool gDoInfiteLives = false;
bool gElectroGun = false;
bool gFireGun = false;
bool gPointMultiPlayerX10 = false;
bool gJailFreeCard = false;
bool gInvisibilit = false;
bool gDoubleDamage = false;
bool gSkipPolice = false;
extern bool gJailKey;
extern bool gGiveMoney20k;
extern bool gGiveMoney99k;
extern bool gMademan;
extern Gangs* gGangs;
extern bool gBunt;
extern bool gHeats99;
extern Character* gCharacter;



Player::Player() : Player(0) {
    // RE compat: default construction follows the IDA ctor with ID 0;
    // old RE-only fields (Damage/Reload/Electrofinger/Invisibility/Armo/IDs) are not in the IDA layout.
}

Player::Player(int Id) {
	// IDA 0x4A83C0 Player::Player(IDs) initialises these fields. Only the
	// confirmed local field writes are reproduced here; external subsystems
	// (CarSystemManager/CameraOrPhysics/SaveSlotAnimatedValue/TextDisplay)
	// are intentionally not called from this partial constructor.
	this->Ids = (unsigned char)Id;
	this->Player1 = nullptr;
	this->PlayerNext = 1;
	this->MainPed = nullptr;
	this->PassengerTransport = nullptr;
	this->CarPrev2 = nullptr;
	this->RESPECT = nullptr;
	this->field_38 = nullptr;
	this->field_3C = 0;

	// IDA 0x4A83C0: LOBYTE/BYTE1(S103_2) = 0. IDA has an embedded S103 here;
	// RE keeps a pointer, so only the two local bytes are reproduced.
	unsigned char* s103_2bytes = (unsigned char*)&this->S103_2;
	s103_2bytes[0] = 0;
	s103_2bytes[1] = 0;

	this->MultiPlayerMode = 1;
	this->CarTransforms = 0;
	this->SelectWeaponIdx = 0;
	this->field_8F = 0;
	this->field_2F = 0;

	unsigned char* s103_5bytes = (unsigned char*)&this->S103_5;
	s103_5bytes[0] = 0;
	s103_5bytes[1] = 0;

	this->Up = 0;
	this->Down = 0;
	this->Left = 0;
	this->Right = 0;
	this->nextWeapon = 0;
	this->prevWeapon = 0;
	this->debugKey1 = 0;
	this->debugKey2 = 0;

	// IDA 0x4A83C0: LOBYTE(Tango1) = 0; RE keeps Tango1 as a pointer.
	this->Tango1 = nullptr;

	for (int i = 0; i < 28; ++i)
		this->sWeapon[i] = nullptr;

	this->field_54 = 0;
	this->field_58 = 0;
	this->CarPlayerPre = nullptr;
	this->CurrentPlayer = nullptr;
	this->field_2D0 = 0;
	this->MoneyValue = 0;
	this->Sound = 0;

	// RE keeps these as PlayerSlotSlave*; the IDA constructor embeds the
	// objects. Null them so the null-guarded accessors never deref heap garbage.
	this->Money = nullptr;
	this->Lives = nullptr;
	this->MultiPlayer = nullptr;

	this->field_640 = 0;
	this->field_680 = 0;
	this->field_682 = 1000;
	this->quit1 = false;
	this->NetworNickName[0] = 0;
}

Player::~Player() {

}


void Player::SetActive(Player* /*pPlayer*/) {
    // 0x0045B0D0 IDA/BN Player::SetActive: LOBYTE(this->CurrentPlayer) = 1.
    // RE stores CurrentPlayer as Player*; keep semantic as "current/active" flag.
    this->CurrentPlayer = (Player*)(uintptr_t)1;
}



byte Player::GivePowerUp(int PowerType) {

    switch (PowerType) {
    case POWERUP_TYPE_MULTIPLIER:
        if (((this->MultiPlayer)?this->MultiPlayer->GetValue():0) != 99) {
            this->SetMultiPlayer(1);
            return 1;
        }
        break;
    case POWERUP_TYPE_LIFE:
        if (((this->Lives)?this->Lives->GetValue():0) != 99) {
            this->AddLives(1);
            return 1;
        }
        break;
    case POWERUP_TYPE_HEALTH:
        if (((this->MainPed)?this->MainPed->GetHealthPlayer():0) < 100) {
            if(this->MainPed) this->MainPed->SetHealthFullPlayer();
            return 1;
        }
        break;
    case POWERUP_TYPE_ARMOR:
             if (false) {

        return 1;
        }
        break;

    case POWERUP_TYPE_COP_BRIBE:
        if ((this->MainPed && this->MainPed->GetPoliceStar()!=LEVEL_WANTED_0))
            if(this->MainPed) this->MainPed->SetPoliceNoStar();
    case POWERUP_TYPE_DOUBLE_DAMAGE:
            if (false) {

                return 1;
            }
            break;
    case POWERUP_TYPE_FAST_RELOAD:
        if (false) {

            return 1;
        }
        break;
    case POWERUP_TYPE_ELECTROFINGERS:
        if (false) {

            return 1;
        }
        break;
    case POWERUP_TYPE_RESPECT:
        if (false /* RE: Respect is Gangs* in IDA layout; old Gang/IDs semantics unconfirmed */) {

            return 1;
        }
    case POWERUP_TYPE_INVISIBILITY:
        if (false) {

            if(this->MainPed) this->MainPed->EnableInvisibility();
            return 1;
        }
    case POWERUP_TYPE_INSTANT_GANG:
        //if (this->MainPed->GetObject() != NULL) {
            //this->MainPed->CreateGroup(4, 0);
            return 1;
        //}
        break;
    default:
        break;
	}
    return 0;
}

void Player::SetMultiPlayer(byte Multi) {
    if(this->MultiPlayer) this->MultiPlayer->SetValue(Multi);
}

int  Player::AddLives(int Lives) {
    if ((gDoInfiteLives) && (Lives < 1)) {
        return Lives;
    }
    if(this->Lives) this->Lives->SetMultiPlayer(Lives);
    return Lives;
}
void Player::StartGame() {

    if (gGiveMoney20k != false) {
        if(this->Money) this->Money->SetValue(200000);
    }
    if (gGiveMoney99k != false) {
        if(this->Money) this->Money->SetValue(999999);
    }
    if (gElectroGun != false) {
        /* RE: sWeapon is Weapon*[28] in IDA; old WeaponArray[28] value layout removed */

    }
    if (gFireGun != false) {
        /* RE: sWeapon is Weapon*[28] in IDA; old WeaponArray[28] value layout removed */

    }
    if (gMademan != false) {
        Gang *pGang = gGangs->GetFirstUsedGang();
        while (pGang != NULL) {
            /* RE: IDs field removed/unconfirmed in IDA layout */
            pGang = gGangs->GetNextGang();

        }
    }
    if (gHeats99 != false) {
        if(this->Lives) this->Lives->SetValue(99);
    }
    if (gPointMultiPlayerX10 != false) {
        if(this->MultiPlayer) this->MultiPlayer->SetMultiPlayer(9);
    }
    if (gBunt) {
        gCharacter->Bunt = true;
    }
    if (gJailFreeCard != false) {
        this->GivePowerUp(POWERUP_TYPE_GET_OUTTA_JAIL_FREE_CARD);
    }
    if (gInvisibilit != false) {
        this->GivePowerUp(POWERUP_TYPE_INVISIBILITY);
    }
    if (gDoubleDamage != false) {
        this->GivePowerUp(POWERUP_TYPE_DOUBLE_DAMAGE);
    }
    if (gJailKey != false) {
        this->GivePowerUp(POWERUP_TYPE_GET_OUTTA_JAIL_FREE_CARD);
        this->SelectWeapon(PISTOL, 50);
        gGangs->GetFirstUsedGang();
    }
}
// 0x004219A0 IDA/BN Player::HasWeaponType: return sWeapon[index] && Weapon::IsAtFullAmmo(sWeapon[index]).
bool Player::HasWeaponType(int index) {
	if (index < 0 || index >= (int)(sizeof(this->sWeapon) / sizeof(this->sWeapon[0])))
		return false;
	Weapon* w = this->sWeapon[index];
	return w != nullptr && w->IsAtFullAmmo();
}

bool Player::HasAnyAmmo() {
	// 0x004A53D0 IDA/BN: scan sWeapon[0..14] for HasAmmo.
	for (int i = 0; i < 15; ++i) {
		Weapon* w = this->sWeapon[i];
		if (w && w->HasAmmo())
			return true;
	}
	return false;
}

void Player::ResetSpecialWeapons() {
        // bisect-stub
        return;
    }

char Player::CycleWeapon(char forward, char prev) {
	// 0x004A5460 IDA/BN: cycle SelectWeaponIdx over the weapon slots that are
	// actually available. GetCarPlayers() is still a RE stub returning 0, so
	// the effective upper bound is 15, exactly as in the original for a ped
	// that is not in a car.
	Ped* pPed = this->GetCurrentPed();
	unsigned char switchBlocked = *(((unsigned char*)&this->S103_5) + 1);
	char result = 0;

	if (!switchBlocked) {
		int limit = 28;
		if (!pPed || !pPed->GetCarPlayers())
			limit = 15;

		if (this->SelectWeaponIdx < -1 || this->SelectWeaponIdx >= limit)
			this->SelectWeaponIdx = 0;

		if (forward) {
			for (;;) {
				short next = ++this->SelectWeaponIdx;
				if (next == limit)
					break;
				if (next != -1) {
					Weapon* w = (next >= 0 && next < 28) ? this->sWeapon[next] : nullptr;
					if (!w || !w->HasAmmo())
						continue;
				}
				goto selected;
			}
			this->SelectWeaponIdx = -1;
		}

	selected:
		if (!prev) {
			short selected = this->SelectWeaponIdx;
			if (selected == -1)
				return (char)selected;
			Weapon* w = (selected >= 0 && selected < 28) ? this->sWeapon[selected] : nullptr;
			if (w && w->HasAmmo())
				return (char)selected;
			this->field_8F = 1;
		}

		for (;;) {
			short current = this->SelectWeaponIdx;
			if (current == -1)
				this->SelectWeaponIdx = (short)(limit - 1);
			else
				this->SelectWeaponIdx = current - 1;
			short selected = this->SelectWeaponIdx;
			if (selected == -1)
				break;
			Weapon* w = (selected >= 0 && selected < 28) ? this->sWeapon[selected] : nullptr;
			if (w && w->HasAmmo())
				break;
		}
		result = (char)this->SelectWeaponIdx;
	}
	return result;
}

void Player::SetDefautWeapon() {
	// 0x004A48C0 IDA/BN: memset(&this->sWeapon[15], 0, 52u) -> 13 Weapon* slots.
	for (int i = 15; i < 28; ++i)
		this->sWeapon[i] = nullptr;
}

byte Player::SelectWeapon(int TypeWeapon, int Ammo) {
	// 0x004A5400 IDA/BN Player::SelectWeapon: adds ammo to sWeapon[Id], selects if no current ammo and not blocked.
	Ped* currentPed = this->GetCurrentPed();
	bool canSelect = currentPed ? (currentPed->GetCarPlayers() == 0) : true;
	if (canSelect) canSelect = !this->HasAnyAmmo();

	if (TypeWeapon < 0 || TypeWeapon >= 28) return 0;
	Weapon* w = this->sWeapon[TypeWeapon];
	char added = w ? w->WeaponAddAmmo((unsigned char)Ammo) : 0;

	unsigned char weaponSwitchBlocked = *(((unsigned char*)&this->S103_5) + 1);
	if (!weaponSwitchBlocked && added && canSelect) {
		this->SelectWeaponIdx = (short)TypeWeapon;
	}
	return (byte)added;
}

void Player::GetVehicle(Car* Vehicle) {
   // Vehicle->Vehicle=this->Vehicle; // TODO Vehicle ���� ���� ����
}
void Player::RenderPlayers(Game* game){ (void)game; /* TODO: IDA render path */ }

int Player::AddMoney(int amount){ (void)amount; return 0; }

void Player::Process(void){}

char Player::GetControlMode() {
	// 0x00411810 IDA/BN: return this->field_94.
	return this->field_94;
}

char Player::IsAudioEnabled() {
	// 0x00411830 IDA/BN: return this->AudioEnabled.
	return this->AudioEnabled;
}

void Player::ReadEngineValue(int* a2) {
	// 0x00411840 IDA/BN: *a2 = this->field_84.
	if (a2)
		*a2 = this->field_84;
}

void Player::ReadEngineValue2(int* a2) {
	// 0x00411850 IDA/BN: *a2 = this->field_88 (IDA also returns a2; RE signature stays void).
	if (a2)
		*a2 = this->field_88;
}

bool Player::HasPowerUp(int powerupType) {
	// 0x00434920 IDA/BN: return PowerUp[powerupType] != POWERUP_TYPE_MULTIPLIER.
	if (powerupType < 0 || powerupType >= (int)(sizeof(this->PowerUp) / sizeof(this->PowerUp[0])))
		return false;
	return this->PowerUp[powerupType] != POWERUP_TYPE_MULTIPLIER;
}

void Player::DecrPowerUp(int pIndex) {
	// 0x00434940 IDA/BN: --PowerUp[pIndex].
	if (pIndex < 0 || pIndex >= (int)(sizeof(this->PowerUp) / sizeof(this->PowerUp[0])))
		return;
	--this->PowerUp[pIndex];
}

void Player::ResetControlTimer() {
	// 0x004A5180 IDA/BN: this->field_50 = 0.
	this->field_50 = 0;
}

void Player::SetControlLock() {
	// 0x004A4E60 IDA/BN: BYTE1(this->S103_5) = 1 (byte at +0x31, no dereference).
	*(((unsigned char*)&this->S103_5) + 1) = 1;
}

void Player::ClearWeaponSwitchBlock() {
	// 0x004A4E70 IDA/BN: BYTE1(this->S103_5) = 0 (byte at +0x31, no dereference).
	*(((unsigned char*)&this->S103_5) + 1) = 0;
}

void Player::SetActivePlayer(Player* pPlayer) {
	// 0x0049DD20 IDA/BN: ActivePlayer = pPlayer->CurrentPlayer.
	this->ActivePlayer = pPlayer ? pPlayer->CurrentPlayer : nullptr;
}

bool Player::CheckCondition(int* pConditionValue) {
	// 0x0040CE50 IDA/BN: return (int)CurrentPlayer <= *pConditionValue.
	return pConditionValue && (int)(uintptr_t)this->CurrentPlayer <= *pConditionValue;
}

bool Player::IsLessOrEqual(int* a2) {
	// 0x0040CE70 IDA/BN: return (int)CurrentPlayer >= *a2.
	return a2 && (int)(uintptr_t)this->CurrentPlayer >= *a2;
}

void Player::GetDriverOffset(int* a2) {
	// 0x00421150 IDA/BN: *a2 = Player1, a2[1] = DeathReason.
	if (!a2)
		return;
	a2[0] = (int)(uintptr_t)this->Player1;
	a2[1] = this->DeathReason;
}

void Player::ClearCarControlFlag() {
	// 0x00421260 IDA/BN: BYTE2(this->CameraOrPhysics1) = 0 (byte at +0x92).
	((unsigned char*)&this->CameraOrPhysics1)[2] = 0;
}

char Player::GetCarControlFlag() {
	// 0x00421270 IDA/BN: return BYTE2(this->CameraOrPhysics1).
	return (char)((unsigned char*)&this->CameraOrPhysics1)[2];
}

char Player::GetField0x90() {
	// 0x00421280 IDA/BN: return byte at Player+0x90 (low byte of the CameraOrPhysics1 slot).
	return (char)((unsigned char*)&this->CameraOrPhysics1)[0];
}

Tango* Player::GetS103() {
	// 0x004C7340 IDA/BN: return (Tango*)this->Player1.
	return (Tango*)this->Player1;
}

CameraOrPhysics* Player::GetAuxCamera() {
        // bisect-stub
        return nullptr;
    }

char Player::GetCurrentPlayer(void) {
	// IDA 0x41DC70: return (char)this->CurrentPlayer;
	// RE: CurrentPlayer is first field; semantically "is current active player".
	return this->CurrentPlayer ? 1 : 0;
}

void Player::SetAttackChanged(void) {
	// IDA 0x4212A0: *(_DWORD *)&this->AttackIsChanged = 1;
	this->AttackIsChanged = 1;
}

void Player::SetAttackIsChanged(void) {
	// 0x004212B0 IDA/BN Player::SetAttackIsChanged: *(_DWORD *)&this->AttackIsChanged = 2.
	// RE AttackIsChanged is char at 0x8C; preserve byte value 2.
	this->AttackIsChanged = 2;
}

char Player::RestoreOnFootWeapons(void) {
	// 0x004A5640 IDA/BN Player::RestoreOnFootWeapons: ResetSpecialWeapons; restore SelectWeapon/Sw when >=15; CycleWeapon(0,0).
	this->ResetSpecialWeapons();
	short sel = this->SelectWeaponIdx;
	if (sel >= 15) {
		this->TypeWeapon = sel;
		this->SelectWeaponIdx = this->Sw;
	}
	// IDA: S103_1 low word used as weapon slot; preserve high word on x86 little-endian.
	short* s1031w = (short*)&this->S103_1;
	if (*s1031w >= 15) {
		short sw = this->Sw;
		this->TypeWeapon = *s1031w;
		*s1031w = sw;
	}
	return this->CycleWeapon(0, 0);
}

void Player::AddCar(Car* pCar) {
	// IDA/BN 0x4A51C0: manages player car slots (+0x54/+0x58/+0x5C in IDA layout), may RemoveCar/
	// DeactivateTrafficCar. RE Player layout not confirmed - guarded no-op to avoid corrupting state.
	(void)pCar;
}

void Player::GetCarWeapons(Car* pCar) {
	// IDA/BN 0x4A5570: scans turret pool (0xF..0x1B), fills weapon slots at +0x754 etc, may CycleWeapon.
	// RE Player/weapon layout not confirmed - guarded no-op to avoid corrupting state.
	(void)pCar;
}

// 0x0041D020 IDA/BN Player::GetPed: return MainPed. RE field-name impl.
Ped* Player::GetPed() {
    return this->MainPed;
}

// 0x0045B0C0 IDA/BN Player::IsMainPedSet: return MainPed!=0. RE field-name impl.
bool Player::IsMainPedSet() {
    return this->MainPed != 0;
}

// 0x00411860 IDA/BN Player::GetSoundHandle: return AudioManager field. RE has audioManager field.
AudioManager* Player::GetSoundHandle() {
    return this->audioManager;
}

// 0x0040E570 IDA/BN Player::IsCurrentPlayer: return CurrentPlayer == pPlayer->CurrentPlayer. RE field-name impl.
bool Player::IsCurrentPlayer(Player* pPlayer) {
	return pPlayer != nullptr && this->CurrentPlayer == pPlayer->CurrentPlayer;
}

// 0x004219D0 IDA/BN Player::GetId: return Ids. RE field-name impl.
unsigned char Player::GetId() {
	return this->Ids;
}

// 0x00434950 IDA/BN Player::SetPlayerState: this->DeathReason = PlayerState. RE field-name impl.
void Player::SetPlayerState(int PlayerState) {
	this->DeathReason = PlayerState;
}

// 0x004A4E10 IDA/BN Player::State: returns death reason string by DeathReason.
// IDA switch: 0/1->"wasted", 2->"fried", 3->"nicked", 4->"shocked", default->0.
// RE field `State` already exists, so method name differs; semantics match IDA.
const char* Player::GetDeathStateString() {
	switch (this->DeathReason) {
		case 0:
		case 1:
			return "wasted";
		case 2:
			return "fried";
		case 3:
			return "nicked";
		case 4:
			return "shocked";
		default:
			return nullptr;
	}
}

// 0x004766A0 IDA/BN Player::GetMultiPlayer: PlayerStats::GetValue(&this->MultiPlayer).
// RE keeps PlayerSlotSlave*; only the existing GetValue field accessor is used.
unsigned int Player::GetMultiPlayer() {
	return this->MultiPlayer ? this->MultiPlayer->GetValue() : 0;
}

// 0x004766C0 IDA/BN Player::getMoney: PlayerStats::GetValue(&this->Lives). Name kept as GetLivesValue.
unsigned int Player::GetLivesValue() {
	return this->Lives ? this->Lives->GetValue() : 0;
}

// 0x00421980 IDA/BN Player::GetMoneyPlayer: PlayerStats::GetValue_004B75A0(&this->Money).
unsigned int Player::GetMoneyPlayer() {
	return this->Money ? this->Money->GetValue() : 0;
}

// 0x00461DB0 IDA/BN Player::GetNextPlayerIndex: return PlayerNext (+0x8E). RE field NextPlayerId.
unsigned char Player::GetNextPlayerIndex() {
	return this->PlayerNext;
}

// 0x004A5170 IDA/BN Player::SetID: writes NextPlayerId/PlayerNext (+0x8E). RE field-name impl.
void Player::SetNextPlayerId(unsigned char id) {
	this->PlayerNext = id;
}

// 0x004766D0 IDA/BN Player::GetRespect: return RESPECT->Gang. RE represents this as Gang* Respect.
Gang* Player::GetRespect() {
        // bisect-stub
        return nullptr;
    }

// 0x004A5130 IDA/BN Player::GetCurrentPed: MultiPlayerMode==2 ? pPassenger : MainPed.
// RE layout: +0x2C4 MainPed, +0x2C8 pPassenger; RE field is PassengerTransport.
Ped* Player::GetCurrentPed() {
	// 0x004A5130 IDA/BN: MultiPlayerMode == 2 ? pPassenger : MainPed.
	// RE fields: PassengerTransport (+0x2C8) / MainPed (+0x2C4); both are Ped*.
	return (this->MultiPlayerMode == 2)
		? this->PassengerTransport
		: this->MainPed;
}

// 0x004A5150 IDA/BN Player::GetActivePed: MultiPlayerMode==2||3 ? pPassenger : MainPed.
Ped* Player::GetActivePed() {
	return (this->MultiPlayerMode == 2 || this->MultiPlayerMode == 3)
		? this->PassengerTransport
		: this->MainPed;
}

// 0x004A4930 IDA/BN Player::SetPlayer: this->Player(+0x4) = a2. RE layout names this field NextPlayer.
void Player::SetNextPlayer(Player* pPlayer) {
	this->NextPlayer = pPlayer;
}

// 0x004348F0 IDA/BN Player::GetForward: *a2 = (short)this->FW; return a2. RE field-name impl.
short* Player::GetForward(short* a2) {
	if (!a2)
		return nullptr;
	*a2 = (short)this->FW;
	return a2;
}

// IDA names these Weapon::*, but both IDA (Player*) and BN (Player+0x50) show Player field_50.
// No live RE call sites for any of the four methods; field type/offset unchanged.
int Player::MaxTime270() {
	int v = this->field_50;
	if (v >= 0)
		this->field_50 = v + 1;
	if (this->field_50 > 270)
		this->field_50 = 270;
	return 270;
}

int Player::getSecond60() {
	int v = this->field_50;
	return v > 60 ? 60 : v;
}

int Player::getSecond() {
	return this->field_50;
}

bool Player::IsTimerActive() {
	return this->field_50 >= 0;
}
