#include "match.h"

extern "C" s32 *memset(s32 *, s32, u32);
struct T {
    void fn_00794740(s32, s32);
};

void T::fn_00794740(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    memset((s32 *)a2, -1, 42);
    *(s8 *)(a2 + 5) = 2;
}
