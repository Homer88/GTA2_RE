# Ped

- **Место**: `gta2/Game/Ped/`
- **Файлы**: `.cpp` 2100 строк, `.h` 721 строк
- **Методов**: 272
- **Полностью реализовано**: 58
- **Частично (TODO/незавершено)**: 0
- **Заглушки**: 185
- **Объявлено, но не определено**: 28
- **Реализация в целом: ~21%** (полные + 0.5*частичные)
- **`IsInAction()`** (`0x433DA0`): IDA-имена `PositionX1`/`GameObject2` здесь устарели. BN читает бит `0x2000000` по `+0x21C` и объект по `+0x168`; `port/gta2_clean.h` сопоставляет их с `Flags` и `GameObject_`. В RE это `Flags` / `GameObject1`. Реализация по именам полей без смены раскладки; call-site в RE нет. Smoke после правки `10/10`.
- **`GetDamageState()`** (`0x4039E0`): IDA `BYTE1(PositionZ2)`, BN `byte [ecx+0x225]`, port `DamageState`. RE-поле `DamageState`; имя IDA устарело.
- **`GetStance()`** (`0x403B90`): IDA `(PositionX1 >> 2) & 1`, BN `dword [ecx+0x21C] >> 2 & 1`, port `Flags`. RE-поле `Flags`; те же stale-имена, что и у `IsInAction()`.
- **`GetHealthPlayer()`** (`0x433B70`): IDA `HIWORD(PositionY)`, BN `word [ecx+0x216]`, port `Health`. RE-поле `Health`.
- Все три геттера реализованы по именам полей без смены сигнатуры/раскладки и без call-site в RE. Smoke после правки `10/10`.
- **`GetFlags2()`** (`0x4039D0`): IDA `BYTE2(PositionZ2)`, BN `byte [ecx+0x226]`, port `ExitAnimState`. RE-поле `ExitAnimState`; имя IDA устарело.
- **`GetExitAnimState()`** (`0x403B70`): IDA `GameObject2 != 0`, BN `[ecx+0x168]`, port `GameObject_` → RE `GameObject1`. Реализовано как проверка указателя.
- **`IsInsideVehicle()`** (`0x403B80`): IDA `field_10B != 0`, BN `[ecx+0x16C]`, port `CurrentCar` → RE `CurrentCar2`. Реализовано как проверка указателя.
- Smoke после этой правки `10/10`; сигнатуры и раскладка не менялись, call-site в RE нет.
- **`getCarDamageState()`** (`0x450CB0`): IDA `BYTE1(PositionZ2)`, BN/port `DamageState` (`+0x225`) — подтверждённый алиас `GetDamageState()`.
- **`GetVehicle()`** (`0x403AB0`): IDA `field_EF`, BN `dword [ecx+0x150]`, port `Vehicle`. Добавлен новый геттер без call-site; legacy-объявления не тронуты.
- **`SetVehicleDamageState(char)`** (`0x403B40`) и **`SetExitAnimationState(char)`** (`0x403B50`): BN подтверждает запись в `DamageState` (`+0x225`) / `ExitAnimState` (`+0x226`). Добавлены перегрузки с сигнатурой IDA, старые `int(void)` stub-объявления сохранены; call-site в RE нет. Smoke после правки `10/10`.
- **`EnterCar(Car*)`** (`0x403AA0`): IDA `*(Car**)(this+0x150) = arg`; BN/port `Vehicle`. Добавлена перегрузка с сигнатурой IDA, legacy `EnterCar(void)` сохранён; call-site в RE нет.
- **`GetActionState()`** (`0x403B30`): IDA-имя `Camer_Z_View` устарело; BN `word [ecx+0x218]`, port `ObjectiveTimer`, RE `Objectivetimer`. Pure field getter без call-site в RE.
- **`GetPositionZ(int*)`** (`0x416B50`): IDA `*Z = this->Vehicle` (stale name), BN `dword [ecx+0x1B4]`, port `Camer_Z_View`, RE-семантический слот `PositionZ`. Добавлена перегрузка с сигнатурой IDA, legacy `GetPositionZ(void)` сохранён; call-site в RE нет. Smoke после правки `10/10`.
- **`GetAnimationState()`** (`0x403A60`): IDA `field_1E8`, BN `byte [ecx+0x24C]`, port `AnimationState`. В RE одноимённое поле; stale-имя IDA, call-site в RE нет.
- **`GetPassenger()`** (`0x403AD0`): IDA `field_E7`, BN `dword [ecx+0x148]`, port `Driver`. В RE поле `Driver`; имя IDA устарело, call-site в RE нет.
- **`IsCarIndexUnassigned()`** (`0x472FD0`): IDA `LOBYTE(field_1D8) == 99`, BN `byte [ecx+0x23C] == 0x63`, port `CarId`. В RE поле `CarId`; call-site в RE нет. Smoke после правки `10/10`.
- **`SetAnimationState(char)`** (`0x403A70`): IDA/BN `byte [+0x24C] = char`, port/RE `AnimationState`. Перегрузка с сигнатурой IDA; legacy `int(void)` сохранён.
- **`SetLinkedPedestrian(Ped*)`** (`0x403AE0`): IDA `field_EB`, BN `dword [+0x14C]`, port/RE `LinkedPed`. Перегрузка с сигнатурой IDA; legacy `int(void)` сохранён.
- **`GetCarStateTimer()`** (`0x403B20`): IDA `HIWORD(Camer_Z_View)` (stale), BN `word [+0x21A]`, port/RE `CarStateTimer`. Новый геттер; объявление `GetCar(Car*)` по этому адресу оставлено без изменений. Все три без call-site в RE; smoke `10/10`.
- **`GetPositionX(int*)`** (`0x403A00`): IDA `*X = this->Driver` (stale), BN `dword [+0x1AC]`, port `XCoordinate`, RE `PositionX`. Перегрузка с сигнатурой IDA; legacy `int(void)` сохранён.
- **`GetPositionY(int*)`** (`0x403A10`): IDA `*Y = this->LinkedPed` (stale), BN `dword [+0x1B0]`, port/RE `PositionY`. Перегрузка с сигнатурой IDA; legacy `int(void)` сохранён.
- **`SetLinkedPed(Ped*)`** (`0x433BF0`): IDA `this[81] = a2`, BN/port `sPed1` (`+0x144`), RE `PedCurrent`. Перегрузка с сигнатурой IDA; legacy stub сохранён.
- **`SetActionState(short)`** (`0x433C80`): IDA `this[268] = a2`, BN/port `ObjectiveTimer` (`+0x218`), RE `Objectivetimer`. Перегрузка с сигнатурой IDA; legacy stub сохранён.
- **`GetCopStars()`** (`0x434C00`): IDA/BN/port `PoliceStar` (`+0x20A`) против порогов `WantedLevelStat`; чистое вычисление 0..6 без внешних вызовов.
- **`IsCopStarsExceeding(unsigned char)`** (`0x434D60`): IDA `bool Ped::IsCopStarsExceeding(Ped*, unsigned __int8 a2)`; BN `call Ped::GetCopStars`, `cmp al, byte [esp+4]`, `seta al`, `retn 0x4`; port-прототип `bool Ped_IsCopStarsExceeding(Ped*, unsigned __int8)`. Делегирует проверенному `GetCopStars()`, bool-возврат сохранён как `int`, живых call-site в RE нет.
- **`SetCar(int)` / `SetCar2(int)`** (`0x4AF860` / `0x4AF880`): IDA/BN/port `field_13C` (`+0x13C`), RE `f13C`. Обе перегрузки с сигнатурой IDA; legacy `int(void)` сохранён. Все новые методы без call-site в RE; smoke `10/10`.
- **`SetSearchMode(int)`** (`0x403920`): IDA `void SetSearchMode(SearchType)`, BN `dword [arg1+0x238]`, port `SearchType_`, RE `TypeSearch`. Перегрузка с ABI-совместимой сигнатурой; legacy stub сохранён.
- **`GetSearchType()`** (`0x420B70`): IDA `field_1D4` (stale), BN `dword [ecx+0x238]`, port `SearchType_`, RE `TypeSearch`. Pure getter без call-site.
- **`IsCriminal()`** (`0x4331E0`): IDA/BN `Occupation` (`+0x240`) в диапазоне `[0x17..0x1B]` или `0x25`; RE-имена `UNKNOWN_OCUPATION_23..ARMYARMY` / `UNK_REL_TO_POLICE_4`. Pure computation без call-site.
- **`HasSearchType(int)`** (`0x4333A0`): IDA `bool HasSearchType(SearchType)`, BN `[ecx+0x238] == arg`, port/RE `TypeSearch`. Перегрузка с ABI-совместимой сигнатурой; legacy stub сохранён. Smoke после правки `10/10`.
- **`SetAssignedCarIndex(char)`** (`0x403940`): IDA `LOBYTE(field_1D8) = a2`, BN `byte [ecx+0x23C]`, port `CarId`, RE `CarId`. Перегрузка с сигнатурой IDA; legacy `int(void)` сохранён.
- **`ClearFlags()`** (`0x403950`): IDA `PositionX1 |= 4` (stale), BN `dword [ecx+0x21C] |= 4`, port/RE `Flags`. Реализовано по имени RE-поля без смены сигнатуры.
- **`IsSearchingPlayer()`** (`0x433380`): IDA `field_1D4 != 2 || OCCUPATION == OCCUPATION_EMPTY` → 0, BN `+0x238 == 2 && +0x240 != 1`, RE `TypeSearch` / `Occupation` / `EMPTY`. Pure computation без call-site; smoke `10/10`.
- **`UpdateState()`** (`0x403960`): IDA `PositionX1 &= 0xFB` (stale), BN `dword [ecx+0x21C] &= 0xFB`, port/RE `Flags`. Реализовано по имени RE-поля; smoke `10/10`.
- **`GetActionParam()`** (`0x403A80`): IDA `field_1F4` (stale), BN `dword [ecx+0x258]`, port/RE `ActionState`. Pure getter без call-site; smoke `10/10`.
- **`GetCurrentAction()`** (`0x403A90`): IDA `CurrentAction1` (stale), BN `dword [ecx+0x25C]`, port/RE `CurrentAction`. Pure getter без call-site; smoke `10/10`.
- **`SetFlag(int)`** (`0x433BB0`): IDA `this->Z = a2`, BN `dword [arg1+0x230]`, port/RE `Z`. Перегрузка с сигнатурой IDA; legacy `int(void)` сохранён.
- **`SetGraphicType(int)`** (`0x433BC0`): IDA `this->Y = a2`, BN `dword [arg1+0x22C]`, port/RE `Y`. Перегрузка с сигнатурой IDA; legacy `int(void)` сохранён.
- **`SetActionParam(int)`** (`0x433C50`): IDA `this[113] = a2`, BN `dword [arg1+0x1C4]`, port/BN `NextPed`, RE `NextPed`. Перегрузка с сигнатурой IDA; legacy-объявление без параметров сохранено.
- **`SetActionParam3(GameObject*)`** (`0x433C70`, IDA `Ped_SetTargetDir`): BN `dword [arg1+0x1CC]`, port `GameObject_` → RE `GameObject1`. Перегрузка с сигнатурой IDA; legacy-объявление без параметров сохранено. Все четыре без call-site; smoke `10/10`.
- **`ClearCarriedPed()`** (`0x433BE0`): IDA `this[81] = 0`, BN `dword [ecx+0x144] = 0`, port `sPed1` → RE `PedCurrent`. Чистая очистка поля без call-site; smoke `10/10`.
- **`GetCarSearchRange()`** (`0x434160`): IDA `this[512] & 1`, BN `dword [ecx+0x200] & 1`, port `ID` → RE `IdPlayer`. Pure getter (`56` при нечётном ID, иначе `51`) без call-site; smoke `10/10`.
- **`GetObject()`** (`0x4A5020`): IDA `GameObject2` (stale), BN `dword [ecx+0x168]`, port `GameObject_` → RE `GameObject1`. Pure getter без call-site; smoke `10/10`.
- **`GetID()`** (`0x4C4F20`): IDA `Gang1` (stale), BN `byte [arg1+0x200]`, port `ID` → RE `IdPlayer`. Pure getter без call-site; smoke `10/10`.
- **`GetMissionThreadId()`** (`0x00420B50`): IDA `char __thiscall sub_420B50(void *this) { return *((_BYTE *)this + 615); }`; BN `mov al, byte [ecx+0x267]`; port `Ped.field_267` === `+0x267`. Legacy `int(void)` сохранён, char-возврат sign-extends; раскладка не меняется, живых call-site в RE нет.
- **`ClearTarget()`** (`0x433BE0`): тот же IDA/BN proof, что у `ClearCarriedPed()`; делегирует уже подтверждённой очистке поля. Legacy void сохранён, call-site в RE нет.

