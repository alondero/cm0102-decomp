#include "game.h"

s32 handle_search_row_pick(s16 row)
{
    if (row != -1) {
        screens.set_page_value(17, screens.get_selected_row(screens.get_page_value(18)), 0);
    }
    s32 kind = row_first_or_usual((u32)&screens, row);
    if (kind == 7) {
        s32 page_value = row_second((u32)&screens, row);
        if (page_value != screens.get_page_value(16)) {
            s32 value = row_second((u32)&screens, row);
            screens.set_page_value(16, value, 0);
            return -11;
        }
    }
    return 0;
}
