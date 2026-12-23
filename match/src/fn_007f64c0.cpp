#include "match.h"

extern "C" u8 g_009cf5dc[];
extern "C" u8 g_009cf684[];
extern "C" s32 *memset(s32 *, s32, u32);
struct T {
    void fn_007f64c0(s32, s32);
};

void T::fn_007f64c0(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    memset((s32 *)a2, -1, 42);
    v1 = *(s32 *)*(s32 *)(a1 + 20);
    if (v1 == *(s32 *)g_009cf684) {
        v2 = *(s32 *)(*(s32 *)(a1 + 28) + 87);
        if (v2 != 0 && *(s32 *)v2 == *(s32 *)g_009cf5dc) {
            *(s8 *)(a2 + 22) = 21;
            *(s8 *)(a2 + 23) = 3;
            *(s32 *)(a2 + 38) = *(s32 *)g_009cf684;
            return;
        }
    }
    if (v1 == *(s32 *)g_009cf5dc) {
        *(s8 *)(a2 + 6) = 21;
        *(s8 *)(a2 + 8) = 2;
        *(s32 *)(a2 + 38) = *(s32 *)g_009cf5dc;
    }
}
