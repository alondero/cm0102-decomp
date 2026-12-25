#include "match.h"

extern "C" s32 g_00ae2354;
s32 fn_0090cfc0(s32);
struct T {
    u32 fn_00922ee0();
};

#pragma optimize("p", on)
u32 T::fn_00922ee0()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s8 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s8 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s8 v15;
    s32 v16;
    v3 = *(s32 *)(self + 4);
    if (v3 != 0) {
        v2 = g_00ae2354;
        v4 = 0;
        if (v2 > 0) {
            do {
                v16 = *(s32 *)(self + 4) + v4 * 4;
                *(s8 *)v16 = (s32)((double)((s16)fn_0090cfc0(100) + *(s8 *)v16) * 0.5);
                v14 = *(s32 *)(self + 4);
                v15 = *(s8 *)(v14 + v4 * 4);
                v13 = v14 + v4 * 4;
                if (v15 < 0) {
                    *(s8 *)v13 = 0;
                } else if (v15 > 100) {
                    *(s8 *)v13 = 100;
                }
                v12 = *(s32 *)(self + 4) + v4 * 4 + 1;
                *(s8 *)v12 = (s32)((double)((s16)fn_0090cfc0(100) + *(s8 *)v12) * 0.5);
                v10 = *(s32 *)(self + 4);
                v9 = v10 + v4 * 4 + 1;
                v11 = *(s8 *)(v10 + v4 * 4 + 1);
                if (v11 < 0) {
                    *(s8 *)v9 = 0;
                } else if (v11 > 100) {
                    *(s8 *)v9 = 100;
                }
                v8 = *(s32 *)(self + 4) + v4 * 4 + 2;
                *(s8 *)v8 = (s32)((double)((s16)fn_0090cfc0(100) + *(s8 *)v8) * 0.5);
                v6 = *(s32 *)(self + 4);
                v7 = *(s8 *)(v6 + v4 * 4 + 2);
                v5 = v6 + v4 * 4 + 2;
                if (v7 < 0) {
                    *(s8 *)v5 = 0;
                } else if (v7 > 100) {
                    *(s8 *)v5 = 100;
                }
                if (fn_0090cfc0(10) == 0) {
                    *(s8 *)(*(s32 *)(self + 4) + v4 * 4 + 3) = fn_0090cfc0(3);
                }
                v1 = g_00ae2354;
                v4 = v4 + 1;
            } while (v4 < v1);
            return v1;
        }
        return v2;
    }
    return v3;
}
