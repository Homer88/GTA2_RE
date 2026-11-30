# VertexBuffer

- **Место**: `gta2/Game/VertexBuffer/`
- **Файлы**: `.cpp` 94 строк, `.h` 31 строк
- **Методов**: 10
- **Полностью реализовано**: 2
- **Частично (TODO/незавершено)**: 0
- **Заглушки**: 8
- **Объявлено, но не определено**: 0
- **Реализация в целом: ~20%** (полные + 0.5*частичные)

## Реализованные IDA/port-backed методы

| метод | строка | адрес из дампа | семантика |
|---|---|---|---|
| `VertexBufferReleasePassenger(void* pPassenger)` | 39 | 0x0049C740 | IDA/BN: при совпадении с `dword [this+0]` выставить `byte [this+0x2FD0]=1`, `byte [this+0x2FD1]=0`; port `Passenger1/field_2FD0/field_2FD1`. IDA-дамп здесь содержит `JUMPOUT`, BN взят как авторитетный. Legacy no-arg вызов сохранён. |
| `IsNodeTarget(void* pPassenger)` | 75 | 0x0049CB40 | IDA `S95::GetFlame` / BN: `*(void**)dword [this+0x3C] == pPassenger`; port `Passenger_` at `+0x3C`, `Passenger.Passenger_` at `+0`. Legacy `IsNodeTarget(int,int)` сохранён. |

Smoke после пакета: `10/10`.

## Заглушки (мини-тела / return-заглушки)

| метод | строка | строк кода | адрес из дампа |
|---|---|---|---|
| `InitBuffer()` | 7 | 3 |  |
| `ResetBuffer()` | 15 | 3 |  |
| `VertexBufferReleasePassenger()` | 23 | 3 |  |
| `CheckBuffer()` | 51 | 3 |  |
| `AddPassenger()` | 59 | 3 |  |
| `IsNodeTarget(int param_1,int param_2)` | 67 | 3 |  |
| `Update()` | 84 | 3 |  |
| `VertexBufferFindPath()` | 92 | 3 |  |
