#include "match.h"

extern "C" s32 g_009cf218;
extern "C" s32 g_009cf224;
extern "C" s32 g_009cf260;
extern "C" s32 g_009cf280;
extern "C" s32 g_009cf300;
extern "C" s32 g_009cf314;
extern "C" s32 g_009cf360;
extern "C" s32 g_009cf368;
extern "C" s32 g_009cf3d0;
extern "C" s32 g_009cf488;
extern "C" s32 g_009cf4f8;
extern "C" s32 g_00ae23a8;
extern "C" s32 g_00ae23d0;
s32 fn_004afd80(s32, s32);
s32 fn_0053b3d0(s32);
s32 fn_0090cfc0(s32);
struct T {
    s32 fn_0058ccb0(s32, s32, s16);
};

s32 T::fn_0058ccb0(s32 a1, s32 a2, s16 a3)
{
    s32 self = (s32)this;
    u8 local_20[32];
    s32 v1;
    s32 v2;
    s32 v3;
    s8 v4;
    s16 v5;
    s32 v6;
    s16 v7;
    s16 v8;
    s16 v9;
    s32 v10;
    s16 v11;
    s32 v12;
    s16 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    v18 = g_009cf360;
    *(s32 *)local_20 = g_009cf260;
    *(s32 *)(local_20 + 8) = g_009cf488;
    *(s32 *)(local_20 + 20) = g_009cf224;
    *(s32 *)(local_20 + 24) = g_009cf300;
    v17 = g_009cf314;
    *(s32 *)(local_20 + 4) = v18;
    v16 = g_009cf218;
    *(s32 *)(local_20 + 28) = v17;
    *(s32 *)(local_20 + 12) = v16;
    v15 = g_009cf4f8;
    *(s32 *)(local_20 + 16) = v15;
    if (a1 == -1) {
        v12 = g_009cf280;
        v13 = *(s16 *)(self + 64);
        *(s32 *)local_20 = v15;
        *(s32 *)(local_20 + 8) = g_009cf3d0;
        v14 = g_009cf368;
        *(s32 *)(local_20 + 4) = v12;
        *(s32 *)(local_20 + 12) = v14;
        if (v13 < 2002) {
            v3 = fn_0053b3d0(g_00ae23a8 + v12 * 290);
            v11 = 0;
            if (a3 > 0) {
                while (1) {
                    if (*(s32 *)(a2 + v11 * 4) != v3) {
                        v11 = v11 + 1;
                        if (v11 >= a3) {
                            return v3;
                        }
                    } else {
                        break;
                    }
                }
            } else {
                return v3;
            }
        }
        while (1) {
            v10 = fn_0090cfc0(4);
            v2 = fn_0053b3d0(g_00ae23a8 + *(s32 *)((u32)local_20 + v10 * 4) * 290);
            v9 = 0;
            if (a3 > 0) {
                while (*(s32 *)(a2 + v9 * 4) != v2) {
                    v9 = v9 + 1;
                    if (v9 >= a3) {
                    L9_l:;
                        ;
                        return v2;
                    }
                }
            } else {
                return v2;
            }
        }
        goto L9_l;
    }
    v6 = a1 * 107;
    v1 = fn_004afd80(v6 + g_00ae23d0, 0);
    for (v8 = 0; v8 < a3; v8 = v8 + 1) {
        if (*(s32 *)(a2 + v8 * 4) == v1) {
            v1 = fn_004afd80(v6 + g_00ae23d0, 1);
            break;
        }
    }
    for (v7 = 0; v7 < a3; v7 = v7 + 1) {
        if (*(s32 *)(a2 + v7 * 4) == v1) {
            v1 = fn_004afd80(v6 + g_00ae23d0, 2);
            break;
        }
    }
    v4 = 0;
    while (v4 < 8) {
        if (v1 != 0) {
            break;
        }
        v1 = fn_0053b3d0(g_00ae23a8 + *(s32 *)((u32)local_20 + v4 * 4) * 290);
        for (v5 = 0; v5 < a3; v5 = v5 + 1) {
            if (*(s32 *)(a2 + v5 * 4) == v1) {
                v1 = 0;
                break;
            }
        }
        v4 = v4 + 1;
    }
    return v1;
}
