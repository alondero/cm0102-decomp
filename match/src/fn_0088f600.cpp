#include "match.h"

extern "C" u8 g_009cf5ec[];
extern "C" u8 g_009cf5f0[];
extern "C" u8 g_00adadfc[];
extern "C" u8 g_00ae23d0[];
extern "C" u8 g_00dd7f00[];
struct T {
    void fn_00868c50(s32, s32);
    void fn_00869480(s32, s32, s8);
    void fn_0086a1c0(s32, s32);
    void fn_0086bdd0(s32, s32, s16, s32, s8);
    s32 fn_0088f600(s32, s8, s8, s32, s32, s32);
};

s32 T::fn_0088f600(s32 a1, s8 a2, s8 a3, s32 a4, s32 a5, s32 a6)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    v1 = *(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf5ec * 4);
    if (a3 == -1) {
        if (a2 == 5) {
            ((T *)*(s32 *)g_00dd7f00)->fn_00868c50(a1, *(s32 *)(self + 4));
        } else {
            if (a2 == 0) {
                ((T *)*(s32 *)g_00dd7f00)->fn_00869480(a1, *(s32 *)(self + 4), 100);
                return 0;
            }
            if (a2 == 1) {
                ((T *)*(s32 *)g_00dd7f00)->fn_0086bdd0(a1, *(s32 *)(self + 4), 0, 160, 40);
                return 0;
            }
            if (a2 == 3) {
                ((T *)*(s32 *)g_00dd7f00)->fn_0086a1c0(a1, *(s32 *)(self + 4));
                return 0;
            }
        }
    } else {
        if (a3 == 0) {
            if (*(s32 *)*(s32 *)(a1 + 87) == *(s32 *)g_009cf5f0) {
                for (v3 = 0; v3 < *(s16 *)(self + 62); v3 = v3 + 1) {
                    if (*(s32 *)(*(s32 *)(self + 177) + v3 * 59) == a1) {
                        if (a2 == 1) {
                            ((T *)*(s32 *)g_00dd7f00)->fn_00869480(a1, *(s32 *)(self + 4), 50);
                            *(s8 *)(v3 * 59 + *(s32 *)(self + 177) + 55) = 0;
                            return *(s32 *)g_009cf5f0;
                        }
                        *(s8 *)(*(s32 *)(self + 177) + v3 * 59 + 55) = -2;
                        return *(s32 *)g_009cf5f0;
                    }
                }
            } else {
                for (v2 = 0; v2 < *(s16 *)(v1 + 62); v2 = v2 + 1) {
                    if (*(s32 *)(*(s32 *)(v1 + 177) + v2 * 59) == a1) {
                        if (a2 == 1) {
                            *(s8 *)(*(s32 *)(v1 + 177) + v2 * 59 + 55) = -2;
                            return *(s32 *)g_009cf5ec;
                        }
                        ((T *)*(s32 *)g_00dd7f00)->fn_0086a1c0(a1, *(s32 *)g_009cf5ec * 107 + *(s32 *)g_00ae23d0);
                        *(s8 *)(v2 * 59 + *(s32 *)(v1 + 177) + 55) = 3;
                        return *(s32 *)g_009cf5ec;
                    }
                }
            }
        }
    }
    return 0;
}
