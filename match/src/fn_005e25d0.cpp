#include "match.h"

extern "C" u8 g_00aebdf4[];
extern "C" void fn_0094627a(s32);
extern "C" void __stdcall fn_009463af(s32, s32, s32, s32, s32);
void fn_005b0ab0();
void fn_005b0b40();
void fn_005e2600();

void fn_005e25d0()
{
    fn_009463af((u32)g_00aebdf4, 4, 4, (u32)fn_005b0ab0, (u32)fn_005b0b40);
    fn_0094627a((u32)fn_005e2600);
}
