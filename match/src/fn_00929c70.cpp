#include "match.h"

extern "C" u8 g_00dd7f00[];
struct T {
    void fn_0086a800(s32, s32, s32);
    void fn_0086b0b0(s32, s32, s32);
    void fn_0086b710(s32, s32, s32);
    void fn_0086bdd0(s32, s32, s16, s32, s8);
    void fn_0086c1d0(s32, s32, s32, s32);
    s32 fn_00929c70(s32, s8, s8, s32, s32, s32);
};

s32 T::fn_00929c70(s32 a1, s8 a2, s8 a3, s32 a4, s32 a5, s32 a6)
{
    s32 self = (s32)this;
    if (a3 < 2) {
        if (a2 == 6) {
            ((T *)*(s32 *)g_00dd7f00)->fn_0086bdd0(a1, *(s32 *)(self + 4), 0, 150, 25);
        } else {
            if (a2 == -2) {
                ((T *)*(s32 *)g_00dd7f00)->fn_0086c1d0(a1, *(s32 *)(self + 4), 1052, 25);
                return 0;
            }
        }
    } else {
        if (a3 == 2) {
            if (a2 == 1) {
                ((T *)*(s32 *)g_00dd7f00)->fn_0086a800(a1, a5, a6);
                return 0;
            }
            if (a2 == 2) {
                ((T *)*(s32 *)g_00dd7f00)->fn_0086b0b0(a1, a5, a6);
                return 0;
            }
            if (a2 == 3) {
                ((T *)*(s32 *)g_00dd7f00)->fn_0086b710(a1, a5, a6);
                return 0;
            }
            return -1;
        }
    }
    return 0;
}
