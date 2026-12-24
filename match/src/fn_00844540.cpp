#include "match.h"

struct Words2 {
    u32 at[2];
};
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00de1f54[];
s32 fn_00600a50(s32, s32, u8, s32, s32);
struct T {
    s32 fn_0054c8e0(s32, s32);
    s8 fn_00844540(s32, s8);
    s32 fn_008c5cf0(s32, s32, s32);
};

s8 T::fn_00844540(s32 a1, s8 a2)
{
    s32 self = (s32)this;
    u8 local_10[8];
    u8 local_8[8];
    s8 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    v1 = 0;
    v4 = *(s32 *)a1 * 9 + *(s32 *)(self + 220);
    v2 = 40;
    v3 = 0;
    while (v2 != 0) {
        if (*(s32 *)(*(s32 *)v4 + v3 + 15) > -1 && *(s32 *)(*(s32 *)v4 + v3 + 23) > -1 && (a2 == -1 || *(s8 *)(*(s32 *)v4 + v3) == a2)) {
            if (*(s8 *)(v4 + 4) == 2 && fn_00600a50(a1, 1, 1, 0, 0) != 0) {
                v6 = ((T *)(u32)g_00ae2c90)->fn_0054c8e0((u32)local_8, 20);
                v5 = *(s32 *)(a1 + 207) + 62;
                *(Words2 *)local_10 = *(Words2 *)v6;
                if (date_later((u32)local_10, v5) != 0 && ((T *)*(s32 *)g_00de1f54)->fn_008c5cf0(*(s32 *)g_00ae23bc + *(s32 *)(*(s32 *)v4 + v3 + 15) * 110, 0, 0) == 0) {
                    *(s32 *)(*(s32 *)v4 + v3 + 15) = -1;
                    *(s32 *)(*(s32 *)v4 + v3 + 23) = -1;
                    goto L13_l;
                }
            }
            v1 = v1 + 1;
        }
    L13_l:;
        ;
        v3 = v3 + 37;
        v2 = v2 - 1;
    }
    return v1;
}
