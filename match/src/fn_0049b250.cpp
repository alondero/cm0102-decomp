#include "game.h"
namespace here {
    s8 fn_0049eb80(s8, s32);
}

s32 click_competition_history_screen(s32 row)
{
    s32 result;
    Person *row_value_2;
    s32 comp = screens.get_page_value(0);
    s8 tab = screens.get_page_value(1);
    s32 row_2 = row;
    switch (tab) {
    case 1:
        if ((s16)row_2 != -1) {
            screens.set_page_value(4, screens.get_selected_row(screens.get_page_value(5)), 0);
        }
        break;
    case 2:
        if ((s16)row_2 != -1) {
            screens.set_page_value(7, screens.get_selected_row(screens.get_page_value(8)), 0);
        }
        if (((ClubScreens *)&screens)->get_row_action(row_2) == 3) {
            row_value_2 = ((ClubScreens *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value_2(row_2);
            if ((s32)row_value_2 != screens.get_page_value(6)) {
                screens.set_page_value(6, ((ClubScreens *)&screens)->get_row_data(row_2), 0);
                return -11;
            }
        }
        if (((ClubScreens *)&screens)->get_row_action(row_2) == 4) {
            s8 row_data = ((ClubScreens *)&screens)->get_row_data(row_2);
            s8 value = here::fn_0049eb80(row_data, (u32)&row);
            if (value > -1) {
                screens.set_page_value(1, value, 0);
                screens.set_page_value(row, row_data, 0);
                screens.set_page_value(row + 1, 0, 0);
                return -11;
            }
        }
        break;
    case 3:
        if ((s16)row_2 != -1) {
            screens.set_page_value(12, screens.get_selected_row(screens.get_page_value(13)), 0);
        }
        if (((ClubScreens *)&screens)->get_row_action(row_2) == 5) {
            s32 row_data_2 = ((ClubScreens *)&screens)->get_row_data(row_2);
            if (row_data_2 != screens.get_page_value(11)) {
                screens.set_page_value(11, ((ClubScreens *)&screens)->get_row_data(row_2), 0);
                return -11;
            }
        }
        break;
    case 4:
        if ((s16)row_2 != -1) {
            screens.set_page_value(15, screens.get_selected_row(screens.get_page_value(16)), 0);
        }
        if (((ClubScreens *)&screens)->get_row_action(row_2) == 6) {
            s32 row_data_3 = ((ClubScreens *)&screens)->get_row_data(row_2);
            if (row_data_3 != screens.get_page_value(14)) {
                screens.set_page_value(14, ((ClubScreens *)&screens)->get_row_data(row_2), 0);
                return -11;
            }
        }
        break;
    case 5:
        if ((s16)row_2 != -1) {
            screens.set_page_value(18, screens.get_selected_row(screens.get_page_value(19)), 0);
        }
        if (((ClubScreens *)&screens)->get_row_action(row_2) == 7) {
            s32 row_data_4 = ((ClubScreens *)&screens)->get_row_data(row_2);
            if (row_data_4 != screens.get_page_value(17)) {
                screens.set_page_value(17, ((ClubScreens *)&screens)->get_row_data(row_2), 0);
                return -11;
            }
        }
        break;
    case 6:
        if ((s16)row_2 != -1) {
            screens.set_page_value(21, screens.get_selected_row(screens.get_page_value(22)), 0);
        }
        if (((ClubScreens *)&screens)->get_row_action(row_2) == 8) {
            s32 row_data_5 = ((ClubScreens *)&screens)->get_row_data(row_2);
            if (row_data_5 != screens.get_page_value(20)) {
                screens.set_page_value(20, ((ClubScreens *)&screens)->get_row_data(row_2), 0);
                return -11;
            }
        }
        break;
    case 7:
        result = select_record_type_comp_screens(row_2);
        if (result != 0) {
            return result;
        }
        break;
    }
    s32 row_action = ((ClubScreens *)&screens)->get_row_action(row_2);
    if (row_action == 1) {
        open_competition_history_screen(((ClubScreens *)&screens)->get_row_data(row_2), row_action);
        return -4;
    }
    if (((ClubScreens *)&screens)->get_row_action(row_2) == 10) {
        open_history_page(get_competition_name((Competition *)*(s32 *)(comp + 4)));
        return -4;
    }
    if (((ClubScreens *)&screens)->get_row_action(row_2) == 2) {
        s32 row_data_6 = ((ClubScreens *)&screens)->get_row_data(row_2);
        if (row_data_6 != screens.get_page_value(1)) {
            screens.set_page_value(1, ((ClubScreens *)&screens)->get_row_data(row_2), 0);
            return -11;
        }
    }
    s32 result_2 = run_menubar_action(row_2);
    if (result_2 == 0) {
        s32 result_3 = follow_screen_link(row_2);
        return result_3;
    }
    return result_2;
}
