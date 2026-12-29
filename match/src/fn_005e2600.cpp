#include "game.h"
extern "C" void __stdcall fn_009462bb(s32, s32, s32, s32);
void fn_005b0b40();

void destroy_static_array()
{
    fn_009462bb((u32)g_00aebdf4, 4, 4, (u32)fn_005b0b40);
}
