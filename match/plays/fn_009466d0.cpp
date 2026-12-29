#include "match.h"


extern "C" s32 fn_009466d0(s32 result, s32 count, u32 count_2)
{
    u8 value;
    s8 value_2;
    s8 value_3;
    s32 count_3;
    s32 count_4;
    s32 count_5;
    u32 value_4;
    s32 value_5;
    s8 value_6;
    if (count_2 != 0) {
        count_5 = result;
        if ((count & 3) == 0) {
            count_4 = count_2 >> 2;
            count_5 = result;
            value_5 = count;
            if (count_4 == 0) {
                count_5 = result;
                goto L9_l;
            }
            goto L21_l;
        }
        while (1) {
            value_6 = *(s8 *)count;
            count++;
            *(s8 *)count_5 = value_6;
            count_5++;
            count_2--;
            if (count_2 != 0) {
                if (value_6 != 0) {
                    if ((count & 3) == 0) {
                        break;
                    }
                } else {
                    if ((count_5 & 3) != 0) {
                        do {
                            *(s8 *)count_5 = value_6;
                            count_5++;
                            count_2--;
                            if (count_2 == 0) {
                                return result;
                            }
                        } while ((count_5 & 3) != 0);
                    }
                    value_3 = count_2;
                    count_3 = count_2 >> 2;
                    if (count_3 == 0) {
                        goto L16_l;
                    }
                    goto L31_l;
                }
            } else {
                goto L11_l;
            }
        }
        count_4 = count_2 >> 2;
        value_5 = count;
        if (count_4 != 0) {
            goto L21_l;
        }
    L8_l:;
        ;
        count_2 = count_2 & 3;
        if (count_2 == 0) {
            goto L11_l;
        }
    L9_l:;
        ;
        do {
            value_6 = *(s8 *)count;
            count++;
            *(s8 *)count_5 = value_6;
            count_5++;
            if (value_6 == 0) {
                goto L17_l;
            }
            count_2--;
        } while (count_2 != 0);
    L11_l:;
        ;
        return result;
    L16_l:;
        ;
        *(s8 *)count_5 = value_6;
        count_5++;
    L17_l:;
        ;
        count_2--;
        if (count_2 == 0) {
            goto L19_l;
        }
        goto L16_l;
    L21_l:;
        ;
        while (1) {
            value_3 = count_2;
            value_2 = count_2;
            value_4 = *(u32 *)value_5;
            count = value_5 + 4;
            if (((~*(s32 *)value_5 ^ *(s32 *)value_5 + 0x7efefeff) & 0x81010100u) != 0) {
                if ((s8)value_4 != 0) {
                    if ((s8)(value_4 >> 8) != 0) {
                        if ((value_4 & 0xff0000) != 0) {
                            if ((value_4 & 0xff000000u) == 0) {
                                break;
                            }
                        } else {
                            *(s32 *)count_5 = (u16)value_4;
                            goto L30_l;
                        }
                    } else {
                        *(s32 *)count_5 = (u8)value_4;
                        goto L30_l;
                    }
                } else {
                    *(s32 *)count_5 = 0;
                    goto L30_l;
                }
            }
            *(s32 *)count_5 = value_4;
            count_5 += 4;
            count_4--;
            value_5 = count;
            if (count_4 == 0) {
                goto L8_l;
            }
        }
        *(s32 *)count_5 = value_4;
    L30_l:;
        ;
        count_5 += 4;
        value_6 = 0;
        count_3 = count_4 - 1;
        if (count_3 == 0) {
            goto L33_l;
        }
    L31_l:;
        ;
        value_6 = 0;
        do {
            *(s32 *)count_5 = 0;
            count_5 += 4;
            count_3--;
            value_2 = value_3;
        } while (count_3 != 0);
    L33_l:;
        ;
        value = value_2 & 3;
        count_2 = value;
        if (value != 0) {
            goto L16_l;
        }
        return result;
    }
L19_l:;
    ;
    return result;
}
