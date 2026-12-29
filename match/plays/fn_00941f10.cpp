#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);

void run_glyph_instructions(s32 context, s32 glyph)
{
    s8 *graphics;
    s32 *y_points;
    s32 *x_points;
    s16 *x_units;
    s16 *y_units;
    s32 *y_out;
    s32 *x_out;
    if (context != 0 && *(s32 *)(glyph + 96) != 0 && *(s32 *)(glyph + 100) > 0) {
        s32 value = *(s32 *)(context + 20);
        s16 point_count = *(s16 *)(glyph + 54);
        *(s32 *)(context + 288) = *(s32 *)(glyph + 76);
        s32 total_count = point_count + 4;
        *(s32 *)(context + 292) = *(s32 *)(glyph + 80);
        *(s32 *)(context + 296) = value;
        s32 long_bytes = total_count * 4;
        s32 buffer_y = value + long_bytes;
        *(s32 *)(context + 300) = buffer_y;
        *(s32 *)(context + 304) = *(s32 *)(glyph + 64);
        *(s32 *)(context + 308) = *(s32 *)(glyph + 68);
        *(s32 *)(context + 312) = *(s32 *)(glyph + 72);
        *(s16 *)(context + 316) = *(s16 *)(glyph + 52);
        *(s16 *)(context + 318) = 0;
        s32 flag_offset = long_bytes + buffer_y;
        *(s32 *)(context + 320) = *(s32 *)(glyph + 56);
        *(s32 *)(context + 324) = *(s32 *)(glyph + 60);
        x_out = (s32 *)*(s32 *)(context + 296);
        s32 i = 0;
        *(s32 *)(context + 328) = flag_offset;
        s32 x_source = *(s32 *)(glyph + 76);
        if (total_count > 0) {
            s32 x_delta = x_source - (s32)x_out;
            do {
                i++;
                *x_out = *(s32 *)(x_delta + (s32)x_out);
                *(s8 *)(i + flag_offset - 1) = 0;
                x_out++;
            } while (i < total_count);
        }
        y_out = (s32 *)*(s32 *)(context + 300);
        s32 y_source = *(s32 *)(glyph + 80);
        if (total_count > 0) {
            s32 y_delta = y_source - (s32)y_out;
            s32 remaining = total_count;
            do {
                *y_out = *(s32 *)((s32)y_out + y_delta);
                y_out++;
                remaining--;
            } while (remaining != 0);
        }
        s32 y_stretch = *(s32 *)(context + 212);
        if (y_stretch != 0x10000) {
            y_units = (s16 *)*(s32 *)(context + 308);
            if (total_count > 0) {
                s32 y_left = total_count;
                do {
                    *y_units = multiply_fixed(*y_units, y_stretch);
                    y_units++;
                    y_left--;
                } while (y_left != 0);
            }
        }
        s32 x_stretch = *(s32 *)(context + 208);
        if (x_stretch != 0x10000) {
            x_units = (s16 *)*(s32 *)(context + 304);
            if (total_count > 0) {
                do {
                    *x_units = multiply_fixed(*x_units, x_stretch);
                    x_units++;
                    total_count--;
                } while (total_count != 0);
            }
        }
        s32 point_total = *(s16 *)(glyph + 54);
        x_points = (s32 *)*(s32 *)(glyph + 76);
        s32 origin_x = x_points[point_total];
        s32 advance = x_points[point_total + 1] - origin_x;
        x_points[point_total] = origin_x + 32;
        s32 rounded_advance = advance + 32 & 0xffffffc0u;
        x_points[*(s16 *)(glyph + 54)] = x_points[*(s16 *)(glyph + 54)] & 0xffffffc0u;
        x_points[*(s16 *)(glyph + 54) + 1] = x_points[*(s16 *)(glyph + 54)] + rounded_advance;
        y_points = (s32 *)*(s32 *)(glyph + 80);
        s32 side_index = *(s16 *)(glyph + 54);
        s32 origin_y = y_points[side_index + 2];
        s32 height = y_points[side_index + 3] - origin_y;
        y_points[side_index + 2] = origin_y + 32;
        s32 rounded_height = height + 32 & 0xffffffc0u;
        y_points[*(s16 *)(glyph + 54) + 2] = y_points[*(s16 *)(glyph + 54) + 2] & 0xffffffc0u;
        y_points[*(s16 *)(glyph + 54) + 3] = y_points[*(s16 *)(glyph + 54) + 2] + rounded_height;
        graphics = (s8 *)(context + 24);
        memcpy((s32 *)(graphics + 88), (s32 *)(graphics + 36), 52);
        graphics[201] = 0;
        graphics[200] = 0;
        run_bytecode((Preferences *)(context + 244), *(s32 *)(glyph + 96), *(s32 *)(glyph + 96) + *(s32 *)(glyph + 100), (Finance *)graphics, 0);
    }
}
