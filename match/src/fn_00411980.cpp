#include "match.h"

extern "C" u8 g_00dd7f00[];
struct T {
    s32 fn_00411980(s32, s8, s8, s32, s32, s32);
    void fn_00868c50(s32, s32);
    void fn_0086bdd0(s32, s32, s16, s32, s8);
    void fn_0086c1d0(s32, s32, s32, s32);
};

s32 T::fn_00411980(s32 a1, s8 a2, s8 a3, s32 a4, s32 a5, s32 a6)
{
    s32 self = (s32)this;
    if (a3 == -1) {
        if (a2 == 6) {
            ((T *)*(s32 *)g_00dd7f00)->fn_0086bdd0(a1, *(s32 *)(self + 4), 1077, 0, 40);
            return 0;
        }
        if (a2 == -2) {
            return -1;
        }
    } else {
        if (a3 == 0) {
            if (a2 == 6) {
                ((T *)*(s32 *)g_00dd7f00)->fn_0086bdd0(a1, *(s32 *)(self + 4), 0, 150, 40);
                return 0;
            }
            if (a2 == -2) {
                ((T *)*(s32 *)g_00dd7f00)->fn_0086c1d0(a1, *(s32 *)(self + 4), 1077, 40);
                return -1;
            }
        } else {
            if (a2 == 1) {
                ((T *)*(s32 *)g_00dd7f00)->fn_00868c50(a1, *(s32 *)(self + 4));
            }
        }
    }
    return 0;
}
