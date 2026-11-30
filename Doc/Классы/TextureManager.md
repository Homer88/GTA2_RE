# TextureManager

- **Место**: `gta2/Engine/TextureManager/`
- **Файлы**: `.cpp` 23 строк, `.h` 22 строк
- **Методов**: 5
- **Полностью реализовано**: 0
- **Частично (TODO/незавершено)**: 0
- **Заглушки**: 5
- **Объявлено, но не определено**: 0
- **Реализация в целом: ~0%** (полные + 0.5*частичные)

## Заглушки (мини-тела / return-заглушки)

| метод | строка | строк кода | адрес из дампа |
|---|---|---|---|
| `TextureManager()` | 6 | 2 |  |
| `Load()` | 12 | 3 |  |
| `RegisterTextures()` | 15 | 2 |  |
| `FreePalitre()` | 18 | 3 |  |
| `AssignPalette()` | 21 | 3 |  |

## Отклонённые кандидаты (pure-getter audit)

- `getTexture4M()` (`0x46BB50`): IDA/BN возвращают `BufferTexture4M[*index]`, но живой RE `TextureManager` — отладочное подмножество с не подключённым `m_idaView`. Добавление буфера изменило бы layout живого объекта; не реализовано.
- `LockTexture()` (`0x4C2CE0`): не чистый геттер — требует `gStyle`/`Style::GetPhysPalette`, вызовов `gbh_LockTexture`/`gbh_AssignPalette`/`gbh_UnlockTexture` и записей в `this->Texture`; не реализовано.
