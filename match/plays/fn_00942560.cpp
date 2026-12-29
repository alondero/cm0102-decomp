#include "game.h"
namespace here {
    s32 fn_009415c0(s32);
}

u32 load_truetype_glyph(Club *memory, Club *stream, s8 keep_instructions, s16 side_bearing, s16 advance_width, s16 top_bearing, s16 advance_height)
{
    s32 glyph;
    s16 point_count;
    s32 point_total;
    s16 next_first;
    s16 first_point;
    s16 end_point;
    s32 right;
    s16 middle;
    s16 *x_units;
    s16 *y_units;
    s32 k;
    s16 y_value;
    s16 y_word;
    u8 y_high;
    s32 y_offset;
    s32 y_base;
    s16 y_byte;
    s32 y_position;
    s16 *y_ptr;
    s8 y_flags;
    s32 flag_block;
    s8 is_short;
    s32 j;
    s16 x_value;
    s16 x_word;
    u8 x_high;
    s32 x_offset;
    s32 x_base;
    s16 x_byte;
    s32 x_position;
    s16 *x_ptr;
    s8 point_flags;
    s32 flag_index;
    s32 value;
    s32 value_2;
    s32 value_3;
    s32 name;
    s8 flag;
    s8 value_4;
    s16 contour_count;
    s16 code_length;
    s32 code_length_ptr;
    s32 code;
    s32 i;
    s32 ends_block;
    s32 extra_block;
    s32 contour_block;
    s32 length;
    s32 components;
    s16 instruction_length;
    s32 length_ptr;
    s32 instructions;
    u32 has_instructions;
    s32 flags;
    s16 transform;
    s16 argument;
    s32 new_capacity;
    s32 capacity;
    point_total = 0;
    next_first = 0;
    point_count = 0;
    first_point = 0;
    glyph = allocate_cached_block((Finance *)memory, 115, 0);
    *(s32 *)glyph = (s32)memory;
    *(s32 *)(glyph + 60) = 0;
    *(s32 *)(glyph + 56) = 0;
    *(s32 *)(glyph + 84) = 0;
    *(s32 *)(glyph + 80) = 0;
    *(s32 *)(glyph + 76) = 0;
    contour_count = here::fn_009415c0((s32)stream);
    *(s16 *)(glyph + 52) = contour_count;
    *(s16 *)(glyph + 104) = here::fn_009415c0((s32)stream);
    *(s16 *)(glyph + 106) = here::fn_009415c0((s32)stream);
    *(s16 *)(glyph + 108) = here::fn_009415c0((s32)stream);
    *(s16 *)(glyph + 110) = here::fn_009415c0((s32)stream);
    *(s32 *)(glyph + 88) = 0;
    *(s32 *)(glyph + 100) = 0;
    *(s32 *)(glyph + 96) = 0;
    *(s32 *)(glyph + 10) = 0;
    *(s32 *)(glyph + 14) = 0;
    *(s16 *)(glyph + 50) = 2;
    *(s16 *)(glyph + 4) = 0;
    *(s32 *)(glyph + 6) = 0;
    if (contour_count < 0) {
        length = 0;
        *(s32 *)(glyph + 92) = 1024;
        components = allocate_guarded_memory((Finance *)*(s32 *)glyph, 2048);
        do {
            capacity = *(s32 *)(glyph + 92);
            if (length >= capacity - 10) {
                new_capacity = capacity / 2 + capacity;
                *(s32 *)(glyph + 92) = new_capacity;
                components = resize_guarded_memory((Finance *)*(s32 *)glyph, components, new_capacity * 2);
            }
            flags = here::fn_009415c0((s32)stream);
            ((s16 *)components)[length] = flags;
            has_instructions = flags & 256;
            length++;
            ((s16 *)components)[length] = here::fn_009415c0((s32)stream);
            length++;
            if ((s8)(flags & 1) != 0) {
                ((s16 *)components)[length] = here::fn_009415c0((s32)stream);
                length++;
                argument = here::fn_009415c0((s32)stream);
            } else {
                argument = here::fn_009415c0((s32)stream);
            }
            ((s16 *)components)[length] = argument;
            length++;
            if ((s8)(flags & 8) != 0) {
                transform = here::fn_009415c0((s32)stream);
            } else if ((s8)(flags & 64) != 0) {
                ((s16 *)components)[length] = here::fn_009415c0((s32)stream);
                length++;
                transform = here::fn_009415c0((s32)stream);
            } else if ((s8)(flags & 128) != 0) {
                ((s16 *)components)[length] = here::fn_009415c0((s32)stream);
                length++;
                ((s16 *)components)[length] = here::fn_009415c0((s32)stream);
                length++;
                ((s16 *)components)[length] = here::fn_009415c0((s32)stream);
                length++;
                transform = here::fn_009415c0((s32)stream);
            } else {
                continue;
            }
            ((s16 *)components)[length] = transform;
            length++;
        } while ((s8)(flags & 32) != 0);
        *(s32 *)(glyph + 100) = 0;
        if (has_instructions >> 8 != 0) {
            instruction_length = here::fn_009415c0((s32)stream);
            *(s32 *)(glyph + 100) = instruction_length;
            if (keep_instructions != 0) {
                if (instruction_length > 0) {
                    instructions = allocate_cached_block((Finance *)*(s32 *)glyph, instruction_length, 3);
                    length_ptr = glyph + 100;
                    *(s32 *)(glyph + 96) = instructions;
                    copy_stream_bytes(stream, instructions, *(s32 *)length_ptr);
                }
            } else {
                *(s32 *)stream->name += instruction_length;
                *(s32 *)(glyph + 100) = 0;
            }
        }
        allocate_glyph_points(glyph, 0);
        x_units = (s16 *)*(s32 *)(glyph + 64);
        y_units = (s16 *)*(s32 *)(glyph + 68);
        *(s32 *)(glyph + 84) = components;
        *(s32 *)(glyph + 88) = length;
    } else if (contour_count > 0) {
        if (contour_count <= 8) {
            contour_block = glyph + 18;
            *(s32 *)(glyph + 56) = contour_block;
            *(s32 *)(glyph + 60) = contour_block + 16;
        } else {
            extra_block = allocate_guarded_memory((Finance *)*(s32 *)glyph, contour_count * 4);
            ends_block = extra_block + contour_count * 2;
            *(s32 *)(glyph + 56) = extra_block;
            *(s32 *)(glyph + 60) = ends_block;
        }
        for (i = 0; i < contour_count; i++) {
            ((s16 *)*(s32 *)(glyph + 56))[i] = first_point;
            end_point = here::fn_009415c0((s32)stream);
            ((s16 *)*(s32 *)(glyph + 60))[i] = end_point;
            first_point = end_point + 1;
            next_first = first_point;
        }
        point_total = next_first;
        code_length = here::fn_009415c0((s32)stream);
        *(s32 *)(glyph + 100) = code_length;
        if (keep_instructions != 0) {
            if (code_length > 0) {
                code = allocate_cached_block((Finance *)*(s32 *)glyph, code_length, 3);
                code_length_ptr = glyph + 100;
                *(s32 *)(glyph + 96) = code;
                copy_stream_bytes(stream, code, *(s32 *)code_length_ptr);
            }
        } else {
            *(s32 *)stream->name += code_length;
            *(s32 *)(glyph + 100) = 0;
        }
        allocate_glyph_points(glyph, point_total);
        x_units = (s16 *)*(s32 *)(glyph + 64);
        y_units = (s16 *)*(s32 *)(glyph + 68);
        flag_block = *(s32 *)(glyph + 72);
        flag_index = 0;
        *(s16 *)(glyph + 4) = contour_count;
        *(s32 *)(glyph + 6) = next_first;
        if (point_total > 0) {
            do {
                flag_index++;
                flag = *(s8 *)(*(s32 *)stream->name + *(s32 *)stream);
                *(s8 *)(flag_index + flag_block - 1) = flag;
                name = *(s32 *)stream->name + 1;
                value_4 = flag & 8;
                *(s32 *)stream->name = name;
                if (value_4 != 0) {
                    value_3 = *(u8 *)(name + *(s32 *)stream);
                    *(s32 *)stream->name = name + 1;
                    value = value_3 - 1;
                    if (value_3 > 0) {
                        while (1) {
                            if (flag_index < point_total) {
                                flag_index++;
                                *(s8 *)(flag_index + flag_block - 1) = flag;
                                value_2 = value - 1;
                                if (value <= 0) {
                                    break;
                                }
                                value = value_2;
                            } else {
                                goto L40_l;
                            }
                        }
                    }
                }
            } while (flag_index < point_total);
        }
    L40_l:;
        ;
        x_value = 0;
        x_ptr = x_units;
        for (j = 0; j < point_total; j++) {
            point_flags = *(s8 *)(j + flag_block);
            if ((s8)(point_flags & 2) != 0) {
                x_position = *(s32 *)stream->name;
                x_byte = *(u8 *)(x_position + *(s32 *)stream);
                if ((s8)(point_flags & 16) != 0) {
                    x_value += x_byte;
                    *(s32 *)stream->name = x_position + 1;
                } else {
                    x_value -= x_byte;
                    *(s32 *)stream->name = x_position + 1;
                }
            } else if ((s8)(point_flags & 16) == 0) {
                x_offset = *(s32 *)stream->name;
                x_base = *(s32 *)stream;
                x_high = *(u8 *)(x_base + x_offset);
                x_offset++;
                *(s32 *)stream->name = x_offset;
                x_word = *(u8 *)(x_base + x_offset) | x_high * 256;
                *(s32 *)stream->name = x_offset + 1;
                x_value += x_word;
            }
            *x_ptr = x_value;
            x_ptr++;
        }
        y_value = 0;
        y_ptr = y_units;
        for (k = 0; k < point_total; k++) {
            y_flags = *(s8 *)(flag_block + k);
            is_short = y_flags & 4;
            *(s8 *)(flag_block + k) = y_flags & 1;
            if (is_short != 0) {
                y_position = *(s32 *)stream->name;
                y_byte = *(u8 *)(*(s32 *)stream + y_position);
                if ((s8)(y_flags & 32) != 0) {
                    y_value += y_byte;
                    *(s32 *)stream->name = y_position + 1;
                } else {
                    y_value -= y_byte;
                    *(s32 *)stream->name = y_position + 1;
                }
            } else if ((s8)(y_flags & 32) == 0) {
                y_offset = *(s32 *)stream->name;
                y_base = *(s32 *)stream;
                y_high = *(u8 *)(y_base + y_offset);
                y_offset++;
                *(s32 *)stream->name = y_offset;
                y_word = *(u8 *)(y_base + y_offset) | y_high * 256;
                *(s32 *)stream->name = y_offset + 1;
                y_value += y_word;
            }
            *y_ptr = y_value;
            y_ptr++;
        }
    } else {
        goto L60_l;
    }
    point_count = point_total;
    y_units[point_total] = 0;
    x_units[point_total] = *(s16 *)(glyph + 104) - side_bearing;
    y_units[point_total + 1] = 0;
    middle = x_units[point_total] + advance_width;
    x_units[point_total + 1] = middle;
    right = x_units[point_total] + middle >> 1;
    y_units[point_total + 2] = top_bearing + *(s16 *)(glyph + 110);
    x_units[point_total + 2] = right;
    y_units[point_total + 3] = y_units[point_total + 2] - advance_height;
    x_units[point_total + 3] = right;
L60_l:;
    ;
    *(s16 *)(glyph + 54) = point_count;
    return glyph;
}
