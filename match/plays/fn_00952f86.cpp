#include "game.h"
struct Bits0_1 {
    u8 field : 1;
};

extern "C" u32 fn_00952f86(s32 value, s32 value_2)
{
    struct { u8 sum[12]; s32 count; } frame;
    u8 *sum = frame.sum;
    s32 result;
    s32 value_3;
    s32 count_2;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s32 count_3;
    s32 count_4;
    s32 i;
    s32 value_8;
    u16 *count_5;
    u16 *count_6;
    value_6 = (u16)*(s16 *)(value_2 + 10);
    *(s32 *)sum = 0;
    *(s32 *)(sum + 4) = 0;
    *(s32 *)(sum + 8) = 0;
    value_4 = *(u16 *)(value + 10);
    result = value_4 & 0x7fff;
    value_5 = value_6 & 0x7fff;
    value_7 = (value_6 ^ value_4) & 0x8000;
    count_2 = value_5 + result;
    if ((u16)result < 0x7fff && (u16)value_5 < 0x7fff && (u16)count_2 <= 0xbffd) {
        if ((u16)count_2 <= 0x3fbf) {
            result = 0;
        } else {
            if ((s16)result == 0) {
                count_2++;
                if ((*(s32 *)(value + 8) & 0x7fffffff) == 0) {
                    result = 0;
                    if (*(s32 *)(value + 4) == 0) {
                        if (*(s32 *)value == 0) {
                            goto L45_l;
                        }
                        goto L11_l;
                    }
                    result = 0;
                    goto L11_l;
                }
            }
            result = 0;
        L11_l:;
            ;
            if ((s16)value_5 == (s16)result) {
                count_2++;
                if ((*(s32 *)(value_2 + 8) & 0x7fffffff) == 0 && *(s32 *)(value_2 + 4) == result && *(s32 *)value_2 == result) {
                    goto L15_l;
                }
            }
            value_8 = (u32)(sum + 4);
            for (i = 5; i > 0; i--) {
                if (i > 0) {
                    count_6 = (u16 *)(result * 2 + value);
                    count_5 = (u16 *)(value_2 + 8);
                    frame.count = i;
                    do {
                        if (fn_00951f87(*(s32 *)(value_8 - 4), *count_6 * *count_5, value_8 - 4) != 0) {
                            *(s16 *)value_8 += 1;
                        }
                        count_6++;
                        count_5--;
                        frame.count--;
                    } while (frame.count != 0);
                }
                value_8 += 2;
                result++;
            }
            result = count_2 + 0xc002;
            if ((s16)result > 0) {
                do {
                    if ((s8)(*(s8 *)(sum + 11) & 128) != 0) {
                        break;
                    }
                    fn_00952006((u32 *)sum);
                    result += 0xffff;
                } while ((s16)result > 0);
                if ((s16)result > 0) {
                    goto L34_l;
                }
            }
            result += 0xffff;
            if ((s16)result < 0) {
                value_3 = (s16)result;
                count_4 = -value_3;
                result -= value_3;
                count_3 = 0;
                do {
                    if (((Bits0_1 *)sum)->field != 0) {
                        count_3++;
                    }
                    fn_00952034((u32)sum);
                    count_4--;
                } while (count_4 != 0);
                if (count_3 != 0) {
                    *(s8 *)sum = *(s8 *)sum | 1;
                }
            }
        L34_l:;
            ;
            if (*(u16 *)sum > 0x8000 || (*(s32 *)sum & 0x1ffff) == 0x18000) {
                if (*(s32 *)(sum + 2) == -1) {
                    *(s32 *)(sum + 2) = 0;
                    if (*(s32 *)(sum + 6) == -1) {
                        *(s32 *)(sum + 6) = 0;
                        if (*(s16 *)(sum + 10) == -1) {
                            result++;
                            *(s16 *)(sum + 10) = -0x8000;
                        } else {
                            *(s16 *)(sum + 10) += 1;
                        }
                    } else {
                        *(s32 *)(sum + 6) += 1;
                    }
                } else {
                    *(s32 *)(sum + 2) += 1;
                }
            }
            if ((u16)result < 0x7fff) {
                result = result | value_7;
                *(s16 *)value = *(s16 *)(sum + 2);
                *(s32 *)(value + 2) = *(s32 *)(sum + 4);
                *(s32 *)(value + 6) = *(s32 *)(sum + 8);
            } else {
                goto L46_l;
            }
        L45_l:;
            ;
            *(s16 *)(value + 10) = result;
            goto L47_l;
        }
    L15_l:;
        ;
        *(s32 *)(value + 8) = result;
        *(s32 *)(value + 4) = result;
        *(s32 *)value = result;
        goto L47_l;
    }
L46_l:;
    ;
    *(s32 *)(value + 4) = 0;
    *(s32 *)value = 0;
    *(s32 *)(value + 8) = (s16)value_7 != 0 ? -0x8000 : 0x7fff8000;
L47_l:;
    ;
    return result;
}
