#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);

u32 on_team_instructions_click(s32 click)
{
    TacticsScreens *page_value;
    TacticsScreens *page_value_2;
    TacticsScreens *page_value_3;
    TacticsScreens *page_value_4;
    TacticsScreens *page_value_5;
    TacticsScreens *page_value_6;
    TacticsScreens *state;
    Formation *formation;
    TacticsScreens *saved_state;
    s32 *count;
    s32 *count_2;
    s32 *shirt_people;
    TacticsScreens2 *tactics_screens2;
    state = (TacticsScreens *)screens.get_page_value(0);
    saved_state = (TacticsScreens *)screens.get_page_value(1);
    s32 ok_code = row_first_or_usual((u32)&screens, (s16)click);
    if (ok_code != 1) {
        s32 cancel_code = row_first_or_usual((u32)&screens, (s16)click);
        if (cancel_code == 2) {
            if (state->field_e40 == 0) {
                state->is_changed = 0;
                saved_state->field_0 = state->field_0;
                saved_state->match_engine = state->match_engine;
                saved_state->field_8 = state->field_8;
                saved_state->field_c = state->field_c;
                saved_state->field_10 = state->field_10;
                tactics_screens2 = (TacticsScreens2 *)((s32)state + 24);
                saved_state->field_14 = state->field_14;
                ((TacticsScreens2 *)((s32)saved_state + 24))->copy_from(tactics_screens2);
                memcpy((s32 *)((s32)saved_state + 3474), (s32 *)((s32)state + 3474), 79);
                saved_state->field_de1 = state->field_de1;
                saved_state->opponent_club = state->opponent_club;
                saved_state->team_side = state->team_side;
                saved_state->field_dea = state->field_dea;
                saved_state->kit_index = state->kit_index;
                saved_state->field_dec = state->field_dec;
                shirt_people = saved_state->shirt_people;
                s32 value = (s32)state - (s32)saved_state;
                for (s32 left = 20; left != 0; left--) {
                    *shirt_people = *(s32 *)(value + (s32)shirt_people);
                    shirt_people++;
                }
                s32 value_2 = (s32)state + 3652;
                saved_state->field_e40 = state->field_e40;
                memcpy((s32 *)((s32)saved_state + 3652), (s32 *)value_2, 0xb45d);
                count_2 = (s32 *)((s32)saved_state + 0xc2a1);
                for (s32 left_2 = 11; left_2 != 0; left_2--) {
                    *count_2 = *(s32 *)((s32)count_2 + value);
                    count_2++;
                }
                count = (s32 *)((s32)saved_state + 0xc2cd);
                for (s32 left_3 = 132; left_3 != 0; left_3--) {
                    *count = *(s32 *)((s32)count + value);
                    count++;
                }
                saved_state->field_c4dd = state->field_c4dd;
                saved_state->is_changed = state->is_changed;
            }
        } else {
            s16 row_value = ((ClubScreens *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value(click);
            if (row_value == 0) {
                row_value = g_00dd6bde;
            }
            if (row_value == 3) {
                s32 flag = row_second((u32)&screens, (s16)click);
                if (state->field_e40 == 0) {
                    formation = (Formation *)((s32)state + 3652);
                    memcpy((s32 *)((s32)state + 0x4a63), (s32 *)formation, 0x3c1f);
                    state->is_changed = 1;
                    s32 changed = formation->set_tactic_flag(flag);
                    if (changed == 0) {
                        memcpy((s32 *)formation, (s32 *)((s32)state + 0x4a63), 0x3c1f);
                        state->is_changed = changed;
                        return -11;
                    }
                    state->field_4a5f = 1;
                    return -11;
                }
            } else {
                s16 row_value_2 = ((ClubScreens *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value(click);
                if (row_value_2 == 0) {
                    row_value_2 = g_00dd6bde;
                }
                if (row_value_2 != 4) {
                    s16 row_value_3 = ((ClubScreens *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value(click);
                    if (row_value_3 == 0) {
                        row_value_3 = g_00dd6bde;
                    }
                    if (row_value_3 != 5) {
                        s16 row_value_4 = ((ClubScreens *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value(click);
                        if (row_value_4 == 0) {
                            row_value_4 = g_00dd6bde;
                        }
                        if (row_value_4 != 6) {
                            s16 row_value_5 = ((ClubScreens *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value(click);
                            if (row_value_5 == 0) {
                                row_value_5 = g_00dd6bde;
                            }
                            if (row_value_5 != 7) {
                                s16 row_value_6 = ((ClubScreens *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value(click);
                                if (row_value_6 == 0) {
                                    row_value_6 = g_00dd6bde;
                                }
                                if (row_value_6 != 8) {
                                    s16 row_value_7 = ((ClubScreens *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value(click);
                                    if (row_value_7 == 0) {
                                        row_value_7 = g_00dd6bde;
                                    }
                                    if (row_value_7 != 9) {
                                        s16 row_value_8 = ((ClubScreens *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value(click);
                                        if (row_value_8 == 0) {
                                            row_value_8 = g_00dd6bde;
                                        }
                                        if (row_value_8 != 10) {
                                            s16 row_value_9 = ((ClubScreens *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value(click);
                                            if (row_value_9 == 0) {
                                                row_value_9 = g_00dd6bde;
                                            }
                                            if (row_value_9 != 11) {
                                                s16 row_value_10 = ((ClubScreens *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value(click);
                                                if (row_value_10 == 0) {
                                                    row_value_10 = g_00dd6bde;
                                                }
                                                if (row_value_10 != 12) {
                                                    s16 row_value_11 = ((ClubScreens *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value(click);
                                                    if (row_value_11 == 0) {
                                                        row_value_11 = g_00dd6bde;
                                                    }
                                                    if (row_value_11 != 13) {
                                                        if (((ClubScreens *)&screens)->get_row_action(click) != 14 && ((ClubScreens *)&screens)->get_row_action(click) != 15) {
                                                            return follow_screen_link(click);
                                                        }
                                                        page_value_6 = (TacticsScreens *)screens.get_page_value(0);
                                                        if (((ClubScreens *)&screens)->get_row_action(click) == 14) {
                                                            page_value_6->set_penalty_choice(0, (Person *)((ClubScreens *)&screens)->get_row_data(click));
                                                            return -11;
                                                        }
                                                        page_value_6->set_penalty_choice(1, (Person *)((ClubScreens *)&screens)->get_row_data(click));
                                                        return -11;
                                                    }
                                                }
                                                page_value_5 = (TacticsScreens *)screens.get_page_value(0);
                                                if (((ClubScreens *)&screens)->get_row_action(click) == 12) {
                                                    page_value_5->set_set_piece_choice(4, 0, (Person *)((ClubScreens *)&screens)->get_row_data(click));
                                                    return -11;
                                                }
                                                page_value_5->set_set_piece_choice(4, 1, (Person *)((ClubScreens *)&screens)->get_row_data(click));
                                                return -11;
                                            }
                                        }
                                        page_value_4 = (TacticsScreens *)screens.get_page_value(0);
                                        s16 row_value_12 = ((ClubScreens *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value(click);
                                        if (row_value_12 == 0) {
                                            row_value_12 = g_00dd6bde;
                                        }
                                        if (row_value_12 == 10) {
                                            page_value_4->set_set_piece_choice(3, 0, ((ClubScreens *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value_2(click));
                                            return -11;
                                        }
                                        page_value_4->set_set_piece_choice(3, 1, ((ClubScreens *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value_2(click));
                                        return -11;
                                    }
                                }
                                page_value_3 = (TacticsScreens *)screens.get_page_value(0);
                                s16 row_value_13 = ((ClubScreens *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value(click);
                                if (row_value_13 == 0) {
                                    row_value_13 = g_00dd6bde;
                                }
                                if (row_value_13 == 8) {
                                    page_value_3->set_set_piece_choice(2, 0, ((ClubScreens *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value_2(click));
                                    return -11;
                                }
                                page_value_3->set_set_piece_choice(2, 1, ((ClubScreens *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value_2(click));
                                return -11;
                            }
                        }
                        page_value_2 = (TacticsScreens *)screens.get_page_value(0);
                        s16 row_value_14 = ((ClubScreens *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value(click);
                        if (row_value_14 == 0) {
                            row_value_14 = g_00dd6bde;
                        }
                        if (row_value_14 == 6) {
                            page_value_2->set_set_piece_choice(1, 0, ((ClubScreens *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value_2(click));
                            return -11;
                        }
                        page_value_2->set_set_piece_choice(1, 1, ((ClubScreens *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value_2(click));
                        return -11;
                    }
                }
                page_value = (TacticsScreens *)screens.get_page_value(0);
                s16 row_value_15 = ((ClubScreens *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value(click);
                if (row_value_15 == 0) {
                    row_value_15 = g_00dd6bde;
                }
                if (row_value_15 == 4) {
                    page_value->set_set_piece_choice(0, 0, ((ClubScreens *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value_2(click));
                    return -11;
                }
                page_value->set_set_piece_choice(0, 1, ((ClubScreens *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value_2(click));
            }
            return -11;
        }
    }
    if (state != 0) {
        state->destroy_contents();
        delete_object((s32)state);
    }
    return -9;
}
