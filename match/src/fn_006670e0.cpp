#include "game.h"
extern "C" void __stdcall fn_009462bb(s32, s32, s32, s32);
void do_nothing();  // fn_005a53c0

void destroy_nation_season_table()
{
    fn_009462bb((u32)nation_season_table, 72, 35, (u32)do_nothing);
}
