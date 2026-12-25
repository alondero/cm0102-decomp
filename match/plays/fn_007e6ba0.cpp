#include "match.h"
#include "classes.h"
void before() {}

struct Bits0_1 {
    u8 field : 1;
};
extern "C" s32 g_009cf4dc;
extern "C" s32 g_009cf5dc;
extern "C" s32 g_009cf8d4;
extern "C" u8 g_00ae2364[];
extern "C" s32 g_00b63d28;
s8 fn_0053ab90(s32, s32);
s32 fn_00542740(s32);
s32 fn_00600a50(s32, s32, s32, s32, s32);
struct T {
    Date fn_00417c10(s32);
    s8 fn_0062c400(s32);
    u32 fn_007e6ba0(s32, s32);
};

inline void *operator new(unsigned int, void *place) { return place; }

u32 T::fn_007e6ba0(s32 a1, s32 a2)
{
    u8 record_0[16];
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s8 v3;
    s8 v4;
    s8 v5;
    s8 v6;
    s8 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s8 v12;
    s8 v13;
    s8 v14;
    s8 v15;
    s8 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s16 v27;
    s16 v28;
    s32 v29;
    s16 v30;
    s32 v31;
    s32 v32;
    v12 = 0;
    v16 = 0;
    v13 = 0;
    Date &o_frame_0 = *new (record_0) Date;
    v15 = 0;
    if (a2 != 0) {
        if (*(s16 *)(a1 + 48) == 0) {
            v32 = *(s32 *)(a1 + 28);
            if (*(s32 *)*(s32 *)(v32 + 83) == g_009cf4dc) {
                v31 = *(s32 *)(v32 + 87);
                if (v31 == 0 || *(s32 *)v31 != g_009cf8d4) {
                    goto L64_l;
                }
            }
            v30 = *(s16 *)(a1 + 50);
            if (v30 != 1048 && v30 != 1049 && v30 != 160) {
                {
                Date o_frame_10(26, 11, *(s16 *)(a1 + 40), -1);
                v26 = (u32)&o_frame_10;
                v25 = *(s32 *)v26;
                v29 = *(s32 *)(v26 + 4);
                v27 = *(s16 *)(a1 + 40);
                v28 = *(s16 *)(a1 + 42);
                *(s32 *)&(*(u8 (*)[8])(record_0 + 8)) = v25;
                *(s32 *)((u8 *)&(*(u8 (*)[8])(record_0 + 8)) + 4) = v29;
                Date o_frame_18(v28, v27);
                v24 = (u32)&o_frame_18;
                if (*(s16 *)((u8 *)&(*(u8 (*)[8])(record_0 + 8)) + 2) == *(s16 *)(v24 + 2) && (s16)v25 == *(s16 *)v24) {
                    v23 = 1;
                } else {
                    v23 = 0;
                }
                }
                if (v23 != 0) {
                    goto L64_l;
                }
            } else {
                goto L64_l;
            }
        } else {
            goto L64_l;
        }
    }
    v21 = *(s32 *)(a1 + 28);
    v2 = 255;
    if (v21 != 0) {
        v22 = *(s32 *)(v21 + 87);
        v2 = 255;
        if (v22 != 0) {
            if (*(s32 *)v22 != g_009cf5dc) {
                v2 = 255;
                if (*(s32 *)*(s32 *)(v21 + 83) != g_009cf4dc) {
                    goto L18_l;
                }
            }
            v2 = 15;
            ((T *)(u32)(u8 *)&o_frame_0)->fn_00417c10((u32)&(Date(*(s16 *)(a1 + 42), *(s16 *)(a1 + 40))));
        }
    }
L18_l:;
    ;
    if (fn_00542740(*(s32 *)(a1 + 28)) != 0 && fn_00542740(*(s32 *)(a1 + 32)) != 0) {
        v14 = 0;
        v20 = 0;
        v17 = 50;
        do {
            v19 = *(s32 *)(a1 + 28);
            v18 = *(s32 *)(v20 + v19 + 215);
            if (v18 == 0) {
                v15 = v15 + 1;
            } else if (*(s32 *)(v18 + 57) == v19 && ((T *)g_00b63d28)->fn_0062c400(v18) == 0) {
                if (*(s32 *)v18 < *(s32 *)g_00ae2364) {
                    v16 = v16 + 1;
                }
                if ((s8)v2 != -1 && fn_0053ab90(v18, (u32)(u8 *)&o_frame_0) <= 21) {
                    v12 = v12 + 1;
                }
                if (((Bits0_1 *)(v18 + 94))->field == 0) {
                    if (*(s32 *)v18 < *(s32 *)g_00ae2364) {
                        v13 = v13 + 1;
                    }
                    v14 = v14 + 1;
                }
            }
            v20 = v20 + 4;
            v17 = v17 - 1;
        } while (v17 != 0);
        if ((v14 >= 11 || v16 <= 36 && v15 >= -v14 + 14) && (fn_00600a50(*(s32 *)(a1 + 28), 1, 1, 0, 0) == 0 || v14 >= 11 && v13 >= 1) && v12 >= (s8)v2) {
            v3 = 0;
            v7 = 0;
            v4 = 0;
            v6 = 0;
            v5 = 0;
            v11 = 0;
            v8 = 50;
            do {
                v10 = *(s32 *)(a1 + 32);
                v9 = *(s32 *)(v11 + v10 + 215);
                if (v9 == 0) {
                    v6 = v6 + 1;
                } else if (*(s32 *)(v9 + 57) == v10 && ((T *)g_00b63d28)->fn_0062c400(v9) == 0) {
                    if (*(s32 *)v9 < *(s32 *)g_00ae2364) {
                        v7 = v7 + 1;
                    }
                    if ((s8)v2 != -1 && fn_0053ab90(v9, (u32)(u8 *)&o_frame_0) <= 21) {
                        v3 = v3 + 1;
                    }
                    if (((Bits0_1 *)(v9 + 94))->field == 0) {
                        if (*(s32 *)v9 < *(s32 *)g_00ae2364) {
                            v4 = v4 + 1;
                        }
                        v5 = v5 + 1;
                    }
                }
                v11 = v11 + 4;
                v8 = v8 - 1;
            } while (v8 != 0);
            if ((v5 >= 11 || v7 <= 36 && v6 >= -v5 + 14) && (fn_00600a50(*(s32 *)(a1 + 32), 1, 1, 0, 0) == 0 || v5 >= 11 && v4 >= 1)) {
                v1 = v3 >= (s8)v2;
                return v1;
            }
        }
    }
L64_l:;
    ;
    v1 = 0;
    return v1;
}
