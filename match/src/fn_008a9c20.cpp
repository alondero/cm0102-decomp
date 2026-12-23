#include "match.h"

extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct T {
    s32 fn_005b5290(s8, s32, s32);
    u32 fn_008a9c20(s8, s32, s32);
};

u32 T::fn_008a9c20(s8 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    if (*(s32 *)(self + 3648) != 0) {
        return 0;
    }
    v2 = self + 3652;
    memcpy((s32 *)(self + 0x4a63), (s32 *)v2, 0x3c1f);
    *(s32 *)(self + 0xc4de) = 1;
    v1 = ((T *)v2)->fn_005b5290(a1, a2, a3);
    if (v1 == 0) {
        memcpy((s32 *)v2, (s32 *)(self + 0x4a63), 0x3c1f);
        *(s32 *)(self + 0xc4de) = v1;
        return v1;
    }
    *(s32 *)(self + 0x4a5f) = 1;
    return 1;
}
