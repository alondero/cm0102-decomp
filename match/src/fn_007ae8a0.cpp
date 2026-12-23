#include "match.h"

extern "C" u8 g_00ae23bc[];
s32 fn_0053e990(s32, s32, s32, s32, s32);
void fn_007e4920(s32, s32);
struct T {
    u32 fn_007ae8a0(s32);
};

u32 T::fn_007ae8a0(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    v2 = *(s32 *)(self + 384);
    if (v2 > -1 && fn_0053e990(*(s32 *)g_00ae23bc + v2 * 110, *(s32 *)(self + 372), *(s32 *)(self + 376), *(s32 *)(self + 380), self + 388) != 0) {
        v1 = *(s32 *)g_00ae23bc + *(s32 *)(self + 384) * 110;
    } else {
        v1 = 0;
    }
    if (a1 != v1) {
        if (a1 != 0) {
            fn_007e4920(a1, self + 372);
        } else {
            *(s32 *)(self + 384) = -1;
        }
        *(s32 *)(self + 396) = -1;
        *(s8 *)(self + 404) = -1;
        *(s32 *)(self + 405) = -1;
    }
    return 1;
}