## Полностью реализованные методы

| метод | строка | строк кода | адрес из дампа |
|---|---|---|---|
| `SetHealth(unsigned short Health)` | 80 | 4 |  |
| `GetActionParam()` | 251 | 4 | 0x403A80 |
| `GetCurrentAction()` | 261 | 4 | 0x403A90 |
| `IsPlayerControlled()` | 339 | 3 |  |
| `SetPoliceNoStar()` | 379 | 4 |  |
| `SetPoliceStarLevel(unsigned short CopLevel)` | 788 | 29 |  |
| `HealPed()` | 958 | 12 |  |
| `IsInAction()` | 679 | 2 | 0x433DA0 |
| `GetDamageState()` | 127 | 2 | 0x4039E0 |
| `GetStance()` | 320 | 2 | 0x403B90 |
| `GetHealthPlayer()` | 585 | 2 | 0x433B70 |
| `GetFlags2()` | 119 | 2 | 0x4039D0 |
| `GetExitAnimState()` | 307 | 2 | 0x403B70 |
| `IsInsideVehicle()` | 318 | 2 | 0x403B80 |
| `GetVehicle()` | 231 | 2 | 0x403AB0 |
| `SetVehicleDamageState(char state)` | 300 | 2 | 0x403B40 |
| `SetExitAnimationState(char state)` | 315 | 2 | 0x403B50 |
| `getCarDamageState()` | 1776 | 2 | 0x450CB0 |
| `EnterCar(Car* car)` | 227 | 2 | 0x403AA0 |
| `GetActionState()` | 295 | 2 | 0x403B30 |
| `GetPositionZ(int* Z)` | 381 | 3 | 0x416B50 |
| `GetAnimationState()` | 189 | 2 | 0x403A60 |
| `GetPassenger()` | 260 | 2 | 0x403AD0 |
| `IsCarIndexUnassigned()` | 1813 | 2 | 0x472FD0 |
| `SetAnimationState(char state)` | 204 | 2 | 0x403A70 |
| `SetLinkedPedestrian(Ped* ped)` | 282 | 2 | 0x403AE0 |
| `GetCarStateTimer()` | 310 | 2 | 0x403B20 |
| `GetPositionX(int* X)` | 154 | 4 | 0x403A00 |
| `GetPositionY(int* Y)` | 171 | 3 | 0x403A10 |
| `SetLinkedPed(Ped* ped)` | 737 | 4 | 0x433BF0 |
| `SetActionState(short state)` | 761 | 4 | 0x433C80 |
| `GetCopStars()` | 930 | 9 | 0x434C00 |
| `IsCopStarsExceeding(unsigned char a2)` | 1020 | 4 | 0x00434D60 |
| `SetCar(int car)` | 1945 | 4 | 0x4AF860 |
| `SetCar2(int car)` | 1961 | 4 | 0x4AF880 |
| `SetSearchMode(int type)` | 32 | 3 | 0x403920 |
| `GetSearchType()` | 491 | 3 | 0x420B70 |
| `IsCriminal()` | 546 | 4 | 0x4331E0 |
| `HasSearchType(int type)` | 603 | 3 | 0x4333A0 |
| `SetAssignedCarIndex(char index)` | 54 | 3 | 0x403940 |
| `ClearFlags()` | 64 | 4 | 0x403950 |
| `IsSearchingPlayer()` | 598 | 3 | 0x433380 |
| `UpdateState()` | 75 | 5 | 0x403960 |
| `SetFlag(int value)` | 749 | 5 | 0x433BB0 |
| `SetGraphicType(int value)` | 764 | 5 | 0x433BC0 |
| `SetActionParam(int value)` | 803 | 5 | 0x433C50 |
| `SetActionParam3(GameObject* target)` | 810 | 5 | 0x433C70 |
| `ClearCarriedPed()` | 795 | 4 | 0x433BE0 |
| `GetCarSearchRange()` | 912 | 4 | 0x434160 |
| `GetObject()` | 1986 | 4 | 0x4A5020 |
| `GetID()` | 2067 | 4 | 0x4C4F20 |
| `ClearTarget()` | 2073 | 4 | 0x433BE0 |
| `GetMissionThreadId()` | 487 | 3 | 0x00420B50 |

