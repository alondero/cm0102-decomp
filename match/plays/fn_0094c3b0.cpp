#include "game.h"

extern "C" s32 fn_0094c3b0(char *result, char *count)
{
    s8 value;
    u32 value_2;
    s32 value_3;
    s32 count_2;
    s32 value_4;
    s32 value_5;
    u32 value_6;
    count_2 = (s32)result;
    value_5 = (s32)result;
    if (((s32)result & 3) != 0) {
        do {
            count_2 = value_5 + 1;
            if (*(s8 *)value_5 == 0) {
                goto L9_l;
            }
            value_5 = count_2;
        } while ((count_2 & 3) != 0);
    }
    while (1) {
        value_4 = count_2 + 4;
        if (((~*(s32 *)count_2 ^ *(s32 *)count_2 + 0x7efefeff) & 0x81010100u) != 0) {
            value_6 = *(u32 *)count_2;
            if ((s8)value_6 != 0) {
                if ((s8)(value_6 >> 8) != 0) {
                    if ((value_6 & 0xff0000) != 0) {
                        count_2 = value_4;
                        if ((value_6 & 0xff000000u) != 0) {
                            count_2 = value_4;
                        } else {
                            break;
                        }
                    } else {
                        count_2 = value_4 - 2;
                        goto L13_l;
                    }
                } else {
                    count_2 = value_4 - 3;
                    goto L13_l;
                }
            } else {
                goto L13_l;
            }
        } else {
            count_2 = value_4;
        }
    }
L9_l:;
    ;
    count_2--;
L13_l:;
    ;
    if (((s32)count & 3) != 0) {
        do {
            value = *count;
            count++;
            if (value == 0) {
                goto L27_l;
            }
            *(s8 *)count_2 = value;
            count_2++;
        } while (((s32)count & 3) != 0);
    }
    while (1) {
        value_2 = *(u32 *)count;
        value = value_2;
        value_3 = (s32)(count + 4);
        if (((~*(s32 *)count ^ *(s32 *)count + 0x7efefeff) & 0x81010100u) != 0) {
            if ((s8)value_2 != 0) {
                if ((s8)(value_2 >> 8) != 0) {
                    if ((value_2 & 0xff0000) != 0) {
                        if ((value_2 & 0xff000000u) == 0) {
                            *(s32 *)count_2 = value_2;
                            return (s32)result;
                        }
                    } else {
                        *(s16 *)count_2 = value_2;
                        *(s8 *)(count_2 + 2) = 0;
                        return (s32)result;
                    }
                } else {
                    *(s16 *)count_2 = value_2;
                    return (s32)result;
                }
            } else {
                break;
            }
        }
        *(s32 *)count_2 = value_2;
        count_2 += 4;
        count = (char *)value_3;
    }
L27_l:;
    ;
    *(s8 *)count_2 = value;
    return (s32)result;
}
