#include "match.h"

extern "C" u8 g_00dd7f00[];
#pragma pack(push, 1)
struct E { s32 id; u8 pad[51]; s8 f55; u8 pad2[3]; };
#pragma pack(pop)
#pragma pack(push, 1)
struct T {
    u8 p0[62]; s16 n; u8 p1[113]; E *items;
    s32 fn_00576c50(s32, s8, s8, s32, s32, s32);
    void fn_00868c50(s32, s32);
    void fn_00869480(s32, s32, s8);
    void fn_0086a1c0(s32, s32);
    void fn_0086bdd0(s32, s32, s16, s32, s8);
};
#pragma pack(pop)

s32 T::fn_00576c50(s32 a1, s8 a2, s8 a3, s32 a4, s32 a5, s32 a6)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    if (a3 == -1) {
        if (a2 == 5) {
            ((T *)*(s32 *)g_00dd7f00)->fn_00868c50(a1, *(s32 *)(self + 4));
            return 0;
        }
        if (a2 == 0) {
            ((T *)*(s32 *)g_00dd7f00)->fn_00869480(a1, *(s32 *)(self + 4), 100);
            return 0;
        }
        if (a2 == 1) {
            ((T *)*(s32 *)g_00dd7f00)->fn_0086bdd0(a1, *(s32 *)(self + 4), 160, 130, 30);
            return 0;
        }
        if (a2 == 3) {
            ((T *)*(s32 *)g_00dd7f00)->fn_0086a1c0(a1, *(s32 *)(self + 4));
            return 0;
        }
    } else {
        for (v1 = 0; v1 < n; v1 = v1 + 1) {
                if (items[v1].id == a1) {
                    if (a2 == 1) {
                        ((T *)*(s32 *)g_00dd7f00)->fn_00869480(a1, *(s32 *)(self + 4), 50);
                        items[v1].f55 = 0;
                        *(s8 *)a4 = 1;
                        return 0;
                    }
                    if (a2 == 0) {
                        ((T *)*(s32 *)g_00dd7f00)->fn_0086bdd0(a1, *(s32 *)(self + 4), 160, 150, 15);
                    } else {
                        if (a2 == -1 || a2 == 2) {
                            items[v1].f55 = -2;
                            return 0;
                        }
                    }
                }
        }
    }
    return 0;
}
