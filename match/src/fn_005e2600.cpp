#include "match.h"

extern "C" u8 g_00aebdf4[];
extern "C" void __stdcall fn_009462bb(s32, s32, s32, s32);
void fn_005b0b40();

void fn_005e2600()
{
    fn_009462bb((u32)g_00aebdf4, 4, 4, (u32)fn_005b0b40);
}
