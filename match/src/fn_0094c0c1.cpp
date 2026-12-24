#include "match.h"
#pragma optimize("s", on)

extern "C" void fn_0094af9e(s32);

extern "C" void fn_0094c0c1(s32 a1, s32 a2)
{
    if (a1 != 0) {
        if ((s8)(*(s8 *)(a2 + 13) & 16) != 0) {
            fn_0094af9e(a2);
            *(s8 *)(a2 + 13) = *(s8 *)(a2 + 13) & 238;
            *(s32 *)(a2 + 24) = 0;
            *(s32 *)a2 = 0;
            *(s32 *)(a2 + 8) = 0;
            return;
        }
    } else if ((s8)(*(s8 *)(a2 + 13) & 16) != 0) {
        fn_0094af9e(a2);
    }
}
