#include "match.h"
#pragma optimize("s", on)

extern "C" u8 g_009670e8[];
extern "C" u8 g_00967170[];
extern "C" void fn_0094b2a0(s32);

extern "C" u32 fn_00945ba4(s32 a1, s32 a2)
{
    s32 v1;
    if ((*(s32 (__stdcall **)(s32, s32))g_00967170)(a1, a2) == 0) {
        v1 = (*(s32 (**)())g_009670e8)();
    } else {
        v1 = 0;
    }
    if (v1 != 0) {
        fn_0094b2a0(v1);
        return -1;
    }
    return 0;
}
