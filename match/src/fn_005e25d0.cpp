#include "game.h"
extern "C" void __stdcall fn_009463af(s32, s32, s32, s32, s32);
void fn_005b0ab0();
namespace here {
    void fn_005b0b40();
}

void init_static_array()
{
    fn_009463af((u32)g_00aebdf4, 4, 4, (u32)fn_005b0ab0, (u32)here::fn_005b0b40);
    at_exit((u32)destroy_static_array);
}
