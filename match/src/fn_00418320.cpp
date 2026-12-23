#include "match.h"

extern "C" s32 *memset(s32 *, s32, u32);
struct T {
    void fn_00418320();
};

void T::fn_00418320()
{
    s32 self = (s32)this;
    *(s16 *)(self + 4) = 0;
    memset((s32 *)(self + 8), -1, 32);
}
