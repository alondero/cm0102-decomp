#include "game.h"
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

s32 sort_fame_categories(s32 short_names)
{
    s8 *count;
    s8 count_2 = 0;
    count = (s8 *)g_00b5debc;
    do {
        *count = count_2;
        count_2++;
        count++;
    } while (count_2 < 28);
    g_00b5deb8 = short_names;
    here::fn_00945333((u32)g_00b5debc, 28, 1, (u32)compare_fame_categories);
    return (u32)g_00b5debc;
}
