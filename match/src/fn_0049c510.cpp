#include "game.h"
inline s16 row_kind(u32 object, s16 id) {
    s16 v = 0;
    v |= (s16)row_first(object, id);
    return v != 0 ? v : *(s16 *)(object + 0x26278e);
}

s32 click_world_rankings_screen(s32 row)
{
    s16 page = screens.get_page_value(2);
    s16 page_count = screens.get_page_value(3);
    s32 new_page;
    if (row_kind((u32)&screens, (s16)row) == 1) {
        new_page = page - 10 > 1 ? page - 10 : 1;
        screens.set_page_value(2, (s16)new_page, 0);
        return -11;
    } else if (row_kind((u32)&screens, (s16)row) == 2) {
        new_page = page - 1 > 1 ? page - 1 : 1;
        screens.set_page_value(2, (s16)new_page, 0);
        return -11;
    } else if (row_kind((u32)&screens, (s16)row) == 3) {
        new_page = page + 1 < page_count ? page + 1 : page_count;
        screens.set_page_value(2, (s16)new_page, 0);
        return -11;
    } else if (row_kind((u32)&screens, (s16)row) == 4) {
        new_page = page + 10 < page_count ? page + 10 : page_count;
        screens.set_page_value(2, (s16)new_page, 0);
        return -11;
    } else {
        s32 r = run_menubar_action(row);
        if (r == 0) r = follow_screen_link(row);
        return r;
    }
}
