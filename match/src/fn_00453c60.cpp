#include "match.h"

extern "C" u8 g_00adab50[];
extern "C" void fn_0094627a(s32);
extern "C" void __stdcall fn_009463af(s32, s32, s32, s32, s32);
void fn_00453c90();
void fn_00453cf0();
void fn_00453d40();

void fn_00453c60()
{
    fn_009463af((u32)g_00adab50, 42, 16, (u32)fn_00453c90, (u32)fn_00453cf0);
    fn_0094627a((u32)fn_00453d40);
}
