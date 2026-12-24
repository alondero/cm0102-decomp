#include "match.h"
#pragma optimize("s", on)

extern "C" s32 fn_00951f87(s32, s32, s32);

extern "C" u32 fn_00951fa8(s32 a1, s32 a2)
{
    if (fn_00951f87(*(s32 *)a1, *(s32 *)a2, a1) != 0 && fn_00951f87(*(s32 *)(a1 + 4), 1, a1 + 4) != 0) {
        *(s32 *)(a1 + 8) += 1;
    }
    if (fn_00951f87(*(s32 *)(a1 + 4), *(s32 *)(a2 + 4), a1 + 4) != 0) {
        *(s32 *)(a1 + 8) += 1;
    }
    return fn_00951f87(*(s32 *)(a1 + 8), *(s32 *)(a2 + 8), a1 + 8);
}
