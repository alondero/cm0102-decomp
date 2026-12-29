#include "game.h"
struct T {
    s16 get_row_value(s32);  // fn_00468b10
};
namespace here {
    s8 fn_00483920(s8, s32);
}
inline s16 kind_of(s32 v5)
{
    s16 t = ((T *)*(s32 *)((u32)page_displays + *(s16 *)((u8 *)&current_page) * 768))->get_row_value(v5);
    return t ? t : *(s16 *)((u8 *)&g_00dd6bde);
}

s32 click_club_history(s32 item)
{
    s32 result;
    Club *club;
    s32 result_2;
    s32 result_3;
    s32 value;
    s16 last_page;
    s16 page;
    club = (Club *)screens.get_page_value(0);
    s8 tab = screens.get_page_value(1);
    s32 row = item;
    switch (tab) {
    case 1:
        if ((s16)row != -1) {
            screens.set_page_value(30, screens.get_selected_row(screens.get_page_value(31)), 0);
        }
        if (kind_of(row) == 3) {
            s32 row_data = ((ClubScreens *)&screens)->get_row_data(row);
            if (row_data != screens.get_page_value(29)) {
                screens.set_page_value(29, ((ClubScreens *)&screens)->get_row_data(row), 0);
                return -11;
            }
        }
        break;
    case 2:
        if ((s16)row != -1) {
            screens.set_page_value(34, screens.get_selected_row(screens.get_page_value(33)), 0);
        }
        page = screens.get_page_value(32);
        last_page = screens.get_page_value(35);
        if (((ClubScreens *)&screens)->get_row_action(row) == 13) {
            value = page - 1;
            if (value < 1) {
                value = 1;
            }
        } else {
            if (((ClubScreens *)&screens)->get_row_action(row) != 14) {
                break;
            }
            s32 value_2 = last_page;
            value = page + 1;
            if (value_2 < value) {
                value = value_2;
            }
        }
        screens.set_page_value(32, value, 0);
        return -11;
    case 3:
        if ((s16)row != -1) {
            screens.set_page_value(3, screens.get_selected_row(screens.get_page_value(4)), 0);
        }
        if (((ClubScreens *)&screens)->get_row_action(row) == 4) {
            s32 row_data_2 = ((ClubScreens *)&screens)->get_row_data(row);
            if (row_data_2 != screens.get_page_value(2)) {
                screens.set_page_value(2, ((ClubScreens *)&screens)->get_row_data(row), 0);
                return -11;
            }
        }
        if (((ClubScreens *)&screens)->get_row_action(row) == 5) {
            s8 row_data_3 = ((ClubScreens *)&screens)->get_row_data(row);
            s8 value_3 = here::fn_00483920(row_data_3, (u32)&item);
            screens.set_page_value(1, value_3, 0);
            screens.set_page_value(item, row_data_3, 0);
            screens.set_page_value(item + 1, 0, 0);
            return -11;
        }
        break;
    case 4:
        if ((s16)row != -1) {
            screens.set_page_value(8, screens.get_selected_row(screens.get_page_value(9)), 0);
        }
        if (((ClubScreens *)&screens)->get_row_action(row) == 6) {
            s32 row_data_4 = ((ClubScreens *)&screens)->get_row_data(row);
            if (row_data_4 != screens.get_page_value(7)) {
                screens.set_page_value(7, ((ClubScreens *)&screens)->get_row_data(row), 0);
                return -11;
            }
        }
        break;
    case 5:
        if ((s16)row != -1) {
            screens.set_page_value(11, screens.get_selected_row(screens.get_page_value(12)), 0);
        }
        if (((ClubScreens *)&screens)->get_row_action(row) == 7) {
            s32 row_data_5 = ((ClubScreens *)&screens)->get_row_data(row);
            if (row_data_5 != screens.get_page_value(10)) {
                screens.set_page_value(10, ((ClubScreens *)&screens)->get_row_data(row), 0);
                return -11;
            }
        }
        break;
    case 6:
        if ((s16)row != -1) {
            screens.set_page_value(14, screens.get_selected_row(screens.get_page_value(15)), 0);
        }
        if (((ClubScreens *)&screens)->get_row_action(row) == 8) {
            s32 row_data_6 = ((ClubScreens *)&screens)->get_row_data(row);
            if (row_data_6 != screens.get_page_value(13)) {
                screens.set_page_value(13, ((ClubScreens *)&screens)->get_row_data(row), 0);
                return -11;
            }
        }
        break;
    case 7:
        result_3 = select_record_type(row);
        if (result_3 != 0) {
            return result_3;
        }
        break;
    case 8:
        result_2 = select_record_type_club_screens(row);
        if (result_2 != 0) {
            return result_2;
        }
        break;
    case 9:
        result = select_record_type_2(row);
        if (result != 0) {
            return result;
        }
        break;
    }
    s32 row_action = ((ClubScreens *)&screens)->get_row_action(row);
    if (row_action == 1) {
        open_club_history((Club *)((ClubScreens *)&screens)->get_row_data(row), row_action, 0);
        return -4;
    }
    if (((ClubScreens *)&screens)->get_row_action(row) == 12) {
        open_history_page(get_club_name(club));
        return -4;
    }
    if (((ClubScreens *)&screens)->get_row_action(row) == 2) {
        s32 row_data_7 = ((ClubScreens *)&screens)->get_row_data(row);
        if (row_data_7 != screens.get_page_value(1)) {
            screens.set_page_value(1, ((ClubScreens *)&screens)->get_row_data(row), 0);
            return -11;
        }
    }
    s32 result_4 = click_club_action(row);
    if (result_4 == 0) {
        s32 result_5 = run_menubar_action(row);
        if (result_5 == 0) {
            s32 result_6 = follow_screen_link(row);
            return result_6;
        }
        return result_5;
    }
    return result_4;
}
