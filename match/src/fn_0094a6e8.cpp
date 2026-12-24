#include "match.h"
#pragma optimize("s", on)

extern "C" u8 g_009670b8[];
extern "C" u8 g_00967138[];
extern "C" u8 g_00971580[];
extern "C" u8 g_0097159c[];
extern "C" s32 fn_0094a6aa();

extern "C" u32 fn_0094a6e8()
{
    s32 v1;
    s32 v2;
    v2 = (*(s32 (__stdcall **)(s32))g_00967138)((u32)g_0097159c);
    if (v2 != 0) {
        v1 = (*(s32 (__stdcall **)(s32, s32))g_009670b8)(v2, (u32)g_00971580);
        if (v1 != 0) {
            return ((s32 (__stdcall *)(s32))v1)(0);
        }
    }
    return fn_0094a6aa();
}
