#include "game.h"

void destroy_rasterizer(s32 raster, u32 value)
{
    Finance *memory;
    Club *row_block;
    Club *column_rows;
    Club *table;
    Club *bitmap;
    Finance *bitmap_owner;
    if (raster != 0) {
        bitmap = (Club *)*(s32 *)(raster + 28);
        if (bitmap != 0) {
            bitmap_owner = (Finance *)*(s32 *)(raster + 0x2222);
            if (bitmap == bitmap_owner->field_64) {
                bitmap_owner->field_94 = 1;
            } else {
                check_guarded_memory(bitmap_owner, bitmap);
            }
        }
        s32 i = 1;
        if (*(s32 *)(raster + 0x21f8) >= 1) {
            do {
                check_guarded_memory((Finance *)*(s32 *)(raster + 0x2222), (Club *)((s32 *)*(s32 *)(raster + 0x21f0))[i]);
                i++;
            } while (i <= *(s32 *)(raster + 0x21f8));
        }
        table = (Club *)*(s32 *)(raster + 0x21f0);
        if ((s32)table != raster + 0x2170) {
            check_guarded_memory((Finance *)*(s32 *)(raster + 0x2222), table);
        }
        column_rows = (Club *)*(s32 *)(raster + 348);
        *(s32 *)(raster + 0x21f4) = 0;
        if ((s32)column_rows != raster + 216) {
            check_guarded_memory((Finance *)*(s32 *)(raster + 0x2222), column_rows);
        }
        row_block = (Club *)*(s32 *)(raster + 204);
        if ((s32)row_block != raster + 72) {
            check_guarded_memory((Finance *)*(s32 *)(raster + 0x2222), row_block);
        }
        memory = (Finance *)*(s32 *)(raster + 0x2222);
        if (raster == (s32)memory->field_60) {
            memory->field_90 = 1;
            return;
        }
        check_guarded_memory(memory, (Club *)raster);
    }
}
