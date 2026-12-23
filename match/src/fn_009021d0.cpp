#include "match.h"

extern "C" u8 g_009cf684[];
extern "C" u8 g_009cf8d0[];
extern "C" u8 g_009cf8d8[];
extern "C" u8 g_009cf8f8[];
extern "C" s32 *memset(s32 *, s32, u32);
struct T {
    void fn_009021d0(s32, s32);
};

void T::fn_009021d0(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 v1;
    memset((s32 *)a2, -1, 42);
    v1 = *(s32 *)a1;
    if (v1 != *(s32 *)g_009cf8d8 && v1 != *(s32 *)g_009cf8f8) {
        if (v1 == *(s32 *)g_009cf8d0) {
            *(s8 *)(a2 + 2) = 0;
            return;
        }
        if (*(s32 *)*(s32 *)(a1 + 20) == *(s32 *)g_009cf684) {
            *(s8 *)(a2 + 22) = 21;
            *(s8 *)(a2 + 23) = 0;
            *(s32 *)(a2 + 38) = *(s32 *)g_009cf684;
            return;
        }
    } else {
        *(s8 *)(a2 + 2) = 6;
    }
}
