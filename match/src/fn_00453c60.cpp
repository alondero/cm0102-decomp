#include "game.h"
extern "C" void __stdcall fn_009463af(s32, s32, s32, s32, s32);
void fn_00453c90();

void init_club_table_data()
{
    fn_009463af((u32)g_00adab50, 42, 16, (u32)fn_00453c90, (u32)destroy);
    at_exit((u32)free_club_table_data);
}
