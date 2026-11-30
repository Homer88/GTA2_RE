# Player

- **Место**: `gta2/Game/Player/`
- **Файлы**: `Player.cpp` 642 строки, `Player.h` 349 строк
- **Раскладка**: IDA-UDT-скилет `sizeof(Player) == 0x85C`, `static_assert` в `Player.h`; поля переименованы только при подтверждённом IDA-типе/смещении.
- **Конструкторы**: `Player(int Id)` воспроизводит подтверждённые IDA-записи `0x4A83C0` локально (including `sWeapon[28]`, pointer fields, `Ids/MultiPlayerMode/SelectWeaponIdx`, `S103_2[0..1]`, `S103_5[0..1]`, `Tango1`); внешние subsystem-вызовы не вставлялись. `FW` не трогается: IDA присваивает глобал `unk_66B15C`, значение которого в RE не подтверждено. `Player()` делегирует `Player(0)`. smoke gate после конструктора — `100/100`.
- **Осталось `bisect-stub`**: 3 (в основном методы с живыми call-site или неподтверждёнными зависимостями).

## Реализованные IDA-backed аксессеры и мелкие методы

| метод | IDA | семантика |
|---|---|---|
| `SetActive(Player*)` | `0x45B0D0` | `CurrentPlayer = 1` (RE хранит как `Player*` flag). |
| `GetCurrentPlayer()` | `0x41DC70` | `return (char)CurrentPlayer`. |
| `IsCurrentPlayer(Player*)` | `0x40E570` | сравнение `CurrentPlayer`. |
| `SetAttackChanged()` | `0x4212A0` | `AttackIsChanged = 1`. |
| `SetAttackIsChanged()` | `0x4212B0` | `AttackIsChanged = 2`. |
| `GetPed()` | `0x41D020` | `return MainPed`. |
| `IsMainPedSet()` | `0x45B0C0` | `MainPed != 0`. |
| `GetSoundHandle()` | `0x411860` | `return audioManager`. |
| `GetId()` | `0x4219D0` | `return Ids`. |
| `SetPlayerState(int)` | `0x434950` | `DeathReason = PlayerState`. |
| `GetDeathStateString()` | `0x4A4E10` | switch `DeathReason` → `wasted/fried/nicked/shocked`. |
| `GetNextPlayerIndex()` | `0x461DB0` | `return PlayerNext`. |
| `SetNextPlayerId(unsigned char)` | `0x4A5170` | `PlayerNext = id`. |
| `SetNextPlayer(Player*)` | `0x4A4930` | `NextPlayer = pPlayer`. |
| `GetForward(short*)` | `0x4348F0` | `*a2 = (short)FW`, return `a2`. |
| `SetDefautWeapon()` | `0x4A48C0` | очистка 13 слотов `sWeapon[15..27]` (52 байта). |
| `HasWeaponType(int)` | `0x4219A0` | `sWeapon[index] && Weapon::IsAtFullAmmo(sWeapon[index])`. |
| `HasAnyAmmo()` | `0x4A53D0` | проверка `sWeapon[0..14]` на `HasAmmo`; smoke после правки `10/10`. |
| `CycleWeapon(char,char)` | `0x4A5460` | точный цикл по `SelectWeaponIdx`; граница `15`, пока `Ped::GetCarPlayers()` — stub (`0`). Добавлены guards на индекс `sWeapon`; smoke после правки `20/20`. |
| `GetMultiPlayer()` | `0x4766A0` | `MultiPlayer->GetValue()`; тип поля сохранён как `PlayerSlotSlave*`. |
| `GetLivesValue()` | `0x4766C0` | `Lives->GetValue()`; имя оставлено для RE-совместимости. |
| `GetMoneyPlayer()` | `0x421980` | `Money->GetValue()`; тип поля сохранён как `PlayerSlotSlave*`. |
| `GetControlMode()` | `0x411810` | `return field_94`. |
| `IsAudioEnabled()` | `0x411830` | `return AudioEnabled`. |
| `ReadEngineValue(int*)` | `0x411840` | `*a2 = field_84`. |
| `ReadEngineValue2(int*)` | `0x411850` | `*a2 = field_88`. |
| `HasPowerUp(int)` | `0x434920` | `PowerUp[type] != POWERUP_TYPE_MULTIPLIER`. |
| `DecrPowerUp(int)` | `0x434940` | `--PowerUp[index]`. |
| `ResetControlTimer()` | `0x4A5180` | `field_50 = 0`. |
| `SetControlLock()` | `0x4A4E60` | `BYTE1(S103_5) = 1` (байт поля, без deref). |
| `ClearWeaponSwitchBlock()` | `0x4A4E70` | `BYTE1(S103_5) = 0`. |
| `SetActivePlayer(Player*)` | `0x49DD20` | `ActivePlayer = pPlayer->CurrentPlayer`. |
| `CheckCondition(int*)` | `0x40CE50` | `(int)CurrentPlayer <= *pConditionValue`. |
| `IsLessOrEqual(int*)` | `0x40CE70` | `(int)CurrentPlayer >= *a2`. |
| `GetDriverOffset(int*)` | `0x421150` | `a2[0] = Player1`, `a2[1] = DeathReason`. |
| `ClearCarControlFlag()` | `0x421260` | байт `+0x92` = 0. |
| `GetCarControlFlag()` | `0x421270` | байт `+0x92`. |
| `GetField0x90()` | `0x421280` | байт `+0x90`. |
| `GetS103()` | `0x4C7340` | `(Tango*)Player1`. |
| `GetActivePed()` | `0x4A5150` | `MultiPlayerMode==2||3 ? PassengerTransport : MainPed` (без call-site в RE). |
| `GetCurrentPed()` | `0x4A5130` | `MultiPlayerMode==2 ? PassengerTransport : MainPed`; единственный live caller — `SelectWeapon`, где `Ped::GetCarPlayers()` пока stub возвращает `0`, поэтому поведение не изменилось; smoke `10/10`. |
| `MaxTime270()` | `0x4CCAB0` | IDA/BN используют `Player*` / `Player+0x50` хотя имя IDA — `Weapon::MaxTime270`; инкремент `field_50` если `>=0`, cap `270`, возврат `270`. Нет call-site в RE; smoke `10/10`. |
| `getSecond60()` | `0x4CCAD0` | `min(field_50, 60)`; нет call-site в RE; smoke `10/10`. |
| `getSecond()` | `0x4CCAE0` | `return field_50`; нет call-site в RE; smoke `10/10`. |
| `IsTimerActive()` | `0x4CCB00` | `field_50 >= 0`; нет call-site в RE; smoke `10/10`. |

## Намеренно не тронуто

- `GetCurrentPed()` (`0x4A5130`) — имеет живой вызов в `SelectWeapon`; semantically подтверждено, но меняет поведение игры, поэтому отложено до отдельного шага.
- `GetAuxCamera()` — адрес комментария исправлен на `0x434900`; IDA возвращает адрес встроенного слота `CameraOrPhysics2`, а RE хранит pointer-поле, поэтому реализация остаётся stub до proofs/call-site audit.
- `GetRespect()` — требует доказательств по `Gangs/Gang`.
- `Money/Lives/MultiPlayer` — остаются `PlayerSlotSlave*`; type flip в `PlayerStats*` без полного proofs/refactor не делается.
- `AddCar/RemoveCar/RemoveCarFromList/GetCarWeapons` — требуют Car/Ped/CarSystemManager layout proof.
- `Weapon::GetFireCountdown()` (`0x4CCA90`) — BN `Ped+0x12E`, port `field_12E`, но RE-имя поля не подтверждено; не добавлялся во избежание raw-offset записи.
