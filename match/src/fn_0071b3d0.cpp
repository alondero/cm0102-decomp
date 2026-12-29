#include "game.h"
extern "C" u8 g_00b63c98[];
namespace here {
    s32 fn_0090c510();
}

s32 click_latest_scores_screen(s32 row)
{
    if (g_00b77c84 == 0) {
        g_00b6b7ac = 0;
        g_00b6b7b0 = 0;
        g_00b6b7a8 = 0;
        if (*(s8 *)(match_day->field_34 + 103) != 2 && *(s32 *)((u32)page_managers + current_page * 768) != 0 && ((HumanManager *)*(s32 *)g_00b63c98)->get_holiday_value(0) != 0) {
            ((HumanManager *)*(s32 *)g_00b63c98)->set_manager_stored_value(here::fn_0090c510(), 0);
        }
        s32 result = click_latest_scores(row);
        if (result != 0) {
            return result;
        }
        if (g_00b6b7b0 != 0) {
            return -11;
        }
        if (g_00b6b7a8 != 0) {
            screens.send_refresh_packet(0, 0);
        }
    }
    s32 result_2 = run_menubar_action(row);
    if (result_2 == 0) {
        s32 result_3 = follow_screen_link(row);
        return result_3;
    }
    return result_2;
}
