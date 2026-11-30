# Car

- **Место**: `gta2/Game/Car/`
- **Файлы**: `.cpp` 900 строк, `.h` 681 строк
- **Размер структуры**: 0xB8 (184 байта), ~75% полей осмысленных (см. `Doc/Car/layouts.txt`)
- **Методов**: 176
- **Полностью реализовано**: 70
- **Частично (TODO/незавершено)**: 0
- **Заглушки**: 9
- **Объявлено, но не определено**: 92
- **Реализация в целом: ~40%** (полные + 0.5*частичные)
- **В бинаре gta2.exe**: 296 методов `Car::` (для сравнения)
- **Деструктор**: `~Car()` реализован (Car.cpp:21, обнуляет `LastCar`)

## Полностью реализованные методы

- **`IsPlayerDriving()`** (`0x00421DF0`): IDA `Player = this->Player; return Player && Player->State == Driving`. BN `mov ecx, dword [ecx+0x58]`, `test ecx, ecx`, `jmp Player::IsPlayerDriving`; tail-цель `0x421290` читает `dword [ecx+0x98]` и сравнивает с `6`. Port: `Car.Player_` по `+0x58`, `Player.State` по `+0x98`. RE не добавляет именованное поле `Car.Player`; использовано proof-backed чтение без изменения раскладки. bool-возврат сохранён; живых call-site в RE нет.
- **`GetCarFlags(unsigned short)`** (`0x411930`): IDA `(a2 & this->PhysicsBitmask) != 0`; BN `test word [ecx+0x78], ax` + `setne al`; port поле `Car.PhysicsBitmask` (port-структура содержит одну `CarDoor` вместо четырёх, отсюда сдвиг `+0x30`). RE использует то же поле, что и `SetCarFlag`/`ClearFlag`; bool-возврат сохранён как `int`; живых call-site в RE нет.
- **`CheckCarFlag_0x400()` / `CheckCarFlag_0x1000()` / `TestCarFlag_0x100()` / `TestCarFlag_0x2000()`** (`0x425770` / `0x425780` / `0x414F60` / `0x414F70`): IDA `return GetCarFlags(this, mask)`; BN `push mask`, `call Car::GetCarFlags`, `retn` (маски `0x400`, `0x1000`, `0x100`, `0x2000`). Делегируют проверенному `GetCarFlags()`; bool-возврат сохранён как `int`; живых call-site в RE нет.
- **`IsAttached()`** (`0x421720`): IDA `TrailerCtrl && TrailerCtrl->Car1 == this`; BN `dword [ecx+0x64]` и `cmp dword [eax+0xC], ecx`. IDA называет поле `Car1`, port и RE — `Trailer.field_C`; `Car.TrailerCtrl` в port находится по `+0x34` (IDA `+0x64` с учётом сдвига `+0x30` из-за четырёх `CarDoor` против одной). Использует уже подтверждённую раскладку `ColorRGBA::Trailer`; bool-возврат сохранён; живых call-site в RE нет.
- **`GetPassengerCount()`** (`0x41F880`): IDA `return *(byte*)Style::GetCarModel(gStyle, this->CarType)`; BN `mov al, byte [ecx+0x84]`, `mov ecx, [gStyle]`, `push eax`, `call Style::GetCarModel`, `mov al, byte [eax]`. `CarType` — подтверждённое RE-поле; `Style::GetCarModel` уже RE-подтверждён. `char`-возврат сохранён; живых call-site в RE нет.
- **`IsSpriteActive()`** (`0x421D80`): IDA `LOBYTE(this->CarSprite->ArrayCarTransforms[0].field_34) != 0`; BN `mov ecx, [ecx+0x50]`, `jmp SpriteS1::IsVisible`, а тот читает `byte [ecx+0x38]` и возвращает `!= 0`. Port: `SpriteS1 head +4` + `CarTransforms.field_34 +0x34` даёт RE `+0x38`; `Car.SpriteCar` — подтверждённый RE-алиас IDA `CarSprite`. bool-возврат сохранён; живых call-site в RE нет.
- **`IsDriverActive()`** (`0x4214F0`): IDA `Driver && !Ped::HasSearchType(Driver, SEARCHTYPE_LINE_OF_SIGHT_PLAYER_ONLY)`; BN `dword [ecx+0x54]`, `push 2`, `call Ped::HasSearchType`, `sete al`. Поле `Car.Driver` подтверждено port/RE (сдвиг `+0x30` уже документирован); `Ped::HasSearchType(int` RE-подтверждён. bool-возврат сохранён; живых call-site в RE нет.
- **`IsCarUsable()`** (`0x4112A0`): IDA `(this->CarDoor[0].AnimationFrame[0] & 2) == 2`; BN `byte [ecx+0x0C] & 2`, `sete al`. Port: `Car.CarDoor_` по `+0x0C`, `CarDoor.AnimationFrame[0]` по `+0`. RE-поле `CarDoor` не добавлялось (раскладка не тронута), использовано proof-backed чтение; bool-возврат сохранён; живых call-site в RE нет.
- **`IsEmergencyOrFbiCar()`** (`0x414F20`): IDA `IsCarUsable(Style::GetCarModelById(gStyle, this->CarType)) || isEDSELFBI(this)`; BN `mov ecx,[gStyle]`, `byte [esi+0x84]` (`CarType`), `call Style::GetCarModelById`, `mov ecx,eax`, `call Car::IsCarUsable`, затем `call Car::isEDSELFBI`. Все три зависимости уже RE-подтверждены; bool-возврат сохранён; живых call-site в RE нет.
- **`IsSirenActive()`** (`0x414F80`): IDA `IsEmergencyOrFbiCar(this) && (this->sirenState & 4) != 0`; BN `call Car::IsEmergencyOrFbiCar`, `test al,al`, `test byte [esi+0xA4],4`, `setne al`. Port: `Car.sirenState` по `+0x74`, IDA `+0xA4` = port `+0x30` (уже документированный сдвиг `CarDoor`). RE использует подтверждённое поле `sirenState`; bool-возврат сохранён; живых call-site в RE нет.
- **`GetExcludedFlag()`** (`0x4119F0`): IDA `return this[184]`; BN `mov al, byte [ecx+0xB8]`; port `Car.field_B8` — `char` по `+0xB8`. RE сохраняет то же имя поля `field_B8` (сжатая раскладка меняет числовой офсет, но не имя). `char`-возврат сохранён; живых call-site в RE нет.
- **`is_trailer()`** (`0x421640`): IDA `(*(byte*)(Style::GetCarModelById(gStyle, this->CarType) + 12) & 0x10) == 0x10`; BN `byte [ecx+0x84]`, `mov ecx,[gStyle]`, `call Style::GetCarModelById`, `jmp S372::IsTrailer`, а тот читает `byte [ecx+0xC]`, `and al,0x10`, `sete al`. Port: `Car.CarDoor_` по `+0xC`, `CarDoor.AnimationFrame[0]` по `+0`. RE не добавляет `CarDoor`; это proof-backed чтение. `Style::GetCarModelById` уже RE-подтверждён; bool-возврат сохранён; живых call-site в RE нет.
- **`IsTruck()`** (`0x421660`): IDA `(*(byte*)(Style::GetCarModelById(gStyle, this->CarType) + 12) & 4) == 4`; BN `byte [ecx+0x84]`, `mov ecx,[gStyle]`, `call Style::GetCarModelById`, `jmp IsBus`, а tail-цель `0x41FEC0` читает `byte [ecx+0xC]`, `and al,4`, `sete al`. Port: `Car.CarDoor_` по `+0xC`, `CarDoor.AnimationFrame[0]` по `+0`. RE не добавляет `CarDoor`; proof-backed чтение. bool-возврат сохранён; живых call-site в RE нет.
- **`has_for_hire_lights()`** (`0x4216C0`): IDA `(*(byte*)(Style::GetCarModelById(gStyle, this->CarType) + 12) & 0x20) == 0x20`; BN `byte [ecx+0x84]`, `mov ecx,[gStyle]`, `call Style::GetCarModelById`, `jmp HasForHireLights`, а tail-цель `0x41FEE0` читает `byte [ecx+0xC]`, `and al,0x20`, `sete al`. Port: `Car.CarDoor_` по `+0xC`, `CarDoor.AnimationFrame[0]` по `+0`. RE не добавляет `CarDoor`; proof-backed чтение. bool-возврат сохранён; живых call-site в RE нет.
- **`IsBus()`** (`0x4216A0`): IDA `(*(byte*)(Style::GetCarModelById(gStyle, this->CarType) + 12) & 0x80) == 0x80`; BN `byte [ecx+0x84]`, `mov ecx,[gStyle]`, `call Style::GetCarModelById`, `jmp S372::HasBusFlag`, а tail-цель `0x41FED0` читает `byte [ecx+0xC]`, `and al,0x80`, `sete al`. Port: `Car.CarDoor_` по `+0xC`, `CarDoor.AnimationFrame[0]` по `+0`. RE не добавляет `CarDoor`; proof-backed чтение. IDA `unsigned char`-возврат сохранён; живых call-site в RE нет.
- **`IsArmoured()`** (`0x421700`): IDA `(*(byte*)(Style::GetCarModelById(gStyle, this->CarType) + 13) & 2) == 2`; BN `byte [ecx+0x84]`, `mov ecx,[gStyle]`, `call Style::GetCarModelById`, `jmp S372::IsTaxi`, а tail-цель `0x41FF10` читает `byte [ecx+0xD]`, `and al,2`, `sete al`. Port: `Car.CarDoor_` по `+0xC`, `CarDoor.AnimationFrame[1]` по `+0xD`. RE не добавляет `CarDoor`; proof-backed чтение. bool-возврат сохранён; живых call-site в RE нет.
- **`IsTrailer()`** (`0x421740`): IDA `return !this->TrailerCtrl && Car::is_trailer(this)`; BN `mov eax,dword [ecx+0x64]`, `test eax,eax`, `call Car::is_trailer`, `test al,al`. Port подтверждает поле `Car.TrailerCtrl`; RE сохраняет имя поля без изменения раскладки. Делегирует уже RE-подтверждённому `is_trailer()`; bool-возврат сохранён; живых call-site в RE нет.
- **`IsCar()`** (`0x421620`): IDA `IsCar((Car*)Style::GetCarModelById(gStyle, this->CarType))`; BN `byte [ecx+0x84]`, `mov ecx,[gStyle]`, `call Style::GetCarModelById`, `jmp S372::IsCar`, а tail-цель `0x41FEA0` читает `byte [ecx+0xC]`, `and al,8`, `sete al`. Port: `Car.CarDoor_` по `+0xC`, `CarDoor.AnimationFrame[0]` по `+0`. RE не добавляет `CarDoor`; proof-backed чтение. bool-возврат сохранён; живых call-site в RE нет.
- **`IsSoloCar()`** (`0x421760`, IDA `sub_421760`): IDA `return !this->TrailerCtrl && Car::IsCar(this)`; BN `mov eax,dword [ecx+0x64]`, `test eax,eax`, `call Car::IsCar`, `test al,al`. Port подтверждает имя поля `Car.TrailerCtrl`; RE сохраняет его без изменения раскладки. Делегирует уже RE-подтверждённому `IsCar()`; bool-возврат сохранён; живых call-site в RE нет.
- **`CanDriveOverCars()`** (`0x4216E0`): IDA `Car::CanDriverOverCars((Car*)Style::GetCarModelById(gStyle, this->CarType))`; BN `byte [ecx+0x84]`, `mov ecx,[gStyle]`, `call Style::GetCarModelById`, `jmp S372::Car::CanDriverOverCars`, а tail-цель `0x41FF00` читает `byte [ecx+0xD]`, `and al,1`, `sete al`. Port: `Car.CarDoor_` по `+0xC`, `CarDoor.AnimationFrame[1]` по `+0xD`. RE не добавляет `CarDoor`; proof-backed чтение. bool-возврат сохранён; живых call-site в RE нет.
- **`CanCarCollide()`** (`0x0049EFE0`): IDA `return Car::CanDriveOverCars(this) && (Car::isTank(this) || !Car::IsDriverActive(this))`; IDA показывает неиспользуемый `void *a2`, но BN даёт `char Car::CanCarCollide()` без stack-аргумента (`push esi`, `mov esi,ecx`, три `call`, `retn`). Делегирует только уже RE-подтверждённым `CanDriveOverCars()`, `isTank()`, `IsDriverActive()`; новых полей и изменений раскладки нет. bool-возврат сохранён; живых call-site в RE нет.
- **`IsSport()`** (`0x421680`): IDA `(*(byte*)(Style::GetCarModelById(gStyle, this->CarType) + 12) & 0x40) == 0x40`; BN `byte [ecx+0x84]`, `mov ecx,[gStyle]`, `call Style::GetCarModelById`, `jmp IsTruck`, а tail-цель `0x41FEF0` читает `byte [ecx+0xC]`, `and al,0x40`, `sete al`. IDA-декод показывает неиспользуемый `Car *a2`, но BN подтверждает отсутствие стекового аргумента; сохранена без аргументов сигнатура бинарника. Port: `Car.CarDoor_` по `+0xC`, `CarDoor.AnimationFrame[0]` по `+0`. RE не добавляет `CarDoor`; proof-backed чтение; bool-возврат сохранён; живых call-site в RE нет.
- **`SetTankTurretFlag()`** (`0x4218C0`): IDA `Car::SetCarFlag(this, 256)`; BN `push 0x100`, `call Car::SetCarFlag`, `retn`. Делегирует уже RE-подтверждённому `SetCarFlag(short)`; void-возврат сохранён; живых call-site в RE нет.
- **`SetTankArmourFlag()`** (`0x4218D0`): IDA `Car::SetCarFlag(this, 1024)`; BN `push 0x400`, `call Car::SetCarFlag`, `retn`. Делегирует уже RE-подтверждённому `SetCarFlag(short)`; void-возврат сохранён; живых call-site в RE нет.
- **`SetCarCollisionFlag()`** (`0x0049EFC0`): IDA объявляет неинициализированный `__int16 result`, но BN доказывает `void`: `push 0x2000`, `call Car::SetCarFlag`, `retn`. Делегирует уже RE-подтверждённому `SetCarFlag(short)`; новых полей/раскладки нет; живых call-site в RE нет.
- **`IsLightTypeAllowed(int, int, int, int, int)`** (`0x00420B40`): IDA `char __stdcall sub_420B40(int a1, int a2, int a3, int a4, int a5) { return 1; }`; BN `mov al, 0x1; retn 0x14` подтверждает пять stack-аргументов, которые декомпилятор скрывает. Чистая константа без полей и раскладки; живых call-site в RE нет.

