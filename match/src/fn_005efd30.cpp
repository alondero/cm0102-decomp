#include "match.h"

extern "C" u8 g_00b0be38[];
extern "C" void __stdcall fn_009462bb(s32, s32, s32, s32);
void fn_005a53c0();

void fn_005efd30()
{
    fn_009462bb((u32)g_00b0be38, 120, 2800, (u32)fn_005a53c0);
}
