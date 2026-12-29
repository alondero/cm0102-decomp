#include "game.h"
namespace here {
    s32 fn_0094c0fe(s32, s32, s32, s32, s32, s32, s32, s32) throw();
}

extern "C" u32 fn_009465fc(u32 value)
{
    s32 value_2;
    s32 result;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    if (g_00de3048 == 0) {
        result = *(s32 *)&value;
        if (result >= 65 && result <= 90) {
            result += 32;
        }
    } else {
        result = *(s32 *)&value;
        if (result < 256) {
            if (max_char_bytes > 1) {
                value_6 = fn_0094c322(result, 1);
            } else {
                value_6 = (u8)(*(s8 *)(char_type_table + result * 2) & 1);
            }
            if (value_6 != 0) {
                goto L10_l;
            }
        } else {
            goto L10_l;
        }
    L9_l:;
        ;
        goto L17_l;
    L10_l:;
        ;
        value_5 = result >> 8;
        if ((s8)(*(s8 *)(char_type_table + (u8)value_5 * 2 + 1) & 128) != 0) {
            *(s8 *)((u8 *)&value + 2) = 0;
            value_4 = 2;
            *(s8 *)&value = value_5;
            *(s8 *)((u8 *)&value + 1) = result;
        } else {
            *(s8 *)((u8 *)&value + 1) = 0;
            *(s8 *)&value = result;
            value_4 = 1;
        }
        value_3 = here::fn_0094c0fe(g_00de3048, 256, (u32)&value, value_4, (u32)&value_2, 3, 0, 1);
        if (value_3 == 0) {
            goto L9_l;
        }
        if (value_3 == 1) {
            result = *(u8 *)&value_2;
        } else {
            result = *((u8 *)&value_2 + 1) * 256 | *(u8 *)&value_2;
        }
    }
L17_l:;
    ;
    return result;
}
