#include "match.h"

extern "C" u8 g_009670cc[];
extern "C" u8 g_009670d4[];
extern "C" u8 g_009670ec[];
extern "C" u8 g_00b67a28[];
void fn_005cc7d0();
extern "C" __declspec(noreturn) void fn_00945934(s32);

s32 fn_0068dbc0()
{
    fn_005cc7d0();
    (*(void (__stdcall **)(s32))g_009670ec)(*(s32 *)g_00b67a28);
    (*(void (__stdcall **)(s32, s32))g_009670d4)((*(s32 (**)())g_009670cc)(), 10);
    fn_00945934(0);
}
