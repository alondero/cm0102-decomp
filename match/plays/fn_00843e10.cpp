#include "match.h"
#include "classes.h"
void before() {}

struct Bits0_4 {
    u8 field : 4;
};
struct Bits1_4 {
    u8 before : 1;
    u8 field : 4;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae2c90[];
extern "C" s32 g_00ae2d0c;
s32 fn_00600a50(s32, s32, s32, s32, s32);
extern "C" s32 fn_00946464(s32, s32, s32, s32, s32);
void fn_00757ea0();
void fn_00844740();
struct Plain { s16 day, year; s32 leap; Plain fn_0054c5b0(s16); Plain fn_0054c8e0(s32); };
struct T {
    Date fn_00417c10(s32);
    s32 fn_004cf5f0(s32, s32);
    Date fn_0054c5b0(s32);
    Date fn_0054c8e0(s32);
    s32 fn_0068d1b0();
    void fn_0083f3a0(s32, s32, s32);
    void fn_00842180(s32, s32, s32, s32, s32);
    u32 fn_00843e10(s32, s32, s8, s8);
};

u32 T::fn_00843e10(s32 a1, s32 a2, s8 a3, s8 a4)
{
    s32 self = (s32)this;
    u8 local_64[8];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    u32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s8 v26;
    s32 v27;
    {
    List o_frame_40;
    if (a2 == 0 || a2 == *(s32 *)(a1 + 57)) {
        v26 = a3;
        if (a3 == 4) {
            ((T *)self)->fn_00842180(a1, (u32)(u8 *)&o_frame_40, 0, 3, 0);
            *(s32 *)((u8 *)&o_frame_40 + 10) = *(s32 *)((u8 *)&o_frame_40 + 2);
            v27 = ((T *)(u32)(u8 *)&o_frame_40)->fn_0068d1b0();
            if (v27 != 0) {
                do {
                    ((T *)self)->fn_00843e10(a1, *(s32 *)g_00ae23b4 + *(s32 *)(v27 + 4) * 581, 1, 2);
                    v27 = ((T *)(u32)(u8 *)&o_frame_40)->fn_0068d1b0();
                } while (v27 != 0);
            }
        } else {
            goto L6_l;
        }
    }
    v26 = a3;
L6_l:;
    ;
    if (a2 != 0) {
        if (v26 == 5 || v26 != 4 && a2 != *(s32 *)(a1 + 57)) {
            v24 = *(s32 *)self;
            if (v24 == 0) {
                v1 = 0;
                return v1;
            }
            if (*(s32 *)(self + 4) == 0) {
                v1 = 0;
                return v1;
            }
            v25 = *(s32 *)a2;
            *(s32 *)local_64 = *(s32 *)a1;
            v23 = *(s32 *)(self + 16);
            *(s32 *)(local_64 + 4) = v25;
            v21 = fn_00946464((u32)local_64, v24, v23, 8, (u32)fn_00757ea0);
            if (v21 != 0) {
                v20 = (u32)(v21 - *(s32 *)self) >> 3;
                if (v20 < *(s32 *)(self + 16) - 1) {
                    do {
                        v22 = *(s32 *)self;
                        v20 = v20 + 1;
                        *(s32 *)(v22 + v20 * 8 - 8) = *(s32 *)(v22 + v20 * 8);
                        *(s32 *)(v22 + v20 * 8 - 4) = *(s32 *)(v22 + v20 * 8 + 4);
                    } while (v20 < *(s32 *)(self + 16) - 1);
                }
                *(s32 *)(*(s32 *)self + *(s32 *)(self + 16) * 8 - 4) = 0;
                *(s32 *)(*(s32 *)self + *(s32 *)(self + 16) * 8 - 8) = 0;
                *(s32 *)(self + 16) -= 1;
                v16 = 0;
            } else {
                v16 = 1;
            }
            v18 = fn_00946464((u32)local_64, *(s32 *)(self + 4), *(s32 *)(self + 20), 8, (u32)fn_00844740);
            if (v18 != 0) {
                v17 = (u32)(v18 - *(s32 *)(self + 4)) >> 3;
                if (v17 < *(s32 *)(self + 20) - 1) {
                    do {
                        v19 = *(s32 *)(self + 4);
                        v17 = v17 + 1;
                        *(s32 *)(v19 + v17 * 8 - 8) = *(s32 *)(v19 + v17 * 8);
                        *(s32 *)(v19 + v17 * 8 - 4) = *(s32 *)(v19 + v17 * 8 + 4);
                    } while (v17 < *(s32 *)(self + 20) - 1);
                }
                *(s32 *)(*(s32 *)(self + 4) + *(s32 *)(self + 20) * 8 - 4) = 0;
                *(s32 *)(*(s32 *)(self + 4) + *(s32 *)(self + 20) * 8 - 8) = 0;
                *(s32 *)(self + 20) -= 1;
            } else {
                v16 = 1;
            }
            if (fn_00600a50(a2, 0, 1, 0, 0) == 0 && v16 == 0) {
                ((Bits0_4 *)(*(s32 *)a1 * 79 + g_00ae2d0c + 11))->field = *(s8 *)(*(s32 *)a1 * 79 + g_00ae2d0c + 11) - 1;
            }
        }
        v3 = *(s32 *)a2 * 9 + *(s32 *)(self + 220);
        v12 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5f0(a1, a2);
        v4 = 0;
        v2 = 40;
        while (v2 != 0) {
            if (a4 == 1) {
                if (*(s8 *)(v4 + *(s32 *)v3) != 11) {
                } else {
                    goto L54_l;
                }
            } else if (a4 == 0 && *(s8 *)(v4 + *(s32 *)v3) != 11) {
                goto L54_l;
            }
            v8 = *(s32 *)v3;
            v7 = v4 + v8;
            v9 = *(s32 *)a1;
            if (*(s32 *)(v4 + v8 + 15) == v9 || a3 == 4 && *(s32 *)(v7 + 19) == v9) {
                v15 = a3 - 1;
                switch ((s32)v15) {
                case 0:
                    *(s32 *)(v7 + 15) = -1;
                    *(s32 *)(v4 + *(s32 *)v3 + 23) = -1;
                    v14 = *(s32 *)v3;
                    v13 = v4 + v14 + 19;
                    if (*(s32 *)(v4 + v14 + 19) == *(s32 *)a1) {
                        *(s32 *)v13 = -1;
                    }
                    *(s8 *)(v4 + *(s32 *)v3 + 36) = *(s8 *)(v4 + *(s32 *)v3 + 36) & 254;
                    ((T *)self)->fn_0083f3a0(v4 + *(s32 *)v3, a2, a1);
                    goto L54_l;
                case 1:
                    ((T *)(v4 + *(s32 *)v3 + 27))->fn_00417c10((u32)&(((Plain *)(u32)g_00ae2c90)->fn_0054c5b0(120)));
                    break;
                case 4:
                    ((T *)(v4 + *(s32 *)v3 + 27))->fn_00417c10((u32)&(((Plain *)(u32)g_00ae2c90)->fn_0054c5b0(14)));
                    break;
                case 2:
                    *(s32 *)(v7 + 15) = -1;
                    *(s32 *)(v4 + *(s32 *)v3 + 23) = -1;
                    ((T *)(v4 + *(s32 *)v3 + 27))->fn_00417c10((u32)&(((Plain *)(u32)g_00ae2c90)->fn_0054c8e0(120)));
                    v11 = *(s32 *)v3;
                    v10 = v4 + v11 + 19;
                    if (*(s32 *)(v4 + v11 + 19) == *(s32 *)a1) {
                        *(s32 *)v10 = -1;
                        goto L54_l;
                    }
                    goto L54_l;
                case 3:
                    if (*(s32 *)(v7 + 19) == v9) {
                        *(s32 *)(v7 + 19) = -1;
                    }
                    v6 = *(s32 *)v3;
                    v5 = v4 + v6 + 15;
                    if (*(s32 *)(v4 + v6 + 15) == *(s32 *)a1) {
                        *(s32 *)v5 = -1;
                        *(s32 *)(v4 + *(s32 *)v3 + 23) = -1;
                        ((T *)(v4 + *(s32 *)v3 + 27))->fn_00417c10((u32)&(((Plain *)(u32)g_00ae2c90)->fn_0054c8e0(120)));
                        goto L54_l;
                    }
                    goto L54_l;
                default:
                    goto L54_l;
                }
                *(s32 *)(v4 + *(s32 *)v3 + 19) = *(s32 *)a1;
                *(s32 *)(v4 + *(s32 *)v3 + 23) = -1;
                *(s32 *)(v4 + *(s32 *)v3 + 11) = 0;
                *(s32 *)(v4 + *(s32 *)v3 + 7) = 0;
                if (v12 != 0) {
                    ((Bits4_4 *)(v12 + 79))->field = ((Bits1_4 *)(v4 + *(s32 *)v3 + 36))->field;
                }
                *(s8 *)(v3 + 8) = 100;
            }
        L54_l:;
            ;
            v4 = v4 + 37;
            v2 = v2 - 1;
        }
    }
    }
    v1 = 1;
    return v1;
}
