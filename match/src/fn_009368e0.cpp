#include "match.h"

s32 fn_00936930(s32, s32, s32);

u32 fn_009368e0(s32 a1, s32 a2, s32 a3, s32 a4)
{
    if ((a1 != 0 && *(s32 *)a1 == -0x5a5f0a5b && *(s32 *)(a1 + 1100) == 0xfa55af0) == 0) {
        return -1;
    }
    *(s32 *)(a1 + 670) = a2;
    *(s32 *)(a1 + 674) = a3;
    return fn_00936930(a1, 1, a4);
}
