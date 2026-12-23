#include "match.h"

extern "C" u8 g_00ae23bc[];
struct T {
    u32 fn_007e9180(s32);
};

u32 T::fn_007e9180(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    v2 = *(s32 *)(self + 19);
    v3 = 0;
    if (v2 > 0) {
        v5 = 0;
        do {
            v4 = *(s32 *)(self + 11) + v5;
            v6 = *(s32 *)v4;
            if (v6 != -1 && (a1 == 0 || *(s32 *)(*(s32 *)g_00ae23bc + v6 * 110 + 57) == a1)) {
                *(s8 *)(v4 + 4) = 0;
            }
            v1 = *(s32 *)(self + 19);
            v3 = v3 + 1;
            v5 = v5 + 14;
        } while (v3 < v1);
        return v1;
    }
    return v2;
}
