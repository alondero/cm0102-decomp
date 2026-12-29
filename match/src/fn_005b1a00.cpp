#include "match.h"

s32 create_scaler(s32, s32, s32);  // fn_0093dd90
s8 set_scaler_size(s32, s32, s32, s32, s32, s32, s32);  // fn_0093de70
void destroy_scaler(s32, s32);  // fn_0093fa90
s32 open_font(s32, s32, s32, s32, s32, s32);  // fn_00942ff0
void close_font(s32, s32);  // fn_00943f30
extern "C" double sin(double);
extern "C" double g_0096a798[];
void widen_advance_widths();  // fn_0093d820
void embolden_glyph();  // fn_0093d870
struct T {
    void update_text_style(s16, u8);  // fn_005b1a00
};

void T::update_text_style(s16 style, u8 scale)
{
    s32 self = (s32)this;
    s32 value;
    u8 matrix[16];
    u8 text[24];
    s8 result;
    s16 value_2;
    s32 value_3;
    double number;
    s32 scaler;
    s32 result_2;
    s32 callbacks;
    s8 value_4;
    value_3 = *(s32 *)self;
    callbacks = 0;
    if (*(s32 *)(value_3 + 20) != 0) {
        value_4 = style;
        value_2 = style;
        if ((s8)((*(s8 *)(value_3 + 24) ^ style) & 3) == 0) {
            goto L14_l;
        }
    } else {
        value_4 = style;
    }
    if (*(s32 *)(value_3 + 20) != 0) {
        destroy_scaler(*(s32 *)(value_3 + 20), (u32)&value);
        value_4 = style;
    }
    if (*(s32 *)(value_3 + 16) != 0) {
        close_font(*(s32 *)(value_3 + 16), (u32)&value);
        value_4 = style;
    }
    if ((s8)(value_4 & 1) != 0) {
        *(s32 *)text = (u32)embolden_glyph;
        *(s32 *)(text + 4) = (u32)widen_advance_widths;
        *(s32 *)(text + 8) = 0x14000;
    } else {
        if ((s8)(value_4 & 2) == 0) {
            goto L13_l;
        }
        *(s32 *)text = (u32)embolden_glyph;
        *(s32 *)(text + 4) = (u32)widen_advance_widths;
        *(s32 *)(text + 8) = 0x18000;
    }
    callbacks = (u32)text;
L13_l:;
    ;
    result_2 = open_font(*(s32 *)(value_3 + 8), 2, 0, *(s32 *)(value_3 + 12), callbacks, (u32)&value);
    *(s32 *)(value_3 + 16) = result_2;
    scaler = create_scaler(*(s32 *)(result_2 + 92), result_2, (u32)&value);
    *(s32 *)(value_3 + 20) = scaler;
    *(s16 *)(*(s32 *)(scaler + 313) + 48) = 3;
    *(s16 *)(*(s32 *)(*(s32 *)(value_3 + 20) + 313) + 50) = 1;
    *(s8 *)(value_3 + 26) = 0;
    value_2 = style;
L14_l:;
    ;
    result = *(s8 *)(value_3 + 24) ^ value_2;
    if ((s8)(result & 12) != 0 || scale != (u8)*(s8 *)(value_3 + 26)) {
        if ((s8)(value_2 & 4) != 0) {
            number = g_0096a798[0] * (1.0 / 12.0);
        } else if ((s8)(value_2 & 8) != 0) {
            number = g_0096a798[0] * (1.0 / 6.0);
        } else {
            number = 0.0;
        }
        *(s32 *)matrix = scale * 0x10000;
        *(s32 *)(matrix + 4) = (s32)(sin(number) * (float)scale * 65536.0);
        *(s32 *)(matrix + 8) = 0;
        *(s32 *)(matrix + 12) = scale * 0x10000;
        result = set_scaler_size(*(s32 *)(value_3 + 20), 0, 96, 96, (u32)matrix, 1, (u32)&value);
        value_2 = style;
    }
    *(s16 *)(value_3 + 24) = value_2;
    *(s8 *)(value_3 + 26) = scale;
}
