#include "match.h"
#pragma optimize("s", on)

extern "C" u8 g_00ad8da0[];
extern "C" u8 g_00ad8da4[];
extern "C" u8 g_00ad8da8[];
extern "C" u8 g_00ad8dac[];
extern "C" u8 g_00ad8db0[];
extern "C" u8 g_00ad8db4[];
extern "C" void fn_0094a711();
extern "C" void fn_0094a76b();
extern "C" void fn_0094a7b9();
extern "C" void fn_0094a7d1();
extern "C" void fn_0094aad6();

extern "C" u32 fn_009455ca()
{
    *(s32 *)g_00ad8da4 = (u32)fn_0094a76b;
    *(s32 *)g_00ad8da0 = (u32)fn_0094aad6;
    *(s32 *)g_00ad8da8 = (u32)fn_0094a7d1;
    *(s32 *)g_00ad8dac = (u32)fn_0094a711;
    *(s32 *)g_00ad8db0 = (u32)fn_0094a7b9;
    *(s32 *)g_00ad8db4 = (u32)fn_0094aad6;
    return (u32)fn_0094aad6;
}
