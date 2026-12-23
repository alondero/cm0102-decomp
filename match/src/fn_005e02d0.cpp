#include "match.h"

extern "C" u8 g_009cf714[];
extern "C" s32 *memset(s32 *, s32, u32);
struct T {
    void fn_005e02d0(s32, s32);
};

void T::fn_005e02d0(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    memset((s32 *)a2, -1, 42);
    if (a1 != 0 && *(s32 *)a1 == *(s32 *)g_009cf714) {
        *(s8 *)(a2 + 5) = 3;
        return;
    }
    *(s8 *)(a2 + 5) = 5;
}
