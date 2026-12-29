#include "game.h"
inline s16 pick(s16 k)
{
    return k == 0 ? *(s16 *)((u8 *)&g_00dd6bde) : k;
}

u32 handle_search_form_pick(s32 row)
{
    s32 other_row_result;
    s32 row_result;
    s32 search_engine_b;
    s32 scroll_offset_b;
    s32 search_engine;
    s32 scroll_offset;
    u32 tab_index = (s8)screens.get_page_value(0) - 1;
    switch ((s32)tab_index) {
    case 0:
        search_engine = screens.get_page_value(2);
        scroll_offset = screens.get_page_value(4);
        if ((s16)row != -1) {
            screens.set_page_value(5, screens.get_selected_row(screens.get_page_value(6)), 0);
        }
        if (pick(((ClubScreens *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value(row)) == 6) {
            screens.set_page_value(3, 1, 0);
            screens.set_page_value(4, 0, 0);
            screens.set_page_value(5, 0, 0);
            return -11;
        }
        if (((ClubScreens *)&screens)->get_row_action(row) == 2) {
            scroll_offset -= 160;
            if (scroll_offset < 0) {
                scroll_offset += ((u32)(15 - scroll_offset) >> 4) * 16;
            }
        } else if (((ClubScreens *)&screens)->get_row_action(row) == 3) {
            scroll_offset -= 16;
            if (scroll_offset < 0) {
                scroll_offset += ((u32)(15 - scroll_offset) >> 4) * 16;
            }
        } else if (((ClubScreens *)&screens)->get_row_action(row) == 4) {
            scroll_offset += 16;
            s32 max = *(s32 *)(search_engine + 56) - 1;
            if (scroll_offset > max) {
                scroll_offset += -(s32)((u32)(scroll_offset - max + 15) >> 4) * 16;
            }
        } else if (((ClubScreens *)&screens)->get_row_action(row) == 5) {
            scroll_offset += 160;
            s32 max = *(s32 *)(search_engine + 56) - 1;
            if (scroll_offset > max) {
                scroll_offset += -(s32)((u32)(scroll_offset - max + 15) >> 4) * 16;
            }
        } else {
            break;
        }
        screens.set_page_value(4, scroll_offset, 0);
        return -11;
    case 1:
        search_engine_b = screens.get_page_value(8);
        scroll_offset_b = screens.get_page_value(10);
        if ((s16)row != -1) {
            screens.set_page_value(11, screens.get_selected_row(screens.get_page_value(12)), 0);
        }
        if (((ClubScreens *)&screens)->get_row_action(row) == 7) {
            screens.set_page_value(9, 1, 0);
            screens.set_page_value(10, 0, 0);
            screens.set_page_value(11, 0, 0);
            return -11;
        }
        if (((ClubScreens *)&screens)->get_row_action(row) == 2) {
            scroll_offset_b -= 160;
            if (scroll_offset_b < 0) {
                scroll_offset_b += ((u32)(15 - scroll_offset_b) >> 4) * 16;
            }
        } else if (((ClubScreens *)&screens)->get_row_action(row) == 3) {
            scroll_offset_b -= 16;
            if (scroll_offset_b < 0) {
                scroll_offset_b += ((u32)(15 - scroll_offset_b) >> 4) * 16;
            }
        } else if (((ClubScreens *)&screens)->get_row_action(row) == 4) {
            scroll_offset_b += 16;
            s32 max = *(s32 *)(search_engine_b + 56) - 1;
            if (scroll_offset_b > max) {
                scroll_offset_b += -(s32)((u32)(scroll_offset_b - max + 15) >> 4) * 16;
            }
        } else if (((ClubScreens *)&screens)->get_row_action(row) == 5) {
            scroll_offset_b += 160;
            s32 max = *(s32 *)(search_engine_b + 56) - 1;
            if (scroll_offset_b > max) {
                scroll_offset_b += -(s32)((u32)(scroll_offset_b - max + 15) >> 4) * 16;
            }
        } else {
            break;
        }
        screens.set_page_value(10, scroll_offset_b, 0);
        return -11;
    case 2:
        row_result = handle_search_form_row(row);
        if (row_result != 0) {
            return row_result;
        }
        break;
    case 3:
        other_row_result = handle_search_form_row_fine(row);
        if (other_row_result != 0) {
            return other_row_result;
        }
        break;
    }
    if (((ClubScreens *)&screens)->get_row_action(row) == 1) {
        s32 tab_value = ((ClubScreens *)&screens)->get_row_data(row);
        if (tab_value != screens.get_page_value(0)) {
            screens.set_page_value(0, ((ClubScreens *)&screens)->get_row_data(row), 0);
            return -11;
        }
    }
    s32 default_result = run_menubar_action(row);
    if (default_result == 0) {
        s32 fallback_result = follow_screen_link(row);
        return fallback_result;
    }
    return default_result;
}
