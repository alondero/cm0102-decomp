#include "game.h"

extern "C" char *fn_00949b8f(s32 value, u32 value_2, u32 value_3)
{
    s32 result;
    s32 value_4;
    u32 value_5;
    u8 value_6;
    s8 *count;
    s32 value_7;
    u8 value_8;
    s8 *count_2;
    u32 value_9;
    u32 value_10;
    u32 count_3;
    u32 value_11;
    u32 value_12;
    u32 count_4;
    u32 value_13;
    u32 value_14;
    value_10 = *(u32 *)(value + 4);
    value_9 = *(u32 *)value;
    value_12 = value + 248;
    if (value_10 >= value_3) {
        value_14 = value_9 + value_3;
        *(s8 *)value_9 = value_3;
        if (value_14 < value_12) {
            *(s32 *)value += value_3;
            *(s32 *)(value + 4) -= value_3;
        } else {
            *(s32 *)(value + 4) = 0;
            *(s32 *)value = value + 8;
        }
        value_4 = value_9 + 8;
    } else {
        value_7 = value_10 + value_9;
        if (*(s8 *)value_7 == 0) {
            value_7 = value_9;
        }
        if (value_7 + value_3 < value_12) {
            do {
                value_8 = *(u8 *)value_7;
                if (value_8 == 0) {
                    count_4 = 1;
                    count_2 = (s8 *)(value_7 + 1);
                    while (1) {
                        if (*count_2 == 0) {
                            count_2++;
                            count_4++;
                        } else {
                            break;
                        }
                    }
                    if (count_4 < value_3) {
                        if (value_7 == value_9) {
                            *(s32 *)(value + 4) = count_4;
                        } else {
                            value_2 -= count_4;
                            if (value_2 < value_3) {
                                goto L39_l;
                            }
                        }
                        value_7 = (s32)count_2;
                    } else {
                        value_13 = value_7 + value_3;
                        if (value_13 < value_12) {
                            *(s32 *)value = value_13;
                            *(s32 *)(value + 4) = count_4 - value_3;
                        } else {
                            *(s32 *)(value + 4) = 0;
                            *(s32 *)value = value + 8;
                        }
                        *(s8 *)value_7 = value_3;
                        value_4 = value_7 + 8;
                        goto L38_l;
                    }
                } else {
                    value_7 += value_8;
                }
            } while (value_7 + value_3 < value_12);
        }
        value_5 = value + 8;
        while (1) {
            if (value_5 < value_9 && value_5 + value_3 < value_12) {
                value_6 = *(u8 *)value_5;
                if (value_6 == 0) {
                    count_3 = 1;
                    count = (s8 *)(value_5 + 1);
                    while (1) {
                        if (*count == 0) {
                            count++;
                            count_3++;
                        } else {
                            break;
                        }
                    }
                    if (count_3 < value_3) {
                        value_2 -= count_3;
                        if (value_2 >= value_3) {
                            value_5 = (u32)count;
                        } else {
                            break;
                        }
                    } else {
                        value_11 = value_5 + value_3;
                        if (value_11 < value_12) {
                            *(s32 *)value = value_11;
                            *(s32 *)(value + 4) = count_3 - value_3;
                        } else {
                            *(s32 *)(value + 4) = 0;
                            *(s32 *)value = value + 8;
                        }
                        *(s8 *)value_5 = value_3;
                        value_4 = value_5 + 8;
                        goto L38_l;
                    }
                } else {
                    value_5 += value_6;
                }
            } else {
                break;
            }
        }
    L39_l:;
        ;
        result = 0;
        return (char *)result;
    }
L38_l:;
    ;
    result = value_4 * 16 - value * 15;
    return (char *)result;
}
