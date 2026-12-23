#include "match.h"

s32 fn_00934b60(s32, s32, s32, s32, s32, s32, s32, s32, s32);

u32 fn_00934b10(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8)
{
    if ((a1 != 0 && *(s32 *)a1 == -0x5a5f0a5b && *(s32 *)(a1 + 1100) == 0xfa55af0) == 0) {
        return -1;
    }
    return fn_00934b60(a1, a2, a3, a4, 2, a5, a6, a7, a8);
}
