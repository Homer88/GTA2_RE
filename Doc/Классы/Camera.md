# Camera

- **Место**: `gta2/Game/Camera/`
- **Файлы**: `.cpp` 57 строк, `.h` 47 строк
- **Раскладка**: IDA `Camera::ChainViewport` / BN disasm / port подтверждают `Camera.FirstElement (+0)` и `Viewport.NextElement (+8)`. Живых call-site у `ChainViewport` в RE нет; полный скелет не добавлялся.
- **Методов**: 16 (включая IDA-сигнатурную перегрузку `ChainViewport(void*)`)
- **Полностью реализовано**: 1
- **Частично (TODO/незавершено)**: 0
- **Заглушки**: 6
- **Объявлено, но не определено**: 9
- **Реализация в целом: ~6%** (полные + 0.5*частичные)

## Реализованные IDA/port-backed методы

| метод | строка | адрес из дампа | семантика |
|---|---|---|---|
| `ChainViewport(void*)` | 53 | 0x00476780 | `pViewport->NextElement (+8) = Camera.FirstElement`, затем `Camera.FirstElement = pViewport`; возврат указателя. Добавлена перегрузка под IDA-сигнатуру; legacy no-arg заглушка не тронута. Smoke `10/10`. |

## Заглушки (мини-тела / return-заглушки)

| метод | строка | строк кода | адрес из дампа |
|---|---|---|---|
| `S115()` | 7 | 3 | 0x0045BEC0 |
| `S117()` | 15 | 3 | 0x0045BEE0 |
| `S129()` | 23 | 3 | 0x0045BF00 |
| `FreeCamera()` | 31 | 3 | 0x0045BF30 |
| `PopViewport()` | 39 | 3 | 0x00476760 |
| `ChainViewport()` | 47 | 3 | 0x00476780 (legacy no-arg) |

## Объявлены в .h, но не определены

- `RenderLeft()` (0x0046C2C0)
- `RenderRight()` (0x0046C7F0)
- `RenderTop()` (0x0046CE30)
- `RenderFront()` (0x0046D360)
- `RenderBack()` (0x0046D4F0)
- `RenderNear()` (0x0046D680)
- `RenderFar()` (0x0046D810)
- `RenderBottom()` (0x0046D9A0)
- `RenderLid()` (0x0046DFE0)
