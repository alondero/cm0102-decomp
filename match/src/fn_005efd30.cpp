#include "game.h"
extern "C" void __stdcall fn_009462bb(s32, s32, s32, s32);
void do_nothing();  // fn_005a53c0

void destroy_static_entries()
{
    fn_009462bb((u32)hall_of_fame_entries, 120, 2800, (u32)do_nothing);
}
