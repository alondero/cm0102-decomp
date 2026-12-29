#include "game.h"
namespace here {
    u32 fn_0090c510();
}

u32 click_competition_stage_view(s16 row)
{
    s32 stage;
    s32 round;
    s16 value;
    s32 value_2;
    Comp *comp;
    s32 stage_index;
    CompScreens *page_value;
    s32 value_3;
    s16 unused;
    CompScreens *page_value_2;
    s16 value_4;
    s16 unused_2;
    s32 value_5;
    s32 value_6;
    Comp *stage_2;
    Comp *page_value_3;
    s16 value_7;
    s16 unused_3;
    s32 value_8;
    s32 page_value_4;
    s16 value_9;
    s16 unused_4;
    s32 value_10;
    s16 value_11;
    s16 unused_5;
    s32 value_12;
    s16 value_13;
    s16 unused_6;
    s32 value_14;
    s16 value_15;
    s16 unused_7;
    s32 value_16;
    CompScreens *page_value_5;
    s32 page_value_6;
    s32 value_17;
    s32 page_value_7;
    s32 value_18;
    s16 value_19;
    s16 unused_8;
    s32 row_kind;
    Cup *cup;
    s32 round_index;
    s16 tie_index;
    s32 value_20;
    if (row != -1) {
        screens.set_page_value(6, screens.get_selected_row(screens.get_page_value(7)), 0);
        row_kind = *(s32 *)(*(s32 *)((u32)page_displays + current_page * 768) + row * 396 + 0xba966);
    } else {
        cup = (Cup *)screens.get_page_value(52);
        if (cup != 0) {
            round_index = screens.get_page_value(3);
            tie_index = screens.get_page_value(50);
            if (screens.get_page_value(51) != 0) {
                if (*(s8 *)(((s32 *)cup->round_ties)[(s16)round_index] + tie_index * 53 + 52) == 3) {
                    return -11;
                }
            } else {
                value_20 = (s16)round_index;
                if (tie_index + 1 < *(s16 *)(cup->round_table + value_20 * 104 + 26) && *(s8 *)(((s32 *)cup->round_ties)[value_20] + tie_index * 53 + 105) == 2) {
                    return -11;
                }
            }
            if (screens.get_page_value(53) != 0 && here::fn_0090c510() > (u32)(g_00adae08 + 1500)) {
                g_00adae08 = here::fn_0090c510();
                cup->schedule_tie_match(round_index, -1, 1);
                goto L106_l;
            }
        }
        row_kind = 0;
    }
    value_19 = row_kind;
    if ((s16)row_kind == 0) {
        value_19 = g_00dd6bde;
    }
    if (value_19 == 5) {
        value_18 = row_second((u32)&screens, row);
        page_value_7 = value_18 / 1000 - 1;
        value_17 = row_second((u32)&screens, row);
        page_value_6 = value_17 % 1000;
        if (page_value_7 != screens.get_page_value(2) || page_value_6 != screens.get_page_value(3)) {
            screens.set_page_value(2, page_value_7, 0);
            screens.set_page_value(3, page_value_6, 0);
            screens.set_page_value(4, 0, 0);
            if (screens.get_page_value(5) != 0) {
                page_value_5 = (CompScreens *)screens.get_page_value(5);
                if (page_value_5 != 0) {
                    page_value_5->delete_all_items();
                    delete_object((s32)page_value_5);
                }
                screens.set_page_value(5, 0, 0);
            }
            screens.set_page_value(6, 0, 0);
            return -11;
        }
    }
    value_16 = row_first((u32)&screens, row);
    value_15 = value_16;
    if ((s16)value_16 == 0) {
        value_15 = g_00dd6bde;
    }
    if (value_15 == 11) {
        screens.set_page_value(53, row_second((u32)&screens, row), 0);
        return -11;
    }
    value_14 = row_first((u32)&screens, row);
    value_13 = value_14;
    if ((s16)value_14 == 0) {
        value_13 = g_00dd6bde;
    }
    if (value_13 != 9) {
        value_12 = row_first((u32)&screens, row);
        value_11 = value_12;
        if ((s16)value_12 == 0) {
            value_11 = g_00dd6bde;
        }
        if (value_11 != 10) {
            value_10 = row_first((u32)&screens, row);
            value_9 = value_10;
            if ((s16)value_10 == 0) {
                value_9 = g_00dd6bde;
            }
            if (value_9 == 6) {
                page_value_4 = row_second((u32)&screens, row);
                if (page_value_4 != screens.get_page_value(4)) {
                    screens.set_page_value(4, row_second((u32)&screens, row), 0);
                    return -11;
                }
            }
            value_8 = row_first((u32)&screens, row);
            value_7 = value_8;
            if ((s16)value_8 == 0) {
                value_7 = g_00dd6bde;
            }
            if (value_7 == 7) {
                page_value_3 = (Comp *)screens.get_page_value(0);
                stage_2 = (Comp *)page_value_3->get_stage(screens.get_page_value(2));
                value_6 = row_second((u32)&screens, row);
                if (screens.open_page((u32)draw_league_progress_screen, (char *)(u32)click_league_progress_screen, 0, 0, 0) != 0) {
                    screens.set_page_value(0, (s32)stage_2, 0);
                    screens.set_page_value(1, value_6, 0);
                    screens.set_page_value(2, 0, 0);
                    screens.set_page_value(3, 0, 0);
                    screens.set_page_value(4, 0, 0);
                    return -11;
                }
                return -11;
            }
            value_5 = row_first((u32)&screens, row);
            value_4 = value_5;
            if ((s16)value_5 == 0) {
                value_4 = g_00dd6bde;
            }
            if (value_4 == 8) {
                value_3 = row_second((u32)&screens, row);
                if (*(s8 *)(value_3 + 67) != -1) {
                    screens.set_page_value(1, 2, 0);
                    screens.set_page_value(8, *(u16 *)(value_3 + 42), 0);
                    screens.set_page_value(9, *(u16 *)(value_3 + 40), 0);
                    screens.set_page_value(11, 0, 0);
                    screens.set_page_value(13, 0, 0);
                    if (screens.get_page_value(14) != 0) {
                        page_value_2 = (CompScreens *)screens.get_page_value(14);
                        if (page_value_2 != 0) {
                            page_value_2->delete_all_items();
                            delete_object((s32)page_value_2);
                        }
                        screens.set_page_value(14, 0, 0);
                    }
                    screens.set_page_value(15, 0, 0);
                    return -11;
                }
                screens.set_page_value(1, 3, 0);
                screens.set_page_value(17, *(u16 *)(value_3 + 42), 0);
                screens.set_page_value(18, *(u16 *)(value_3 + 40), 0);
                screens.set_page_value(20, 0, 0);
                screens.set_page_value(22, 0, 0);
                if (screens.get_page_value(23) != 0) {
                    page_value = (CompScreens *)screens.get_page_value(23);
                    if (page_value != 0) {
                        page_value->delete_all_items();
                        delete_object((s32)page_value);
                    }
                    screens.set_page_value(23, 0, 0);
                }
                screens.set_page_value(24, 0, 0);
                return -11;
            }
            return 0;
        }
    }
    comp = (Comp *)screens.get_page_value(0);
    stage_index = screens.get_page_value(2);
    round = screens.get_page_value(3);
    stage = comp->get_stage(stage_index);
    if (((Cup *)stage)->schedule_tie_match(round, -1, 1) != 0) {
        do {
            value_2 = row_first((u32)&screens, row);
            value = value_2;
            if ((s16)value_2 == 0) {
                value = g_00dd6bde;
            }
        } while (value != 9 && ((Cup *)stage)->schedule_tie_match(round, -1, 1) != 0);
    }
L106_l:;
    ;
    screens.set_page_value(6, -1, 0);
    screens.set_page_value(17, 0, 0);
    screens.set_page_value(18, 0, 0);
    screens.set_page_value(19, 0, 0);
    screens.set_page_value(20, 0, 0);
    screens.set_page_value(21, 0, 0);
    screens.set_page_value(22, 0, 0);
    screens.set_page_value(23, 0, 0);
    return -11;
}
