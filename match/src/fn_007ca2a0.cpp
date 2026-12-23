#include "match.h"

extern "C" u8 g_00dd7f00[];
struct T {
    s32 fn_007ca2a0(s32, s8, s8, s32, s32, s32);
    void fn_00868c50(s32, s32);
    void fn_0086a1c0(s32, s32);
    void fn_0086bdd0(s32, s32, s16, s32, s8);
};

s32 T::fn_007ca2a0(s32 a1, s8 a2, s8 a3, s32 a4, s32 a5, s32 a6)
{
    s32 self = (s32)this;
    if (a3 < 1) {
        if (a2 != 1) {
            goto L9_l;
        }
        ((T *)*(s32 *)g_00dd7f00)->fn_0086bdd0(a1, *(s32 *)(self + 4), 1099, 0, 40);
    } else {
        if (a3 == 1) {
            if (a2 == 5) {
                ((T *)*(s32 *)g_00dd7f00)->fn_00868c50(a1, *(s32 *)(self + 4));
                return 0;
            }
            if (a2 == 3) {
                ((T *)*(s32 *)g_00dd7f00)->fn_0086a1c0(a1, *(s32 *)(self + 4));
                return 0;
            }
            goto L9_l;
        }
    }
    return 0;
L9_l:;
    ;
    return -1;
}
