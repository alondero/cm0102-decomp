#include "game.h"

extern "C" s32 fn_0094f4e0(char *count, char *count_2)
{
    u16 value;
    u8 value_2;
    s16 value_3;
    u8 value_4;
    u8 value_5;
    u8 value_6;
    u8 value_7;
    s32 value_8;
    u32 value_9;
    s8 value_10;
    u32 value_11;
    s8 value_12;
    u8 value_13;
    u8 value_14;
    s32 value_15;
    u8 value_16;
    if (((s32)count & 3) != 0) {
        if (((s32)count & 1) != 0) {
            value_5 = *(u8 *)count;
            count++;
            value_6 = *(u8 *)count_2;
            if (value_5 != value_6) {
                return value_5 < value_6 ? -1 : 1;
            }
            count_2++;
            if ((s8)(value_5 | value_5) == 0) {
                return 0;
            }
            if (((s32)count & 2) == 0) {
                goto L1_l;
            }
        }
        value = *(u16 *)count;
        count += 2;
        value_4 = *(u8 *)count_2;
        if ((s8)value != (s8)value_4) {
            return (u8)value < value_4 ? -1 : 1;
        }
        if ((s8)(value | value) == 0) {
            return 0;
        }
        value_3 = value >> 8;
        value_2 = *(u8 *)(count_2 + 1);
        if ((s8)value_3 != (s8)value_2) {
            return (u8)value_3 < value_2 ? -1 : 1;
        }
        if ((s8)(value >> 8 | value >> 8) == 0) {
            return 0;
        }
        count_2 += 2;
    }
L1_l:;
    ;
    while (1) {
        value_11 = *(u32 *)count;
        value_16 = *(u8 *)count_2;
        if ((s8)value_11 == (s8)value_16) {
            value_12 = value_11 | value_11;
            if (value_12 != 0) {
                value_15 = value_11 >> 8;
                value_14 = *(u8 *)(count_2 + 1);
                if ((s8)value_15 == (s8)value_14) {
                    value_10 = value_11 >> 8 | value_11 >> 8;
                    if (value_10 != 0) {
                        value_9 = value_11 >> 16;
                        value_13 = *(u8 *)(count_2 + 2);
                        if ((s8)value_9 == (s8)value_13) {
                            if ((s8)(value_9 | value_9) != 0) {
                                value_8 = value_9 >> 8;
                                value_7 = *(u8 *)(count_2 + 3);
                                if ((s8)value_8 == (s8)value_7) {
                                    count_2 += 4;
                                    count += 4;
                                    if ((s8)(value_9 >> 8 | value_9 >> 8) == 0) {
                                        break;
                                    }
                                } else {
                                    return (u8)value_8 < value_7 ? -1 : 1;
                                }
                            } else {
                                break;
                            }
                        } else {
                            return (u8)value_9 < value_13 ? -1 : 1;
                        }
                    } else {
                        break;
                    }
                } else {
                    return (u8)value_15 < value_14 ? -1 : 1;
                }
            } else {
                break;
            }
        } else {
            return (u8)value_11 < value_16 ? -1 : 1;
        }
    }
    return 0;
}
