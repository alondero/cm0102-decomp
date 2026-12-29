#include "game.h"

u32 change_tab_or_page(s16 click)
{
    s32 code = row_first_or_usual((u32)&screens, click);
    if (code == 18) {
        s32 tab = row_second((u32)&screens, click);
        if (tab != screens.get_page_value(4)) {
            screens.set_page_value(4, row_second((u32)&screens, click), 0);
            return -11;
        }
    }
    s32 back_code = row_first_or_usual((u32)&screens, click);
    if (back_code == 39) {
        s8 page = screens.get_page_value(19);
        if (page > 0) {
            screens.set_page_value(19, page - 1, 0);
            return -11;
        }
    }
    s32 next_code = row_first_or_usual((u32)&screens, click);
    if (next_code == 40) {
        s8 next_page = screens.get_page_value(19);
        if (next_page + 1 < 4) {
            screens.set_page_value(19, next_page + 1, 0);
            return -11;
        }
    }
    return 0;
}
