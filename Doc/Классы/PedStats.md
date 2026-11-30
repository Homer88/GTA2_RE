# PedStats

- **Место**: `gta2/Game/PedStats/`
- **Файлы**: `.cpp` 70 строк, `.h` 35 строк
- **Раскладка**: IDA `PedStats::ClearGroundList(EntityManager*)` / BN disasm / port `EntityManager.field_2EFC` подтверждают запись dword по `+0x2EFC`. Живых call-site в RE нет; полный скелет не добавлялся.
- **Отклонено: `ResetTriangleCount()`** (`0x46BB40`): IDA/BN/port подтверждают `dword [this+0x2F00] = 0`, но в RE есть живой вызов `Game::RenderFrame` (`Game.cpp:486`) и у `PedStats` нет скелета нужного размера. Raw-запись переполнила бы объект; реализация отложена до подтверждённой раскладки.
- **Методов**: 11
- **Полностью реализовано**: 1
- **Частично (TODO/незавершено)**: 0
- **Заглушки**: 8
- **Объявлено, но не определено**: 2
- **Реализация в целом: ~9%** (полные + 0.5*частичные)

## Реализованные IDA/port-backed методы

| метод | строка | адрес из дампа | семантика |
|---|---|---|---|
| `ClearGroundList()` | 19 | 0x0045B040 | `field_2EFC (+0x2EFC) = 0`; IDA `void`, legacy `int`-возврат сохранён. Smoke `10/10`. |

## Заглушки (мини-тела / return-заглушки)

| метод | строка | адрес из дампа |
|---|---|---|
| `EncodedFloatToRegularFloat()` | 9 |  |
| `IsTileBlockedPedStats()` | 28 |  |
| `Defaut()` | 36 |  |
| `ResetTriangleCount()` | 44 |  |
| `RenderGroundList()` | 52 |  |
| `RenderGround()` | 60 |  |
| `GetStatById()` | 68 |  |

| `PedStats()` | 4 | конструктор (тело без RE-логики) |

## Объявлены в .h, но не определены

- `GetStat()` (0x0046B5E0)
- `SetCachedField()` (0x0046C0C0)
