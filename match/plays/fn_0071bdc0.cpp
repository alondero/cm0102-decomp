#include "game.h"

s32 click_past_match_screen(s32 row)
{
    s32 result;
    s32 page_value;
    s32 result_2;
    s32 page_value_2;
    Person *row_value_2;
    s32 page_value_3;
    s32 page_value_4;
    s32 page_value_5;
    s8 is_side;
    Club *clicked_club;
    s32 kind = 0;
    kind = 0;
    if (g_00b77c84 == 0) {
        s8 tab = screens.get_page_value(2);
        s32 club = screens.get_page_value(30);
        s32 fixture = screens.get_page_value(31);
        g_00b6b7ac = 0;
        g_00b6b7b0 = 0;
        g_00b6b7a8 = 0;
        if ((s16)row != -1) {
            s32 value = (s16)row * 396;
            s32 value_2 = *(s32 *)((u32)page_displays + current_page * 768);
            s32 value_3 = *(s32 *)(value_2 + value + 0xba966);
            s16 value_4 = value_3;
            s32 value_5 = value_2 + value;
            if ((s16)value_3 == 0) {
                value_4 = g_00dd6bde;
            }
            if (value_4 == 1 && *(s32 *)(value_5 + 0xba9a6) != screens.get_page_value(2)) {
                screens.set_page_value(2, *(s32 *)(*(s32 *)((u32)page_displays + current_page * 768) + value + 0xba9a6), 0);
                g_00b6b7b0 = 1;
            }
            s32 value_6 = *(s32 *)((u32)page_displays + current_page * 768);
            s32 value_7 = value_6 + value;
            s32 value_8 = *(s32 *)(value_6 + value + 0xba966);
            s16 value_9 = value_8;
            if ((s16)value_8 == 0) {
                value_9 = g_00dd6bde;
            }
            if (value_9 == 2) {
                clicked_club = (Club *)*(s32 *)(value_7 + 0xba9a6);
                if ((s32)clicked_club == *(s32 *)(fixture + 28)) {
                    is_side = *(s8 *)(fixture + 64);
                } else {
                    is_side = *(s8 *)(fixture + 65);
                }
                open_tactics_screen(clicked_club, is_side == 0, 0, 0, club, 0);
                return -4;
            }
            kind = 0;
        }
        u32 value_10 = tab - 1;
        switch ((s32)value_10) {
        case 0:
            page_value_5 = screens.get_page_value(kind);
            if (g_00b6b7ac != kind) {
                s32 value_11 = *(s32 *)(page_value_5 + 91);
                if ((s8)(*(s8 *)value_11 & 32) != 0) {
                    g_00b6b7b0 = 1;
                }
                if ((s8)(*(s8 *)value_11 & 16) != 0) {
                    g_00b6b7b0 = 1;
                }
                if ((s8)(*(s8 *)value_11 & 4) != 0) {
                    if (g_00b6b7b0 == kind) {
                        update_match_overview();
                        g_00b6b7a8 = 1;
                    } else {
                        return -11;
                    }
                }
            }
            break;
        case 1:
            page_value_4 = screens.get_page_value(kind);
            if (g_00b6b7ac != kind && (s8)(*(s8 *)*(s32 *)(page_value_4 + 91) & 4) != 0) {
                if (g_00b6b7b0 == kind) {
                    update_match_stats();
                    g_00b6b7a8 = 1;
                } else {
                    return -11;
                }
            }
            break;
        case 2:
            page_value_3 = screens.get_page_value(kind);
            if (g_00b6b7ac != kind && (s8)(*(s8 *)*(s32 *)(page_value_3 + 91) & 4) != 0 && g_00b6b7b0 == kind) {
                update_action_zones();
                g_00b6b7a8 = 1;
            }
            if ((s16)row != -1) {
                s16 row_value = ((ClubScreens *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value(row);
                if (row_value == (s16)kind) {
                    row_value = g_00dd6bde;
                }
                if (row_value == 4) {
                    row_value_2 = ((ClubScreens *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value_2(row);
                    if ((s32)row_value_2 != screens.get_page_value(10)) {
                        screens.set_page_value(10, ((ClubScreens *)&screens)->get_row_data(row), kind);
                        g_00b6b7b0 = 1;
                        return -11;
                    }
                }
            }
            break;
        case 3:
            page_value_2 = screens.get_page_value(kind);
            if (g_00b6b7ac != kind && (s8)(*(s8 *)*(s32 *)(page_value_2 + 91) & 32) != 0) {
                g_00b6b7b0 = 1;
                return -11;
            }
            break;
        case 4:
            result_2 = click_team_stats(row);
            if (result_2 != kind) {
                return result_2;
            }
            break;
        case 5:
            page_value = screens.get_page_value(kind);
            if (g_00b6b7ac != kind && (s8)(*(s8 *)*(s32 *)(page_value + 91) & 4) != 0) {
                if (g_00b6b7b0 == kind) {
                    update_player_ratings();
                    g_00b6b7a8 = 1;
                } else {
                    return -11;
                }
            }
            break;
        case 6:
            result = click_team_stats(row);
            if (result != kind) {
                return result;
            }
            break;
        }
        if (g_00b6b7b0 == kind) {
            if (g_00b6b7a8 != kind) {
                screens.send_refresh_packet(kind, kind);
            }
        } else {
            return -11;
        }
    }
    s32 result_3 = run_menubar_action(row);
    if (result_3 == kind) {
        return follow_screen_link(row);
    }
    return result_3;
}
