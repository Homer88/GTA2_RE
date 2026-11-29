# Weapon

- **Место**: `gta2/Game/Weapon/`
- **Файлы**: `Weapon.cpp` 323 строки, `Weapon.h` 132 строки
- **Раскладка**: `sizeof(Weapon) == 0x30`, `static_assert` в `Weapon.h`; `Ammo/Armo` объединены в union.
- **Имена полей по IDA/port**: `SMGState` → `SMG` (`+0x04`), `pPed` → `Ped_` (`+0x24`); тип/смещение не менялись.
- **Источник**: `dump/export/ida_decompiled.c` и `port/out/other/Weapon.cpp`.

## Реализованные IDA-backed методы

| метод | IDA | семантика |
|---|---|---|
| `SetTypeWeapons(WeaponType)` | `0x433810` | `SMG = type`. |
| `GetTypeWeapon()` | `0x41CC90` | `return this[7]` → `TypeWeapon` (`+0x1C`); нет call-site в RE. |
| `NotInfiniti()` | `0x4A4FA0` | `Ammo == 0xFFFF`; чистый read, нет call-site в RE. |
| `GetArrmo()` / `HasAmmo()` | `0x4A4F80` | `Ammo != 0`. |
| `GiveWeaponInfiniti()` | `0x4A4F90` | `Ammo = 0xFFFF`. |
| `GetArrmoDec()` | `0x4A4FB0` | infinite → `-1`, иначе `(Ammo+9)/10`. |
| `GetArmo()` | `0x4A4FE0` | `return Ammo`. |
| `SetAmmo(unsigned short)` | `0x4A4FF0` | `Ammo = ammo`. |
| `InitializeWeapon()` | `0x4CC810` | инициализация полей; звук не вызывается (не подтверждено безопасно). |
| `SetArrmo(unsigned char)` | `0x4CC860` | `Ammo = 10 * pAmmo`. |
| `IsAtFullAmmo()` | `0x4CC880` | `Ammo == 10 * kWeaponMaxAmmoCap[TypeWeapon]`. |
| `WeaponAddAmmo(unsigned char)` | `0x4CCB70` | добавление патронов с капом `10*byte_575904[TypeWeapon]`. |
| `GetMaxAmmoCap(WeaponType)` | `0x575904` | таблица kMaxAmmo, x10. |
| `IsExplosiveWeapon()` | `0x4CC950` | взрывные типы оружия; возврат `char` по IDA/port. |
| `IsProjectileCategory()` | `0x4CC910` | `TypeWeapon` 15/16/17/19/23 → `0`, иначе `1`; нет call-site в RE. |
| `SetPed(Ped*)` | `0x4CCA10` | `Ped_ = pPed` (поле без deref). |
| `SetCar(Car*)` | `0x4CCA20` | `pCar = pCar` (поле без deref). |
| `SetTypeWeapon_0(WeaponType)` | `0x4CCA00` | `TypeWeapon = a2`. |
| `Decrement10Ammo()` | `0x4CCA30` | `Ammo -= 10`, clamp to 0, infinite no-op. |
| `DecrArmor()` | `0x4CCA60` | `--Ammo`, infinite no-op. |
| `Set_4CCA80(char)` | `0x4CCA80` | `field_2C = a2`. |
| `Reset()` | `0x4CCB40` | `InitializeWeapon()` + обнуление `field_8`; звук guarded. |

`kWeaponMaxAmmoCap[28]` — RE-имя для IDA `byte_575904`; таблица не меняет раскладку и не имеет call-site в движке.

## Намеренно не тронуто

- `GetTypeWeapon()` (`0x41CC90`) — не пересобирался после нестабильного baseline.
- `NotInfiniti()` (`0x4A4FA0`) — точная семантика известна (`Ammo == 0xFFFF`), но вызовы не подтверждены, поэтому оставлен консервативным stub.
- `TimeToReload()` — требует подтверждения call-site/логики.
- `IsCarWeapon()` default case — касается неподтверждённого поля `Ped::field_10B`.
- `Ammo/Armo` union, `sizeof(Weapon)==0x30` и сигнатуры публичных методов не менялись без доказательств.
