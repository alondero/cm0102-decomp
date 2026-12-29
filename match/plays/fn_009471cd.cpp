#include "game.h"
namespace here {
    s32 fn_0094c0fe(s32, s32, s32, s32, s32, s32, s32, s32) throw();
}

extern "C" u32 fn_009471cd(s32 value)
{
    s32 value_2;
    s32 result;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    if (g_00de3048 == 0) {
        result = value;
        if (result >= 97 && result <= 122) {
            result -= 32;
        }
    } else {
        result = value;
        if (result < 256) {
            if (max_char_bytes > 1) {
                value_5 = fn_0094c322(result, 2);
            } else {
                value_5 = (u8)(*(s8 *)(char_type_table + result * 2) & 2);
            }
            if (value_5 != 0) {
                goto L10_l;
            }
        } else {
            goto L10_l;
        }
    L9_l:;
        ;
        goto L19_l;
    L10_l:;
        ;
        value_4 = result >> 8;
        if ((s8)(*(s8 *)(char_type_table + (u8)value_4 * 2 + 1) & 128) != 0) {
            *(s8 *)((u8 *)&value + 2) = 0;
            *(s8 *)&value = value_4;
            *(s8 *)((u8 *)&value + 1) = result;
            value_6 = 2;
            value_3 = here::fn_0094c0fe(g_00de3048, 512, (u32)&value, value_6, (u32)&value_2, 3, 0, 1);
        } else {
            *(s8 *)((u8 *)&value + 1) = 0;
            *(s8 *)&value = result;
            value_6 = 1;
            value_3 = here::fn_0094c0fe(g_00de3048, 512, (u32)&value, value_6, (u32)&value_2, 3, 0, 1);
        }
        if (value_3 == 0) {
            goto L9_l;
        }
        if (value_3 == 1) {
            result = *(u8 *)&value_2;
        } else {
            result = *((u8 *)&value_2 + 1) * 256 | *(u8 *)&value_2;
        }
    }
L19_l:;
    ;
    return result;
}
