#include "match.h"

extern "C" u8 g_009cf5cc[];
extern "C" s32 *memset(s32 *, s32, u32);
struct T {
    void fn_005c1a30(s32, s32);
};

void T::fn_005c1a30(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    memset((s32 *)a2, -1, 42);
    if (*(s32 *)a1 == *(s32 *)g_009cf5cc) {
        *(s8 *)(a2 + 5) = 5;
        return;
    }
    *(s8 *)(a2 + 5) = 3;
}
