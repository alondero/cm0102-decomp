#include "match.h"
#pragma optimize("s", on)

extern "C" u8 g_009670e8[];
extern "C" u8 g_0096713c[];
extern "C" u8 g_00de2f8c[];
extern "C" u8 g_00de2f90[];
extern "C" void fn_0094b2a0(s32);

extern "C" u32 fn_009478d8(s32 a1, s8 a2)
{
    s32 v1;
    v1 = (*(s32 (__stdcall **)(s32))g_0096713c)(a1);
    if (v1 == -1) {
        fn_0094b2a0((*(s32 (**)())g_009670e8)());
    } else {
        if ((s8)(v1 & 1) != 0 && (s8)(a2 & 2) != 0) {
            *(s32 *)g_00de2f8c = 13;
            *(s32 *)g_00de2f90 = 5;
            return -1;
        }
        return 0;
    }
    return -1;
}
