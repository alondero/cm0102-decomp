#include "game.h"

extern "C" u32 fn_009488e0(char *text)
{
    s32 value;
    s32 value_2;
    s32 value_3;
    u32 value_4;
    value = (s32)text;
    value_3 = (s32)text;
    if (((s32)text & 3) != 0) {
        do {
            value = value_3 + 1;
            if (*(s8 *)value_3 == 0) {
                goto L10_l;
            }
            value_3 = value;
        } while ((value & 3) != 0);
    }
    while (1) {
        value_2 = value + 4;
        if (((~*(s32 *)value ^ *(s32 *)value + 0x7efefeff) & 0x81010100u) != 0) {
            value_4 = *(u32 *)value;
            if ((s8)value_4 != 0) {
                if ((s8)(value_4 >> 8) != 0) {
                    if ((value_4 & 0xff0000) != 0) {
                        value = value_2;
                        if ((value_4 & 0xff000000u) != 0) {
                            value = value_2;
                        } else {
                            break;
                        }
                    } else {
                        return value_2 - (s32)text - 2;
                    }
                } else {
                    return value_2 - (s32)text - 3;
                }
            } else {
                return value - (s32)text;
            }
        } else {
            value = value_2;
        }
    }
L10_l:;
    ;
    return value - (s32)text - 1;
}
