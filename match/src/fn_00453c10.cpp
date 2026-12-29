#include "game.h"
extern "C" void __stdcall fn_009462bb(s32, s32, s32, s32);
void do_nothing();  // fn_005a53c0

void ClubScreens::destroy_rows()
{
    fn_009462bb((s32)this + 113, 73, 20, (u32)do_nothing);
}
