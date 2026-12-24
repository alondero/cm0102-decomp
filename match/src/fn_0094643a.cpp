#include "match.h"
#pragma optimize("s", on)

extern "C" u8 g_009670e8[];
extern "C" u8 g_00967178[];
extern "C" void fn_0094b2a0(s32);

extern "C" u32 fn_0094643a(s32 a1)
{
    s32 v1;
    if ((*(s32 (__stdcall **)(s32))g_00967178)(a1) == 0) {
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
