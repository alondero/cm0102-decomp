#include "match.h"

extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct T {
    void fn_008b0c90(s32);
};

void T::fn_008b0c90(s32 a1)
{
    s32 self = (s32)this;
    memcpy((s32 *)(*(s8 *)(self + 2009) * 155 + self + 250), (s32 *)a1, 155);
    *(s32 *)(self + *(s8 *)(self + 2009) * 4 + 2010) = 1;
    *(s32 *)(self + 2050) = 1;
}
