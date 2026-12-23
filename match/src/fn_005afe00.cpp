#include "match.h"

extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae2a60[];
s32 fn_00600a50(s32, s32, u8, s32, s32);
struct T {
    void fn_005afe00(s32, s32);
    void fn_005b09d0(s32, s32);
};

void T::fn_005afe00(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s8 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s8 v9;
    v1 = 0;
    do {
        if (v1 == 0) {
            v5 = *(s32 *)(a1 + 32);
            v9 = 0;
        } else {
            v5 = *(s32 *)(a1 + 28);
            v9 = 1;
        }
        if (fn_00600a50(v5, 0, 1, 0, 0) != 0) {
            v4 = *(s32 *)(v5 + 207);
            if (v4 != 0) {
                v3 = *(s32 *)(*(s32 *)g_00ae2a60 + *(s32 *)g_00ae2364 * 4 - *(s32 *)v4 * 4 - 4);
                if (v3 != 0) {
                    v2 = 0;
                    v8 = a2 + v9 * 1573 + 400;
                    do {
                        v7 = *(s32 *)v8;
                        if (v7 != -1 && *(s32 *)(v8 + 4) != -1 && (v2 <= 10 || *(s8 *)(v8 + 50) != -1)) {
                            v6 = *(s32 *)g_00ae23bc + v7 * 110;
                            if (v6 == 0 || *(s32 *)v6 < *(s32 *)g_00ae2364) {
                                ((T *)v3)->fn_005b09d0(v6, 0);
                            }
                        }
                        v2 = v2 + 1;
                        v8 = v8 + 73;
                    } while (v2 < 20);
                }
            }
        }
        v1 = v1 + 1;
    } while (v1 < 2);
}
