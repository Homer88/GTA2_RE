# CarSystemManager

- **Место**: `gta2/Game/CarSystemManager/`
- **Файлы**: `.cpp` 282 строк, `.h` 100 строк
- **Методов**: 37
- **Полностью реализовано**: 11
- **Частично (TODO/незавершено)**: 0
- **Заглушки**: 15
- **Объявлено, но не определено**: 5
- **Реализация в целом: ~30%** (полные + 0.5*частичные)

## Подтверждённые методы

- **`SetSecondaryCarType(int value)`** (`0x00476650`): IDA `result = a2; this->Car = (Car *)a2; return result`. BN `mov eax, dword [esp+0x4]`, `mov dword [ecx+0xc], eax`, `retn 0x4`. Port: `CarSystemManager.Car_` по `+0xC`. RE-скелет не добавляет именованное поле; использована proof-backed запись. IDA int-сигнатура сохранена; живых call-site в RE нет.
- **`GetByte5C()`** (`0x00476640`): IDA `return this->field_5C`; BN `mov al, byte [ecx+0x5c]`, `retn`. Port: `CarSystemManager.field_5C` по `+0x5C`. RE-скелет не добавляет именованное поле; использовано proof-backed чтение. IDA char-сигнатура сохранена; живых call-site в RE нет.
- **`SetPrimaryCarType(int value)`** (`0x00476630`): IDA `result = a2; this->CarType = a2; return result`. BN `mov eax, dword [esp+0x4]`, `mov dword [ecx+0x58], eax`, `retn 0x4`. Port: `CarSystemManager.CarType` по `+0x58`. RE-скелет не добавляет именованное поле; использована proof-backed запись. IDA int-сигнатура сохранена; живых call-site в RE нет.
- **`UpdateFreeShopping()`** (`0x00420C00`): IDA `result = gMissionManager->field_338`; при `result` и `gMissionManager->field_318 > 0` устанавливает `this->DoFreeShopping`, если `*result >= field_318`, и возвращает `result`. BN читает `[gMissionManager]+0x338` в `eax`, `[edx+0x318]`, `byte [ecx+0x69]`, сравнивает `cmp [eax],edx` и пишет `byte [ecx+0x69],1`. Port: `CarSystemManager.DoFreeShopping` по `+0x69`; RE-имена `MissionManager.field_338/field_318` сохранены. Указательный возврат IDA сохранён как унаследованный int; живых call-site в RE нет.
- **`ClearCarSlot(unsigned __int16 index)`** (`0x00476680`): IDA `TrafficCar::ResetFlag(&this[44 * a2])`; BN `and eax,0xffff`, `lea edx,[eax+eax*4]`, `lea eax,[eax+edx*2]`, `lea ecx,[ecx+eax*4]`, `call TrafficCar::ResetFlag`. Port: `S162/TrafficCar` stride `0x2c`. Делегирует уже RE-подтверждённому `TrafficCar::ClearField2B()` (старое имя `ResetFlag`, `0x41D900`). Добавлена типизированная перегрузка для аргумента IDA; унаследованное объявление без аргументов не изменено; живых call-site в RE нет.
- **`ResetIndex()`** (`0x00476B20`): IDA `SetIndexDefautCarManager((CarSystemManager*)(this + 12))`; `return this`; BN `lea ecx, [esi+0xc]`, `call CarSystemManager::SetIndexDefautCarManager`, `mov eax, esi`. Port: dword по `+0xc` (`Car_`); IDA/BN трактуют его как заголовок вложенного `CarSystemManager`. Делегирует уже RE-подтверждённому `SetIndexDefautCarManager()`; унаследованная void-сигнатура игнорирует указательный возврат IDA; живых call-site в RE нет.
- **`GetCarAttr(unsigned __int16 index)`** (`0x00476660`): IDA `return this[44 * a2 + 38]`; BN `and eax,0xffff`, `lea edx,[eax+eax*4]`, `lea eax,[eax+edx*2]`, `mov al, byte [ecx+eax*4+0x26]`. Port: `S162/TrafficCar` stride `0x2c`, `field_26` по `+0x26`. Добавлена типизированная перегрузка для аргумента IDA; унаследованное объявление без аргументов не изменено; живых call-site в RE нет.
- **`CycleMode()`** (`0x004C39F0`): IDA `field_20 = (field_20 != 4) + 3`; `field_24 = 2 - (field_24 != 1)`. BN `dword [ecx+0x20]` (`cmp 4`, `setne`, `add 3`) и `dword [ecx+0x24]` (`dec`, `neg`, `sbb`, `add 2`). Port: `CarSystemManager.field_20` по `+0x20`, `field_24` по `+0x24`. RE не добавляет поля; proof-backed чтение/запись. IDA/BN возвращают void; сохранена унаследованная int-сигнатура; живых call-site в RE нет.
- **`ClampValues()`** (`0x00401C10`): IDA оборачивает `this->Index` в `[0, 1440)` 16-битной знаковой арифметикой; BN `word [ecx]`, циклы `add 0x5a0` при `<0` и `add 0xfa60` при `>=0x5a0`. RE-скелет называет семантическое поле `Index` (как в `SetIndexDefautCarManager()` и компараторах). IDA/BN возвращают void; сохранена унаследованная int-сигнатура; живых call-site в RE нет.
- **`GetDummyDriver()`** (`0x00421960`): IDA `return this[1]`; BN `mov eax, dword [ecx+0x4]`, `retn`. RE-скелет называет поле `+0x4` `Index` (то же поле уже используется в `SetIndexDefautCarManager()` и компараторах). int-возврат сохранён; живых call-site в RE нет.
- **`SetDummyDriver(int value)`** (`0x00421970`): IDA `result = a2; this[1] = a2; return result`; BN `mov eax, dword [esp+0x4]`, `mov dword [ecx+0x4], eax`, `retn 0x4`. RE-скелет называет поле `+0x4` `Index`; int-аргумент и int-возврат сохранены; живых call-site в RE нет.

## Свободные функции в .cpp (глобальные)

`SetIndexDefautCarManager`
