# CrashData

- **Место**: `gta2/Game/CrashData/`
- **Файлы**: `.cpp` 167 строк, `.h` 61 строк
- **Методов**: 20
- **Полностью реализовано**: 6
- **Частично (TODO/незавершено)**: 0
- **Заглушки**: 14
- **Объявлено, но не определено**: 0
- **Реализация в целом: ~30%** (полные + 0.5*частичные)
- **Раскладка**: IDA/BN/port S119: `Car_` `+0`, `pCar` `+4`, `ID` `+8`, `field_1C` `+0x1C`, размер `0x48`. Скелет аддитивный; живых call-site у новых геттеров нет.
- **Уточнение**: `SetActiveFlag()` / `SetInactive()` (`0x476AA0/0x476AB0`): IDA/BN типизируют объект как `HudElement` и пишут `field_29 (+0x29)`; реализовано в `HudElement`, legacy-заглушки в `CrashData` сохранены во избежание порчи `S103_`.
- **Отклонено: `IsCarInvolved(Car*)`** (`0x44C870`): IDA/BN читают `Car::ID` по `+0x6C`, но в RE `Car::ID` находится по `+0x14`; реализация потребовала бы layout flip.

## Реализованные IDA/port-backed методы

| метод | строка | адрес из дампа | семантика |
|---|---|---|---|
| `GetValue()` | 66 | 0x00476A90 | IDA/BN: `dword [this+0x20]`; port `S119.field_20` / `HudElement.field_20`. Нет call-site в RE. |
| `IsMissionStateActive()` | 75 | 0x00476AC0 | IDA `return this->field_C == 3`; BN `cmp dword [ecx+0xC], 3; sete al`; port `S119.field_C` по `+0xC`. Proof-backed чтение без нового RE-члена; bool-возврат сохранён. Нет call-site в RE. |
| `SetActive()` | 92 | 0x00476AD0 | IDA/BN: `byte [this+0x3F] = 1`; port `S119.field_3F`. IDA void, int return сохранён; нет call-site. |
| `ResetBufferState()` | 111 | 0x004895F0 | IDA/BN: `byte [this+0x2C] = 0`; port `S119.Player` (низкий байт). Нет call-site в RE. |
| `SetCrashBounds(short)` | 154 | 0x00476A20 | IDA/BN: `word [this+0x1C]` и `word [this+0x1E]` = `value` (обе половины `S119.field_1C`); legacy 2-арг `SetTextPos` сохранён. Smoke `10/10`. |
| `IsCarEqual(Car*)` | 140 | 0x00493540 | `return a2 == Car_`. Добавлена IDA-совместимая перегрузка; legacy `IsCarEqual(void)` сохранён. Smoke `10/10`. |

## Заглушки (мини-тела / return-заглушки)

| метод | строка | строк кода | адрес из дампа |
|---|---|---|---|
| `IsCarInvolved()` | 7 | 3 |  |
| `SetTarget3(int param_2,int param_3)` | 15 | 3 |  |
| `SetSecondary(int param_2)` | 23 | 3 |  |
| `SetField24(int param_1,int param_2)` | 31 | 3 |  |
| `SetTextPos(int param_1,int param_2)` | 39 | 3 |  |
| `DrawText()` | 47 | 3 |  |
| `UpdateBoth()` | 55 | 3 |  |
| `SetActiveFlag()` | 74 | 3 |  |
| `SetInactive()` | 82 | 3 |  |
| `ResetBuffer8(int arg0)` | 101 | 3 |  |
| `ProcessCrash()` | 119 | 3 |  |
| `ParkVehicleUpdate(int param_1)` | 127 | 3 |  |
| `AddCrash()` | 135 | 3 |  |
| `IsCarEqual()` | 143 | 3 |  |
