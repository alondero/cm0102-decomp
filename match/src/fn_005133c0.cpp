#include "game.h"

s32 respond_to_credits_input(s32 control)
{
    if (g_00dd6bde == 1067) {
        g_00dd6bde = 0;
    }
    if ((s16)control != -1) {
        screens.set_page_value(0, screens.get_selected_row(screens.get_page_value(1)), 0);
    }
    s32 action = row_first_or_usual((u32)&screens, (s16)control);
    if (action == 100) {
        u32 packed_pages = row_second((u32)&screens, (s16)control);
        screens.set_page_value(0, (u16)packed_pages, 0);
        screens.set_page_value(2, packed_pages >> 16, 0);
        return -11;
    }
    s32 result = run_menubar_action(control);
    if (result == 0) {
        s32 result_2 = follow_screen_link(control);
        return result_2;
    }
    return result;
}
