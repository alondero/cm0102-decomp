#include "match.h"

extern "C" u8 g_00adadfc[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae2a38[];
extern "C" u8 g_00b67a44[];
extern "C" u8 g_00dd7ef0[];
struct T {
    void fn_004cd120(s32, s32);
    void fn_00599e00(s32, s32, s32, s32);
    s32 fn_005a0590(s32);
    void fn_006830b0(s32, s32, s32);
    void fn_0069ba50(s32, s32);
    s32 fn_0085add0(s32, s32);
};

void T::fn_006830b0(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    s16 v5;
    s32 v6;
    s32 v7;
    v7 = ((T *)*(s32 *)g_00dd7ef0)->fn_0085add0(a1, 0);
    *(s32 *)(a1 + 91) = *(s32 *)(a1 + 87);
    *(s32 *)(a1 + 87) = a2;
    if (v7 == 0 && ((T *)*(s32 *)g_00dd7ef0)->fn_0085add0(a1, v7) != 0) {
        v6 = 1;
    } else {
        v6 = 0;
    }
    ((T *)*(s32 *)g_00ae1050)->fn_004cd120(a1, v6);
    if (a3 != 0 && *(s32 *)(a1 + 207) == 0) {
        ((T *)*(s32 *)g_00b67a44)->fn_0069ba50(a1, 0);
    }
    if (a2 != 0) {
        if (*(s32 *)g_00adadfc != 0) {
            v2 = *(s32 *)a2;
            v4 = *(s32 *)(*(s32 *)g_00adadfc + v2 * 4);
            if (v4 != 0 && *(s32 *)(a1 + 105) != 0 && *(s8 *)(v4 + 67) == 2) {
                v3 = *(s16 *)(v4 + 226);
                if (v3 != -1) {
                    ((T *)((T *)*(s32 *)g_00ae2a38)->fn_005a0590(a1))->fn_00599e00(*(s16 *)(v4 + 228), v3, v2, 0);
                }
            }
        }
        if (*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)a2 * 4) != 0 && *(s8 *)(a1 + 100) == 3) {
            *(s8 *)(a1 + 100) = 2;
        }
    }
}
