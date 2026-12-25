#include "match.h"
#include "classes.h"
void before() {}

struct Bits1_4 {
    u8 before : 1;
    u8 field : 4;
};
struct Words2 {
    u32 at[2];
};
extern "C" s32 g_009cf360;
extern "C" s32 g_009cf408;
extern "C" s32 g_009cf434;
extern "C" s32 g_009cf488;
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae2c90[];
extern "C" s16 g_00ae2c92;
extern "C" u8 g_00b63d8a[];
extern "C" u8 g_00b63d8e[];
extern "C" s32 g_00de1f54;
s8 fn_00669360(s32);
struct T {
    s32 fn_004cf5a0(s32);
    Date fn_0054c770(s32);
    Date fn_0054cab0(s32);
    s16 fn_0054cf70();
    s8 fn_0054cfb0();
    u32 fn_00842740(s32, u32);
    void fn_00843e10(s32, s32, s32, s32);
    double fn_00846920(s32, s32, s32, s32, s32, s32);
    s32 fn_00849ce0(s32, s32, s32, s32);
    s32 fn_008bed60(s32, s32, s32, s32, s32, s32);
    s32 fn_008d0530(s32, s32, s32, s32, s32);
    s32 fn_008d0590(s32, s32, s32, s32, s32, s32, s32);
};

#pragma optimize("p", on)
u32 T::fn_00842740(s32 a1, u32 a2)
{
    u8 whole_frame[48];
    s32 self = (s32)this;




    s8 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s8 v7;
    s32 v8;
    s16 v9;
    s32 v10;
    s8 v11;
    s8 v12;
    s8 v13;
    s8 v14;
    s16 v15;
    s16 v16;
    s16 v17;
    s8 v18;
    s8 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    v5 = *(s32 *)&a2;
    v26 = ((T *)self)->fn_00849ce0(v5, a1, 0, 0);
    v3 = club_of(a1);
    if (v3 != 0) {
        if (((T *)*(s32 *)(g_00de1f54 + 2134))->fn_00846920(a1, v5, 0, 1, ((Bits1_4 *)(v26 + 36))->field, 0) >= 3.5) {
            v12 = ((T *)(u32)g_00ae2c90)->fn_0054cfb0();
            v24 = club_of(a1);
            ((T *)g_00de1f54)->fn_008d0590(v5, v24, a1, (u32)&(*(s8 *)(whole_frame + 3)), (u32)&(*(s16 *)(whole_frame + 6)), (u32)&a2, (u32)&(*(s16 *)(whole_frame + 4)));
            v17 = g_00ae2c92;
            v16 = *&(*(s16 *)(whole_frame + 4)) - v17;
            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = 1;
            v15 = v16 * 12 + *(s8 *)&a2 - v12;
            v14 = v15;
            v18 = v15;
            v19 = v15;
            v13 = v15;
            v23 = (u16)(*&(*(s16 *)(whole_frame + 6)) - v17) * 12 + (u16)*&(*(s8 *)(whole_frame + 3)) - (u16)v12;
            if ((s16)v23 >= 1) {
                *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = v23;
            }
            if (*(s16 *)(*(u8 (*)[8])(whole_frame + 8)) <= v15) {
                v22 = *(s32 *)(v5 + 83);
                if (v22 != 0 && *(s32 *)v22 == g_009cf408 && (v12 >= 10 || v12 <= 2)) {
                    goto L4_l;
                }
                if (((T *)self)->fn_00846920(a1, v5, 0, 0, 1, 0) >= 2.75) {
                    v21 = *(s32 *)*(s32 *)(v5 + 83);
                    v13 = v19;
                    if (v21 != g_009cf488) {
                        v13 = v18;
                        if (v21 != g_009cf434) {
                            v13 = v14;
                            if (v21 != g_009cf360) {
                                v13 = *(s8 *)(*(u8 (*)[8])(whole_frame + 8));
                            }
                        }
                    }
                }
                v9 = g_00ae2c92;
                v11 = v13 + v12;
                *(s8 *)(*(u8 (*)[8])(whole_frame + 8)) = v11;
                if (v11 > 11) {
                    v10 = (u32)v11 / 12;
                    v9 = v9 + v10;
                    *(s8 *)(*(u8 (*)[8])(whole_frame + 8)) = v11 + v10 * 244;
                }
                if (((T *)(u32)g_00ae2c90)->fn_0054cf70() > 28) {
                    v20 = 28;
                } else {
                    v20 = ((T *)(u32)g_00ae2c90)->fn_0054cf70();
                }
                Date o_frame_0(v20, *(s32 *)(*(u8 (*)[8])(whole_frame + 8)), v9, -1);
                if (((T *)g_00de1f54)->fn_008d0530(v5, a1, 0, (u32)(u8 *)&o_frame_0, 1) != 0) {
                    v8 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(a1);
                    if (v8 != 0) {
                        *(Words2 *)(*(u8 (*)[8])(whole_frame + 8)) = *(Words2 *)(v8 + 45);
                        if (date_earlier((u32)(*(u8 (*)[8])(whole_frame + 8)), (u32)(u8 *)&o_frame_0) == 0) {
                            v7 = fn_00669360(v5);
                            v6 = v7 * 9;
                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = *(s32 *)((u32)g_00b63d8a + v6 * 8);
                            *(s32 *)((*(u8 (*)[8])(whole_frame + 8)) + 4) = *(s32 *)((u32)g_00b63d8e + v6 * 8);
                            if (date_later((u32)(*(u8 (*)[8])(whole_frame + 8)), (u32)&(((T *)(u32)(u8 *)&o_frame_0)->fn_0054cab0(4))) == 0) {
                                *(Words2 *)(*(u8 (*)[8])(whole_frame + 8)) = *(Words2 *)(u32)&(((T *)(u32)g_00ae2c90)->fn_0054c770(3));
                                if (date_later((u32)(*(u8 (*)[8])(whole_frame + 8)), (u32)(u8 *)&o_frame_0) == 0) {
                                    v2 = *(s16 *)(v5 + 128) - *(s16 *)(v3 + 128);
                                    if (v2 > 2500) {
                                        v1 = 100;
                                    } else {
                                        v1 = v2 > -1500 ? 50 : 0;
                                    }
                                    v27 = ((T *)g_00de1f54)->fn_008bed60(a1, v5, (u32)(u8 *)&o_frame_0, v1, 1, 1);
                                    return v27;
                                }
                                goto L4_l;
                            }
                            goto L4_l;
                        }
                        goto L4_l;
                    }
                    goto L4_l;
                }
                goto L4_l;
            }
            goto L4_l;
        }
        goto L4_l;
    }
    if (v26 != 0) {
        ((T *)self)->fn_00843e10(a1, v5, 1, 0);
    }
L4_l:;
    ;
    v27 = -1;
    return v27;
}
