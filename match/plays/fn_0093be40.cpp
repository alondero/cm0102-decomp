#include "game.h"
#pragma pack(1)
namespace here {
    s16 fn_009417f0(s32);
}

s32 load_glyph(Club *memory, Club *stream, u32 value, s16 side_bearing, s16 advance_width, s16 top_bearing, s16 advance_height, Club *unused_two)
{
    struct Frame {
        u8 unused[4];
        s32 value_2;
        s32 value_3;
        u8 unused_2[4];
    } frame;
    s32 glyph;
    s32 point_count;
    s16 value_4;
    s32 count;
    s32 middle;
    s16 *x_points;
    s32 y_block;
    s32 block;
    s16 right;
    s16 *y_points;
    s16 value_5;
    s32 max_x;
    s32 y_sum;
    s32 min_x;
    s32 x_sum;
    s32 i;
    s16 *y_ptr;
    s32 unused_3;
    s32 flag_block;
    s32 value_6;
    s32 value_7;
    s32 value_8;
    s32 extra_block;
    s32 contour_block;
    s16 contour_count;
    s32 on_curve_block;
    s32 length;
    s32 components;
    s16 flags;
    s16 transform;
    s16 argument;
    s32 new_capacity;
    s32 capacity;
    y_sum = 0;
    length = 0;
    value_5 = 0;
    glyph = allocate_cached_block((Finance *)memory, 115, 0);
    *(s32 *)glyph = (s32)memory;
    x_points = 0;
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
    contour_count = read_word(stream);
    point_count = 0;
    *(s16 *)(glyph + 52) = contour_count;
    *(s16 *)(glyph + 104) = 0;
    *(s16 *)(glyph + 106) = 0;
    *(s16 *)(glyph + 108) = 0;
    *(s16 *)(glyph + 110) = 0;
    *(s32 *)(glyph + 88) = 0;
    *(s32 *)(glyph + 100) = 0;
    *(s32 *)(glyph + 96) = 0;
    if (contour_count < 0) {
        *(s32 *)(glyph + 92) = 1024;
        components = allocate_guarded_memory((Finance *)*(s32 *)glyph, 2048);
        do {
            capacity = *(s32 *)(glyph + 92);
            if (length >= capacity - 10) {
                new_capacity = capacity / 2 + capacity;
                *(s32 *)(glyph + 92) = new_capacity;
                components = resize_guarded_memory((Finance *)*(s32 *)glyph, components, new_capacity * 2);
            }
            flags = read_word(stream);
            ((s16 *)components)[length] = flags;
            length++;
            ((s16 *)components)[length] = read_word(stream);
            length++;
            if ((s8)(flags & 1) != 0) {
                ((s16 *)components)[length] = read_word(stream);
                length++;
                argument = read_word(stream);
            } else {
                argument = read_word(stream);
            }
            ((s16 *)components)[length] = argument;
            length++;
            if ((s8)(flags & 8) != 0) {
                transform = read_word(stream);
            } else if ((s8)(flags & 64) != 0) {
                ((s16 *)components)[length] = read_word(stream);
                length++;
                transform = read_word(stream);
            } else if ((s8)(flags & 128) != 0) {
                ((s16 *)components)[length] = read_word(stream);
                length++;
                ((s16 *)components)[length] = read_word(stream);
                length++;
                ((s16 *)components)[length] = read_word(stream);
                length++;
                transform = read_word(stream);
            } else {
                continue;
            }
            ((s16 *)components)[length] = transform;
            length++;
        } while ((s8)(flags & 32) != 0);
        *(s32 *)(glyph + 100) = 0;
        x_points = (s16 *)allocate_cached_block((Finance *)*(s32 *)glyph, 52, 1);
        *(s32 *)(glyph + 76) = (s32)x_points;
        x_points += 8;
        *(s32 *)(glyph + 80) = (s32)x_points;
        x_points += 8;
        *(s32 *)(glyph + 6) = 0;
        *(s32 *)(glyph + 64) = (s32)x_points;
        y_points = x_points + 4;
        *(s32 *)(glyph + 84) = components;
        *(s32 *)(glyph + 68) = (s32)y_points;
        on_curve_block = (s32)(y_points + 4);
        *(s32 *)(glyph + 88) = length;
        *(s32 *)(glyph + 72) = on_curve_block;
    } else {
        y_points = 0;
        if (contour_count > 0) {
            value_4 = 0;
            if (contour_count <= 8) {
                contour_block = glyph + 18;
                *(s32 *)(glyph + 56) = contour_block;
                value_7 = contour_block + 16;
            } else {
                extra_block = allocate_guarded_memory((Finance *)*(s32 *)glyph, contour_count * 4);
                value_8 = glyph + 52;
                *(s32 *)(glyph + 56) = extra_block;
                value_7 = extra_block + *(s16 *)value_8 * 2;
            }
            count = 0;
            value_6 = glyph + 52;
            *(s32 *)(glyph + 60) = value_7;
            if (*(s16 *)value_6 > 0) {
                do {
                    ((s16 *)*(s32 *)(glyph + 56))[count] = value_4;
                    ((s16 *)*(s32 *)(glyph + 60))[count] = here::fn_009417f0((s32)stream) + value_4;
                    value_4 = ((s16 *)*(s32 *)(glyph + 60))[count] + 1;
                    count++;
                } while (count < *(s16 *)(glyph + 52));
            }
            point_count = value_4;
            *(s32 *)(glyph + 100) = 0;
            block = allocate_cached_block((Finance *)*(s32 *)glyph, point_count * 13 + 52, 1);
            *(s32 *)(glyph + 76) = block;
            y_block = block + point_count * 4 + 16;
            *(s32 *)(glyph + 80) = y_block;
            x_points = (s16 *)(y_block + point_count * 4 + 16);
            x_sum = 0;
            y_points = &x_points[point_count + 4];
            *(s32 *)(glyph + 64) = (s32)x_points;
            *(s32 *)(glyph + 68) = (s32)y_points;
            flag_block = (s32)&y_points[point_count + 4];
            *(s32 *)(glyph + 72) = flag_block;
            min_x = 0x7fff;
            *(s16 *)(glyph + 4) = *(s16 *)(glyph + 52);
            max_x = -0x7fff;
            *(s32 *)(glyph + 6) = value_4;
            min_x = 0x7fff;
            max_x = -0x7fff;
            y_ptr = y_points;
            for (i = 0; i < point_count; i++) {
                *(s8 *)(i + flag_block) = decode_point_delta(stream, (u32)&frame.value_2, (u32)&frame.value_3);
                x_sum += frame.value_2;
                y_sum += frame.value_3;
                if ((s16)x_sum < (s16)min_x) {
                    min_x = x_sum;
                }
                if ((s16)y_sum > (s16)max_x) {
                    max_x = y_sum;
                }
                *(s16 *)((s32)x_points - (s32)y_points + (s32)y_ptr) = x_sum;
                *y_ptr = y_sum;
                y_ptr++;
            }
            *(s16 *)(glyph + 104) = min_x;
            *(s16 *)(glyph + 110) = max_x;
        } else {
            goto L31_l;
        }
    }
    value_5 = 0;
L31_l:;
    ;
    y_points[point_count] = value_5;
    x_points[point_count] = *(s16 *)(glyph + 104) - side_bearing;
    y_points[point_count + 1] = value_5;
    right = x_points[point_count] + advance_width;
    x_points[point_count + 1] = right;
    middle = right + x_points[point_count] >> 1;
    y_points[point_count + 2] = *(s16 *)(glyph + 110) + top_bearing;
    x_points[point_count + 2] = middle;
    y_points[point_count + 3] = y_points[point_count + 2] - advance_height;
    x_points[point_count + 3] = middle;
    *(s16 *)(glyph + 54) = point_count;
    return glyph;
}
