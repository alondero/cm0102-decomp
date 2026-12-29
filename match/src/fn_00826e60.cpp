#include "game.h"

s32 run_error_screen_input_setup(s32 key)
{
    s32 action = row_first_or_usual((u32)&screens, (s16)key);
    if (action == 52) {
        return screens.is_page_modal() != 0 ? -9 : -5;
    }
    s32 value = row_first_or_usual((u32)&screens, (s16)key);
    if (value == -2) {
        return 0;
    }
    s32 result = run_menubar_action(key);
    if (result == 0) {
        s32 result_2 = follow_screen_link(key);
        return result_2;
    }
    return result;
}
