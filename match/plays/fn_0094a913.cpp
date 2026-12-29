#include "game.h"
extern "C" s32 g_00de3024;
#pragma optimize("p", on)
namespace here {
    void fn_0094facd(s32, s32, s32) throw();
}

extern "C" char *fn_0094a913(s32 value, char *result, s32 value_2)
{
    s32 value_3;
    s32 value_4;
    s32 *pointer;
    char *text;
    char *text_2;
    s32 value_5;
    char *text_3;
    s8 *pointer_2;
    s32 value_6;
    if (is_general_format != 0) {
        value_6 = g_00de302c;
        pointer = (s32 *)(g_00de3024);
        if (value_6 == value_2) {
            pointer_2 = (s8 *)((*pointer == 45) + value_6 + (s32)result);
            *pointer_2 = 48;
            pointer_2[1] = 0;
        }
    } else {
        pointer = fn_0094fb44(*(double *)value);
        here::fn_0094facd((*pointer == 45) + (s32)result, pointer[1] + value_2, (s32)pointer);
    }
    text_3 = result;
    if (*pointer == 45) {
        *result = 45;
        text_3 = result + 1;
    }
    value_5 = pointer[1];
    if (value_5 <= 0) {
        fn_0094ab27(text_3, 1);
        *text_3 = 48;
        text_2 = text_3 + 1;
    } else {
        text_2 = (char *)((s32)text_3 + value_5);
    }
    if (value_2 > 0) {
        fn_0094ab27(text_2, 1);
        *text_2 = decimal_point;
        value_4 = pointer[1];
        text = text_2 + 1;
        if (value_4 < 0) {
            if (is_general_format != 0) {
                value_3 = -value_4;
            } else {
                value_3 = -value_4;
                if (value_2 < value_3) {
                    goto L15_l;
                }
            }
            value_2 = value_3;
        L15_l:;
            ;
            fn_0094ab27(text, value_2);
            fn_0094a640((u8 *)text, 48, value_2);
        }
    }
    return result;
}
