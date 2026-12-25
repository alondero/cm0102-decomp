#include "match.h"

extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct T {
    void fn_005b3de0(s32, s32, s32);
    void fn_005b4120(s32, s32);
    u32 fn_008a9cb0();
};

u32 T::fn_008a9cb0()
{
    s32 self = (s32)this;
    s32 v1;
    if (*(s32 *)(self + 3648) != 0) {
        return 0;
    }
    if (*(s8 *)(self + 0x2727) == 1) {
        return 0;
    }
    if (*(s8 *)(self + 0xc4dd) == 0) {
        return 0;
    }
    v1 = self + 3652;
    memcpy((s32 *)(self + 0x4a63), (s32 *)v1, 0x3c1f);
    *(s32 *)(self + 0xc4de) = 1;
    if (*(s8 *)(self + 0xc4dd) == 2) {
        ((T *)v1)->fn_005b4120(*(s8 *)(self + 0x2727) == 2, self + 0xc2cd);
        *(s32 *)(self + 0x4a5f) = 1;
        return 1;
    }
    ((T *)v1)->fn_005b3de0(*(s8 *)(self + 0x2727) == 2, *(s32 *)(self + 0x2729), self + 0xc2a1);
    *(s32 *)(self + 0x4a5f) = 1;
    return 1;
}
