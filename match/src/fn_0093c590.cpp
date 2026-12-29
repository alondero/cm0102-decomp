#include "game.h"

u32 allocate_glyph_points(s32 glyph, s32 point_count)
{
    s32 block = allocate_cached_block((Finance *)*(s32 *)glyph, point_count * 13 + 52, 1);
    *(s32 *)(glyph + 76) = block;
    s32 y_points = block + point_count * 4 + 16;
    *(s32 *)(glyph + 80) = y_points;
    s32 x_units = y_points + point_count * 4 + 16;
    *(s32 *)(glyph + 6) = point_count;
    *(s32 *)(glyph + 64) = x_units;
    s32 y_units = x_units + point_count * 2 + 8;
    *(s32 *)(glyph + 68) = y_units;
    s32 flag_block = y_units + point_count * 2 + 8;
    *(s32 *)(glyph + 72) = flag_block;
    return flag_block;
}
