#include "match.h"

extern "C" u8 g_00b73390[];
extern "C" void fn_0094627a(s32);
extern "C" void __stdcall fn_009463af(s32, s32, s32, s32, s32);
void fn_005a53c0();
void fn_0075da80();
void fn_0075dae0();

void fn_0075da50()
{
    fn_009463af((u32)g_00b73390, 246, 16, (u32)fn_0075da80, (u32)fn_005a53c0);
    fn_0094627a((u32)fn_0075dae0);
}
