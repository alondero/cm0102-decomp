#include "game.h"
extern "C" void __stdcall fn_009463af(s32, s32, s32, s32, s32);
void do_nothing();  // fn_005a53c0
namespace here {
    void fn_0075da80();
}

void create_menubars()
{
    fn_009463af((u32)menubars, 246, 16, (u32)here::fn_0075da80, (u32)do_nothing);
    at_exit((u32)destroy_menubars);
}
