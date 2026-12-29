#include "game.h"

s32 run_transfer_rules_click(s32 widget)
{
    s32 command = row_first_or_usual((u32)&screens, (s16)widget);
    if (command == 1) {
        s32 tab = row_second((u32)&screens, (s16)widget);
        screens.set_page_value(0, tab, 0);
        return -11;
    }
    s32 menu_result = run_menubar_action(widget);
    if (menu_result == 0) {
        s32 link_result = follow_screen_link(widget);
        return link_result;
    }
    return menu_result;
}
