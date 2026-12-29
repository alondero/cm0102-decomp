#include "game.h"

extern "C" s32 string_length_checked(char *count, char *count_2)
{
    s32 result;
    s32 value;
    u8 value_2;
    s8 value_3;
    s8 value_4;
    s8 value_5;
    u8 value_6;
    s8 value_7;
    u8 value_8;
    s8 value_9;
    s32 value_10;
    s8 value_11;
    if (g_00de3048 == 0) {
        value_10 = 255;
        while (1) {
            value_5 = value_10 | value_10;
            if (value_5 != 0) {
                value_7 = *count_2;
                count_2++;
                value_9 = *count;
                value_10 = (u8)value_7 & 0xffff00ffu | (u8)value_9 << 8;
                count++;
                if (value_9 != value_7) {
                    value_6 = value_7 - 65 + ((u8)(value_7 - 65) < 26 ? 32 : 0) + 65;
                    value_8 = value_9 - 65 + ((u8)(value_9 - 65) < 26 ? 32 : 0) + 65;
                    value_10 = value_8;
                    if (value_8 != value_6) {
                        break;
                    }
                }
            } else {
                goto L6_l;
            }
        }
        value_5 = (value_8 >= value_6) - (value_8 < value_6);
    L6_l:;
        ;
        result = value_5;
    } else {
        value = 255;
        while (1) {
            value_3 = value | value;
            result = (u8)value_3;
            if (value_3 != 0) {
                value_4 = *count_2;
                value = (u8)value_4;
                count_2++;
                value_11 = *count;
                count++;
                if (value_4 != value_11) {
                    value_2 = fn_009465fc((u8)value_11);
                    value = fn_009465fc(value);
                    if (value_2 != (u8)value) {
                        result = (value_2 >= (u8)value) - (value_2 < (u8)value);
                        break;
                    }
                }
            } else {
                break;
            }
        }
    }
    return result;
}
