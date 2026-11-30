# Character

- **Место**: `gta2/Game/Character/`
- **Файлы**: `.cpp` 130 строк, `.h` 45 строк
- **Методов**: 16
- **Полностью реализовано**: 1
- **Частично (TODO/незавершено)**: 0
- **Заглушки**: 15
- **Объявлено, но не определено**: 0
- **Реализация в целом: ~6%** (полные + 0.5*частичные)

## Реализованный IDA/BN-метод

| метод | строка | адрес из дампа | семантика |
|---|---|---|---|
| `CharIsValidPedIndex(unsigned int)` | 128 | 0x00420C30 | `return ped <= 0xC`; IDA `bool`, legacy `int`-возврат, чистый метод без port-полей/call-site. Smoke `10/10`. |

## Заглушки (мини-тела / return-заглушки)

| метод | строка | строк кода | адрес из дампа |
|---|---|---|---|
| `CharIsValidPedIndex()` | 9 | 3 | legacy no-arg; IDA-сигнатурная перегрузка реализована |
| `CarSystemManagerUnderCarLimit()` | 17 | 3 |  |
| `FindPed()` | 25 | 3 |  |
| `DestroyPedPool(int arg0)` | 33 | 3 |  |
| `CreatePedInCar()` | 41 | 3 |  |
| `CharCreateDriver()` | 49 | 3 |  |
| `CharCreateDummyDriver()` | 57 | 3 |  |
| `CharCreatePed()` | 65 | 3 |  |
| `CreateRandomPedInCar()` | 73 | 3 |  |
| `CreatePed()` | 81 | 3 |  |
| `ClonePed()` | 89 | 3 |  |
| `CreateDriver()` | 97 | 3 |  |
| `Control()` | 105 | 3 |  |
| `Characte()` | 113 | 3 |  |
| `IsPedRelatedByGangOrOccupation()` | 121 | 3 |  |
