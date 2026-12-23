#include "match.h"

extern "C" u8 g_009cf684[];
extern "C" u8 g_00adadfc[];
extern "C" u8 g_00ae2c74[];
struct T {
    void fn_0055ca00(s32, s32);
    s32 fn_005c6710(s32);
    void fn_007e7ff0(s32, s32, s32, s32, s32);
};

void T::fn_0055ca00(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s8 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s8 v10;
    s32 v11;
    s32 v12;
    v12 = *(s32 *)a1;
    if (v12 > -1) {
        v11 = *(s32 *)(*(s32 *)g_00adadfc + v12 * 4);
        if (v11 != 0) {
            v10 = *(s8 *)(v11 + 80);
            if (v10 != -1) {
                v9 = *(s32 *)(*(s32 *)self + v10 * 4);
                if (v9 != 0) {
                    ((T *)v9)->fn_007e7ff0(a1, a2, 1, 1, 1);
                    return;
                }
            }
        }
    }
    if (((T *)*(s32 *)g_00ae2c74)->fn_005c6710(*(s32 *)(a1 + 20)) != 0 || *(s32 *)a1 == *(s32 *)g_009cf684) {
        v8 = *(s32 *)(*(s32 *)(a1 + 28) + 87);
        if (v8 != 0) {
            v7 = *(s32 *)(*(s32 *)g_00adadfc + *(s32 *)v8 * 4);
            if (v7 != 0) {
                v6 = *(s8 *)(v7 + 80);
                if (v6 != -1) {
                    v5 = *(s32 *)(*(s32 *)self + v6 * 4);
                    if (v5 != 0) {
                        ((T *)v5)->fn_007e7ff0(a1, a2, 1, 0, 0);
                    }
                }
            }
        }
        v4 = *(s32 *)(*(s32 *)(a1 + 32) + 87);
        if (v4 != 0) {
            v3 = *(s32 *)(*(s32 *)g_00adadfc + *(s32 *)v4 * 4);
            if (v3 != 0) {
                v2 = *(s8 *)(v3 + 80);
                if (v2 != -1) {
                    v1 = *(s32 *)(*(s32 *)self + v2 * 4);
                    if (v1 != 0) {
                        ((T *)v1)->fn_007e7ff0(a1, a2, 0, 1, 0);
                    }
                }
            }
        }
    }
}
