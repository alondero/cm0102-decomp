#include "match.h"

extern "C" u8 g_00dd7f00[];
#pragma pack(push, 1)
struct Man { s32 id; u8 p[51]; s8 kind; u8 q[3]; };
#pragma pack(pop)
#pragma pack(push, 1)
struct T {
    u8 p0[4]; s32 club; u8 p1[54]; s16 count; u8 p2[113]; Man *men;
    s32 fn_00420790(s32, s8, s8, s32, s32, s32);
    void fn_00868c50(s32, s32);
    void fn_00869480(s32, s32, s8);
    void fn_0086a1c0(s32, s32);
    void fn_0086bdd0(s32, s32, s16, s32, s8);
};
#pragma pack(pop)

s32 T::fn_00420790(s32 a1, s8 a2, s8 a3, s32 a4, s32 a5, s32 a6)
{
    s16 v1;
    s16 v2;
    s32 v3;
    s32 v4;
    if (a3 == -1) {
        if (a2 == 5) {
            ((T *)*(s32 *)g_00dd7f00)->fn_00868c50(a1, *(s32 *)(((s32)this) + 4));
            return 0;
        }
        if (a2 == 0) {
            ((T *)*(s32 *)g_00dd7f00)->fn_00869480(a1, *(s32 *)(((s32)this) + 4), 100);
            return 0;
        }
        if (a2 == 1) {
            ((T *)*(s32 *)g_00dd7f00)->fn_0086bdd0(a1, *(s32 *)(((s32)this) + 4), 0, 160, 45);
            return 0;
        }
        if (a2 == 3) {
            ((T *)*(s32 *)g_00dd7f00)->fn_0086a1c0(a1, *(s32 *)(((s32)this) + 4));
            return 0;
        }
    } else {
        if (a3 < 3) {
            return -1;
        }
        if (a3 == 3) {
            for (v3 = 0; v3 < count; v3++) {
                if (men[v3].id == a1) {
                    if (a2 != 0) {
                        men[v3].kind = -1;
                        return -1;
                    }
                    ((T *)*(s32 *)g_00dd7f00)->fn_00869480(a1, *(s32 *)(((s32)this) + 4), 50);
                    men[v3].kind = 0;
                }
            }
            return 0;
        } else {
            if (a3 == 4) {
                if (*(s32 *)(a1 + 87) != *(s32 *)(((s32)this) + 4)) {
                    return -1;
                }
                if (a2 == 1) {
                    if (*(s16 *)(a5 + 52) == 2) {
                        for (v2 = 0; v2 < count; v2++) {
                            if (men[v2].id == a1) {
                                men[v2].kind = -2;
                                return 0;
                            }
                        }
                        return 0;
                    }
                } else {
                    if (a2 == 2 || a2 == -1) {
                        for (v1 = 0; v1 < count; v1 = v1 + 1) {
                            if (men[v1].id == a1) {
                                men[v1].kind = 3;
                                break;
                            }
                        }
                        ((T *)*(s32 *)g_00dd7f00)->fn_0086a1c0(a1, *(s32 *)(((s32)this) + 4));
                    }
                }
            }
        }
    }
    return 0;
}
