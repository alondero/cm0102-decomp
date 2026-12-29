#include "game.h"
extern "C" void __stdcall fn_009463af(s32, s32, s32, s32, s32);
void do_nothing();  // fn_005a53c0

void create_nation_season_table()
{
    fn_009463af((u32)nation_season_table, 72, 35, (u32)init_nation_season_entry, (u32)do_nothing);
    at_exit((u32)destroy_nation_season_table);
}
