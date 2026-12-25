#include "match.h"

extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae235c[];
extern "C" s32 g_00ae23a8;
extern "C" u8 g_00ae23b4[];
s32 fn_0053b3d0(s32);
s32 fn_0053b900(s32);
s8 fn_0090cfc0(s32);
struct T {
    s32 fn_005c6350(s32, s8);
};

s32 T::fn_005c6350(s32 a1, s8 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s16 v5;
    s8 v6;
    s8 v7;
    s8 v8;
    s8 v9;
    s32 v10;
    s16 v11;
    s8 v12;
    s8 v13;
    s8 v14;
    s32 v15;
    s8 v16;
    s32 v17;
    v5 = 0;
    v11 = 0;
    v7 = 0;
    v13 = 0;
    if (fn_0053b900(*(s32 *)a1) != 0) {
        v15 = g_00ae23a8;
        v17 = *(s32 *)(*(s32 *)(*(s32 *)a1 + 83) + 113);
        v4 = *(s32 *)g_00ae2350;
        v12 = *(s16 *)(*(s32 *)a1 + 128) / 500 + 1;
        v1 = 0;
        v16 = v12;
        if (v4 > 0) {
            do {
                if (*(s32 *)(v15 + 113) == v17 && *(s16 *)(v15 + 142) <= v16) {
                    v14 = fn_0090cfc0(5) + (*(s8 *)(v15 + 142) - 2);
                    if (v14 > v13) {
                        v1 = fn_0053b3d0(v15);
                        v13 = v14;
                    }
                    if (v13 <= v12 - 4) {
                        v16 = v12;
                    } else {
                        break;
                    }
                }
                v15 = v15 + 290;
                v11 = v11 + 1;
            } while (v11 < *(s32 *)g_00ae2350);
        } else {
            return v4;
        }
    } else {
        v10 = *(s32 *)(*(s32 *)a1 + 83);
        v3 = *(s32 *)g_00ae235c;
        v2 = *(s32 *)g_00ae23b4;
        v6 = *(s16 *)(*(s32 *)a1 + 128) / 500 + 1;
        v1 = 0;
        if (v3 > 0) {
            do {
                if (*(s32 *)(v2 + 83) == v10) {
                    v8 = *(s16 *)(v2 + 128) / 500;
                    v9 = fn_0090cfc0(5) + (v8 - 2);
                    if (v9 <= v6) {
                        if (v9 > v7) {
                            v1 = v2;
                            v7 = v8;
                        }
                        if (v7 > v6 - 4) {
                            break;
                        }
                    }
                }
                v2 = v2 + 581;
                v5 = v5 + 1;
            } while (v5 < *(s32 *)g_00ae235c);
        } else {
            return v3;
        }
    }
    if (v1 != 0) {
        *(s32 *)(a1 + a2 * 4 + 21) = v1;
    }
    return v1;
}
