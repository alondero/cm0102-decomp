#include "match.h"

void fn_009342c0();
void fn_00934380();

u32 fn_00934960(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s16 a6)
{
    s32 v1;
    v1 = (u32)fn_009342c0;
    if (a6 == 0) {
        v1 = (u32)fn_00934380;
    }
    return ((s32 (*)(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32))v1)(a1, a2, a3, 0, 1, 1, 71, 114, a4, a5);
}
