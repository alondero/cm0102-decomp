#include "game.h"
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

s32 get_sorted_position_list(s8 name_style_2)
{
    s8 *count;
    s8 count_2 = 1;
    count = (s8 *)g_00ae2104;
    do {
        *count = count_2;
        count_2++;
        count++;
    } while (count_2 <= 14);
    g_00ae232b = name_style_2;
    here::fn_00945333((u32)g_00ae2104, 14, 1, (u32)compare_positions_by_name);
    return (u32)g_00ae2104;
}
