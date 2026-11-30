# CarEngines

- **Место**: `gta2/Game/CarEngines/`
- **Файлы**: `.cpp` 137 строк, `.h` 63 строк
- **Раскладка**: IDA/port `EngineState[256]` (+0x000), `PoliceInfo*` (+0x400), `Arr_256_1[256]` (+0x404), `CarPhysicsManager*` (+0x804); `static_assert(sizeof(CarEngines)==0x808)`. Ранее использовавшееся поле `Status` удалено: в RE оно не использовалось и ломало бы смещения.
- **Методов**: 17
- **Полностью реализовано**: 5
- **Частично (TODO/незавершено)**: 0
- **Заглушки**: 11
- **Объявлено, но не определено**: 1
- **Реализация в целом: ~29%** (полные + 0.5*частичные)

## Реализованные IDA/port-backed методы

| метод | строка | адрес из дампа | семантика |
|---|---|---|---|
| `GetEngineValue(unsigned char)` | 23 | 0x004327E0 | `return Arr_256_1[Index]` как `Car*`. Нет call-site в RE; legacy `GetEngineValue(int)`/`GetEngineValue(void)` сохранены. Smoke `10/10`. |
| `State(unsigned char)` | 35 | 0x00432800 | `return EngineState[index]`. Нет call-site в RE; legacy `State(void)` сохранён. Smoke `10/10`. |
| `ResetEngineArrays(void)` | 47 | 0x00432810 | очищает оба массива по 256 элементов, возвращает `256`. Smoke `10/10`. |
| `FreeResources_00433040(void)` | 123 | 0x00433040 | IDA `thunk`, BN `jmp CarEngines::FreeResources`; void-возврат сохранён, делегирует существующему stub. Живых call-site в RE нет. |
| `_CarEngines(char a2)` | 132 | 0x0045AB90 | IDA `FreeResources(this); if (a2 & 1) free(this); return this`; BN `call j_CarEngines::FreeResources`, `test arg_4,1`, `call j__free`, `mov eax, esi`. Делегирует уже подтверждённому `FreeResources_00433040()`; указательный возврат IDA сохранён как legacy `int`. Живых call-site в RE нет. |

Конструктор `CarEngines()` (`0x432830`) тоже реализован по IDA/BN/port: обнуляет `PoliceInfo_`, `CarPhysicsManager_` и вызывает `ResetEngineArrays()`. В RE `gCarEngines` создаётся в `Game.cpp`, но ни один метод не вызывается; smoke `10/10`.

## Заглушки (мини-тела / return-заглушки)

| метод | строка | строк кода | адрес из дампа |
|---|---|---|---|
| `GetEngineValue(int CarType)` | 17 | 4 | legacy |
| `GetEngineValue(void)` | 30 | 3 | legacy overload 0x004327E0 |
| `State(void)` | 42 | 3 | legacy overload 0x00432800 |
| `InitCarPhysics()` | 60 | 3 | 0x00432CD0 |
| `CarInfo()` | 68 | 3 | 0x00432D10 |
| `BuildEngineState()` | 76 | 3 | 0x00432EA0 |
| `LoadFromGci(char* FileName)` | 84 | 3 | 0x00432FC0 |
| `FreeResources()` | 92 | 3 | 0x00433000 |
| `ReloadGci()` | 100 | 3 | 0x00433050 |
| `TrafficLigthStruct()` | 108 | 3 | 0x0045AB70 |
| `S97()` | 116 | 3 | 0x0045ABB0 |

## Объявлены в .h, но не определены

- `GetSpeedWithGear()` — IDA `0x004B7500` — фактически `PlayerStats::GetEngineValue`, зависит от `gCarEngines` и `Car::Car`; не трогалось.

## Намеренно не тронуто

- `InitCarPhysics()` / `CarInfo()` / `BuildEngineState()` / `LoadFromGci()` / `ReloadGci()` — внешние вызовы `Style`, `FileMgr`, `CarSystemManager`, `gci_load_file`, `DebugLog`.
- `FreeResources()` — требует подтверждённых типов `PoliceInfo` и вызова деструктора.
- `TrafficLigthStruct()` / `S97()` — IDA показывает Destructor-обёртки `Particles`, а не CarEngines-логику.
