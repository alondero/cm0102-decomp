#include "match.h"

extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct T {
    void fn_008b0ce0(s32);
};

void T::fn_008b0ce0(s32 a1)
{
    s32 self = (s32)this;
    memcpy((s32 *)(self + 1955), (s32 *)a1, 54);
    *(s32 *)(self + 2050) = 1;
}