| метод | строка | строк кода | адрес из дампа |
|---|---|---|---|
| `GetCarFlags(unsigned short a2)` | 512 | 4 | 0x00411930 |
| `CheckCarFlag_0x400()` | 517 | 2 | 0x00425770 |
| `CheckCarFlag_0x1000()` | 520 | 2 | 0x00425780 |
| `TestCarFlag_0x100()` | 523 | 2 | 0x00414F60 |
| `TestCarFlag_0x2000()` | 526 | 2 | 0x00414F70 |
| `IsAttached()` | 635 | 4 | 0x00421720 |
| `GetPassengerCount()` | 645 | 3 | 0x0041F880 |
| `IsSpriteActive()` | 653 | 2 | 0x00421D80 |
| `IsEngineOn()` | 672 | 2 | 0x004118C0 | IDA `engineState == ENGINE_ON`; BN `cmp dword [ecx+0x9C],3; sete al`. RE layout keeps `engineState` commented, so proof-backed raw read at `+0x9C`; no layout change; живых call-site нет. Smoke `10/10`. |
| `IsEngineWrecked()` | 680 | 2 | 0x00447EB0 |
| `HasPassengers()` | 690 | 2 | 0x00421830 | IDA `has_for_hire_lights && Driver && IsEngineOn && Passenger::Destructor(&this->Passenger)`. BN `lea ecx,[esi+0x4]; call Passenger::Destructor`. RE layout has no Passenger field; proof-backed raw `+0x4`; живых call-site нет. Smoke `10/10`. | IDA `engineState == LIGHTS_ON_BUT_ENGINE_OFF_NO_FUEL`; BN `cmp dword [ecx+0x9C],7; sete al`. Same proof-backed raw read at `+0x9C`; no layout change; живых call-site нет. Smoke `10/10`. |
| `IsDriverActive()` | 661 | 2 | 0x004214F0 |
| `IsCarUsable()` | 669 | 2 | 0x004112A0 |
| `IsEmergencyOrFbiCar()` | 678 | 5 | 0x00414F20 |
| `IsSirenActive()` | 690 | 3 | 0x00414F80 |
| `GetExcludedFlag()` | 698 | 2 | 0x004119F0 |
| `is_trailer()` | 708 | 3 | 0x00421640 |
| `IsTruck()` | 719 | 3 | 0x00421660 |
| `has_for_hire_lights()` | 731 | 3 | 0x004216C0 |
| `IsBus()` | 743 | 3 | 0x004216A0 |
| `IsArmoured()` | 755 | 3 | 0x00421700 |
| `IsTrailer()` | 766 | 3 | 0x00421740 |
| `IsCar()` | 777 | 3 | 0x00421620 |
| `IsSoloCar()` | 787 | 3 | 0x00421760 |
| `CanDriveOverCars()` | 798 | 3 | 0x004216E0 |
| `IsSport()` | 811 | 3 | 0x00421680 |
| `SetTankTurretFlag()` | 820 | 3 | 0x004218C0 |
| `SetTankArmourFlag()` | 828 | 3 | 0x004218D0 |
| `Car::Car()` | 17 | 3 | 0x004267B0 |
| `void Car::AddRoofGun()` | 44 | 5 | 0x0041FDF0 |
| `int Car::SetTrafficCarType(void *param1 )` | 60 | 3 | 0x00424630 |
| `short Car::CollisionOnCar(int Damage)` | 68 | 8 | 0x00427180 |
| `bool Car::GetFullDamage()` | 80 | 3 | 0x0040F890 |
| `void * Car::GetEngineData(int pararm)` | 84 | 3 | 0x0041F730 |
| `bool Car::IsDriverPlayer()` | 95 | 5 | 0x004118D0 |
| `bool Car::isFileTruck()` | 102 | 3 | 0x004118F0 |
| `bool Car::isGunJeep()` | 106 | 3 | 0x00411910 |
| `bool Car::isTank()` | 110 | 3 | 0x00411900 |
| `bool Car::IsTrainOrTrainCarriage()` | 116 | 7 | 0x00403BA0 |
| `char Car::UpdateDamageCooldown()` | 130 | 10 | 0x004209F0 |
| `void Car::SetMask()` | 143 | 7 | 0x004215F0 |
| `void Car::SetHornDefault()` | 151 | 3 | 0x00421460 |
| `bool Car::isEDSELFBI()` | 155 | 3 | 0x00411920 |
| `int Car::GetCarModel()` | 160 | 3 | 0x00411940 |
| `bool Car::isCopCar()` | 165 | 6 | 0x00421790 |
| `bool Car::isMask7()` | 174 | 3 | 0x004214D0 |
| `bool Car::isMedicCar()` | 180 | 3 | 0x00421780 |
| `bool Car::isSWATVAN()` | 185 | 3 | 0x004217A0 |
| `bool Car::isGT24640()` | 190 | 3 | 0x004217D0 |
| `bool Car::isTVVAN()` | 195 | 3 | 0x004217E0 |
| `Player* Car::GetPlayer()` | 201 | 3 | 0x00421870 |
| `void Car::SetSound( int a2)` | 205 | 4 | 0x00421950 |
| `char Car::HandleMaskTransition()` | 210 | 19 | 0x004241C0 |
| `void Car::isMask4()` | 234 | 6 | 0x00421470 |
| `void Car::isMask3()` | 241 | 5 | 0x00421490 |
| `bool Car::isMask()` | 247 | 6 | 0x004214B0 |
| `bool Car::isJeep()` | 255 | 4 | 0x004217B0 |
| `bool Car::isAPC()` | 260 | 4 | 0x004217C0 |
| `bool Car::isTaxi()` | 265 | 6 | 0x004217F0 |
| `void* Car::GetInfoByTypeCar()` | 274 | 5 | 0x0041F700 |
| `void Car::ClearFlag2000()` | 536 | 1 | 0x0049EFD0 |
| `void Car::MarkCarInUse()` | 594 | 1 | 0x0044A3E0 |
| `void Car::ApplyDamageFlag2()` | 597 | 1 | 0x00476230 |
| `void Car::SetTrailerFlag()` | 600 | 1 | 0x00476270 |
| `void Car::jam_accelerator()` | 604 | 1 | 0x004762E0 |
| `void Car::unjam_accelerator()` | 608 | 1 | 0x00476350 |

