#include "game.h"
namespace here {
    s32 fn_00947b52(s32, s32) throw();
    void fn_0094ab50(s32, s32, s32) throw();
}

extern "C" u32 write_file(s32 count, s32 value, s32 result, char *text)
{
    u32 count_2;
    u32 value_2;
    u32 value_3;
    s32 value_4;
    s32 value_5;
    u32 value_6;
    s32 value_7;
    value_4 = value * result;
    if (value_4 == 0) {
        result = 0;
    } else {
        if ((s16)(*(s16 *)(text + 12) & 268) != 0) {
            value_5 = *(s32 *)(text + 24);
            count_2 = value_4;
        } else {
            value_5 = 0x1000;
            count_2 = value_4;
        }
        do {
            value_7 = *(s32 *)(text + 12) & 264;
            if (value_7 != 0) {
                value_3 = *(s32 *)(text + 4);
                if (value_3 != 0) {
                    if (count_2 < value_3) {
                        value_3 = count_2;
                    }
                    here::fn_0094ab50(*(s32 *)text, count, value_3);
                    *(s32 *)(text + 4) -= value_3;
                    *(s32 *)text += value_3;
                    count_2 -= value_3;
                    count += value_3;
                    continue;
                }
            }
            if (count_2 >= (u32)value_5) {
                if (value_7 != 0 && fn_0094af9e((s32)text) != 0) {
                    goto L26_l;
                }
                if (value_5 != 0) {
                    value_6 = count_2 - count_2 % (u32)value_5;
                } else {
                    value_6 = count_2;
                }
                value_2 = fn_0094b5d6(*(s32 *)(text + 16), (char *)count, value_6);
                if (value_2 != -1) {
                    count += value_2;
                    count_2 -= value_2;
                    if (value_2 < value_6) {
                        goto L25_l;
                    }
                } else {
                    goto L25_l;
                }
            } else {
                if (here::fn_00947b52(*(s8 *)count, (s32)text) != -1) {
                    count++;
                    value_5 = *(s32 *)(text + 24);
                    count_2--;
                    if (value_5 <= 0) {
                        value_5 = 1;
                        continue;
                    }
                    continue;
                }
                goto L26_l;
            }
        } while (count_2 != 0);
        return result;
    L25_l:;
        ;
        *(s32 *)(text + 12) = *(s32 *)(text + 12) | 32;
    L26_l:;
        ;
        result = (value_4 - count_2) / (u32)value;
    }
    return result;
}
