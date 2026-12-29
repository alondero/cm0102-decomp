#include "match.h"

struct Words2 {
    u32 at[2];
};
extern "C" u8 g_009719c4[];
extern "C" u8 g_009719cc[];
extern "C" u8 g_009719d4[];
extern "C" u8 g_009719dc[];
extern "C" void fn_0094c3a0(s32, s32);
extern "C" void fn_00951fa8(s32, s32);
extern "C" void fn_00952006(s32);
extern "C" void fn_00952034(s32);
extern "C" void fn_00952f86(s32, s32);
extern "C" void fn_009531a6(s32, s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);

extern "C" u32 fn_009525f9(u32 value, u32 value_2, s16 value_3, s32 value_4, s8 value_5, s32 value_6)
{
    u8 whole_frame[32];




    u32 value_7;
    u32 count;
    s32 value_8;
    s32 count_2;
    s32 result;
    s8 value_9;
    s8 value_10;
    s32 count_3;
    s16 count_4;
    u32 value_11;
    u16 value_12;
    s32 value_13;
    u32 value_14;
    s8 value_15;
    s32 count_5;
    s32 value_16;
    s32 left;
    s16 value_17;
    value_17 = value_3 & 0x8000;
    value_12 = value_3 & 0x7fff;
    *(s8 *)(*(u8 (*)[12])(whole_frame + 0)) = -52;
    *(s8 *)((*(u8 (*)[12])(whole_frame + 0)) + 1) = -52;
    *(s8 *)((*(u8 (*)[12])(whole_frame + 0)) + 2) = -52;
    *(s8 *)((*(u8 (*)[12])(whole_frame + 0)) + 3) = -52;
    *(s8 *)((*(u8 (*)[12])(whole_frame + 0)) + 4) = -52;
    *(s8 *)((*(u8 (*)[12])(whole_frame + 0)) + 5) = -52;
    *(s8 *)((*(u8 (*)[12])(whole_frame + 0)) + 6) = -52;
    *(s8 *)((*(u8 (*)[12])(whole_frame + 0)) + 7) = -52;
    *(s8 *)((*(u8 (*)[12])(whole_frame + 0)) + 8) = -52;
    *(s8 *)((*(u8 (*)[12])(whole_frame + 0)) + 9) = -52;
    *(s8 *)((*(u8 (*)[12])(whole_frame + 0)) + 10) = -5;
    *(s8 *)((*(u8 (*)[12])(whole_frame + 0)) + 11) = 63;
    result = 1;
    if (value_17 != 0) {
        *(s8 *)(value_6 + 2) = 45;
    } else {
        *(s8 *)(value_6 + 2) = 32;
    }
    value_14 = *(u32 *)((u8 *)&value + 4);
    if (value_12 != 0 || value_14 != 0 || *(s32 *)&value != value_14) {
        if (value_12 == 0x7fff) {
            *(s16 *)value_6 = 1;
            if ((value_14 != 0x80000000u || *(s32 *)&value != 0) && (value_14 & 0x40000000) == 0) {
                fn_0094c3a0(value_6 + 4, (u32)g_009719dc);
                goto L26_l;
            }
            if (value_17 != 0 && value_14 == -0x40000000) {
                if (*(s32 *)&value == 0) {
                    fn_0094c3a0(value_6 + 4, (u32)g_009719d4);
                } else {
                    goto L23_l;
                }
            } else if (value_14 == 0x80000000u && *(s32 *)&value == 0) {
                fn_0094c3a0(value_6 + 4, (u32)g_009719cc);
            } else {
                goto L23_l;
            }
            *(s8 *)(value_6 + 3) = 5;
            goto L22_l;
        L23_l:;
            ;
            fn_0094c3a0(value_6 + 4, (u32)g_009719c4);
            goto L26_l;
        L22_l:;
            ;
            result = 0;
            goto L52_l;
        L26_l:;
            ;
            *(s8 *)(value_6 + 3) = 6;
            goto L22_l;
        }
        value_11 = value_12;
        *&(*(s16 *)(whole_frame + 12)) = 0;
        value_13 = (value_11 >> 8) + (value_14 >> 24) * 2;
        *&(*(s16 *)(whole_frame + 22)) = value_12;
        count_4 = value_13 * 77 + value_11 * 0x4d10 - 0x134312f4 >> 16;
        *(Words2 *)(*(u8 (*)[8])(whole_frame + 14)) = *(Words2 *)&value;
        fn_009531a6((u32)&(*(s16 *)(whole_frame + 12)), -count_4, 1);
        if (*(u16 *)&(*(s16 *)(whole_frame + 22)) >= 0x3fff) {
            count_4++;
            fn_00952f86((u32)&(*(s16 *)(whole_frame + 12)), (u32)(*(u8 (*)[12])(whole_frame + 0)));
        }
        *(s16 *)value_6 = count_4;
        if ((s8)(value_5 & 1) != 0) {
            value_4 += count_4;
            if (value_4 <= 0) {
                goto L6_l;
            }
        }
        if (value_4 > 21) {
            value_4 = 21;
        }
        value_16 = *(u16 *)&(*(s16 *)(whole_frame + 22)) - 0x3ffe;
        *&(*(s16 *)(whole_frame + 22)) = 0;
        for (left = 8; left != 0; left--) {
            fn_00952006((u32)&(*(s16 *)(whole_frame + 12)));
        }
        if (value_16 < 0) {
            count_5 = (u8)-value_16;
            if (count_5 > 0) {
                do {
                    fn_00952034((u32)&(*(s16 *)(whole_frame + 12)));
                    count_5--;
                } while (count_5 != 0);
            }
        }
        count_3 = value_4 + 1;
        count_2 = value_6 + 4;
        if (count_3 > 0) {
            do {
                memcpy((s32 *)&value, (s32 *)&(*(s16 *)(whole_frame + 12)), 12);
                fn_00952006((u32)&(*(s16 *)(whole_frame + 12)));
                fn_00952006((u32)&(*(s16 *)(whole_frame + 12)));
                fn_00951fa8((u32)&(*(s16 *)(whole_frame + 12)), (u32)&value);
                fn_00952006((u32)&(*(s16 *)(whole_frame + 12)));
                value_15 = *(s8 *)((u8 *)&(*(s16 *)(whole_frame + 22)) + 1);
                *(s8 *)((u8 *)&(*(s16 *)(whole_frame + 22)) + 1) = 0;
                count_3--;
                *(s8 *)count_2++ = value_15 + 48;
            } while (count_3 != 0);
        }
        value_8 = count_2 - 1;
        count = value_8 - 1;
        value_7 = value_6 + 4;
        if (*(s8 *)(count_2 - 1) >= 53) {
            while (1) {
                if (count >= value_7) {
                    if (*(s8 *)count == 57) {
                        *(s8 *)count = 48;
                        count--;
                    } else {
                        if (count < value_7) {
                            break;
                        }
                        goto L50_l;
                    }
                } else {
                    break;
                }
            }
            count++;
            *(s16 *)value_6 += 1;
        L50_l:;
            ;
            value_10 = count;
            *(s8 *)count += 1;
        } else {
            while (1) {
                value_10 = count;
                if (count >= value_7) {
                    if (*(s8 *)count == 48) {
                        count--;
                    } else {
                        if (count < value_7) {
                            break;
                        }
                        goto L51_l;
                    }
                } else {
                    break;
                }
            }
            *(s16 *)value_6 = 0;
            *(s8 *)(value_6 + 2) = 32;
            *(s8 *)(value_6 + 3) = 1;
            *(s8 *)value_7 = 48;
            goto L59_l;
        }
    L51_l:;
        ;
        value_9 = value_10 - value_6 - 3;
        *(s8 *)(value_6 + 3) = value_9;
        *(s8 *)(value_9 + value_6 + 4) = 0;
    L52_l:;
        ;
        goto L53_l;
    }
L6_l:;
    ;
    *(s16 *)value_6 = 0;
    *(s8 *)(value_6 + 2) = 32;
    *(s8 *)(value_6 + 3) = 1;
    *(s8 *)(value_6 + 4) = 48;
    goto L59_l;
L53_l:;
    ;
    return result;
L59_l:;
    ;
    *(s8 *)(value_6 + 5) = 0;
    result = 1;
    goto L53_l;
}
