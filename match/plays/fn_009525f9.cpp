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

extern "C" u32 fn_009525f9(u32 a1, u32 a2, s16 a3, s32 a4, s8 a5, s32 a6)
{
    u8 whole_frame[32];




    u32 v1;
    u32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s8 v6;
    s8 v7;
    s32 v8;
    s16 v9;
    u32 v10;
    u16 v11;
    s32 v12;
    u32 v13;
    s8 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s16 v18;
    v18 = a3 & 0x8000;
    v11 = a3 & 0x7fff;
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
    v5 = 1;
    if (v18 != 0) {
        *(s8 *)(a6 + 2) = 45;
    } else {
        *(s8 *)(a6 + 2) = 32;
    }
    v13 = *(u32 *)((u8 *)&a1 + 4);
    if (v11 != 0 || v13 != 0 || *(s32 *)&a1 != v13) {
        if (v11 == 0x7fff) {
            *(s16 *)a6 = 1;
            if ((v13 != 0x80000000u || *(s32 *)&a1 != 0) && (v13 & 0x40000000) == 0) {
                fn_0094c3a0(a6 + 4, (u32)g_009719dc);
                goto L26_l;
            }
            if (v18 != 0 && v13 == -0x40000000) {
                if (*(s32 *)&a1 == 0) {
                    fn_0094c3a0(a6 + 4, (u32)g_009719d4);
                } else {
                    goto L23_l;
                }
            } else if (v13 == 0x80000000u && *(s32 *)&a1 == 0) {
                fn_0094c3a0(a6 + 4, (u32)g_009719cc);
            } else {
                goto L23_l;
            }
            *(s8 *)(a6 + 3) = 5;
            goto L22_l;
        L23_l:;
            ;
            fn_0094c3a0(a6 + 4, (u32)g_009719c4);
            goto L26_l;
        L22_l:;
            ;
            v5 = 0;
            goto L52_l;
        L26_l:;
            ;
            *(s8 *)(a6 + 3) = 6;
            goto L22_l;
        }
        v10 = v11;
        *&(*(s16 *)(whole_frame + 12)) = 0;
        v12 = (v10 >> 8) + (v13 >> 24) * 2;
        *&(*(s16 *)(whole_frame + 22)) = v11;
        v9 = v12 * 77 + v10 * 0x4d10 - 0x134312f4 >> 16;
        *(Words2 *)(*(u8 (*)[8])(whole_frame + 14)) = *(Words2 *)&a1;
        fn_009531a6((u32)&(*(s16 *)(whole_frame + 12)), -v9, 1);
        if (*(u16 *)&(*(s16 *)(whole_frame + 22)) >= 0x3fff) {
            v9 = v9 + 1;
            fn_00952f86((u32)&(*(s16 *)(whole_frame + 12)), (u32)(*(u8 (*)[12])(whole_frame + 0)));
        }
        *(s16 *)a6 = v9;
        if ((s8)(a5 & 1) != 0) {
            a4 = a4 + v9;
            if (a4 <= 0) {
                goto L6_l;
            }
        }
        if (a4 > 21) {
            a4 = 21;
        }
        v16 = *(u16 *)&(*(s16 *)(whole_frame + 22)) - 0x3ffe;
        *&(*(s16 *)(whole_frame + 22)) = 0;
        v17 = 8;
        do {
            fn_00952006((u32)&(*(s16 *)(whole_frame + 12)));
            v17 = v17 - 1;
        } while (v17 != 0);
        if (v16 < 0) {
            v15 = (u8)-v16;
            if (v15 > 0) {
                do {
                    fn_00952034((u32)&(*(s16 *)(whole_frame + 12)));
                    v15 = v15 - 1;
                } while (v15 != 0);
            }
        }
        v8 = a4 + 1;
        v4 = a6 + 4;
        if (v8 > 0) {
            do {
                memcpy((s32 *)&a1, (s32 *)&(*(s16 *)(whole_frame + 12)), 12);
                fn_00952006((u32)&(*(s16 *)(whole_frame + 12)));
                fn_00952006((u32)&(*(s16 *)(whole_frame + 12)));
                fn_00951fa8((u32)&(*(s16 *)(whole_frame + 12)), (u32)&a1);
                fn_00952006((u32)&(*(s16 *)(whole_frame + 12)));
                v14 = *(s8 *)((u8 *)&(*(s16 *)(whole_frame + 22)) + 1);
                *(s8 *)((u8 *)&(*(s16 *)(whole_frame + 22)) + 1) = 0;
                v8 = v8 - 1;
                *(s8 *)v4++ = v14 + 48;
            } while (v8 != 0);
        }
        v3 = v4 - 1;
        v2 = v3 - 1;
        v1 = a6 + 4;
        if (*(s8 *)(v4 - 1) >= 53) {
            while (1) {
                if (v2 >= v1) {
                    if (*(s8 *)v2 == 57) {
                        *(s8 *)v2 = 48;
                        v2 = v2 - 1;
                    } else {
                        if (v2 < v1) {
                            break;
                        }
                        goto L50_l;
                    }
                } else {
                    break;
                }
            }
            v2 = v2 + 1;
            *(s16 *)a6 += 1;
        L50_l:;
            ;
            v7 = v2;
            *(s8 *)v2 += 1;
        } else {
            while (1) {
                v7 = v2;
                if (v2 >= v1) {
                    if (*(s8 *)v2 == 48) {
                        v2 = v2 - 1;
                    } else {
                        if (v2 < v1) {
                            break;
                        }
                        goto L51_l;
                    }
                } else {
                    break;
                }
            }
            *(s16 *)a6 = 0;
            *(s8 *)(a6 + 2) = 32;
            *(s8 *)(a6 + 3) = 1;
            *(s8 *)v1 = 48;
            goto L59_l;
        }
    L51_l:;
        ;
        v6 = v7 - a6 - 3;
        *(s8 *)(a6 + 3) = v6;
        *(s8 *)(v6 + a6 + 4) = 0;
    L52_l:;
        ;
        goto L53_l;
    }
L6_l:;
    ;
    *(s16 *)a6 = 0;
    *(s8 *)(a6 + 2) = 32;
    *(s8 *)(a6 + 3) = 1;
    *(s8 *)(a6 + 4) = 48;
    goto L59_l;
L53_l:;
    ;
    return v5;
L59_l:;
    ;
    *(s8 *)(a6 + 5) = 0;
    v5 = 1;
    goto L53_l;
}
