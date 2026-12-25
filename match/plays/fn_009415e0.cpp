#include "match.h"

extern "C" s32 *memcpy(s32 *, s32 *, u32);

void fn_009415e0(s32 a1, s32 a2, s32 a3)
{
    s32 v1;
    if (a3 > 0) {
        v1 = *(s32 *)(a1 + 4);
        memcpy((s32 *)a2, (s32 *)(*(s32 *)a1 + v1), a3);
        *(s32 *)(a1 + 4) = v1 + a3;
    }
}
