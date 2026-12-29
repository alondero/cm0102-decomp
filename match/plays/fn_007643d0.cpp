#include "match.h"

extern "C" s32 g_00adadfc;
extern "C" s32 competition_count_2;  // g_00ae2378
extern "C" s32 competitions;  // g_00ae23d0
extern "C" s32 g_00ae2c74;
extern "C" s32 g_00b63c98;
extern "C" s32 match_stats;  // g_00b6b7c0
extern "C" s32 reserve_fixture_manager;  // g_00b74434
extern "C" u8 screens[];  // g_00b74450
extern "C" u8 page_displays[];  // g_00b74c4c
extern "C" s16 current_page;  // g_00b77c7a
extern "C" s16 g_00dd6bde;
void open_award_page(s32);  // fn_00414c20
void open_club_screen(s32, s32, s32, s32, s32);  // fn_00453d60
void open_club_history(s32, s32, s32);  // fn_00469e70
void open_tournament_entrants(s32, s32);  // fn_004739d0
void open_competition_screen(s32, s32, s32, s32);  // fn_0048f4a0
s16 strip_stage_code_digit(s32);  // fn_004b0870
s32 is_human_club(s32);  // fn_0053b900
void open_past_match_screen(s32);  // fn_0071b4a0
void open_search_screen(s32);  // fn_00808540
void open_person_screen(s32, s32, s32, s32, s32);  // fn_008702a0
struct T {
    s16 get_row_value(s32);  // fn_00468b10
    s32 get_row_action(s32);  // fn_00468b40
    s32 get_row_data(s32);  // fn_00468b90
    s32 get_row_value_2(s32);  // fn_004739a0
    s32 get_stage(s32);  // fn_0048d200
    s32 is_friendly_competition(s32);  // fn_005c2990
    s32 is_same_as_pending_fixture(s32, s32);  // fn_005fe290
    s32 set_pending_fixture(s32, s32);  // fn_005fe500
    s32 find_stored_fixture(s32, s32);  // fn_00729e30
    s32 fn_007e6f20(s32);
    void send_signal_packet_5();  // fn_00803bf0
};

