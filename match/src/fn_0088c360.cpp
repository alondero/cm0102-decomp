#include "game.h"
extern "C" u8 g_00ae23bc[];
struct R110 { u8 b[110]; };
inline R110 *person(s32 i) { return (R110 *)*(s32 *)g_00ae23bc + i; }

s32 on_scout_confirm_click(s32 click)
{
    s32 no_code = row_first_or_usual((u32)&screens, (s16)click);
    if (no_code == 54) {
        return -9;
    }
    s32 yes_code = row_first_or_usual((u32)&screens, (s16)click);
    if (yes_code == 55) {
        ((ScoutManager *)*(s32 *)&scout_manager)->add_interest((s32)person(screens.get_page_value(0)), 0);
        return -9;
    }
    s32 result = run_menubar_action(click);
    if (result == 0) {
        return follow_screen_link(click);
    }
    return result;
}
