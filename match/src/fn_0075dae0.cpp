#include "game.h"
extern "C" void __stdcall fn_009462bb(s32, s32, s32, s32);
void do_nothing();  // fn_005a53c0

void destroy_menubars()
{
    fn_009462bb((u32)menubars, 246, 16, (u32)do_nothing);
}
