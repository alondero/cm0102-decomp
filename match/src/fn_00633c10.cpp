#include "match.h"

extern "C" u8 g_009cf6f0[];
extern "C" u8 g_00ae23d0[];
extern "C" u8 g_00dd7f00[];
s32 fn_004bf850(s8, s8, s16, s16);
struct T {
    s32 fn_00633c10(s32, s8, s32, s32, s32, s32);
    void fn_0086bdd0(s32, s32, s16, s16, s8);
    void fn_0086c000(s32, s32, s32, s16, s32);
};

s32 T::fn_00633c10(s32 a1, s8 a2, s32 a3, s32 a4, s32 a5, s32 a6)
{
    s32 self = (s32)this;
    s16 v1;
    s16 v2;
    s16 v3;
    if (a2 == 1) {
        ((T *)*(s32 *)g_00dd7f00)->fn_0086bdd0(a1, *(s32 *)g_009cf6f0 * 107 + *(s32 *)g_00ae23d0, 0, 10, (s8)fn_004bf850(60, 100, *(s16 *)(a5 + 52), *(s16 *)(self + 60)));
        *(s32 *)(a1 + 475) = *(s32 *)g_009cf6f0;
        return 0;
    }
    if (a2 == 0) {
        v1 = *(s16 *)(self + 60);
        v2 = *(s16 *)(a5 + 52);
        v3 = v2 + 1;
        if (v3 < v1) {
            ((T *)*(s32 *)g_00dd7f00)->fn_0086bdd0(a1, *(s32 *)(self + 4), *(s16 *)(a5 + 50), *(s16 *)(*(s32 *)(self + 163) + v3 * 104 + 7), (s8)(v2 * 99 / (v1 - 1) + 1));
            return 0;
        }
    } else {
        if (a2 == -1 || a2 == 2) {
            ((T *)*(s32 *)g_00dd7f00)->fn_0086c000(a1, *(s32 *)(self + 4), 0, *(s16 *)(a5 + 48), fn_004bf850(20, 80, *(s16 *)(a5 + 52), *(s16 *)(self + 60)));
            *(s32 *)(a1 + 475) = -1;
        }
    }
    return 0;
}
