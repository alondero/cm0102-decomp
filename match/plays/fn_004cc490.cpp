#include "match.h"
#include "classes.h"
void before() {}

struct Bits0_4 {
    u8 field : 4;
};
struct Bits0_6 {
    u8 field : 6;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
struct Bits7_1 {
    u8 before : 7;
    u8 field : 1;
};
struct SBits0_6 {
    s8 field : 6;
};
struct SBits6_1 {
    u8 before : 6;
    s8 field : 1;
};
extern "C" u8 g_00ae2c90[];
extern "C" s32 g_00ae2d0c;
extern "C" s32 g_00de1f54;
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
struct T {
    Date fn_00417c10(s32);
    void fn_004cc490(s32, s32, s32, s8, u32, s32, s32);
    void fn_004cc810(s32);
    void fn_004cd230(s32, s32);
    Date fn_0054c5b0(s32);
    void fn_0068d0d0(s32, s32);
    s32 fn_0068d1b0();
    void fn_008c1f80(s32);
    void fn_008c2060(s32, s32);
    s32 fn_008c61e0(s32);
};

struct Record_10 {
    Search at_0;
    u8 at_4f[2];
    Date at_51;
    u8 at_59[22];
};

void T::fn_004cc490(s32 a1, s32 a2, s32 a3, s8 a4, u32 a5, s32 a6, s32 a7)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s8 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s8 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    ((T *)(u32)g_00ae2c90)->fn_0054c5b0(14);
    Record_10 o_frame_10;
    v14 = *(s32 *)a1;
    if (*(s8 *)(v14 * 79 + g_00ae2d0c + 8) != 0) {
        v15 = *(s32 *)(self + 52);
        v13 = *(s32 *)(a1 + 4);
        if (v15 != 0) {
            *(s32 *)(v15 + 10) = *(s32 *)(v15 + 2);
            v4 = ((T *)*(s32 *)(self + 52))->fn_0068d1b0();
            if (v4 != 0) {
                do {
                    if (*(s32 *)v4 == v14 && *(s32 *)(v4 + 4) == v13) {
                        if (v4 != 0) {
                            *(s32 *)v4 = *(s32 *)a1;
                            *(s32 *)(v4 + 4) = *(s32 *)(a1 + 4);
                            *(s32 *)(v4 + 8) = *(s32 *)(a1 + 8);
                            *(s32 *)(v4 + 12) = *(s32 *)(a1 + 12);
                            v9 = v4 + 16;
                            v7 = a1 - v4;
                            v8 = 3;
                            do {
                                *(s32 *)v9 = *(s32 *)(v7 + v9);
                                v9 = v9 + 4;
                                v8 = v8 - 1;
                            } while (v8 != 0);
                            v6 = v4 + 28;
                            do {
                                *(s8 *)v6 = *(s8 *)(v6 + v7);
                                v6 = v6 + 1;
                            } while ((u32)(v6 - v4 - 28) < 5);
                            *(s32 *)(v4 + 33) = *(s32 *)(a1 + 33);
                            ((T *)(v4 + 37))->fn_00417c10(a1 + 37);
                            ((T *)(v4 + 45))->fn_00417c10(a1 + 45);
                            ((SBits0_6 *)(v4 + 53))->field = ((SBits0_6 *)(a1 + 53))->field;
                            ((SBits6_1 *)(v4 + 53))->field = ((SBits6_1 *)(a1 + 53))->field;
                            ((Bits7_1 *)(v4 + 53))->field = ((Bits7_1 *)(a1 + 53))->field;
                            *(s32 *)(v4 + 54) = *(s32 *)(a1 + 54);
                            *(s8 *)(v4 + 58) = *(s8 *)(a1 + 58);
                            *(s16 *)(v4 + 59) = *(s16 *)(a1 + 59);
                            *(s8 *)(v4 + 61) = *(s8 *)(a1 + 61);
                            *(s8 *)(v4 + 62) = *(s8 *)(a1 + 62);
                            *(s8 *)(v4 + 63) = *(s8 *)(a1 + 63);
                            *(s32 *)(v4 + 64) = *(s32 *)(a1 + 64);
                            *(s8 *)(v4 + 68) = *(s8 *)(a1 + 68);
                            *(s32 *)(v4 + 69) = *(s32 *)(a1 + 69);
                            *(s8 *)(v4 + 73) = *(s8 *)(a1 + 73);
                            *(s32 *)(v4 + 74) = *(s32 *)(a1 + 74);
                            *(s8 *)(v4 + 78) = *(s8 *)(a1 + 78);
                            ((Bits0_4 *)(v4 + 79))->field = ((Bits0_4 *)(a1 + 79))->field;
                            ((Bits4_4 *)(v4 + 79))->field = ((Bits4_4 *)(a1 + 79))->field;
                            if (a7 != 0) {
                                *(s8 *)(v4 + 80) = 2;
                            } else {
                                *(s8 *)(v4 + 80) = 0;
                            }
                            ((T *)(v4 + 81))->fn_00417c10((u32)g_00ae2c90);
                            *(s32 *)(v4 + 89) = a2;
                            *(s32 *)(v4 + 93) = a3;
                            *(s8 *)(v4 + 97) = a4;
                            v5 = *(s8 *)(a1 + 53);
                            *(s32 *)((u8 *)&o_frame_10.at_59 + 10) = -1;
                            if ((s8)(v5 & 63) == 6) {
                                *(s8 *)(v4 + 98) = 0;
                                goto L24_l;
                            }
                            *(s8 *)(v4 + 98) = 1;
                            goto L24_l;
                        }
                        break;
                    }
                    v4 = ((T *)*(s32 *)(self + 52))->fn_0068d1b0();
                } while (v4 != 0);
            }
        }
    }
    ((T *)(u32)(u8 *)&o_frame_10)->fn_004cc810(a1);
    *(s8 *)((u8 *)&o_frame_10.at_4f + 1) = 0;
    ((T *)(u32)(u8 *)&o_frame_10.at_51)->fn_00417c10((u32)g_00ae2c90);
    v12 = ((Bits0_6 *)(a1 + 53))->field;
    *(s32 *)((u8 *)&o_frame_10.at_59 + 4) = a3;
    v11 = *(s32 *)(self + 52);
    *(s32 *)&o_frame_10.at_59 = a2;
    *(s8 *)((u8 *)&o_frame_10.at_59 + 8) = a4;
    *(s32 *)((u8 *)&o_frame_10.at_59 + 10) = -1;
    *(s8 *)((u8 *)&o_frame_10.at_59 + 9) = v12 != 6;
    if (v11 == 0) {
        v3 = (u32)new fn_0068d020();
        *(s32 *)(self + 52) = v3;
    }
    ((T *)*(s32 *)(self + 52))->fn_0068d0d0((u32)(u8 *)&o_frame_10, 111);
    *(s8 *)(*(s32 *)a1 * 79 + g_00ae2d0c + 8) += 1;
L24_l:;
    ;
    if (a2 != -1) {
        v2 = ((T *)g_00de1f54)->fn_008c61e0(a2);
        v1 = *(s32 *)a1;
        if (*(s32 *)(*(s32 *)v2 + 12) == v1) {
            ((T *)g_00de1f54)->fn_008c1f80(a2);
        } else {
            ((T *)g_00de1f54)->fn_008c2060(a2, v1);
        }
    }
    if (a6 != 0) {
        ((T *)self)->fn_004cd230(*(s32 *)a1, a2);
    }
}
