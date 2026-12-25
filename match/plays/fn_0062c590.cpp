#include "match.h"

extern "C" u8 g_00ae2364[];
struct T {
    s8 fn_0062c400(s32);
    u32 fn_0062c590(s32, s32);
};

#pragma optimize("p", on)
u32 T::fn_0062c590(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s8 v3;
    if (a1 == 0) {
        return 0;
    }
    if (*(s32 *)a1 >= *(s32 *)g_00ae2364) {
        return a2 != 0 ? 100 : 0x2710;
    }
    v3 = ((T *)self)->fn_0062c400(a1);
    v2 = *(s16 *)(*(s32 *)a1 * 31 + *(s32 *)self + 10) * *(s16 *)(*(s32 *)a1 * 31 + *(s32 *)self + 8) / 0x2710;
    if (v3 == 1 && (s16)v2 >= 0x2328) {
        v2 = 0x2328;
    } else if ((s16)v2 > 100) {
    } else {
        v2 = 100;
    }
    if (a2 != 0) {
        v1 = (s32)((double)(s16)v2 * 0.009999999776482582 + 0.5);
        if ((s16)v1 > 100) {
            return 100;
        }
        return v1;
    }
    return v2;
}
