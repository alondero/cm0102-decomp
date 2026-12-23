#include "match.h"

extern "C" u8 g_00ae28f0[];
struct T {
    void fn_00556d00(s32, s16);
    s32 fn_007e82e0(s32, s32);
    void fn_007e8510(s32, s16);
};

void T::fn_007e8510(s32 a1, s16 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s8 v2;
    s32 v3;
    s16 v4;
    s32 v5;
    s32 v6;
    s16 v7;
    v1 = ((T *)self)->fn_007e82e0(a1, 1);
    if (v1 != 0) {
        v4 = *(s16 *)(v1 + 6);
        if (v4 != -1) {
            v5 = *(s32 *)(*(s32 *)g_00ae28f0 + 4);
            v3 = v5 + v4 * 20;
            v6 = v5 + a2 * 20;
            v7 = *(s16 *)(v3 + 2);
            if (v7 > 0) {
                *(s16 *)(v6 + 2) = *(s16 *)(v6 + 2) + v7;
            } else {
                v2 = *(s8 *)v3;
                if (v2 > 0) {
                    *(s8 *)v6 = *(s8 *)v6 + v2;
                }
            }
            ((T *)*(s32 *)g_00ae28f0)->fn_00556d00(a1, *(s16 *)(v1 + 6));
            *(s16 *)(v1 + 6) = a2;
            return;
        }
        *(s16 *)(v1 + 6) = a2;
    }
}
