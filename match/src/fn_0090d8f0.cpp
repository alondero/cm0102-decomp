#include "match.h"

struct Bits0_1 {
    u8 field : 1;
};
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae28f0[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00b63d28[];
extern "C" u8 g_00b74318[];
extern "C" u8 g_00de1d08[];
s32 fn_0053b900(s32);
s32 fn_005409b0(s32);
extern "C" void fn_009452ca(s32);
extern "C" s32 fn_00945501(s32, s32);
struct T {
    s32 fn_0055d270(s32, s32, s32, s32);
    s8 fn_0062c400(s32);
    s32 fn_007757d0(s32, s32, s32, s32, s32);
    void fn_00896c60(s32, s32, s32, s32);
    u32 fn_0090d8f0(s32, u32, s32, s32, s32, s32, s32);
    s8 fn_0090e020(s32);
};

u32 T::fn_0090d8f0(s32 a1, u32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7)
{
    s32 self = (s32)this;
    s32 v1;
    s8 v2;
    s8 v3;
    s8 v4;
    s8 v5;
    s32 v6;
    s8 v7;
    s32 v8;
    s32 v9;
    v3 = 0;
    v5 = 0;
    v4 = 0;
    if (fn_0053b900(a1) != 0 && fn_005409b0(a1) == 0) {
        v9 = 1;
        v2 = 1;
    } else {
        v9 = 0;
        v2 = 0;
    }
    v1 = fn_00945501(8, 1);
    v8 = a1 + 215;
    v6 = 50;
    do {
        if (*(s32 *)v8 != 0) {
            if (*(s32 *)*(s32 *)v8 >= *(s32 *)g_00ae2364) {
                ((T *)*(s32 *)g_00de1d08)->fn_00896c60(a1, *(s32 *)v8, 1, 1);
                ((T *)*(s32 *)g_00de1d08)->fn_00896c60(a1, *(s32 *)v8, 0, 1);
                *(s32 *)v8 = 0;
            } else {
                v5 = v5 + 1;
                if (((T *)*(s32 *)g_00b74318)->fn_007757d0(*(s32 *)v8, (u32)g_00ae2c90, a1, 0, 0) == 0 && (fn_0053b900(a1) != 0 || *(s32 *)(*(s32 *)v8 + 57) == a1)) {
                    if (v9 != 0) {
                        if ((s8)(*(s8 *)(*(s32 *)v8 + 94) & 4) != 0) {
                            v4 = v4 + 1;
                        }
                    } else {
                        if (((Bits0_1 *)(*(s32 *)v8 + 94))->field != 0) {
                            v4 = v4 + 1;
                        }
                    }
                    if (((T *)*(s32 *)g_00b63d28)->fn_0062c400(*(s32 *)v8) != 2 && (a3 == 0 || *(s32 *)a3 == -2 || ((T *)*(s32 *)g_00ae28f0)->fn_0055d270(*(s32 *)v8, *(s32 *)(a3 + 20), 1, 0) == 0)) {
                        v7 = ((T *)self)->fn_0090e020(*(s32 *)v8);
                        if (v7 != -1) {
                            *(s8 *)(v7 + v1) += 1;
                        }
                        v3 = v3 + 1;
                    }
                }
            }
        }
        v8 = v8 + 4;
        v6 = v6 - 1;
    } while (v6 != 0);
    if (a4 != 0) {
        *(s32 *)a4 = v1;
    }
    if (a5 != 0) {
        *(s8 *)a5 = v3;
    }
    if (a6 != 0) {
        *(s8 *)a6 = v5;
    }
    if (a7 != 0) {
        *(s8 *)a7 = v4;
    }
    if (v3 >= 30 && *(s8 *)v1 >= *(s8 *)(self + v2 * 8)) {
        if (a4 != 0) {
            goto L38_l;
        }
    } else {
        if (a4 != 0) {
            goto L38_l;
        }
    }
    fn_009452ca(v1);
L38_l:;
    ;
    return 1;
}
