#include "game.h"

s32 create_empty_glyph(Club *memory, u32 value, s16 advance_width, s16 top_offset, s16 advance_height)
{
    s16 *x_points;
    s16 *y_points;
    s32 glyph = allocate_cached_block((Finance *)memory, 115, 0);
    *(s32 *)glyph = (s32)memory;
    *(s32 *)(glyph + 60) = 0;
    *(s32 *)(glyph + 56) = 0;
    *(s32 *)(glyph + 84) = 0;
    *(s32 *)(glyph + 80) = 0;
    *(s32 *)(glyph + 76) = 0;
    *(s32 *)(glyph + 10) = 0;
    *(s32 *)(glyph + 14) = 0;
    *(s16 *)(glyph + 50) = 2;
    *(s16 *)(glyph + 4) = 0;
    *(s32 *)(glyph + 6) = 0;
    *(s32 *)(glyph + 92) = 0;
    *(s16 *)(glyph + 52) = 0;
    *(s16 *)(glyph + 104) = 0;
    *(s16 *)(glyph + 106) = 0;
    *(s16 *)(glyph + 108) = 0;
    *(s16 *)(glyph + 110) = 0;
    *(s32 *)(glyph + 88) = 0;
    *(s32 *)(glyph + 100) = 0;
    *(s32 *)(glyph + 96) = 0;
    s32 block = allocate_cached_block((Finance *)memory, 52, 1);
    *(s32 *)(glyph + 76) = block;
    s32 value_2 = block + 16;
    *(s32 *)(glyph + 80) = value_2;
    x_points = (s16 *)(value_2 + 16);
    *(s32 *)(glyph + 64) = (s32)x_points;
    *(s32 *)(glyph + 6) = 0;
    y_points = x_points + 4;
    *(s32 *)(glyph + 68) = (s32)y_points;
    *(s32 *)(glyph + 72) = (s32)(y_points + 4);
    *y_points = 0;
    *x_points = 0;
    y_points[1] = 0;
    x_points[1] = *x_points + advance_width;
    y_points[2] = *(s16 *)(glyph + 110) + top_offset;
    x_points[2] = 0;
    y_points[3] = y_points[2] - advance_height;
    x_points[3] = 0;
    *(s16 *)(glyph + 54) = 0;
    return glyph;
}
