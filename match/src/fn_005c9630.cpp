#include "game.h"
extern "C" u32 __stdcall fn_009462bb(u32, u32, u32, u32);
void do_nothing();  // fn_005a53c0

u32 Friendly::free_friendly_lists()
{
    Friendly *self = this;
    return fn_009462bb((u32)self + 9u, 0x19, 0xa, (u32)do_nothing);
}
