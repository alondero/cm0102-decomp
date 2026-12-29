#include "game.h"
extern "C" void __stdcall fn_009462bb(u32, u32, u32, u32);
void fn_007ae4f0();
namespace here {
    u32 fn_00944c94(u32) throw();
    u32 fn_009452ca(u32) throw();
}

u32 ScoutManager::free_scout_manager()
{
    u32 *self = (u32 *)this;
    u32 value = *self;
    if (value) {
        u32 count = *(u32 *)(value - 4u);
        fn_009462bb(value, 0x2b0u, count, (u32)fn_007ae4f0);
        here::fn_00944c94(value - 4u);
        *self = 0;
    }
    value = self[23];
    if (value) {
        value = here::fn_009452ca(value);
        self[23] = 0;
    }
    return value;
}
