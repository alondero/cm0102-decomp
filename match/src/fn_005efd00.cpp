#include "match.h"

extern "C" u8 g_00b0be38[];
extern "C" void fn_0094627a(s32);
extern "C" void __stdcall fn_009463af(s32, s32, s32, s32, s32);
void fn_005a53c0();
void fn_005ef120();
void fn_005efd30();

void fn_005efd00()
{
    fn_009463af((u32)g_00b0be38, 120, 2800, (u32)fn_005ef120, (u32)fn_005a53c0);
    fn_0094627a((u32)fn_005efd30);
}
