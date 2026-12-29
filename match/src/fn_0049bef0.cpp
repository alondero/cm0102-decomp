#include "game.h"
inline s16 row_kind(u32 object, s16 id) {
    s16 v = 0;
    v |= (s16)row_first(object, id);
    return v != 0 ? v : *(s16 *)(object + 0x26278e);
}

u32 click_league_progress_screen(s32 row)
{
    if ((s16)row != -1) {
        screens.set_page_value(3, screens.get_selected_row(screens.get_page_value(4)), 0);
    }
    if (row_kind((u32)&screens, (s16)row) == 1) {
        if (row_second((u32)&screens, (s16)row) == screens.get_page_value(1)) {
            screens.set_page_value(1, 0, 0);
        } else if (row_second((u32)&screens, (s16)row) == screens.get_page_value(2)) {
            screens.set_page_value(2, 0, 0);
        } else if (screens.get_page_value(1) == 0) {
            screens.set_page_value(1, row_second((u32)&screens, (s16)row), 0);
        } else {
            screens.set_page_value(2, row_second((u32)&screens, (s16)row), 0);
        }
        return -11;
    }
    s32 r = run_menubar_action(row);
    if (r == 0) r = follow_screen_link(row);
    return r;
}