## Заглушки (мини-тела / return-заглушки)

| метод | строка | строк кода | адрес из дампа |
|---|---|---|---|
| `FindNearestPlayer()` | 8 | 3 |  |
| `SetSearchMode()` | 24 | 3 |  |
| `SetAIController()` | 24 | 3 |  |
| `SetAssignedCarIndex()` | 48 | 3 | legacy stub |
| `UpdateState()` | 48 | 3 |  |
| `SetCurrentOccupation()` | 56 | 3 |  |
| `GetOccupation()` | 64 | 3 |  |
| `GetCurrentState()` | 72 | 3 |  |
| `SetTargetCarDoorIndex()` | 89 | 3 |  |
| `GetFlags1()` | 97 | 3 |  |
| `GetPositionX()` | 146 | 3 |  |
| `GetPositionY()` | 163 | 3 |  |
| `SetFlags()` | 161 | 3 |  |
| `SetAnimationState()` | 197 | 3 |  |
| `EnterCar()` | 220 | 3 |  |
| `SetAsDriver()` | 211 | 3 |  |
| `SetLinkedPedestrian()` | 275 | 3 |  |
| `SetTargetVehicle()` | 235 | 3 |  |
| `GetCurrentCar()` | 243 | 3 |  |
| `GetCarStateTimer()` | 251 | 3 |  |
| `SetVehicleDamageState()` | 267 | 3 |  |
| `SetExitAnimationState()` | 275 | 3 |  |
| `GetDeadPed()` | 283 | 3 |  |
| `GetPositionZ()` | 372 | 3 |  |
| `GetCarPlayers()` | 323 | 3 |  |
| `GetPosition()` | 331 | 3 |  |
| `GetAndResetFlag()` | 347 | 3 |  |
| `GetIdPlayer()` | 363 | 3 |  |
| `CarSystemManager_SelectTraffic()` | 388 | 3 |  |
| `GetOccupationPolice()` | 396 | 3 |  |
| `Set_4331D0()` | 404 | 3 |  |
| `RemoveGameObject()` | 420 | 3 |  |
| `SpawnMarker()` | 428 | 3 |  |
| `TransitionState()` | 436 | 3 |  |
| `SetState()` | 444 | 3 |  |
| `HasSearchType()` | 595 | 3 |  |
| `SetOccupationAGENT()` | 468 | 3 |  |
| `IsTileRoad()` | 476 | 3 |  |
| `HasArrowYMinus()` | 484 | 3 |  |
| `IsTileSolid()` | 492 | 3 |  |
| `HasArrowYPlus()` | 500 | 3 |  |
| `HasArrowXMinus()` | 508 | 3 |  |
| `HasBidirectionalArrow()` | 516 | 3 |  |
| `ProcessCommand()` | 524 | 3 |  |
| `SetIdleAction()` | 532 | 3 |  |
| `Get_433B40()` | 540 | 3 |  |
| `DisableGameObject()` | 548 | 3 |  |
| `SetParam()` | 564 | 3 |  |
| `GetRemap()` | 572 | 3 |  |
| `SetFlag(void)` | 580 | 3 | legacy stub |
| `SetGraphicType(void)` | 588 | 3 | legacy stub |
| `IncrementCounter()` | 596 | 3 |  |
| `SetLinkedPed()` | 730 | 3 |  |
| `SetRemap_0()` | 612 | 3 |  |
| `SetActionState()` | 754 | 3 |  |
| `GetOCcupationIsElvis()` | 628 | 3 |  |
| `GetPedFromSprite()` | 636 | 3 |  |
| `GetPoliceStar()` | 652 | 3 |  |
| `SetNextAction()` | 660 | 3 |  |
| `ResetPedState()` | 668 | 3 |  |
| `UpdateIdleTimer()` | 676 | 3 |  |
| `ProcessCarDamage()` | 684 | 3 |  |
| `UpdateRecovery()` | 700 | 3 |  |
| `ProcessAI()` | 708 | 3 |  |
| `GetInCar()` | 716 | 3 |  |
| `StopAtObstacle()` | 724 | 3 |  |
| `ReleaseCarriedPed()` | 732 | 3 |  |
| `StopCarryingPed()` | 740 | 3 |  |
| `StartCarExit()` | 748 | 3 |  |
| `MakeCarDriveable()` | 756 | 3 |  |
| `StartExitAnim()` | 764 | 3 |  |
| `GetSprite()` | 772 | 3 |  |
| `HandleWantedEvent()` | 822 | 3 |  |
| `GetCombatWeapon()` | 830 | 3 |  |
| `GetCopWeapon()` | 838 | 3 |  |
| `UpdateGangRespect()` | 846 | 3 |  |
| `UpdateWantedLevel()` | 854 | 3 |  |
| `GroupChangeLeader()` | 862 | 3 |  |
| `ReleasePedFromPlayer()` | 870 | 3 |  |
| `IsInTrain()` | 878 | 3 |  |
| `BasicCleanup()` | 886 | 3 |  |
| `CleanupAndUpdateOccupationCounts()` | 894 | 3 |  |
| `SetPedTeleportTarget()` | 902 | 3 |  |
| `ProcessDamage()` | 910 | 3 |  |
| `EnableInvisibility()` | 918 | 3 |  |
| `DisableInvisibility()` | 926 | 3 |  |
| `SetSpriteFlags()` | 934 | 3 |  |
| `ClearCarDoorTarget()` | 942 | 3 |  |
| `SetSpriteDoorFlag()` | 950 | 3 |  |
| `CreatePlayer()` | 975 | 3 |  |
| `PutPedInCarRelated()` | 983 | 3 |  |
| `SetPedPosition()` | 991 | 3 |  |
| `SetDoubleDamage()` | 999 | 3 |  |
| `DropWeaponPickup()` | 1007 | 3 |  |
| `FaceTargetPosition()` | 1015 | 3 |  |
| `RemoveActiveWeapon()` | 1023 | 3 |  |
| `RemoveSpareWeapon()` | 1031 | 3 |  |
| `UpdateSpriteDrawState()` | 1039 | 3 |  |
| `EngagePed()` | 1047 | 3 |  |
| `ShouldAttackPed()` | 1055 | 3 |  |
| `IsTargetInView()` | 1063 | 3 |  |
| `GetTargetPed()` | 1071 | 3 |  |
| `CheckObjectiveCar()` | 1079 | 3 |  |
| `ApplyKnockback()` | 1087 | 3 |  |
| `ProcessCollision()` | 1095 | 3 |  |
| `UpdateCarDamageState2()` | 1103 | 3 |  |
| `UpdateCarDamageState()` | 1111 | 3 |  |
| `ReleaseCarriedPedOnHit()` | 1119 | 3 |  |
| `UpdateCarriedPed()` | 1127 | 3 |  |
| `DragCarriedPed()` | 1135 | 3 |  |
| `ProcessEnterCar()` | 1143 | 3 |  |
| `AbortEnterCar()` | 1151 | 3 |  |
| `MoveToTarget()` | 1159 | 3 |  |
| `WalkToTarget()` | 1167 | 3 |  |
| `ProcFollowPath()` | 1175 | 3 |  |
| `ProcCrossRoad()` | 1183 | 3 |  |
| `ProcCrossStreet1()` | 1191 | 3 |  |
| `ProcCrossStreet2()` | 1199 | 3 |  |
| `ProcCrossStreet3()` | 1207 | 3 |  |
| `ProcCrossStreet4()` | 1215 | 3 |  |
| `ProcBoardTrain()` | 1223 | 3 |  |
| `ProcChasePlayer()` | 1231 | 3 |  |
| `GetCopLevel()` | 1239 | 3 |  |
| `GiveWeapon()` | 1247 | 3 |  |
| `CopyPed()` | 1255 | 3 |  |
| `ReleaseCarDoor()` | 1263 | 3 |  |
| `PlacePedOnTile()` | 1271 | 3 |  |
| `PlayRandomGesture(int arg0)` | 1279 | 3 |  |
| `ProcSpawnTrainRider()` | 1287 | 3 |  |
| `CleanupPed()` | 1295 | 3 |  |
| `SetObjective()` | 1303 | 3 |  |
| `SetRampageCriminal()` | 1311 | 3 |  |
| `AreAnyPedActive()` | 1319 | 3 |  |
| `ProcGetInCar()` | 1327 | 3 |  |
| `ProcEnterCar()` | 1335 | 3 |  |
| `SetNPCWeapon()` | 1343 | 3 |  |
| `ReportKill()` | 1351 | 3 |  |
| `PlacePed()` | 1359 | 3 |  |
| `EnterCarAsPassenger()` | 1367 | 3 |  |
| `ComputeFacingRotation()` | 1375 | 3 |  |
| `CleanUp()` | 1383 | 3 |  |
| `ProcMugger()` | 1391 | 3 |  |
| `ProcTrainAgent()` | 1399 | 3 |  |
| `ProcCop()` | 1407 | 3 |  |
| `AbandonVehicle()` | 1415 | 3 |  |
| `SearchForPed()` | 1423 | 3 |  |
| `SyncWithGameObject()` | 1431 | 3 |  |
| `ProcessCombat()` | 1439 | 3 |  |
| `ProcessCar()` | 1447 | 3 |  |
| `ProcGetOnPublicTransport()` | 1455 | 3 |  |
| `CopyPedAttributes()` | 1463 | 3 |  |
| `GroupCreate()` | 1471 | 3 |  |
| `KillPed()` | 1479 | 3 |  |
| `TakeDamage()` | 1487 | 3 |  |
| `HandleDamage()` | 1495 | 3 |  |
| `ResetPed()` | 1503 | 3 |  |
| `ProcCarThief()` | 1511 | 3 |  |
| `ProcTaxiPassenger()` | 1519 | 3 |  |
| `ProcBusPassenger()` | 1527 | 3 |  |
| `ProcDriver()` | 1535 | 3 |  |
| `ProcessByOccupation()` | 1543 | 3 |  |
| `ProcessByState()` | 1551 | 3 |  |
| `ProcAttackTarget()` | 1559 | 3 |  |
| `ProcExitCar()` | 1567 | 3 |  |
| `ProcExitToTaxi()` | 1575 | 3 |  |
| `ProcWalk()` | 1583 | 3 |  |
| `ProcWalkIdle()` | 1591 | 3 |  |
| `ProcWalkPlayer()` | 1599 | 3 |  |
| `ProcWalkArea()` | 1607 | 3 |  |
| `CreateGroup()` | 1615 | 3 |  |
| `ProcDie()` | 1623 | 3 |  |
| `PunchPed()` | 1631 | 3 |  |
| `ProcessByAction()` | 1639 | 3 |  |
| `ProcGunCombat()` | 1647 | 3 |  |
| `Process()` | 1655 | 3 |  |
| `ProcessStateAction()` | 1663 | 3 |  |
| `Tick()` | 1671 | 3 |  |
| `GetNearestPassenger()` | 1679 | 3 |  |
| `SetupTrace()` | 1703 | 3 |  |
| `SetMoneyValue()` | 1711 | 3 |  |
| `SetZone()` | 1719 | 3 |  |
| `IsTargetCarDoor()` | 1727 | 3 |  |
| `SetHealthFullPlayer()` | 1735 | 3 |  |
| `SetStatusFlag()` | 1743 | 3 |  |
| `SetCar()` | 1938 | 3 |  |
| `SetCar2()` | 1954 | 3 |  |
| `ShowMessageToPlayer()` | 1767 | 3 |  |

## Объявлены в .h, но не определены

- `AppendActionKeys()`
- `CheckStandingSurface()`
- `EnterAsPassenger()`
- `EnterCarDoor()`
- `FetchActionState()`
- `FindCarToEnter()`
- `GetCarAngle()`
- `GetCarDoorPed()`
- `GetCarIndex()`
- `GetCarPosZ()`
- `GetCarYaw()`
- `GetGroundContactFlags()`
- `IsBlockedBySprite()`
- `IsCarDoorOccupied()`
- `IsCarried()`
- `IsInCarSeat()`
- `IsPathBlocked()`
- `IsSamePlayer()`
- `IsVisibleToPlayer()`
- `PlacePedAtPosition()`
- `SetActionParam(void)`
- `SetActionParam2(void)`
- `SetActionParam3(void)`
- `SetAiCheckCar()`
- `SetAiCheckCarChase()`
- `SetCarSpeed()`
- `SpawnPedGroup()`
- `SpawnPedGroupFour()`
- `UpdateFacing()`
