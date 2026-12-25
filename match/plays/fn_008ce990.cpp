#include "match.h"
#include "classes.h"
void before() {}

extern "C" s32 g_009cf424;
extern "C" s32 g_009cf458;
extern "C" s32 g_009cf488;
extern "C" s32 g_009cf4dc;
extern "C" s32 g_009cf8d8;
extern "C" s32 g_009d0128;
extern "C" s32 g_009d01a0;
extern "C" u8 g_00ae1050[];
extern "C" s32 g_00ae23a8;
s32 fn_0053d7f0(s32);
s32 fn_0053d980(s32, s32, s32);
struct T {
    s32 fn_004cca30(s32);
    s32 fn_0068d1b0();
    void fn_008c5cf0(s32, s32, s32);
    s32 fn_008c5e40(s32, s32);
    s32 fn_008c5fc0(s32, s32);
    s32 fn_008cde70(s32, s32);
    u32 fn_008ce990(s32, s32, s32, s32);
};

u32 T::fn_008ce990(s32 a1, s32 a2, s32 a3, s32 a4)
{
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
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    {
    List o_frame;
    v16 = *(s32 *)(a1 + 26);
    if (v16 != 0 && *(s32 *)v16 == g_009cf458) {
        v17 = *(s32 *)(a1 + 57);
        if ((v17 == 0 || *(s32 *)(v17 + 83) == v16) && a2 != 0 && *(s32 *)(a2 + 83) != v16) {
            if (a3 != 0) {
                *(s16 *)a3 = 39;
            }
            v1 = 0;
            return v1;
        }
    }
    v15 = *(s32 *)a1;
    if ((s8)(*(s8 *)(*(s32 *)(self + 2158) + v15 * 8) & 64) != 0) {
        if (((T *)*(s32 *)g_00ae1050)->fn_004cca30(v15) == 0) {
            *(s8 *)(*(s32 *)(self + 2158) + *(s32 *)a1 * 8) = *(s8 *)(*(s32 *)(self + 2158) + *(s32 *)a1 * 8) & 191;
        } else {
            if (a3 != 0) {
                *(s16 *)a3 = 33;
            }
            v1 = 0;
            return v1;
        }
    }
    if (a4 == 0) {
        v14 = ((T *)self)->fn_008c5e40(a1, 0);
        if (v14 != 0 || ((T *)self)->fn_008c5fc0(a1, v14) != 0) {
            if (a3 != 0) {
                *(s16 *)a3 = 7;
            }
            v1 = 0;
            return v1;
        }
    }
    v13 = self + 2348;
    *(s32 *)(v13 + 10) = *(s32 *)(self + 2350);
    v12 = ((T *)v13)->fn_0068d1b0();
    if (v12 != 0) {
        do {
            if (*(s32 *)a1 == *(s32 *)v12) {
                if (a3 != 0) {
                    *(s16 *)a3 = 1;
                }
                v1 = 0;
                return v1;
            }
            v12 = ((T *)v13)->fn_0068d1b0();
        } while (v12 != 0);
    }
    if (((T *)self)->fn_008cde70(a1, 0) != 0) {
        ((T *)self)->fn_008c5cf0(a1, (u32)(u8 *)&o_frame, 0);
        *(s32 *)((u8 *)&o_frame + 10) = *(s32 *)((u8 *)&o_frame + 2);
        v10 = ((T *)(u32)(u8 *)&o_frame)->fn_0068d1b0();
        if (v10 != 0) {
            while (1) {
                v9 = *(s32 *)v10;
                if (v9 < *(s32 *)(self + 4)) {
                    v8 = *(s32 *)self + v9 * 4;
                } else {
                    v8 = *(s32 *)self;
                }
                v7 = *(s32 *)v8;
                v11 = *(s8 *)(v7 + 44);
                if (v11 != 10 && v11 != 11 && v11 != 12 && v11 != 13 && v11 != 14) {
                    if (v11 != 19) {
                        v10 = ((T *)(u32)(u8 *)&o_frame)->fn_0068d1b0();
                        if (v10 == 0) {
                            break;
                        }
                    } else {
                        if (a3 != 0) {
                            *(s16 *)a3 = 32;
                        }
                        v1 = 0;
                        return v1;
                    }
                } else {
                    *(s8 *)(v7 + 45) = 1;
                    if (a3 != 0) {
                        *(s16 *)a3 = 18;
                    }
                    v1 = 0;
                    return v1;
                }
            }
        }
    }
    if (a2 != 0 && a1 != 0 && *(s32 *)(a1 + 97) != 0) {
        if (fn_0053d7f0(a2) != 0) {
            if (fn_0053d980(a1, g_00ae23a8 + g_009cf424 * 290, 1) != 0) {
                if (a3 != 0) {
                    *(s16 *)a3 = 25;
                }
                v1 = 0;
                return v1;
            }
        } else {
            v5 = *(s32 *)(a2 + 83);
            if (v5 != 0 && *(s32 *)v5 == g_009cf4dc) {
                v6 = *(s32 *)(a2 + 87);
                if (v6 == 0 || *(s32 *)v6 != g_009cf8d8) {
                    if (fn_0053d980(a1, v5, 1) != 0) {
                        if (a3 != 0) {
                            *(s16 *)a3 = 40;
                        }
                        v1 = 0;
                        return v1;
                    }
                    goto L70_l;
                }
            }
            v4 = *(s32 *)a2;
            if (v4 == g_009d0128 || v4 == g_009d01a0) {
                v3 = *(s32 *)(a1 + 26);
                if (v3 == 0 || *(s32 *)v3 == g_009cf488) {
                    v2 = *(s32 *)(a1 + 30);
                    if (v2 == 0 || *(s32 *)v2 != g_009cf424) {
                        if (a3 != 0) {
                            *(s16 *)a3 = 26;
                        }
                        v1 = 0;
                        return v1;
                    }
                }
            }
        }
    }
L70_l:;
    ;
    if (a3 != 0) {
        *(s16 *)a3 = 0;
    }
    }
    v1 = 1;
    return v1;
}
