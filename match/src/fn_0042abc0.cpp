#include "match.h"

extern "C" u8 g_00dd7f00[];
struct T {
    s32 fn_0042abc0(s32, s8, s8, s32, s32, s32);
    s32 fn_0068ab70(s32, s32);
    void fn_00868c50(s32, s32);
    void fn_0086a1c0(s32, s32);
    void fn_0086bdd0(s32, s32, s16, s32, s8);
};

s32 T::fn_0042abc0(s32 a1, s8 a2, s8 a3, s32 a4, s32 a5, s32 a6)
{
    s32 self = (s32)this;
    s32 v1;
    if (a3 == -1) {
        if (a2 == 6) {
            ((T *)*(s32 *)g_00dd7f00)->fn_0086bdd0(a1, *(s32 *)(self + 4), 1052, 0, 40);
            return 0;
        }
        if (a2 == 3) {
            ((T *)*(s32 *)g_00dd7f00)->fn_0086a1c0(a1, *(s32 *)(self + 4));
            return 0;
        }
    } else {
        if (a3 == 0) {
            if (a2 == 1) {
                v1 = ((T *)self)->fn_0068ab70(a1, 0);
                ((T *)*(s32 *)g_00dd7f00)->fn_00868c50(a1, *(s32 *)(self + 4));
                *(s8 *)(v1 + 55) = 5;
                return 0;
            }
            if (a2 == 2 || a2 == -1) {
                *(s8 *)(((T *)self)->fn_0068ab70(a1, 0) + 55) = -2;
            }
        }
    }
    return 0;
}
