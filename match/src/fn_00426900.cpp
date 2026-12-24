#include "match.h"
void before() {}

extern "C" u8 g_00ae1000[];
extern "C" u8 g_00dd7f00[];
s32 fn_004bf850(s8, s8, s16, s16);
struct T {
    s32 fn_00426900(u32, s8, s8, u32, u32, u32);
    void fn_004c6960(s32);
    void fn_0086a800(s32, s32, s32);
    void fn_0086b0b0(s32, s32, s32);
    void fn_0086bdd0(s32, s32, s16, u16, s8);
    void fn_0086c000(s32, s32, u16, u16, s32);
    void fn_0086c1d0(s32, s32, s32, s32);
};

s32 T::fn_00426900(u32 a1, s8 a2, s8 a3, u32 a4, u32 a5, u32 a6)
{
    u32 self = (u32)this;
    if (a3 == 0) {
        if (a2 == 6) {
            ((T *)*(s32 *)g_00dd7f00)->fn_0086bdd0(a1, *(s32 *)(self + 4), 0, 10, 40);
            return 0;
        }
        if (a2 == -2) {
            ((T *)*(s32 *)g_00dd7f00)->fn_0086c1d0(a1, *(s32 *)(self + 4), 1052, 40);
            return 0;
        }
    } else if (a3 < 2) {
        if (a2 == 6) {
            ((T *)*(s32 *)g_00dd7f00)->fn_0086bdd0(a1, *(s32 *)(self + 4), 0, 130, 40);
            return 0;
        }
        if (a2 == -2) {
            ((T *)*(s32 *)g_00dd7f00)->fn_0086c1d0(a1, *(s32 *)(self + 4), 10, 40);
            return 0;
        }
    } else if (a3 == 2) {
        if (a2 == -1) {
            ((T *)*(s32 *)g_00dd7f00)->fn_0086c000(a1, *(s32 *)(self + 4), *(s16 *)(a5 + 50), *(s16 *)(a5 + 48), fn_004bf850(50, 100, *(s16 *)(a5 + 52), 2));
            return 0;
        }
        if (a2 == 0) {
            ((T *)*(s32 *)g_00dd7f00)->fn_0086bdd0(a1, *(s32 *)(self + 4), *(s16 *)(a5 + 50), *(s16 *)(*(s32 *)(*(s32 *)(*(s32 *)(self + 12) + 8) + 163) + *(s16 *)(a5 + 52) * 104 + 111), (s8)fn_004bf850(50, 100, *(s16 *)(a5 + 52), 2));
            return 0;
        }
        if (a2 == 1) {
            ((T *)*(s32 *)g_00dd7f00)->fn_0086a800(a1, a5, a6);
            ((T *)*(s32 *)g_00ae1000)->fn_004c6960(a1);
            return 0;
        }
        if (a2 == 2) {
            ((T *)*(s32 *)g_00dd7f00)->fn_0086b0b0(a1, a5, a6);
        }
    }
    return 0;
}
