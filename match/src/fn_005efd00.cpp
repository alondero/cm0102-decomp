#include "game.h"
extern "C" void __stdcall fn_009463af(s32, s32, s32, s32, s32);
void do_nothing();  // fn_005a53c0
namespace here {
    void fn_005ef120();
}

void init_static_entries()
{
    fn_009463af((u32)hall_of_fame_entries, 120, 2800, (u32)here::fn_005ef120, (u32)do_nothing);
    at_exit((u32)destroy_static_entries);
}
