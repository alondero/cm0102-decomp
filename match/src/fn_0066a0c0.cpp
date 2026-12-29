#include "game.h"
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

s32 sort_fame_categories_key_nation(s32 short_names)
{
    s8 *count;
    s8 count_2 = 0;
    count = (s8 *)g_00b63d38;
    do {
        *count = count_2;
        count_2++;
        count++;
    } while (count_2 < 35);
    g_00b63d5c = short_names;
    here::fn_00945333((u32)g_00b63d38, 35, 1, (u32)compare_nation_slots);
    return (u32)g_00b63d38;
}
