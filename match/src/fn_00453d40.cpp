#include "match.h"

extern "C" u8 g_00adab50[];
extern "C" void __stdcall fn_009462bb(s32, s32, s32, s32);
void fn_00453cf0();

void fn_00453d40()
{
    fn_009462bb((u32)g_00adab50, 42, 16, (u32)fn_00453cf0);
}
