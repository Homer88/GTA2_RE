# CollisionBox

- **Место**: `gta2/Game/CollisionBox/`
- **Файлы**: `.cpp` 252 строки, `.h` 49 строк
- **Методов**: 24
- **Полностью реализовано**: 1
- **Частично (TODO/незавершено)**: 0
- **Заглушки**: 22
- **Объявлено, но не определено**: 1
- **Реализация в целом: ~4%** (полные + 0.5*частичные)

## Реализованные IDA/port-backed методы

| метод | строка | адрес из дампа | семантика |
|---|---|---|---|
| `GetS63()` | 88 | 0x00482970 | IDA/BN: `lea eax, [ecx+8]`; port `Object.S63[0]` после `field_0` и `field_4`. Чистая адресация без разыменования и без смены 8-байтового заголовка RE; нет call-site в RE. Smoke `10/10`. |

## Заглушки (мини-тела / return-заглушки)

| метод | строка | строк кода | адрес из дампа |
|---|---|---|---|
| `GetOwnerID()` | 12 | 3 |  |
| `IsSpecialType()` | 20 | 3 |  |
| `IsUsable()` | 29 | 3 |  |
| `GetFlag()` | 37 | 3 |  |
| `SyncCarPosition()` | 45 | 3 |  |
| `HandleExplosion()` | 53 | 3 |  |
| `AddToCheckpoints()` | 61 | 3 |  |
| `RemoveFromCheckpoints()` | 69 | 3 |  |
| `RequestRemoval()` | 77 | 3 |  |
| `SpriteS1SetLinks()` | 96 | 3 |  |
| `UpdateCarDoor()` | 104 | 3 |  |
| `Deactivate()` | 112 | 3 |  |
| `SetActive()` | 120 | 3 |  |
| `GetTileStyle()` | 128 | 3 |  |
| `FreeCollisionBox()` | 136 | 3 |  |
| `AttemptEnterCar()` | 144 | 3 |  |
| `Cleanup()` | 152 | 3 |  |
| `CreateEvent()` | 160 | 3 |  |
| `UpdateAnimTimer()` | 168 | 3 |  |
| `UpdateAnimation()` | 176 | 3 |  |
| `UpdateByType()` | 184 | 3 |  |
| `UpdateObject()` | 192 | 3 |  |

## Объявлены в .h, но не определены

- `SpawnPedOnCollision()`
