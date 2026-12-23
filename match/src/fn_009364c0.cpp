#include "match.h"

extern "C" s32 *memcpy(s32 *, s32 *, u32);

u32 fn_009364c0(s32 a1, s32 a2, s32 a3)
{
    if ((a1 != 0 && *(s32 *)a1 == -0x5a5f0a5b && *(s32 *)(a1 + 1100) == 0xfa55af0) == 0) {
        return -1;
    }
    *(s32 *)(a1 + 678) = a3;
    if (a2 != 0) {
        memcpy((s32 *)(a1 + 846), (s32 *)a2, 108);
    }
    *(s8 *)(a1 + 1091) = 1;
    return 0;
}
