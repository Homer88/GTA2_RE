# CarDoor

- **Место**: `gta2/Game/CarDoor/`
- **Файлы**: `.cpp` 128 строк, `.h` 45 строк
- **Раскладка**: IDA/port `AnimationFrame[4]` (+0x0), `doorState` (+0x4), `PedInDoor` (+0x8), `field_C` (+0xC); `static_assert(sizeof(CarDoor)==0x10)`. RE использует `gCarDoor` только как отдельный global, встроенных экземпляров нет.
- **Методов**: 13
- **Полностью реализовано**: 6
- **Частично (TODO/незавершено)**: 0
- **Заглушки**: 7
- **Объявлено, но не определено**: 0
- **Реализация в целом: ~46%** (полные + 0.5*частичные)

## Реализованные IDA/port-backed методы

| метод | строка | адрес из дампа | семантика |
|---|---|---|---|
| `UpdateAnimation()` | 28 | 0x0041F680 | `result = doorState - 1`; state 1/2 → `field_C=50`, 3..6 → `AnimationFrame[1]=4, doorState=2`. Нет call-site в RE; smoke `10/10`. |
| `DoorSetAjar()` | 49 | 0x0041F6C0 | возвращает старый `doorState`; 1/2 → 5. Нет call-site в RE; smoke `10/10`. |
| `S7()` | 61 | 0x00421310 | чистый сброс всех четырёх полей. Нет call-site в RE; smoke `10/10`. |
| `Reset()` | 79 | 0x00421340 | `doorState = 0`. Нет call-site в RE; smoke `10/10`. |
| `IsDoorClosed()` | 87 | 0x00421360 | `doorState != 0 && doorState != 6`. Нет call-site в RE; smoke `10/10`. |
| `SetPedInDoor(Ped*)` | 101 | 0x00421380 | `PedInDoor = pPed`, возвращает `pPed`. Legacy `SetPedInDoor()` stub сохранён; smoke `10/10`. |

## Заглушки (мини-тела / return-заглушки)

| метод | строка | строк кода | адрес из дампа |
|---|---|---|---|
| `CarDoor()` | 5 | 3 |  |
| `StartAnimation(int arg0,unsigned int param_2)` | 15 | 3 | 0x0041F660 |
| `UpdateAnimation(int param_1)` | 25 | 3 | legacy overload 0x0041F680 |
| `SetPedInDoor()` | 96 | 3 | legacy overload 0x00421380 |
| `HornOn(int param_1)` | 109 | 3 | 0x00421390 |
| `Open()` | 117 | 3 | 0x00421A00 |
| `Close()` | 125 | 3 | 0x00421A80 |

## Намеренно не тронуто

- `StartAnimation()` (`0x41F660`) — требует подтверждённую таблицу `byte_591E74`.
- `Open()` / `Close()` (`0x421A00` / `0x421A80`) — внешние вызовы `Turrel::ClearFlag/SetFlag`; без proof по Turrel не трогались.
- `HornOn()` — IDA name mismatch (`Car::GetTurrel`), требует отдельного proofs/call-site audit.
