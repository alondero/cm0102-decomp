#include "match.h"
void before() {}

extern "C" u8 g_00dd7f00[];
s32 fn_004bf850(s8, s8, s16, s16);
struct T {
    void fn_00868c50(s32, s32);
    void fn_0086bdd0(s32, s32, s16, u16, s8);
    void fn_0086c000(s32, s32, u16, u16, s32);
    void fn_0086c1d0(s32, s32, s32, s32);
    s32 fn_00908200(u32, s8, s8, u32, u32, u32);
};

s32 T::fn_00908200(u32 a1, s8 a2, s8 a3, u32 a4, u32 a5, u32 a6)
{
    u32 self = (u32)this;
    u32 v1;
    if (a3 < 2) {
        if (a2 == 6) {
            ((T *)*(s32 *)g_00dd7f00)->fn_0086bdd0(a1, *(s32 *)(self + 4), 160, 120, 40);
            return 0;
        }
        if (a2 == -2) {
            if (a3 == -1) {
                v1 = 1043;
            } else {
                v1 = a3 != 0 ? 1044 : 1147;
            }
            ((T *)*(s32 *)g_00dd7f00)->fn_0086c1d0(a1, *(s32 *)(self + 4), v1, 40);
            return -1;
        }
    } else if (a3 < 3) {
        if (a2 == 1) {
            ((T *)*(s32 *)g_00dd7f00)->fn_0086bdd0(a1, *(s32 *)(self + 4), 1047, 150, 80);
            return 0;
        }
        if (a2 == 0) {
            ((T *)*(s32 *)g_00dd7f00)->fn_0086bdd0(a1, *(s32 *)(self + 4), *(s16 *)(a5 + 50), *(s16 *)(a5 + 48), (s8)fn_004bf850(50, 70, *(s16 *)(a5 + 52), 2));
            return 0;
        }
        if (a2 == -1 || a2 == 2) {
            ((T *)*(s32 *)g_00dd7f00)->fn_0086c000(a1, *(s32 *)(self + 4), *(s16 *)(a5 + 50), *(s16 *)(a5 + 48), fn_004bf850(50, 70, *(s16 *)(a5 + 52), 2));
            return 0;
        }
    } else if (a2 == 1) {
        ((T *)*(s32 *)g_00dd7f00)->fn_00868c50(a1, *(s32 *)(self + 4));
    }
    return 0;
}