u32 fn_007643d0(s32 widget)
{
    u8 fixture[80];
    s32 switch_result;
    s32 human_index;
    s32 last_target;
    s32 row_value_2;
    s16 last_command;
    s32 unused;
    s32 link_target;
    s32 unused_2;
    s16 other_command;
    s32 unused_3;
    s32 nation_target;
    s16 nation_command;
    s16 link_command;
    s32 unused_4;
    s32 row_value_2_2;
    s16 row_value;
    s32 unused_5;
    s16 row_value_3;
    s32 unused_6;
    s32 row_value_2_3;
    s16 row_value_4;
    s32 unused_7;
    s32 row_value_2_4;
    s16 row_value_5;
    s16 value;
    s16 unused_8;
    s32 value_2;
    s16 value_3;
    s16 unused_9;
    s32 value_4;
    s16 value_5;
    s16 unused_10;
    s32 value_6;
    s16 value_7;
    s16 unused_11;
    s32 value_8;
    s16 value_9;
    s16 unused_12;
    s32 value_10;
    s32 club;
    s32 nation;
    s16 value_11;
    s16 unused_13;
    s32 value_12;
    s32 shown_club;
    s16 value_13;
    s16 unused_14;
    s32 value_14;
    s16 value_15;
    s16 unused_15;
    s32 value_16;
    s16 value_17;
    s16 unused_16;
    s32 value_18;
    s32 group;
    s32 stage;
    s32 comp_offset;
    s32 comp_index;
    u32 link_data;
    s32 stage_record;
    s32 unused_17;
    s32 group_data;
    s32 comp;
    s32 stage_data;
    s16 cup_command;
    s16 unused_18;
    s32 cup_cell;
    s32 is_friendly;
    s32 competition;
    s16 link_kind;
    s16 unused_19;
    s32 cell_command;
    s32 first_command;
    s16 unused_20;
    s32 unused_21;
    s16 unused_22;
    first_command = row_first_or_usual((u32)screens, (s16)widget);
    if (first_command == 1062) {
        ((T *)(u32)screens)->send_signal_packet_5();
    }
    cell_command = row_first((u32)screens, (s16)widget);
    link_kind = cell_command;
    if ((s16)cell_command == 0) {
        link_kind = g_00dd6bde;
    }
    if (link_kind == 2000) {
        competition = row_second((u32)screens, (s16)widget);
        if (*(s32 *)(g_00adadfc + *(s32 *)competition * 4) != 0) {
            if (((T *)reserve_fixture_manager)->fn_007e6f20(competition) == 0) {
                is_friendly = ((T *)g_00ae2c74)->is_friendly_competition(competition);
                if (is_friendly == 0) {
                    open_competition_screen(competition, -2, -2, is_friendly);
                    return -4;
                }
            }
        }
    }
    cup_cell = row_first((u32)screens, (s16)widget);
    cup_command = cup_cell;
    if ((s16)cup_cell == 0) {
        cup_command = g_00dd6bde;
    }
    if (cup_command == 2021) {
        link_data = row_second((u32)screens, (s16)widget);
        comp_index = link_data >> 22;
        stage_data = row_second((u32)screens, (s16)widget);
        group_data = row_second((u32)screens, (s16)widget);
        if (comp_index >= 0 && comp_index < competition_count_2) {
            comp = *(s32 *)(g_00adadfc + comp_index * 4);
            if (comp != 0) {
                if (((T *)reserve_fixture_manager)->fn_007e6f20(*(s32 *)(comp + 4)) == 0) {
                    comp_offset = comp_index * 107;
                    if (((T *)g_00ae2c74)->is_friendly_competition(competitions + comp_offset) == 0) {
                        stage = -1;
                        if (*(s32 *)(comp + 48) >= -1) {
                            do {
                                stage_record = ((T *)comp)->get_stage(stage);
                                if (*(s16 *)(stage_record + 58) == (s16)(stage_data >> 11 & 2047)) {
                                    if (*(s8 *)(stage_record + 67) == 1) {
                                        for (group = 0; group < *(s8 *)(stage_record + 171); group++) {
                                            if (*(s16 *)(*(s32 *)(stage_record + 163) + group * 104 + 7) == strip_stage_code_digit((s16)(group_data & 2047))) {
                                                open_competition_screen(comp_offset + competitions, stage, group, 0);
                                                return -4;
                                            }
                                        }
                                    }
                                    open_competition_screen(comp_offset + competitions, stage, -2, 0);
                                    return -4;
                                }
                                stage++;
                            } while (stage <= *(s32 *)(comp + 48));
                        }
                        open_competition_screen(comp_offset + competitions, -2, -2, 0);
                        return -4;
                    }
                }
            }
        }
    }
    value_18 = row_first((u32)screens, (s16)widget);
    value_17 = value_18;
    if ((s16)value_18 == 0) {
        value_17 = g_00dd6bde;
    }
    if (value_17 == 2022) {
        open_club_history(row_second((u32)screens, (s16)widget), 0, 1);
        return -4;
    }
    value_16 = row_first((u32)screens, (s16)widget);
    value_15 = value_16;
    if ((s16)value_16 == 0) {
        value_15 = g_00dd6bde;
    }
    if (value_15 == 2001) {
        open_tournament_entrants(row_second((u32)screens, (s16)widget), 0);
        return -4;
    }
    value_14 = row_first((u32)screens, (s16)widget);
    value_13 = value_14;
    if ((s16)value_14 == 0) {
        value_13 = g_00dd6bde;
    }
    if (value_13 == 2003) {
        if ((s16)widget != -1) {
            shown_club = *(s32 *)(*(s32 *)((u32)page_displays + current_page * 768) + (s16)widget * 396 + 0xba9a6);
            if (shown_club == -1) {
                return 0;
            }
        } else {
            shown_club = 0;
        }
        if (((T *)match_stats)->find_stored_fixture(shown_club, (u32)fixture) != 0) {
            open_past_match_screen(shown_club);
            return -4;
        }
    } else {
        value_12 = row_first((u32)screens, (s16)widget);
        value_11 = value_12;
        if ((s16)value_12 == 0) {
            value_11 = g_00dd6bde;
        }
        if (value_11 == 2005) {
            club = row_second((u32)screens, (s16)widget);
            if (is_human_club(club) != 0) {
                nation = *(s32 *)(club + 83);
                if (nation != 0 && *(s32 *)(nation + 113) == 0) {
                    goto L99_l;
                }
            }
            if (is_human_club(club) != 0 || *(s32 *)(club + 83) != 0) {
                open_club_screen(club, 0, 0, 0, 0);
                return -4;
            }
        L99_l:;
            ;
        }
        value_10 = row_first((u32)screens, (s16)widget);
        value_9 = value_10;
        if ((s16)value_10 == 0) {
            value_9 = g_00dd6bde;
        }
        if (value_9 == 2006) {
            open_club_screen(row_second((u32)screens, (s16)widget), 1, 0, 0, 0);
            return -4;
        }
        value_8 = row_first((u32)screens, (s16)widget);
        value_7 = value_8;
        if ((s16)value_8 == 0) {
            value_7 = g_00dd6bde;
        }
        if (value_7 == 2004) {
            open_award_page(row_second((u32)screens, (s16)widget));
            return -4;
        }
        value_6 = row_first((u32)screens, (s16)widget);
        value_5 = value_6;
        if ((s16)value_6 == 0) {
            value_5 = g_00dd6bde;
        }
        if (value_5 == 2007) {
            open_person_screen(row_second((u32)screens, (s16)widget), 1, 1, 0, 0);
            return -4;
        }
        value_4 = row_first((u32)screens, (s16)widget);
        value_3 = value_4;
        if ((s16)value_4 == 0) {
            value_3 = g_00dd6bde;
        }
        if (value_3 == 2023) {
            open_person_screen(row_second((u32)screens, (s16)widget), 1, 1, 0, 2);
            return -4;
        }
        value_2 = row_first((u32)screens, (s16)widget);
        value = value_2;
        if ((s16)value_2 == 0) {
            value = g_00dd6bde;
        }
        if (value == 2008) {
            open_person_screen(row_second((u32)screens, (s16)widget), 2, 1, 0, 0);
            return -4;
        }
        row_value_5 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value(widget);
        if (row_value_5 == 0) {
            row_value_5 = g_00dd6bde;
        }
        if (row_value_5 == 2010) {
            row_value_2_4 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value_2(widget);
            open_person_screen(row_value_2_4, 3, 1, 0, 0);
            return -4;
        }
        row_value_4 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value(widget);
        if (row_value_4 == 0) {
            row_value_4 = g_00dd6bde;
        }
        if (row_value_4 == 2009) {
            row_value_2_3 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value_2(widget);
            open_person_screen(row_value_2_3, 2, 1, 0, 0);
            return -4;
        }
        row_value_3 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value(widget);
        if (row_value_3 == 0) {
            row_value_3 = g_00dd6bde;
        }
        if (row_value_3 == 2011) {
            row_value_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value_2(widget);
            open_person_screen(row_value_2, 4, 1, 0, 0);
            return -4;
        }
        row_value = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value(widget);
        if (row_value == 0) {
            row_value = g_00dd6bde;
        }
        if (row_value == 2012) {
            row_value_2_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value_2(widget);
            open_person_screen(row_value_2_2, 1, 2, 0, 0);
            return -4;
        }
        link_command = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value(widget);
        if (link_command == 0) {
            link_command = g_00dd6bde;
        }
        if (link_command == 2013) {
            link_target = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value_2(widget);
        } else {
            nation_command = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value(widget);
            if (nation_command == 0) {
                nation_command = g_00dd6bde;
            }
            if (nation_command == 2015) {
                nation_target = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value_2(widget);
                open_person_screen(nation_target, 3, 2, 0, 0);
                return -4;
            }
            other_command = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value(widget);
            if (other_command == 0) {
                other_command = g_00dd6bde;
            }
            if (other_command == 2014) {
                link_target = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value_2(widget);
            } else {
                last_command = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value(widget);
                if (last_command == 0) {
                    last_command = g_00dd6bde;
                }
                if (last_command == 2016) {
                    last_target = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value_2(widget);
                    open_person_screen(last_target, 4, 2, 0, 0);
                    return -4;
                }
                if (((T *)(u32)screens)->get_row_action(widget) == 2002) {
                    human_index = ((T *)(u32)screens)->get_row_data(widget);
                    if (((T *)g_00b63c98)->is_same_as_pending_fixture(human_index, 0) == 0) {
                        switch_result = ((T *)g_00b63c98)->set_pending_fixture(human_index, 0);
                    } else {
                        switch_result = ((T *)g_00b63c98)->set_pending_fixture(0, 0);
                    }
                    if (switch_result != 0) {
                        return -11;
                    }
                }
                if (((T *)(u32)screens)->get_row_action(widget) == 2020) {
                    open_search_screen(((T *)(u32)screens)->get_row_data(widget));
                    return -4;
                }
                return 0;
            }
        }
        open_person_screen(link_target, 2, 2, 0, 0);
        return -4;
    }
    return 0;
}
