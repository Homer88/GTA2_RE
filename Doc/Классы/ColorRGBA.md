# ColorRGBA

- **Место**: `gta2/Engine/ColorRGBA/`
- **Файлы**: `.cpp` 33 строки, `.h` 32 строки
- **Раскладка**: IDA/BN/port `CarColorsPalette`: `FirstElement +0`, `Trailer_Arr10 +4`; `Trailer` размером `0x10`, `NextElement +4`. Раскладка зафиксирована через `static_assert`; в RE нет живых экземпляров и call-site.
- **Методов**: 4
- **Полностью реализовано**: 3
- **Частично (TODO/незавершено)**: 0
- **Заглушки**: 1
- **Объявлено, но не определено**: 0
- **Реализация в целом: ~75%** (полные + 0.5*частичные)

## Реализованные IDA/port-backed методы

| метод | строка | адрес из дампа | семантика |
|---|---|---|---|
| `ListRemoveFrontTrailer()` | 4 | 0x00425570 | `head = head->NextElement`, возврат старой головы. |
| `ListAddFront(Trailer*)` | 11 | 0x00425580 | `node->NextElement = head`, `head = node`, `return node`. |
| `ListRemoveFront()` | 23 | 0x00425570 | Legacy `int`-обёртка над `ListRemoveFrontTrailer()`; pointer-возврат сохранён как `int`. |

Smoke после пакета: `10/10`.

## Заглушки (мини-тела / return-заглушки)

| метод | строка | адрес из дампа | причина |
|---|---|---|---|
| `ListAddFront(void)` | 31 | 0x00425580 | IDA-сигнатура требует аргумент узла; legacy `int`-сигнатура без аргумента не имеет подтверждённой семантики. |
