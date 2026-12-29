#include "game.h"
#pragma optimize("s", on)

extern "C" u32 fn_009473ea(s32 value)
{
    char *text[4];
    s32 result;
    s8 value_2;
    s32 error_number_2;
    text[0] = fn_00947480(g_00971414);
    if (value == 0) {
        if (text[0] == 0) {
            result = 0;
        } else {
            result = fn_009478d8(text[0], 0) == 0;
        }
    } else {
        text[1] = g_00971410;
        text[2] = (char *)value;
        text[3] = 0;
        if (text[0] != 0) {
            result = fn_0094dd44(0, text[0], text, 0);
            if (result != -1) {
                goto L11_l;
            }
            error_number_2 = error_number;
            if (error_number_2 != 2 && error_number_2 != 13) {
                goto L11_l;
            }
        }
        value_2 = g_00de2f99;
        text[0] = g_00971404;
        if ((s8)(value_2 & 128) == 0) {
            text[0] = g_009713fc;
        }
        result = fn_0094dbe1(0, text[0], (u32)text, 0);
    }
L11_l:;
    ;
    return result;
}
