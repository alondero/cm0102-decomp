#include "match.h"

extern "C" s32 g_00b74318;
extern "C" s32 g_00dd7f00;
s32 fn_004bf850(s8, s8, s16, s16);
struct T {
    s32 fn_0057b1d0(s32, s8, s8, s32, s32, s32);
    void fn_00775000(s32);
    void fn_0086a800(s32, s32, s32);
    void fn_0086b0b0(s32, s32, s32);
    void fn_0086bdd0(s32, s32, s16, u16, s8);
    void fn_0086c000(s32, s32, u16, u16, s32);
    void fn_0086c1d0(s32, s32, s32, s32);
};

s32 T::fn_0057b1d0(s32 a1, s8 a2, s8 a3, s32 a4, s32 a5, s32 a6)
{
    s32 self = (s32)this;
    if (a3 < 3) {
        if (a2 == 6) {
            ((T *)g_00dd7f00)->fn_0086bdd0(a1, *(s32 *)(self + 4), 0, 120, 25);
            return 0;
        }
        if (a2 == -2) {
            ((T *)g_00dd7f00)->fn_0086c1d0(a1, *(s32 *)(self + 4), 1052, 25);
        } else {
            return 0;
        }
        ((T *)g_00b74318)->fn_00775000(*(s32 *)(a1 + 83));
    } else {
        if (a3 != 3) {
            return 0;
        }
        if (a2 == 0) {
            ((T *)g_00dd7f00)->fn_0086bdd0(a1, *(s32 *)(self + 4), 0, *(s16 *)(*(s32 *)(*(s32 *)(*(s32 *)(self + 12) + 12) + 163) + *(s16 *)(a5 + 52) * 104 + 111), (s8)fn_004bf850(40, 100, *(s16 *)(a5 + 52), 3));
            return 0;
        }
        if (a2 == -1) {
            ((T *)g_00dd7f00)->fn_0086c000(a1, *(s32 *)(self + 4), 0, *(s16 *)(a5 + 48), fn_004bf850(40, 100, *(s16 *)(a5 + 52), 3));
            ((T *)g_00b74318)->fn_00775000(*(s32 *)(a1 + 83));
            return 0;
        }
        if (a2 == 1) {
            ((T *)g_00dd7f00)->fn_0086a800(a1, a5, a6);
            ((T *)g_00b74318)->fn_00775000(*(s32 *)(a1 + 83));
            *(s8 *)a4 = 3;
            return 0;
        }
        if (a2 != 2) {
            return 0;
        }
        ((T *)g_00dd7f00)->fn_0086b0b0(a1, a5, a6);
        ((T *)g_00b74318)->fn_00775000(*(s32 *)(a1 + 83));
    }
    ;
    return 0;
}
