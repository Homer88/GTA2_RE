# Style

- **Место**: `gta2/Engine/Style/`
- **Файлы**: `.cpp` 2242 строки, `.h` 236 строк
- **Методов**: 60
- **Полностью реализовано**: 2
- **Частично (TODO/незавершено)**: 0
- **Заглушки**: 51
- **Объявлено, но не определено**: 7
- **Реализация в целом: ~3%** (полные + 0.5*частичные)
- **Имена/алиасы по IDA/port**: `PallitrePal` → `PalitrePal` (`GetPallitrePal @ 0x4BF740`); добавлен `GetSlotAttr @ 0x462FD0` как delegating-алиас над уже реализованным `StyleGetSlotAttr` (с проверкой диапазона). Живых call-site нет.

## Полностью реализованные методы

| метод | строка | строк кода | адрес из дампа |
|---|---|---|---|
| `InitSpecArray()` | 21 | 6 |  |

## Заглушки (мини-тела / return-заглушки)

| метод | строка | строк кода | адрес из дампа |
|---|---|---|---|
| `Load(char* FileName)` | 15 | 5 |  |
| `LoadFileSTY(char* fileName)` | 27 | 3 |  |
| `CarExist()` | 30 | 3 |  |
| `getSpriteWidth()` | 38 | 3 |  |
| `GetNumberOfCars()` | 46 | 3 |  |
| `SetXY(int arg0,int arg1)` | 54 | 3 |  |
| `IsMapTileSpecial(int param_1,unsigned int param_2)` | 62 | 3 |  |
| `StyleGetSlotAttr()` | 70 | 3 |  |
| `IsPointInRect(unsigned char param_1,unsigned char param_2)` | 78 | 3 |  |
| `StyleGetSpriteCount()` | 86 | 3 |  |
| `getCarModelById()` | 94 | 3 |  |
| `GetCarModel()` | 102 | 3 |  |
| `GetBaseIndex()` | 110 | 3 |  |
| `GetGlobalPaletteOffset()` | 118 | 3 |  |
| `GetPaletteByIndex()` | 126 | 3 |  |
| `get_global_palette_id()` | 134 | 3 |  |
| `GetColourBank()` | 142 | 3 |  |
| `GetPhysPalette()` | 150 | 3 |  |
| `GetSpriteID()` | 158 | 3 |  |
| `GetStylePalette()` | 166 | 3 |  |
| `GetRemapColour16()` | 174 | 3 |  |
| `GetRemapColour32()` | 182 | 3 |  |
| `GetPallitrePal()` | 190 | 3 |  |
| `get_obji_by_idx()` | 198 | 3 |  |
| `ChangeTileByIdx()` | 206 | 3 |  |
| `StyleInitSpriteTable()` | 214 | 3 |  |
| `BuildSpriteBuffer(int param_1,unsigned int param_2)` | 222 | 3 |  |
| `StyleApplySpriteOffset()` | 230 | 3 |  |
| `StyleAddSpriteOffset()` | 238 | 3 |  |
| `BuildSpriteLookup(int param_1)` | 246 | 3 |  |
| `read_delx_records_REAL()` | 254 | 3 |  |
| `read_dels_records_REAL()` | 262 | 3 |  |
| `read_tile_chunk_REAL()` | 270 | 3 |  |
| `read_ovly_records_REAL_()` | 278 | 3 |  |
| `read_psxt_records_REAL()` | 286 | 3 |  |
| `read_sprg_records_REAL()` | 294 | 3 |  |
| `read_ppal_records_REAL()` | 302 | 3 |  |
| `read_palx_records_REAL()` | 310 | 3 |  |
| `SetFontStyles()` | 318 | 3 |  |
| `read_sprb_records_REAL()` | 326 | 3 |  |
| `read_palb_chunk_REAL()` | 334 | 3 |  |
| `isCarRecyclable()` | 342 | 3 |  |
| `read_recy_chunk_REAL_()` | 350 | 3 |  |
| `read_spec_records_REAL()` | 358 | 3 |  |
| `StyleFixupSprites()` | 366 | 3 |  |
| `Unload()` | 374 | 3 |  |
| `read_cari_records_REAL()` | 382 | 3 |  |
| `parse_chunk()` | 390 | 3 |  |
| `GetTileArray()` | 398 | 3 |  |
| `has_tiles()` | 406 | 3 |  |
| `GetSpriteFlag()` | 414 | 3 |  |

## Объявлены в .h, но не определены

- `CopyBlock()`
- `FindFreeTileIndex()`
- `GetCharData()`
- `GetRemapColour(unsigned short param_1, unsigned short param_2)`
- `GetSpriteData()`
- `GetTileById()`
- `IsTileRemapped()`
