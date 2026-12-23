#include "match.h"

extern "C" u8 g_009cf7c0[];
extern "C" s32 *memset(s32 *, s32, u32);
struct T {
    void fn_007d43c0(s32, s32);
};

void T::fn_007d43c0(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    memset((s32 *)a2, -1, 42);
    if (a1 != 0 && *(s32 *)*(s32 *)(a1 + 20) == *(s32 *)g_009cf7c0) {
        *(s8 *)(a2 + 3) = 3;
        return;
    }
    *(s8 *)(a2 + 3) = 4;
}
