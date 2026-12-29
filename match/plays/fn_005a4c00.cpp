#include "game.h"

u32 handle_search_form_row_fine(s16 row)
{
    s32 search_engine = screens.get_page_value(20);
    s32 scroll_offset = screens.get_page_value(22);
    if (row != -1) {
        screens.set_page_value(23, screens.get_selected_row(screens.get_page_value(24)), 0);
    }
    s32 row_kind = row_first_or_usual((u32)&screens, row);
    if (row_kind == 9) {
        screens.set_page_value(21, 1, 0);
        screens.set_page_value(22, 0, 0);
        screens.set_page_value(23, 0, 0);
        return -11;
    }
    s32 value = row_first_or_usual((u32)&screens, row);
    if (value == 2) {
        s32 new_offset = scroll_offset - 160;
        if (new_offset < 0) {
            new_offset += ((u32)(-new_offset + 15) >> 4) * 16;
        }
        screens.set_page_value(22, new_offset, 0);
        return -11;
    }
    s32 value_2 = row_first_or_usual((u32)&screens, row);
    if (value_2 == 3) {
        s32 value_3 = scroll_offset - 16;
        if (value_3 < 0) {
            value_3 += ((u32)(-value_3 + 15) >> 4) * 16;
        }
        screens.set_page_value(22, value_3, 0);
        return -11;
    }
    s32 value_4 = row_first_or_usual((u32)&screens, row);
    if (value_4 == 4) {
        s32 value_5 = scroll_offset + 16;
        s32 value_6 = *(s32 *)(search_engine + 56) - 1;
        if (value_5 > value_6) {
            value_5 -= ((u32)(value_5 - value_6 + 15) >> 4) * 16;
        }
        screens.set_page_value(22, value_5, 0);
        return -11;
    }
    s32 value_7 = row_first_or_usual((u32)&screens, row);
    if (value_7 == 5) {
        s32 value_8 = scroll_offset + 160;
        s32 value_9 = *(s32 *)(search_engine + 56) - 1;
        if (value_8 > value_9) {
            value_8 -= ((u32)(value_8 - value_9 + 15) >> 4) * 16;
        }
        screens.set_page_value(22, value_8, 0);
        return -11;
    }
    return 0;
}