## Заглушки (пустые тела)

| метод | строка | строк кода | адрес из дампа |
|---|---|---|---|
| `void Car::DestroyAllTurrets()` | 27 | 2 | 0x004BF000 |
| `void Car::sub_421460()` | 31 | 2 | 0x00421460 |
| `void Car::Reset()` | 34 | 2 |  |
| `void Car::AddRoofAntenna()` | 39 | 2 | 0x00425FD0 |
| `void Car::AddRoofTankTurret()` | 52 | 2 | 0x0041FDA0 |
| `void Car::AddRoofWaterGun()` | 56 | 2 | 0x0041FD50 |
| `void Car::ChangeTrafficType(void *param1 )` | 64 | 2 | 0x00420840 |
| `void Car::ExplodeCar(int a)` | 90 | 2 | 0x00426FA0 |
| `void Car::SetPosition(int X, int Y, int Z)` | 124 | 2 | 0x004207F0 |

`sub_421460` — устаревший дубль `SetHornDefault` (одна и та же функция бинаря 0x00421460, в .h объявлены оба: строки 209 и 232); `Reset` — адрес в дампе не установлен (функция отсутствует в gta2.exe под этим именем, тело пустое).

## Объявлено в .h, без определения в .cpp (92)

| метод | строка в .h |
|---|---|
| `void Repair() {}` | 233 |
| `void ConsumePendingEvent0xac()` | 245 |
| `int IsCarState4()` | 248 |
| `void ConsumePendingEvent0xb4()` | 251 |
| `int IsObjectAttached()` | 254 |
| `int IsMySprite()` | 257 |
| `void EncodePositionValue(int param_1)` | 260 |
| `void EncodeCoord16(unsigned int param_1)` | 263 |
| `int GetCarSpritePtr()` | 266 |
| `void ScaleTurretAndPassengers(int* param_1)` | 269 |
| `void ClearFlag2000()` | 272 |
| `void GetField0x60()` | 280 |
| `void GetEventFlag()` | 282 |
| `void GetField0x84()` | 284 |
| `void GetField0x88()` | 286 |
| `void IsIdleStopped()` | 288 |
| `void HasAttachmentAt0x84()` | 290 |
| `void GetField0x24()` | 292 |
| `void GetField0x28()` | 294 |
| `void IsTimerElapsed()` | 296 |
| `void GetVelocity()` | 298 |
| `void SetField74()` | 300 |
| `void GetSpeedPair()` | 302 |
| `void ClearFieldAD()` | 304 |
| `void SetHazardLights()` | 306 |
| `void SetIndicatorLeft()` | 308 |
| `void SetIndicatorRight()` | 310 |
| `void SetFieldA6()` | 312 |
| `void GetEngineSoundValue()` | 314 |
| `void GetScreenPosition()` | 316 |
| `void GetCarName()` | 318 |
| `void GetScreenPositionOffset()` | 320 |
| `void GetDisplayValue()` | 322 |
| `void GetRemapColor()` | 324 |
| `void RandomRemap()` | 326 |
| `void IndicatorLeftOn()` | 328 |
| `void IndicatorRightOn()` | 330 |
| `void CheckLineOfSight()` | 332 |
| `void ApplySteeringInput()` | 334 |
| `void UpdateCarLights()` | 336 |
| `void AddDrivenCar()` | 338 |
| `void AddTrafficCar()` | 340 |
| `void CanPedEnterCar()` | 342 |
| `void ShouldRemoveCar()` | 344 |
| `void GetEngineState()` | 346 |
| `void CanBeDrivenByPed()` | 348 |
| `void SetBrakingOn()` | 350 |
| `void SetBrakingOff()` | 352 |
| `void ResetInput()` | 354 |
| `void SetStateOne()` | 356 |
| `void SetStateTwo()` | 358 |
| `void ClearStateFlags()` | 360 |
| `void IsFlag1()` | 362 |
| `void IsFlag2()` | 364 |
| `void IsFlag4()` | 366 |
| `void IsFlag8()` | 368 |
| `void IsFlag32()` | 370 |
| `void SetFlag1()` | 372 |
| `void SetFlag2()` | 374 |
| `void SetFlag4()` | 376 |
| `void ClearFlag1()` | 378 |
| `void ClearFlagBit1()` | 380 |
| `void ClearFlag4()` | 382 |
| `void ClearFlag8()` | 384 |
| `void DecideTurnDirection()` | 386 |
| `void UpdateTrafficControl()` | 388 |
| `void SetAlarmTimer()` | 390 |
| `void IsValidParkingVehicle()` | 392 |
| `void IsSpecialModel()` | 394 |
| `void SetLocksDoor5()` | 396 |
| `void SetFlag80()` | 398 |
| `void SetFlag200()` | 400 |
| `void ClearFlag100()` | 402 |
| `void ClearFlag200()` | 404 |
| `void ClearFlag400()` | 406 |
| `void SetLightMode()` | 408 |
| `void CheckDoorEntry()` | 410 |
| `void GetTurretWeaponIndex()` | 412 |
| `void AddTurret()` | 414 |
| `int GetField0x9c()` | 436 |
| `int GetSpawnPoint()` | 439 |
| `int GetCarValue(int arg0)` | 442 |
| `int HasDriver(int arg0)` | 445 |
| `void UpdateDoors()` | 448 |
| `void SpawnAttachedObject(int arg1)` | 451 |
| `void DeactivateTrafficCar()` | 454 |
| `void HornOff(int arg0)` | 457 |
| `int CheckPlayerDriveable(int arg0)` | 460 |
| `void SirenOn()` | 463 |
| `void SirenPhase1(int arg0)` | 466 |
| `void SirenPhase2(int arg0)` | 469 |
| `void SirenPhase3(int arg0)` | 472 |
| `void SirenPhase4(int arg0)` | 475 |
| `void UpdateSiren()` | 478 |
| `void UpdateSirenPhase(int arg0)` | 481 |
| `void UpdateSecondaryLights(int arg0)` | 484 |
| `void FollowPath(int arg0)` | 487 |
| `void UpdateAI()` | 490 |

## Хуки-трейсеры (dllLoad)

- **296 observer-хуков** на все `Car::` из бинаря: `dllLoad/cCarTrace.h`, `dllLoad/cCarTrace.cpp` (сгенерированы `dump/scripts/gen_car_trace.py`)
- Подключение: `dllmain.cpp` (`DetourAttach(&_Car_XXXXXX, ...)`), выключается переменной окружения `GTA2_NOCARTRACE=1`
- Кольцевой буфер 32768 записей сбрасывается в `C:\games\gta2\car_trace.log` из фонового треда (каждые 2 с)
- Смещения полей: `Doc/Car/layouts.txt` (структура 0xB8); пересечений адресов с существующими DetourAttach нет (`Doc/check_car_overlap.py` — 0)
- **Статус**: собрано (MSBuild Win32 Release), задеплоено в `C:\games\gta2\gta2-resurection.dll`, проверено ин-гейм — 296 хуков отрабатывают, `self==0x0`: 0, крашей нет
