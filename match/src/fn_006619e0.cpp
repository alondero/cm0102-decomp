#include "match.h"

extern "C" u8 g_009cf570[];
extern "C" u8 g_009cf574[];
extern "C" s32 *memset(s32 *, s32, u32);
struct T {
    void fn_006619e0(s32, s32);
};

void T::fn_006619e0(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 v1;
    memset((s32 *)a2, -1, 42);
    v1 = *(s32 *)*(s32 *)(a1 + 20);
    if (v1 != *(s32 *)g_009cf574 && v1 != *(s32 *)g_009cf570) {
        *(s8 *)(a2 + 6) = 21;
        *(s8 *)(a2 + 8) = 5;
        return;
    }
    *(s8 *)(a2 + 6) = 21;
    *(s8 *)(a2 + 8) = 4;
}
