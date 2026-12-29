#include "game.h"
extern "C" u8 g_00ae23bc[];
struct R110 { u8 b[110]; };
inline R110 *person(s32 i) { return (R110 *)*(s32 *)g_00ae23bc + i; }

s32 click_compare_slot_screen(s32 click)
{
    s32 result;
    s32 value = row_first_or_usual((u32)&screens, (s16)click);
    if (value != 2) {
        s32 value_2 = row_first_or_usual((u32)&screens, (s16)click);
        if (value_2 != 11) {
            s32 value_3 = row_first_or_usual((u32)&screens, (s16)click);
            if (value_3 == 1) {
                ((ScoutManager *)*(s32 *)&scout_manager)->set_compared_person((s32)person(screens.get_page_value(0)), 0, 1);
                result = -9;
                return result;
            }
            s32 value_4 = row_first_or_usual((u32)&screens, (s16)click);
            if (value_4 == 10) {
                ((ScoutManager *)*(s32 *)&scout_manager)->set_compared_person((s32)person(screens.get_page_value(0)), 0, 2);
                result = -9;
                return result;
            }
            s32 result_2 = run_menubar_action(click);
            if (result_2 == 0) {
                return follow_screen_link(click);
            }
            return result_2;
        }
    }
    result = -9;
    return result;
}
