#include "match.h"

extern "C" u8 g_009670cc[];
extern "C" u8 g_009670d4[];
extern "C" u8 g_009670ec[];
extern "C" u8 instance_mutex[];  // g_00b67a28
void shut_down_game();  // fn_005cc7d0
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934

s32 fn_0068dbc0()
{
    shut_down_game();
    (*(void (__stdcall **)(s32))g_009670ec)(*(s32 *)instance_mutex);
    (*(void (__stdcall **)(s32, s32))g_009670d4)((*(s32 (**)())g_009670cc)(), 10);
    exit_program(0);
}
