# Viewport

- **Место**: `gta2/Game/Viewport/`
- **Файлы**: `.cpp` 26 строк, `.h` 17 строк
- **Раскладка**: IDA `S34::ViewportReset` / BN disasm / port подтверждают `Data1 (+0, int)`, `Data2 (+4, short)`, `NextElement (+8, pointer)`. Живых call-site в RE нет; полный скелет не добавлялся.
- **Методов**: 2
- **Полностью реализовано**: 2
- **Частично (TODO/незавершено)**: 0
- **Заглушки**: 0
- **Объявлено, но не определено**: 0
- **Реализация в целом: ~100%** (полные + 0.5*частичные)

## Реализованные IDA/port-backed методы

| метод | строка | адрес из дампа | семантика |
|---|---|---|---|
| `Reset()` | 11 | 0x00474F90 | Обнуляет `Data1`, `Data2`, `NextElement`; IDA `int` (0) сохранён. Smoke `10/10`. |
| `ChainWithCamera(Viewport*)` | 24 | 0x00476E00 | IDA `Camera::ChainViewport(gCamera, pS34)`; BN `mov ecx,[gCamera]; jmp Camera::ChainViewport`, stack-аргумент сохраняется tailcall. Делегирует RE-подтверждённому `Camera::ChainViewport(void*)`; pointer-возврат сохранён. Smoke `10/10`. |
