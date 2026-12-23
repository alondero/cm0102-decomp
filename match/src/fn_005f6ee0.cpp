#include "match.h"

extern "C" u8 g_009cf568[];
extern "C" u8 g_009cf56c[];
extern "C" u8 g_00adadfc[];
extern "C" u8 g_00dd7f00[];
#pragma pack(push, 1)
struct E { s32 id; u8 pad[51]; s8 f55; u8 pad2[3]; };
#pragma pack(pop)
struct T {
    s32 fn_005f6ee0(s32, s8, s8, s32, s32, s32);
    void fn_00868c50(s32, s32);
    void fn_00869480(s32, s32, s8);
    void fn_0086a1c0(s32, s32);
    void fn_0086bdd0(s32, s32, s16, s32, s8);
};

s32 T::fn_005f6ee0(s32 a1, s8 a2, s8 a3, s32 a4, s32 a5, s32 a6)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    v1 = *(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf568 * 4);
    if (a3 == -1) {
        if (a2 == 5) {
            ((T *)*(s32 *)g_00dd7f00)->fn_00868c50(a1, *(s32 *)(self + 4));
        } else {
            if (a2 == 0) {
                ((T *)*(s32 *)g_00dd7f00)->fn_00869480(a1, *(s32 *)(self + 4), 100);
                return 0;
            }
            if (a2 == 1) {
                ((T *)*(s32 *)g_00dd7f00)->fn_0086bdd0(a1, *(s32 *)(self + 4), 160, 0, 40);
                return 0;
            }
            if (a2 == 3) {
                ((T *)*(s32 *)g_00dd7f00)->fn_0086a1c0(a1, *(s32 *)(self + 4));
                return 0;
            }
        }
    } else {
        if (a3 < 4) {
            if (a2 == 1) {
                ((T *)*(s32 *)g_00dd7f00)->fn_0086bdd0(a1, *(s32 *)(self + 4), 160, 0, 40);
            }
            return -1;
        }
        if (a3 == 4 || a3 == 5) {
            if (*(s32 *)*(s32 *)(a1 + 87) == *(s32 *)g_009cf56c) {
                v7 = *(s16 *)(self + 62);
                for (v4 = 0; v4 < *(s16 *)(self + 62); v4 = v4 + 1) {
                    if ((*(E **)(self + 177))[v4].id == a1) {
                        if (a2 == 0) {
                            ((T *)*(s32 *)g_00dd7f00)->fn_00869480(a1, *(s32 *)(self + 4), 50);
                            (*(E **)(self + 177))[v4].f55 = 0;
                            return *(s32 *)g_009cf56c;
                        }
                        if (a2 == -2) {
                            (*(E **)(self + 177))[v4].f55 = -2;
                            return -1;
                        }
                    }
                }
            }
            for (v2 = 0; v2 < *(s16 *)(v1 + 62); v2++) {
                if ((*(E **)(v1 + 177))[v2].id == a1) {
                    if (a2 == 0) {
                        (*(E **)(v1 + 177))[v2].f55 = -2;
                        return *(s32 *)g_009cf568;
                    }
                    if (a2 == -2) {
                        ((T *)*(s32 *)g_00dd7f00)->fn_0086a1c0(a1, *(s32 *)(self + 4));
                        (*(E **)(v1 + 177))[v2].f55 = 3;
                        return *(s32 *)g_009cf568;
                    }
                }
            }
        }
    }
    return 0;
}
