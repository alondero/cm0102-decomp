#include "match.h"

struct Bits0_3 {
    u8 field : 3;
};
struct Bits3_5 {
    u8 before : 3;
    u8 field : 5;
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a78310[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c90[];
extern "C" u16 g_00ae2c92;
extern "C" u8 g_00b63d8a[];
extern "C" u8 g_00b63d8c[];
extern "C" u8 g_00b63d99[];
extern "C" u8 g_00b63d9b[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s8 fn_00669340(s32);
s16 fn_00669950(s32);
s32 fn_0090d130();
extern "C" void fn_00944c94(s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" s32 *memset(s32 *, s32, u32);
struct T {
    s32 fn_0054cdb0(s32, s32);
    void fn_0058e340(s32, s32, s32);
    s32 fn_0058f120(s32, s32);
    void fn_0068d040();
    s32 fn_0068d1b0();
    u32 fn_007c5fe0(s32, s32, s8, s8, s32, s32);
};

u32 T::fn_007c5fe0(s32 a1, s32 a2, s8 a3, s8 a4, s32 a5, s32 a6)
{
    u8 whole_frame[560];
    s32 self = (s32)this;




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
    s8 v11;
    u16 v12;
    s32 v13;
    s32 v14;
    s32 v15;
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
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    v6 = 0;
    if (a3 != 0) {
        v6 = 2;
    } else if (a4 != 0) {
        v6 = 1;
    } else if (a6 != 0) {
        v6 = 3;
    }
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a78310, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 3880);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v7 = *(s32 *)(a1 + 57);
    v4 = *(s32 *)(a1 + 97);
    if (v4 == 0) {
        return 0;
    }
    v3 = *(s32 *)v4 * 39 + *(s32 *)(self + 48);
    v31 = *(s32 *)v3;
    if (v31 != -1) {
        *(s16 *)(*(u8 (*)[6])(whole_frame + 0)) = fn_00669950(v7);
        if (v7 != 0) {
            *(s32 *)((*(u8 (*)[6])(whole_frame + 0)) + 2) = *(s32 *)v7;
        } else {
            *(s32 *)((*(u8 (*)[6])(whole_frame + 0)) + 2) = -1;
        }
        v30 = v31 * 32;
        v32 = *(s32 *)(self + 4) + v30;
        *(s8 *)((*(u8 (*)[38])(whole_frame + 6)) + 36) = ((Bits0_3 *)((*(u8 (*)[38])(whole_frame + 6)) + 36))->field | 8;
        memcpy((s32 *)(*(u8 (*)[38])(whole_frame + 6)), (s32 *)v32, 32);
        *(s32 *)((*(u8 (*)[38])(whole_frame + 6)) + 32) = a2;
        ((Bits0_3 *)((*(u8 (*)[38])(whole_frame + 6)) + 36))->field = v6;
        ((T *)*(s32 *)self)->fn_0058e340(v3 + 24, v3 + 28, (u32)(*(u8 (*)[6])(whole_frame + 0)));
        memset((s32 *)(*(s32 *)(self + 4) + v30), 0, 32);
    }
    v28 = *(s32 *)(v3 + 4);
    if (v28 != -1) {
        *(s16 *)(*(u8 (*)[6])(whole_frame + 0)) = fn_00669950(v7);
        if (v7 != 0) {
            *(s32 *)((*(u8 (*)[6])(whole_frame + 0)) + 2) = *(s32 *)v7;
        } else {
            *(s32 *)((*(u8 (*)[6])(whole_frame + 0)) + 2) = -1;
        }
        v27 = v28 * 32;
        ((Bits3_5 *)((*(u8 (*)[38])(whole_frame + 6)) + 36))->field = 2;
        memcpy((s32 *)(*(u8 (*)[38])(whole_frame + 6)), (s32 *)(*(s32 *)(self + 4) + v27), 32);
        *(s32 *)((*(u8 (*)[38])(whole_frame + 6)) + 32) = a2;
        v29 = v3 + 28;
        ((Bits0_3 *)((*(u8 (*)[38])(whole_frame + 6)) + 36))->field = v6;
        ((T *)*(s32 *)self)->fn_0058e340(v3 + 24, v29, (u32)(*(u8 (*)[6])(whole_frame + 0)));
        memset((s32 *)(*(s32 *)(self + 4) + v27), 0, 32);
    }
    v25 = *(s32 *)(v3 + 8);
    if (v25 != -1) {
        *(s16 *)(*(u8 (*)[6])(whole_frame + 0)) = fn_00669950(v7);
        if (v7 != 0) {
            *(s32 *)((*(u8 (*)[6])(whole_frame + 0)) + 2) = *(s32 *)v7;
        } else {
            *(s32 *)((*(u8 (*)[6])(whole_frame + 0)) + 2) = -1;
        }
        v24 = v25 * 32;
        v26 = *(s32 *)(self + 4);
        ((Bits3_5 *)((*(u8 (*)[38])(whole_frame + 6)) + 36))->field = 3;
        memcpy((s32 *)(*(u8 (*)[38])(whole_frame + 6)), (s32 *)(v26 + v24), 32);
        *(s32 *)((*(u8 (*)[38])(whole_frame + 6)) + 32) = a2;
        ((Bits0_3 *)((*(u8 (*)[38])(whole_frame + 6)) + 36))->field = v6;
        ((T *)*(s32 *)self)->fn_0058e340(v3 + 24, v3 + 28, (u32)(*(u8 (*)[6])(whole_frame + 0)));
        memset((s32 *)(*(s32 *)(self + 4) + v24), 0, 32);
    }
    v22 = *(s32 *)(v3 + 12);
    if (v22 != -1) {
        *(s16 *)(*(u8 (*)[6])(whole_frame + 0)) = fn_00669950(v7);
        if (v7 != 0) {
            *(s32 *)((*(u8 (*)[6])(whole_frame + 0)) + 2) = *(s32 *)v7;
        } else {
            *(s32 *)((*(u8 (*)[6])(whole_frame + 0)) + 2) = -1;
        }
        v21 = v22 * 32;
        ((Bits3_5 *)((*(u8 (*)[38])(whole_frame + 6)) + 36))->field = 4;
        memcpy((s32 *)(*(u8 (*)[38])(whole_frame + 6)), (s32 *)(*(s32 *)(self + 4) + v21), 32);
        *(s32 *)((*(u8 (*)[38])(whole_frame + 6)) + 32) = a2;
        v23 = v3 + 28;
        ((Bits0_3 *)((*(u8 (*)[38])(whole_frame + 6)) + 36))->field = v6;
        ((T *)*(s32 *)self)->fn_0058e340(v3 + 24, v23, (u32)(*(u8 (*)[6])(whole_frame + 0)));
        memset((s32 *)(*(s32 *)(self + 4) + v21), 0, 32);
    }
    v19 = *(s32 *)(v3 + 16);
    if (v19 != -1) {
        *(s16 *)(*(u8 (*)[6])(whole_frame + 0)) = fn_00669950(v7);
        if (v7 != 0) {
            *(s32 *)((*(u8 (*)[6])(whole_frame + 0)) + 2) = *(s32 *)v7;
        } else {
            *(s32 *)((*(u8 (*)[6])(whole_frame + 0)) + 2) = -1;
        }
        v18 = v19 * 32;
        v20 = *(s32 *)(self + 4);
        ((Bits3_5 *)((*(u8 (*)[38])(whole_frame + 6)) + 36))->field = 5;
        memcpy((s32 *)(*(u8 (*)[38])(whole_frame + 6)), (s32 *)(v20 + v18), 32);
        *(s32 *)((*(u8 (*)[38])(whole_frame + 6)) + 32) = a2;
        ((Bits0_3 *)((*(u8 (*)[38])(whole_frame + 6)) + 36))->field = v6;
        ((T *)*(s32 *)self)->fn_0058e340(v3 + 24, v3 + 28, (u32)(*(u8 (*)[6])(whole_frame + 0)));
        memset((s32 *)(*(s32 *)(self + 4) + v18), 0, 32);
    }
    v16 = *(s32 *)(v3 + 20);
    v9 = 0;
    if (v16 != -1) {
        *(s16 *)(*(u8 (*)[6])(whole_frame + 0)) = fn_00669950(v7);
        if (v7 != 0) {
            *(s32 *)((*(u8 (*)[6])(whole_frame + 0)) + 2) = *(s32 *)v7;
        } else {
            *(s32 *)((*(u8 (*)[6])(whole_frame + 0)) + 2) = -1;
        }
        v15 = v16 * 32;
        ((Bits3_5 *)((*(u8 (*)[38])(whole_frame + 6)) + 36))->field = 6;
        memcpy((s32 *)(*(u8 (*)[38])(whole_frame + 6)), (s32 *)(*(s32 *)(self + 4) + v15), 32);
        *(s32 *)((*(u8 (*)[38])(whole_frame + 6)) + 32) = a2;
        v17 = v3 + 28;
        ((Bits0_3 *)((*(u8 (*)[38])(whole_frame + 6)) + 36))->field = v6;
        ((T *)*(s32 *)self)->fn_0058e340(v3 + 24, v17, (u32)(*(u8 (*)[6])(whole_frame + 0)));
        v9 = 1;
        memset((s32 *)(*(s32 *)(self + 4) + v15), 0, 32);
    }
    if (v7 != 0) {
        v14 = *(s32 *)(v7 + 83);
        if (v14 != 0) {
            v11 = fn_00669340(v14);
            if (v11 >= 0 && v11 < 35) {
                v13 = *(s32 *)g_00ae2c90;
                v12 = g_00ae2c92;
                v10 = v11 * 72;
                if ((s16)v13 <= *(s16 *)((u32)g_00b63d8a + v10) || v12 != (u16)*(s16 *)((u32)g_00b63d8c + v10)) {
                    v8 = 0;
                    if (v12 <= *(u16 *)((u32)g_00b63d8c + v10)) {
                        goto L51_l;
                    }
                }
                if ((s16)v13 >= *(s16 *)((u32)g_00b63d99 + v10) || v12 != (u16)*(s16 *)((u32)g_00b63d9b + v10)) {
                    v8 = 0;
                    if (v12 >= *(u16 *)((u32)g_00b63d9b + v10)) {
                        goto L51_l;
                    }
                }
            }
        }
    }
    v8 = 1;
L51_l:;
    ;
    if (v9 == 0) {
        if (a2 <= -1 && a4 == 0) {
            if (a5 > -1) {
                if ((s8)v8 != 0 && ((T *)(u32)g_00ae2c90)->fn_0054cdb0(*(s32 *)(a1 + 62), *(s32 *)(a1 + 66)) >= 365) {
                    goto L61_l;
                }
            } else {
                goto L62_l;
            }
        }
        *(s16 *)(*(u8 (*)[6])(whole_frame + 0)) = fn_00669950(v7);
        if (v7 != 0) {
            *(s32 *)((*(u8 (*)[6])(whole_frame + 0)) + 2) = *(s32 *)v7;
        } else {
            *(s32 *)((*(u8 (*)[6])(whole_frame + 0)) + 2) = -1;
        }
        *(s32 *)((*(u8 (*)[38])(whole_frame + 6)) + 32) = a2;
        ((Bits3_5 *)((*(u8 (*)[38])(whole_frame + 6)) + 36))->field = 6;
        ((Bits0_3 *)((*(u8 (*)[38])(whole_frame + 6)) + 36))->field = v6;
        memset((s32 *)(*(u8 (*)[38])(whole_frame + 6)), 0, 32);
        ((T *)*(s32 *)self)->fn_0058e340(v3 + 24, v3 + 28, (u32)(*(u8 (*)[6])(whole_frame + 0)));
    }
L61_l:;
    ;
    if (a5 > -1) {
        goto L63_l;
    }
L62_l:;
    ;
    if (a2 <= -1) {
        goto L70_l;
    }
L63_l:;
    ;
    v5 = v3 + 28;
    *(s16 *)(v3 + 32) = 0;
    *(s16 *)(v3 + 34) = 0;
    v1 = ((T *)*(s32 *)self)->fn_0058f120(*(s32 *)(v3 + 24), *(s32 *)v5);
    if (v1 != 0) {
        *(s32 *)(v1 + 10) = *(s32 *)(v1 + 2);
        v2 = ((T *)v1)->fn_0068d1b0();
        if (v2 != 0) {
            do {
                if (*(s32 *)(v2 + 2) == a5 && (s8)(*(s8 *)(v2 + 42) & 248) == 16) {
                    *(s16 *)(v3 + 32) += *(u8 *)(v2 + 6);
                    *(s16 *)(v3 + 34) += *(u8 *)(v2 + 8);
                }
                v2 = ((T *)v1)->fn_0068d1b0();
            } while (v2 != 0);
        }
        ((T *)v1)->fn_0068d040();
        fn_00944c94(v1);
    }
L70_l:;
    ;
    return 1;
}
