#include "game.h"
extern "C" void __stdcall fn_009462bb(s32, s32, s32, s32);
void destroy();  // fn_00453cf0

void free_club_table_data()
{
    fn_009462bb((u32)g_00adab50, 42, 16, (u32)destroy);
}
