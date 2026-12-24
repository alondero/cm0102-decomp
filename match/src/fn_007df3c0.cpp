#include "match.h"

extern "C" u8 g_00ae28f0[];
extern "C" u8 g_00ae2c92[];
struct T {
    void fn_00556d00(s32, s16);
    void fn_0055cb20(s32, u8, u8, s32);
    void fn_007df3c0();
    void fn_007e9050();
};

void T::fn_007df3c0()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    v2 = *(s32 *)(self + 11);
    for (v1 = 0; v1 < *(s32 *)(self + 19); v1 = v1 + 1, v2 = v2 + 14) {
        if (*(s32 *)v2 != -1) {
            if (*(s16 *)(v2 + 6) == -1 && *(s8 *)(v2 + 4) == 0 && *(s8 *)(v2 + 5) == 0) {
                ((T *)*(s32 *)g_00ae28f0)->fn_0055cb20(*(s32 *)v2, *(s8 *)(self + 4), *(s8 *)(self + 5), -1);
                *(s32 *)v2 = -1;
                goto L13_l;
            }
            if (*(s16 *)(v2 + 6) != -1) {
                if (*(u16 *)g_00ae2c92 - *(u16 *)(*(s32 *)(*(s32 *)g_00ae28f0 + 4) + *(s16 *)(v2 + 6) * 20 + 6) >= 4) {
                    ((T *)*(s32 *)g_00ae28f0)->fn_00556d00(*(s32 *)v2, *(s16 *)(v2 + 6));
                    ((T *)*(s32 *)g_00ae28f0)->fn_0055cb20(*(s32 *)v2, *(s8 *)(self + 4), *(s8 *)(self + 5), -1);
                    *(s32 *)v2 = -1;
                }
            }
        }
    L13_l:;
        ;
    }
    ((T *)self)->fn_007e9050();
}
