#include "match.h"

extern "C" s32 g_00b74318;
extern "C" s32 g_00dd7f00;
s32 fn_004bf850(s32, s32, s32, s32);
struct T {
    void fn_00775000(s32);
    void fn_0086a800(s32, s32, s32);
    void fn_0086b0b0(s32, s32, s32);
    void fn_0086b710(s32, s32, s32);
    void fn_0086bdd0(s32, s32, s32, s32, s32);
    void fn_0086c000(s32, s32, s32, s32, s32);
    void fn_0086c1d0(s32, s32, s32, s32);
    s32 fn_0092ccf0(s32, s8, s8, s32, s32, s32);
};

s32 T::fn_0092ccf0(s32 a1, s8 a2, s8 a3, s32 a4, s32 a5, s32 a6)
{
    s32 self = (s32)this;
    if (a3 < 7) {
        if (a2 == 6) {
            ((T *)g_00dd7f00)->fn_0086bdd0(a1, *(s32 *)(self + 4), 0, 20, 30);
            return 0;
        }
        if (a2 == -2) {
            ((T *)g_00dd7f00)->fn_0086c1d0(a1, *(s32 *)(self + 4), 1052, 30);
            ((T *)g_00b74318)->fn_00775000(*(s32 *)(a1 + 83));
            return 0;
        }
    } else if (a3 == 7) {
        if (a2 == 0) {
            ((T *)g_00dd7f00)->fn_0086bdd0(a1, *(s32 *)(self + 4), *(s16 *)(a5 + 50), *(s16 *)(*(s32 *)(*(s32 *)(*(s32 *)(self + 12) + 28) + 163) + *(s16 *)(a5 + 52) * 104 + 111), (s8)fn_004bf850(50, 100, *(s16 *)(a5 + 52), 5));
            return 0;
        }
        if (a2 == -1) {
            ((T *)g_00dd7f00)->fn_0086c000(a1, *(s32 *)(self + 4), *(s16 *)(a5 + 50), *(s16 *)(a5 + 48), fn_004bf850(50, 100, *(s16 *)(a5 + 52), 5));
        } else {
            if (a2 == 4) {
                ((T *)g_00b74318)->fn_00775000(*(s32 *)(a1 + 83));
                return 0;
            }
            if (a2 == 1) {
                ((T *)g_00dd7f00)->fn_0086a800(a1, a5, a6);
                *(s8 *)a4 = 4;
            } else if (a2 == 2) {
                ((T *)g_00dd7f00)->fn_0086b0b0(a1, a5, a6);
            } else if (a2 == 3) {
                ((T *)g_00dd7f00)->fn_0086b710(a1, a5, a6);
            } else {
                goto L19_l;
            }
        }
        ((T *)g_00b74318)->fn_00775000(*(s32 *)(a1 + 83));
    }
L19_l:;
    ;
    return 0;
}
