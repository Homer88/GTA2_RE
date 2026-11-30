# PlayerStats

- **Место**: `gta2/Game/Player/`
- **Файлы**: `.h` 26 строк (inline-реализация, отдельного `.cpp` нет)
- **Раскладка**: IDA/BN/port: размер `0x600`; `accurcy` по `+0x198`, `FrameTimePoliceSearch` (port: `wrngway`) по `+0x19C`. Класс добавлен только для parity-геттеров; типы `Player::Money/Lives/MultiPlayer` не менялись.
- **Методов**: 2
- **Полностью реализовано**: 2
- **Частично (TODO/незавершено)**: 0
- **Заглушки**: 0
- **Объявлено, но не определено**: 0
- **Реализация в целом: ~100%**

## Реализованные IDA/port-backed методы

| метод | строка | адрес из дампа | семантика |
|---|---|---|---|
| `GetAccurcy()` | 23 | 0x0045B0A0 | `return accurcy`; BN/port подтверждают `+0x198`. Smoke `10/10`. |
| `GetWrngway()` | 24 | 0x0045B0B0 | `return FrameTimePoliceSearch`; BN подтверждает `+0x19C`, port называет поле `wrngway`. Smoke `10/10`. |
