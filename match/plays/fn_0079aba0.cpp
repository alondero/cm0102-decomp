#include "game.h"
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

s32 on_official_stats_click(s32 widget)
{
    s32 result;
    s16 official_count_2;
    s32 officials_list;
    s8 is_reversed;
    s16 sort_column;
    s16 value;
    s16 unused;
    s32 value_2;
    s16 unused_2;
    s16 value_3;
    s16 unused_3;
    s32 value_4;
    s16 value_5;
    s16 unused_4;
    s32 value_6;
    s16 value_7;
    s16 unused_5;
    s32 value_8;
    s16 value_9;
    s16 unused_6;
    s32 value_10;
    s32 value_11;
    s16 unused_7;
    s32 unused_8;
    sort_column = screens.get_page_value(45);
    officials_list = screens.get_page_value(46);
    official_count_2 = screens.get_page_value(47);
    is_reversed = screens.get_page_value(49);
    if (officials_list != 0) {
        if ((s16)widget != -1) {
            screens.set_page_value(44, screens.get_selected_row(screens.get_page_value(48)), 0);
        }
        value_11 = row_first_or_usual((u32)&screens, (s16)widget);
        if (value_11 == 0x1389) {
            if (sort_column == 5) {
                if (is_reversed == 0) {
                    here::fn_00945333(officials_list, official_count_2, 17, (u32)compare_officials_by_name_reversed);
                    screens.set_page_value(49, 1, 0);
                    goto L17_l;
                }
                here::fn_00945333(officials_list, official_count_2, 17, (u32)compare_officials_by_name);
            } else {
                here::fn_00945333(officials_list, official_count_2, 17, (u32)compare_officials_by_name);
            }
            screens.set_page_value(49, 0, 0);
        L17_l:;
            ;
            screens.set_page_value(45, 5, 0);
            return -11;
        }
        value_10 = row_first((u32)&screens, (s16)widget);
        value_9 = value_10;
        if ((s16)value_10 == 0) {
            value_9 = g_00dd6bde;
        }
        if (value_9 == 0x138a) {
            if (sort_column == 6) {
                if (is_reversed == 0) {
                    here::fn_00945333(officials_list, official_count_2, 17, (u32)compare_officials_fewest_games);
                    screens.set_page_value(49, 1, 0);
                    goto L40_l;
                }
                here::fn_00945333(officials_list, official_count_2, 17, (u32)compare_officials_most_games);
            } else {
                here::fn_00945333(officials_list, official_count_2, 17, (u32)compare_officials_most_games);
            }
            screens.set_page_value(49, 0, 0);
        L40_l:;
            ;
            screens.set_page_value(45, 6, 0);
            return -11;
        }
        value_8 = row_first((u32)&screens, (s16)widget);
        value_7 = value_8;
        if ((s16)value_8 == 0) {
            value_7 = g_00dd6bde;
        }
        if (value_7 == 0x138b) {
            if (sort_column == 3) {
                if (is_reversed == 0) {
                    here::fn_00945333(officials_list, official_count_2, 17, (u32)compare_officials_fewest_reds);
                    screens.set_page_value(49, 1, 0);
                    goto L57_l;
                }
                here::fn_00945333(officials_list, official_count_2, 17, (u32)compare_officials_fewest_reds_officials_manager);
            } else {
                here::fn_00945333(officials_list, official_count_2, 17, (u32)compare_officials_fewest_reds_officials_manager);
            }
            screens.set_page_value(49, 0, 0);
        L57_l:;
            ;
            screens.set_page_value(45, 3, 0);
            return -11;
        }
        value_6 = row_first((u32)&screens, (s16)widget);
        value_5 = value_6;
        if ((s16)value_6 == 0) {
            value_5 = g_00dd6bde;
        }
        if (value_5 == 0x138c) {
            if (sort_column == 2) {
                if (is_reversed == 0) {
                    here::fn_00945333(officials_list, official_count_2, 17, (u32)compare_officials_fewest_games_officials_manager);
                    screens.set_page_value(49, 1, 0);
                    goto L74_l;
                }
                here::fn_00945333(officials_list, official_count_2, 17, (u32)compare_officials_most_games_officials_manager);
            } else {
                here::fn_00945333(officials_list, official_count_2, 17, (u32)compare_officials_most_games_officials_manager);
            }
            screens.set_page_value(49, 0, 0);
        L74_l:;
            ;
            screens.set_page_value(45, 2, 0);
            return -11;
        }
        value_4 = row_first((u32)&screens, (s16)widget);
        value_3 = value_4;
        if ((s16)value_4 == 0) {
            value_3 = g_00dd6bde;
        }
        if (value_3 == 0x138d) {
            if (sort_column == 4) {
                if (is_reversed == 0) {
                    here::fn_00945333(officials_list, official_count_2, 17, (u32)compare_officials_worst_rating);
                    screens.set_page_value(49, 1, 0);
                    goto L91_l;
                }
                here::fn_00945333(officials_list, official_count_2, 17, (u32)compare_officials_best_rating);
            } else {
                here::fn_00945333(officials_list, official_count_2, 17, (u32)compare_officials_best_rating);
            }
            screens.set_page_value(49, 0, 0);
        L91_l:;
            ;
            screens.set_page_value(45, 4, 0);
            return -11;
        }
        value_2 = row_first((u32)&screens, (s16)widget);
        value = value_2;
        if ((s16)value_2 == 0) {
            value = g_00dd6bde;
        }
        if (value == 0x138e) {
            if (sort_column == 1) {
                if (is_reversed == 0) {
                    here::fn_00945333(officials_list, official_count_2, 17, (u32)compare_officials_harshest_first);
                    screens.set_page_value(49, 1, 0);
                    goto L108_l;
                }
                here::fn_00945333(officials_list, official_count_2, 17, (u32)compare_officials_lenient_first);
            } else {
                here::fn_00945333(officials_list, official_count_2, 17, (u32)compare_officials_lenient_first);
            }
            screens.set_page_value(49, 0, 0);
        L108_l:;
            ;
            screens.set_page_value(45, 1, 0);
            return -11;
        }
    }
    result = run_menubar_action(widget);
    if (result == 0) {
        return follow_screen_link(widget);
    }
    return result;
}
