#include "match.h"
#pragma optimize("s", on)

extern "C" void fn_009452ca(s32);

extern "C" u32 fn_0094af38(s32 a1)
{
    s32 v1;
    v1 = *(s32 *)(a1 + 12);
    if ((s8)(v1 & 131) != 0) {
        if ((s8)(v1 & 8) != 0) {
            fn_009452ca(*(s32 *)(a1 + 8));
            *(s16 *)(a1 + 12) = *(s16 *)(a1 + 12) & 0xfbf7;
            *(s32 *)a1 = 0;
            *(s32 *)(a1 + 8) = 0;
            *(s32 *)(a1 + 4) = 0;
            return 0;
        }
    }
    return v1;
}
