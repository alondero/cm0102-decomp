#include "game.h"
namespace here {
    void fn_0094ab50(s32, s32, s32) throw();
}

extern "C" u32 read_file(s32 count, s32 value, s32 result, char *text)
{
    u32 count_2;
    s32 value_2;
    u32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    u32 value_7;
    value_4 = value * result;
    if (value_4 == 0) {
        result = 0;
    } else {
        if ((s16)(*(s16 *)(text + 12) & 268) != 0) {
            value_7 = *(s32 *)(text + 24);
            count_2 = value_4;
        } else {
            value_7 = 0x1000;
            count_2 = value_4;
        }
        do {
            if ((s16)(*(s16 *)(text + 12) & 268) != 0) {
                value_3 = *(s32 *)(text + 4);
                if (value_3 != 0) {
                    if (count_2 < value_3) {
                        value_3 = count_2;
                    }
                    here::fn_0094ab50(count, *(s32 *)text, value_3);
                    count_2 -= value_3;
                    *(s32 *)(text + 4) -= value_3;
                    *(s32 *)text += value_3;
                    count += value_3;
                    continue;
                }
            }
            if (count_2 >= value_7) {
                value_6 = count_2;
                if (value_7 != 0) {
                    value_6 = count_2 - count_2 % value_7;
                }
                value_2 = fn_0094b3e0(*(s32 *)(text + 16), (void *)count, value_6);
                if (value_2 != 0) {
                    if (value_2 != -1) {
                        count_2 -= value_2;
                        count += value_2;
                    } else {
                        *(s32 *)(text + 12) = *(s32 *)(text + 12) | 32;
                        goto L24_l;
                    }
                } else {
                    *(s32 *)(text + 12) = *(s32 *)(text + 12) | 16;
                    goto L24_l;
                }
            } else {
                value_5 = fn_0094b307((s32)text);
                if (value_5 != -1) {
                    *(s8 *)count = value_5;
                    value_7 = *(s32 *)(text + 24);
                    count++;
                    count_2--;
                } else {
                    goto L24_l;
                }
            }
        } while (count_2 != 0);
        goto L21_l;
    L24_l:;
        ;
        result = (value_4 - count_2) / (u32)value;
    }
L21_l:;
    ;
    return result;
}
