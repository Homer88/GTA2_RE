# HudArrow

- **Место**: `gta2/Game/HudArrow/`
- **Файлы**: `.cpp` 203 строки, `.h` 111 строк
- **Методов**: 32
- **Полностью реализовано**: 14
- **Частично (TODO/незавершено)**: 0
- **Заглушки**: 12
- **Объявлено, но не определено**: 6
- **Реализация в целом: ~44%** (полные + 0.5*частичные)
- **Раскладка**: IDA `0x476850`–`0x476880`, `0x4C6F80`–`0x4C7060` + BN + port: `HudArrowEntry` stride `0x7C`; `isSelect +0x20`, `m_nSpriteId +0x24`, `Gang_ +0x28`, `m_bVisible +0x2C`, `ArrowVisible +0x2D`, `m_ArrowTrace +0x30`, `m_SecondArrowTrace +0x54`, `ArrowTrace_ +0x78`, `field_83C +0x83C`, полный размер `0x848`. Живых экземпляров/call-site в RE нет.

## Реализованные IDA/port-backed методы

| метод | строка | адрес из дампа | семантика |
|---|---|---|---|
| `SetParam(int)` | 4 | 0x00476850 | `m_ArrowTrace.m_nType=2`, `field_0=a2`. Smoke `10/10`. |
| `GetParam(int)` | 10 | 0x00476860 | `m_ArrowTrace.m_nType=3`, `field_4=a2`, `return a2`. Smoke `10/10`. |
| `ResetParam(int)` | 17 | 0x00476870 | Делегирует `ArrowTrace::ResetParam`. Smoke `10/10`. |
| `UpdatePosition()` | 22 | 0x004C6FB0 | `!default && !default`; IDA/BN дают имя `UpdatePosition`, port-имя `AreBothTracesFree` по этому адресу признано устаревшим. Smoke `10/10`. |
| `SetArrowId(Gang*)` | 28 | 0x004C7030 | `Gang_ = pGang` (`+0x28`); legacy `SetArrowId(void)` не тронут. Smoke `10/10`. |
| `Init(bool)` | 33 | 0x004C7040 | `m_bVisible = a2`, `return a2`. Smoke `10/10`. |
| `AreBothArrowTracesUsed()` | 58 | 0x004C6F80 | `SetDefaultType()` для обеих traced-структур. Smoke `10/10`. |
| `SetSpriteID(short)` | 72 | 0x004C6FE0 | `S86_2_1[0].m_nSpriteId = a2` (`+0x24`). Smoke `10/10`. |
| `IsArrowVisible()` | 89 | 0x004C7050 | `return S86_2_1[0].ArrowVisible` (`+0x2D`). Smoke `10/10`. |
| `GetPararm0x83c()` | 98 | 0x004C70B0 | `return field_83C` (`+0x83C`). Smoke `10/10`. |
| `ResetAll()` | 167 | 0x00476880 | `SetnType()` для обеих структур `ArrowTrace`. Smoke `10/10`. |
| `SetArrowType(unsigned int)` | 174 | 0x004C5E60 | `isSelect (+0x20) = type`, IDA возвращает `type`; legacy no-arg не тронут. Smoke `10/10`. |
| `NextArrowTrace()` | 183 | 0x004C7060 | `ArrowTrace_` (`+0x78`) переключается между `m_ArrowTrace` (`+0x30`) и `m_SecondArrowTrace` (`+0x54`); IDA возвращает указатель, BN-void и legacy `void` сохранены. Smoke `10/10`. |
| `FindByType(Gang*, void*)` | 194 | 0x004C8650 | 17 записей со страйдом `0x7C`; ищет первую с `!AreBothArrowTracesUsed`, `Gang_ (+0x28) == pGang`, `isSelect (+0x20) == type`. IDA-указатель сохранён как `int`; legacy no-arg не тронут. |

## Заглушки (мини-тела / return-заглушки)

| метод | строка | строк кода | адрес из дампа |
|---|---|---|---|
| `SetArrowType()` | 41 | 3 | legacy no-arg; IDA-сигнатурная перегрузка реализована |
| `GetFreeArrow()` | 49 | 3 |  |
| `SetSpriteId()` | 67 | 3 |  |
| `SetSprite()` | 80 | 3 |  |
| `UpdateRadar()` | 106 | 3 |  |
| `IsTargetInUse()` | 114 | 3 |  |
| `UpdateRadars()` | 122 | 3 |  |
| `FindActiveArrow()` | 130 | 3 |  |
| `InitArrow()` | 138 | 3 |  |
| `SetTraceTarget()` | 146 | 3 |  |
| `GetHudArrow()` | 154 | 3 |  |
| `UpdateForPlayers()` | 162 | 3 |  |

## Объявлены в .h, но не определены

- `AreBothTracesFree()`
- `CreateForObject()`
- `FindByType()` (legacy no-arg без определения; `FindByType(Gang*, void*)` реализована)
- `RemoveDuplicateArrows()`
- `SetArrowId()`
- `UpdateEntry()`
