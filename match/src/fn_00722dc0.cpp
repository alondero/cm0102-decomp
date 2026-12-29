#include "game.h"
inline s16 month_of(s32 value)
{
    return (s16)value == 0 ? *(s16 *)((u8 *)&g_00dd6bde) : (s16)value;
}

u32 click_team_stats(s16 row)
{
    s32 match_day_2 = screens.get_page_value(0);
    s8 view = screens.get_page_value(28);
    if (g_00b6b7ac != 0 && (s8)(*(s8 *)*(s32 *)(match_day_2 + 91) & 4) != 0 && g_00b6b7b0 == 0) {
        fill_team_stats_rows(0, -1);
        g_00b6b7a8 = 1;
    }
    if (row != -1) {
        s32 value_2 = row * 396;
        s32 value_3 = *(s32 *)(*(s32 *)((u32)page_displays + current_page * 768) + value_2 + 0xba966);
        if (month_of(value_3) == 9) {
            screens.set_page_value(28, view - 1, 0);
            g_00b6b7b0 = 1;
        }
        s32 value_4 = *(s32 *)(*(s32 *)((u32)page_displays + current_page * 768) + value_2 + 0xba966);
        if (month_of(value_4) == 10) {
            screens.set_page_value(28, view + 1, 0);
            g_00b6b7b0 = 1;
        }
    }
    return 0;
}
