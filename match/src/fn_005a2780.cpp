#include "game.h"
inline s16 pick(s16 k)
{
    return k == 0 ? *(s16 *)((u8 *)&g_00dd6bde) : k;
}

s32 handle_club_search_pick(s32 row)
{
    s32 result;
    u32 tab_index = (s8)screens.get_page_value(0) - 1;
    switch ((s32)tab_index) {
    case 0:
        if ((s16)row != -1) {
            screens.set_page_value(2, screens.get_selected_row(screens.get_page_value(3)), 0);
        }
                if (pick(((ClubScreens *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value(row)) == 2) {
            s32 row_data = ((ClubScreens *)&screens)->get_row_data(row);
            if (row_data != screens.get_page_value(1)) {
                screens.set_page_value(1, ((ClubScreens *)&screens)->get_row_data(row), 0);
                return -11;
            }
        }
        break;
    case 1:
        if ((s16)row != -1) {
            screens.set_page_value(5, screens.get_selected_row(screens.get_page_value(6)), 0);
        }
                if (pick(((ClubScreens *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value(row)) == 3) {
            s32 row_data_2 = ((ClubScreens *)&screens)->get_row_data(row);
            if (row_data_2 != screens.get_page_value(4)) {
                screens.set_page_value(4, ((ClubScreens *)&screens)->get_row_data(row), 0);
                return -11;
            }
        }
        break;
    case 2:
        if ((s16)row != -1) {
            screens.set_page_value(8, screens.get_selected_row(screens.get_page_value(9)), 0);
        }
                if (pick(((ClubScreens *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value(row)) == 4) {
            s32 row_data_3 = ((ClubScreens *)&screens)->get_row_data(row);
            if (row_data_3 != screens.get_page_value(7)) {
                screens.set_page_value(7, ((ClubScreens *)&screens)->get_row_data(row), 0);
                return -11;
            }
        }
        break;
    case 3:
        if ((s16)row != -1) {
            screens.set_page_value(11, screens.get_selected_row(screens.get_page_value(12)), 0);
        }
        if (((ClubScreens *)&screens)->get_row_action(row) == 5) {
            s32 row_data_4 = ((ClubScreens *)&screens)->get_row_data(row);
            if (row_data_4 != screens.get_page_value(10)) {
                screens.set_page_value(10, ((ClubScreens *)&screens)->get_row_data(row), 0);
                return -11;
            }
        }
        break;
    case 4:
        if ((s16)row != -1) {
            screens.set_page_value(14, screens.get_selected_row(screens.get_page_value(15)), 0);
        }
        if (((ClubScreens *)&screens)->get_row_action(row) == 6) {
            s32 row_data_5 = ((ClubScreens *)&screens)->get_row_data(row);
            if (row_data_5 != screens.get_page_value(13)) {
                screens.set_page_value(13, ((ClubScreens *)&screens)->get_row_data(row), 0);
                return -11;
            }
        }
        break;
    case 5:
        result = handle_search_row_pick(row);
        if (result != 0) {
            return result;
        }
        break;
    }
        if (pick(((ClubScreens *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value(row)) == 1) {
        s32 row_data_6 = ((ClubScreens *)&screens)->get_row_data(row);
        if (row_data_6 != screens.get_page_value(0)) {
            screens.set_page_value(0, ((ClubScreens *)&screens)->get_row_data(row), 0);
            return -11;
        }
    }
    s32 result_2 = run_menubar_action(row);
    if (result_2 == 0) {
        s32 result_3 = follow_screen_link(row);
        return result_3;
    }
    return result_2;
}
