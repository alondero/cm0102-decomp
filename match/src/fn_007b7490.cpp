#include "match.h"

extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b74448[];
s32 fn_0053d980(s32, s32, s32);
s32 fn_0053e990(s32, s32, s32, s32, s32);
struct T {
    s32 fn_007aefd0(s32, s32, s32, s32, s32, s32);
    u32 fn_007b7490(s32);
    s32 fn_007f9190(s32, s32);
};

u32 T::fn_007b7490(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s8 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    v11 = *(s32 *)(self + 384);
    if (v11 > -1 && fn_0053e990(*(s32 *)g_00ae23bc + v11 * 110, *(s32 *)(self + 372), *(s32 *)(self + 376), *(s32 *)(self + 380), self + 388) != 0) {
        v2 = *(s32 *)g_00ae23bc + *(s32 *)(self + 384) * 110;
    } else {
        v2 = 0;
    }
    if (*(s8 *)(self + 10) == 4 && v2 != 0 && a1 != 0) {
        v1 = *(s32 *)(v2 + 57);
        if (v1 != 0) {
            v6 = self + 409;
            v5 = self + 404;
            v8 = self + 396;
            v10 = self + 400;
            if (((T *)self)->fn_007aefd0(v10, v8, v5, self + 405, v6, self + 413) != 0) {
                v9 = *(s32 *)v10;
                if (v9 > -1 && *(s32 *)(*(s32 *)g_00ae23b4 + v9 * 581 + 83) == a1) {
                    return 1;
                }
                v7 = *(s32 *)v8;
                if (v7 > -1 && *(s32 *)a1 == v7) {
                    return 1;
                }
                v4 = *(s8 *)v5;
                if (v4 > -1 && *(s8 *)(a1 + 118) == v4) {
                    return 1;
                }
                if (*(s32 *)v6 != 0 && *(s8 *)(a1 + 118) == v4) {
                    return 1;
                }
            } else {
                v3 = *(s32 *)(v1 + 83);
                if (*(s8 *)(v3 + 127) == 2 && *(s8 *)(a1 + 127) == 2) {
                    return 1;
                }
                if (*(s8 *)(v3 + 118) == *(s8 *)(a1 + 118)) {
                    return 1;
                }
                if (fn_0053d980(v2, a1, 1) == 0) {
                    return 1;
                }
                if (((T *)*(s32 *)g_00b74448)->fn_007f9190(a1, v1) != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
