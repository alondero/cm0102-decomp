#include "match.h"

extern "C" u8 g_00ae23bc[];
s32 fn_0053e990(s32, s32, s32, s32, s32);
struct T {
    u32 fn_007ae950();
};

u32 T::fn_007ae950()
{
    s32 self = (s32)this;
    s32 v1;
    v1 = *(s32 *)(self + 384);
    if (v1 > -1) {
        if (fn_0053e990(*(s32 *)g_00ae23bc + v1 * 110, *(s32 *)(self + 372), *(s32 *)(self + 376), *(s32 *)(self + 380), self + 388) != 0) {
            return *(s32 *)g_00ae23bc + *(s32 *)(self + 384) * 110;
        }
    }
    return 0;
}
