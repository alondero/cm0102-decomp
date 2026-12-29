#include "game.h"

u32 is_font_allowed(s32 charset, char *font_name)
{
    s32 result;
    s32 *font_table_end_2;
    s32 value;
    s32 *u32_2;
    result = 1;
    value = 0;
    u32_2 = (s32 *)g_00ae2d28;
    while (value == 0) {
        if ((s32)u32_2 >= (s32)(u32)&game_settings) {
            if (value != 0) {
                result = 0;
                font_table_end_2 = (s32 *)g_00ae2d2c;
                goto L9_l;
            }
            goto L17_l;
        }
        if (*u32_2 == charset) {
            value = 1;
        }
        u32_2 += 26;
    }
    result = 0;
    font_table_end_2 = (s32 *)g_00ae2d2c;
L9_l:;
    ;
    while (result == 0) {
        if ((s32)font_table_end_2 >= (s32)(u32)font_table_end) {
            break;
        }
        if (font_table_end_2[-1] == charset) {
            if (strcmp((char *)font_table_end_2, font_name) == 0) {
                result = 1;
            }
        }
        font_table_end_2 += 26;
    }
L17_l:;
    ;
    return result;
}
