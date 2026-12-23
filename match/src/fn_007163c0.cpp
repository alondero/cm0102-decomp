#include "match.h"

struct T {
    s32 fn_005b5270(s8);
    s32 fn_007163c0();
};

s32 T::fn_007163c0()
{
    s32 self = (s32)this;
    return ((T *)(*(s8 *)(self + 39) * 0x18e3 + *(s32 *)(self + 414) + 0x91e2))->fn_005b5270(*(s8 *)(self + 25));
}
