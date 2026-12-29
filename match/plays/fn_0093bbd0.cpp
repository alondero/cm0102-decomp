#include "game.h"

u32 decode_point_delta(Club *stream, s32 out_x, s32 out_y)
{
    s32 delta_x;
    s32 second;
    u32 long_value;
    s32 partial;
    u32 code;
    u32 word;
    u8 high_byte;
    s32 position;
    s32 value;
    s32 name;
    s32 name_2;
    s32 name_3;
    u32 value_2;
    u32 value_3;
    s16 delta_y;
    s16 magnitude_x;
    s16 magnitude_y;
    s32 quadrant;
    s16 value_4;
    u8 value_5;
    s32 name_4;
    s32 name_5;
    u8 value_6;
    s32 name_6;
    s16 value_7;
    u8 value_8;
    position = *(s32 *)stream->name;
    value = *(s32 *)stream;
    high_byte = *(u8 *)(value + position);
    name = position + 1;
    *(s32 *)stream->name = name;
    word = *(u8 *)(value + name) | high_byte * 256;
    name_2 = name + 1;
    code = word & 0x3fff;
    quadrant = word >> 14;
    *(s32 *)stream->name = name_2;
    if (code < 2200) {
        if (code == 0 && quadrant <= 1) {
            value_8 = *(u8 *)(name_2 + value);
            name_5 = name_2 + 1;
            *(s32 *)stream->name = name_5;
            value_7 = *(u8 *)(name_5 + value) | value_8 * 256;
            name_4 = name_5 + 1;
            *(s32 *)stream->name = name_4;
            value_5 = *(u8 *)(name_4 + value);
            name_6 = name_4 + 1;
            *(s32 *)stream->name = name_6;
            value_6 = *(u8 *)(name_6 + value);
            *(s32 *)stream->name = name_6 + 1;
            value_4 = value_6 | value_5 * 256;
            *(s16 *)out_x = value_7;
            *(s16 *)out_y = value_4;
            return quadrant == 0;
        }
        second = 0;
    } else if (code < 0x313c) {
        value_3 = code - 2200;
        code = value_3 / 102 + 1;
        second = value_3 % 102 + 1;
    } else if (code < 0x393c) {
        value_2 = *(u8 *)(name_2 + value) | code * 256 - 0x313c00;
        *(s32 *)stream->name = name_2 + 1;
        code = value_2 / 724 + 1;
        second = value_2 % 724 + 1;
    } else {
        partial = *(u8 *)(name_2 + value) | code * 256 - 0x393c00;
        name_3 = name_2 + 1;
        *(s32 *)stream->name = name_3;
        long_value = *(u8 *)(name_3 + value) | partial * 256;
        *(s32 *)stream->name = name_3 + 1;
        code = long_value / 0x299a;
        second = long_value % 0x299a;
    }
    magnitude_x = code;
    magnitude_y = second;
    delta_y = 0;
    delta_x = 0;
    switch (quadrant) {
    case 0:
        delta_x = code;
        delta_y = magnitude_y;
        goto L17_l;
    case 1:
        second = -second;
        break;
    case 2:
        delta_x = -code;
        delta_y = -second;
        goto L17_l;
    case 3:
        magnitude_x = -code;
        break;
    default:
        goto L17_l;
    }
    delta_y = magnitude_x;
    delta_x = second;
L17_l:;
    ;
    *(s16 *)out_x = delta_x >> 1;
    *(s16 *)out_y = delta_y;
    return -(delta_x & 1) + 1;
}
