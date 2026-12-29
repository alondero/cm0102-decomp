#include "game.h"
extern "C" s32 g_00adadfc;
extern "C" s32 g_00b63c98;
#pragma pack(1)
struct T {
    s32 fn_007e6f20(s32);
};

u32 draw_fixture_row_comp_screens(s32 match, s16 list, s32 row, s32 click_action)
{
    struct Frame {
        char out[8];
        char out_2[8];
        char out_3[8];
        char out_4[8];
        char out_5[8];
        char out_6[8];
        char out_7[2000];
        u8 unused[512];
    } frame;
    s32 text_width;
    City *city;
    Stadium *stadium;
    Club *club;
    Nation *nation;
    s8 value;
    Comp *comp;
    Competition *value_2;
    Competition *division;
    s32 value_3;
    s32 value_4;
    char *result;
    s32 team_entry;
    WcAsiaLeague *stage;
    s32 count;
    Competition *competition;
    s32 last_stage_index;
    s8 value_5;
    s8 value_6;
    s8 value_7;
    s32 value_8;
    s8 value_9;
    s8 arguments;
    s8 value_10;
    s8 value_11;
    s32 align;
    s8 value_12;
    s8 value_13;
    s8 arguments_2;
    Club *home_club;
    s8 value_14;
    Competition *division_2;
    Competition *division_3;
    Nation *nation_2;
    s8 value_15;
    Comp *comp_2;
    Competition *competition_2;
    s32 value_16;
    char *result_2;
    s32 team_entry_2;
    WcAsiaLeague *stage_2;
    s32 count_2;
    s32 value_17;
    Competition *competition_3;
    s32 last_stage_index_2;
    if (match == 0) {
        REPORT_ERROR(comp_screens_source, 0x203e);
        return 0;
    }
    competition_2 = (Competition *)*(s32 *)(match + 20);
    value_14 = *(s8 *)(match + 64);
    home_club = (Club *)*(s32 *)(match + 28);
    if (competition_2 != 0) {
        comp_2 = (Comp *)*(s32 *)(g_00adadfc + competition_2->id * 4);
        last_stage_index_2 = *(s8 *)(match + 66);
        if (last_stage_index_2 <= comp_2->last_stage_index) {
            stage_2 = (WcAsiaLeague *)comp_2->get_stage(last_stage_index_2);
            if (stage_2 != 0 && *(s8 *)((s32)stage_2 + 67) == 2) {
                competition_3 = (Competition *)*(s32 *)(match + 20);
                if (competition_3->id != AMERICAN_MAJOR_LEAGUE) {
                    value_17 = ((T *)reserve_fixture_manager)->fn_007e6f20((s32)competition_3);
                    if (value_17 == 0) {
                        count_2 = 0;
                        frame.out_7[0] = value_17;
                        if (stage_2->team_count > 0) {
                            do {
                                team_entry_2 = stage_2->get_team_entry(count_2);
                                if (*(s32 *)team_entry_2 == (s32)home_club) {
                                    result_2 = format_ordinal(*(s8 *)(team_entry_2 + 4) + 1, 3);
                                    strcpy(frame.out_7, result_2);
                                    break;
                                }
                                count_2++;
                            } while (count_2 < stage_2->team_count);
                            if (frame.out_7[0] != 0) {
                                ((SearchEditSession *)&screens)->add_button(list, 0, *(s32 *)row, 48, navy_colour, 12, 1, light_grey_colour, frame.out_7, click_action, match);
                                goto L56_l;
                            }
                        }
                        ((SearchEditSession *)&screens)->add_label(list, 0, *(s32 *)row, 48, navy_colour, 12, 1, light_grey_colour, frame.out_7);
                        goto L65_l;
                    }
                }
            }
        }
        value_16 = ((Competition *)*(s32 *)(match + 20))->id;
        if (value_16 == AMERICAN_MAJOR_LEAGUE) {
            if (get_conference_code((Club *)*(s32 *)(match + 28)) == 1043) {
                format_text(frame.out_7, g_0099ca64, empty_text);
                ((SearchEditSession *)&screens)->add_button(list, 0, *(s32 *)row, 48, navy_colour, 12, 1, light_grey_colour, frame.out_7, 2021, AMERICAN_MAJOR_LEAGUE * 0x400000 | 0x209800);
            } else if (get_conference_code((Club *)*(s32 *)(match + 28)) == 1147) {
                format_text(frame.out_7, g_0099ca34, empty_text);
                ((SearchEditSession *)&screens)->add_button(list, 0, *(s32 *)row, 48, navy_colour, 12, 1, light_grey_colour, frame.out_7, 2021, AMERICAN_MAJOR_LEAGUE * 0x400000 | 0x23d800);
            } else {
                format_text(frame.out_7, g_0099ca04, empty_text);
                ((SearchEditSession *)&screens)->add_button(list, 0, *(s32 *)row, 48, navy_colour, 12, 1, light_grey_colour, frame.out_7, 2021, AMERICAN_MAJOR_LEAGUE * 0x400000 | 0x20a000);
            }
        } else if (value_16 == FRIENDLY) {
            if (((Club *)*(s32 *)(match + 28))->nation == ((Club *)*(s32 *)(match + 32))->nation) {
                division_3 = home_club->division;
                if (division_3 != 0) {
                    if (*(s32 *)(g_00adadfc + division_3->id * 4) != 0) {
                        ((SearchEditSession *)&screens)->add_button(list, 0, *(s32 *)row, 48, navy_colour, 12, 1, light_grey_colour, division_3->code, 2000, (s32)division_3);
                        goto L56_l;
                    }
                    ((SearchEditSession *)&screens)->add_label(list, 0, *(s32 *)row, 48, navy_colour, 12, 1, light_grey_colour, empty_text);
                    goto L65_l;
                }
            }
            if (is_human_club(home_club) == 0) {
                ((SearchEditSession *)&screens)->add_button(list, 0, *(s32 *)row, 48, navy_colour, 12, 1, light_grey_colour, home_club->nation->code, 2005, (s32)get_national_team(home_club->nation));
            } else {
                goto L57_l;
            }
        } else {
            value_15 = comp_2->field_42;
            if (value_15 == 1) {
                division_2 = home_club->division;
                if (division_2 != 0 && *(s8 *)(match + 64) != 0) {
                    if (*(s32 *)(g_00adadfc + division_2->id * 4) != 0) {
                        ((SearchEditSession *)&screens)->add_button(list, 0, *(s32 *)row, 48, navy_colour, 12, 1, light_grey_colour, division_2->code, 2000, (s32)division_2);
                        goto L56_l;
                    }
                    ((SearchEditSession *)&screens)->add_label(list, 0, *(s32 *)row, 48, navy_colour, 12, 1, light_grey_colour, empty_text);
                    goto L65_l;
                }
            }
            if (value_15 == 2) {
                nation_2 = home_club->nation;
                if (nation_2 != 0) {
                    ((SearchEditSession *)&screens)->add_button(list, 0, *(s32 *)row, 48, navy_colour, 12, 1, light_grey_colour, home_club->nation->code, 2005, (s32)get_national_team(nation_2));
                } else {
                    goto L57_l;
                }
            } else {
                goto L57_l;
            }
        }
    L56_l:;
        ;
        goto L65_l;
    }
L57_l:;
    ;
    ((SearchEditSession *)&screens)->add_label(list, 0, *(s32 *)row, 48, navy_colour, 12, 1, light_grey_colour, 0);
L65_l:;
    ;
    if (is_managed_by_human(home_club, 0, 1, 0, 0) != 0) {
        if (value_14 != 0) {
            ((SearchEditSession *)&screens)->add_button(list, 2, *(s32 *)row, 1, 0, 1, 3, yellow_colour, home_club->short_name, 2005, (s32)home_club);
        } else {
            ((SearchEditSession *)&screens)->add_button(list, 2, *(s32 *)row, 1, 0, 1, 3, yellow_colour, home_club->short_name, 2006, (s32)home_club);
        }
    } else if (value_14 != 0) {
        ((SearchEditSession *)&screens)->add_button(list, 2, *(s32 *)row, 1, 0, 1, 3, light_grey_colour, home_club->short_name, 2005, (s32)home_club);
    } else {
        ((SearchEditSession *)&screens)->add_button(list, 2, *(s32 *)row, 1, 0, 1, 3, light_grey_colour, home_club->short_name, 2006, (s32)home_club);
    }
    frame.out_3[0] = 0;
    frame.out_4[0] = 0;
    arguments_2 = *(s8 *)(match + 75);
    if (arguments_2 != -1) {
        print_to_text(frame.out_4, number_format, arguments_2);
        print_to_text(frame.out_3, number_format, *(s8 *)(match + 76));
        align = 3;
    } else {
        value_13 = *(s8 *)(match + 61);
        if (value_13 == 1) {
            format_text(frame.out_4, g_0099c370);
        } else if (value_13 == 2) {
            format_text(frame.out_4, g_0099c36c);
        } else if (value_13 < 0) {
            print_to_text(frame.out_4, number_format, -value_13);
        }
        value_12 = *(s8 *)(match + 62);
        if (value_12 == 1) {
            format_text(frame.out_3, g_0099c370);
        } else if (value_12 == 2) {
            format_text(frame.out_3, g_0099c36c);
        } else if (value_12 < 0) {
            print_to_text(frame.out_3, number_format, -value_12);
        }
        align = 1;
    }
    if (frame.out_4[0] != 0) {
        ((SearchEditSession *)&screens)->add_label(list, 1, *(s32 *)row, 1, 0, 12, align, yellow_colour, frame.out_4);
    }
    if (frame.out_3[0] != 0) {
        ((SearchEditSession *)&screens)->add_label(list, 7, *(s32 *)row, 1, 0, 12, align, yellow_colour, frame.out_3);
    }
    if (*(s8 *)(match + 67) != -1) {
        value_11 = *(s8 *)(match + 61);
        frame.out_2[0] = 0;
        frame.out[0] = 0;
        if (value_11 == 5) {
            format_text(frame.out, g_0099c368);
        } else if (value_11 == 4) {
            format_text(frame.out, g_0099c364);
        } else if (value_11 == 3) {
            format_text(frame.out, g_0099c360);
        } else if (value_11 == 6) {
            format_text(frame.out, g_0099c35c);
        } else if (value_11 == 8) {
            format_text(frame.out, g_0099c370);
        }
        value_10 = *(s8 *)(match + 62);
        if (value_10 == 5) {
            format_text(frame.out_2, g_0099c368);
        } else if (value_10 == 4) {
            format_text(frame.out_2, g_0099c364);
        } else if (value_10 == 3) {
            format_text(frame.out_2, g_0099c360);
        } else if (value_10 == 6) {
            format_text(frame.out_2, g_0099c35c);
        } else if (value_10 == 8) {
            format_text(frame.out_2, g_0099c370);
        }
        arguments = *(s8 *)(match + 71);
        if (arguments != -1) {
            print_to_text(frame.out_6, number_format, arguments);
            print_to_text(frame.out_5, number_format, *(s8 *)(match + 72));
        } else {
            print_to_text(frame.out_6, number_format, *(s8 *)(match + 67));
            print_to_text(frame.out_5, number_format, *(s8 *)(match + 68));
        }
        if (frame.out[0] != 0) {
            ((SearchEditSession *)&screens)->add_label(list, 3, *(s32 *)row, 1, 0, 64, 1, yellow_colour, frame.out);
        }
        value_9 = *(s8 *)(match + 67);
        if (value_9 != -2 && value_9 != -3) {
            value_8 = *(s32 *)(match + 8);
            if (value_8 > -1 && ((MatchStats *)match_stats)->matches_index_entry(value_8, *(s32 *)(match + 12), *(s32 *)(match + 16), *(s16 *)(match + 42), *(s16 *)(match + 40)) != 0) {
                print_to_text(text_buffer, g_0099c354, frame.out_6);
                ((SearchEditSession *)&screens)->add_label(list, 4, *(s32 *)row, 1, 0, 12, 3, pale_cyan_colour, text_buffer);
                ((SearchEditSession *)&screens)->add_button(list, 4, *(s32 *)row, 1, 0, 12, 3, pale_cyan_colour, g_00989adc, 2003, *(s32 *)(match + 8));
                print_to_text(text_buffer, g_0099c34c, frame.out_5);
                ((SearchEditSession *)&screens)->add_label(list, 4, *(s32 *)row, 1, 0, 12, 3, pale_cyan_colour, text_buffer);
                goto L164_l;
            }
        }
        value_7 = *(s8 *)(match + 67);
        if (value_7 == -2) {
            format_text(text_buffer, g_0099c9e4, empty_text);
            ((SearchEditSession *)&screens)->add_label(list, 4, *(s32 *)row, 1, 0, 12, 2, pale_cyan_colour, text_buffer);
        } else if (value_7 == -3) {
            format_text(text_buffer, g_0099c9c4, empty_text);
            ((SearchEditSession *)&screens)->add_button(list, 4, *(s32 *)row, 1, 0, 12, 2, pale_cyan_colour, text_buffer, 2003, *(s32 *)(match + 8));
        } else {
            print_to_text(text_buffer, g_0099c354, frame.out_6);
            ((SearchEditSession *)&screens)->add_label(list, 4, *(s32 *)row, 1, 0, 12, 3, pale_cyan_colour, text_buffer);
        }
        ((SearchEditSession *)&screens)->add_label(list, 4, *(s32 *)row, 1, 0, 12, 3, pale_cyan_colour, g_00989adc);
        value_6 = *(s8 *)(match + 67);
        if (value_6 == -2) {
            format_text(text_buffer, g_0099c9a4, empty_text);
            ((SearchEditSession *)&screens)->add_label(list, 4, *(s32 *)row, 1, 0, 12, 2, pale_cyan_colour, text_buffer);
        } else if (value_6 == -3) {
            format_text(text_buffer, g_0099c984, empty_text);
            ((SearchEditSession *)&screens)->add_label(list, 4, *(s32 *)row, 1, 0, 12, 2, pale_cyan_colour, text_buffer);
        } else {
            print_to_text(text_buffer, g_0099c34c, frame.out_5);
            ((SearchEditSession *)&screens)->add_label(list, 4, *(s32 *)row, 1, 0, 12, 3, pale_cyan_colour, text_buffer);
        }
    L164_l:;
        ;
        if (frame.out_2[0] != 0) {
            ((SearchEditSession *)&screens)->add_label(list, 5, *(s32 *)row, 1, 0, 1, 1, yellow_colour, frame.out_2);
        }
    } else if (((HumanManager *)(T *)g_00b63c98)->is_same_as_pending_fixture(match, 0) != 0) {
        format_text(text_buffer, g_009918d4);
        ((SearchEditSession *)&screens)->add_button(list, 4, *(s32 *)row, 1, 0, 12, 1, yellow_colour, text_buffer, 2002, match);
    } else {
        format_text(text_buffer, g_0099c1b4);
        ((SearchEditSession *)&screens)->add_button(list, 4, *(s32 *)row, 1, 0, 12, 3, pale_cyan_colour, text_buffer, 2002, match);
    }
    club = (Club *)*(s32 *)(match + 32);
    value_5 = *(s8 *)(match + 65);
    if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
        if (value_5 != 0) {
            ((SearchEditSession *)&screens)->add_button(list, 6, *(s32 *)row, 1, 0, 1, 3, yellow_colour, club->short_name, 2005, (s32)club);
        } else {
            ((SearchEditSession *)&screens)->add_button(list, 6, *(s32 *)row, 1, 0, 1, 3, yellow_colour, club->short_name, 2006, (s32)club);
        }
    } else if (value_5 != 0) {
        ((SearchEditSession *)&screens)->add_button(list, 6, *(s32 *)row, 1, 0, 1, 3, light_grey_colour, club->short_name, 2005, (s32)club);
    } else {
        ((SearchEditSession *)&screens)->add_button(list, 6, *(s32 *)row, 1, 0, 1, 3, light_grey_colour, club->short_name, 2006, (s32)club);
    }
    value_2 = (Competition *)*(s32 *)(match + 20);
    if (value_2 != 0) {
        last_stage_index = *(s8 *)(match + 66);
        comp = (Comp *)*(s32 *)(g_00adadfc + value_2->id * 4);
        if (last_stage_index <= comp->last_stage_index) {
            stage = (WcAsiaLeague *)comp->get_stage(last_stage_index);
            if (stage != 0 && *(s8 *)((s32)stage + 67) == 2) {
                competition = (Competition *)*(s32 *)(match + 20);
                if (competition->id != AMERICAN_MAJOR_LEAGUE) {
                    count = ((T *)reserve_fixture_manager)->fn_007e6f20((s32)competition);
                    if (count == 0) {
                        frame.out_7[0] = count;
                        if (stage->team_count > (s16)count) {
                            do {
                                team_entry = stage->get_team_entry(count);
                                if (*(s32 *)team_entry == (s32)club) {
                                    result = format_ordinal(*(s8 *)(team_entry + 4) + 1, 3);
                                    strcpy(frame.out_7, result);
                                    break;
                                }
                                count++;
                            } while (count < stage->team_count);
                            if (frame.out_7[0] != 0) {
                                ((SearchEditSession *)&screens)->add_button(list, 8, *(s32 *)row, 48, navy_colour, 12, 1, light_grey_colour, frame.out_7, click_action, match);
                                goto L232_l;
                            }
                        }
                        ((SearchEditSession *)&screens)->add_label(list, 8, *(s32 *)row, 48, navy_colour, 12, 1, light_grey_colour, frame.out_7);
                        goto L232_l;
                    }
                }
            }
        }
        value_3 = ((Competition *)*(s32 *)(match + 20))->id;
        if (value_3 == AMERICAN_MAJOR_LEAGUE) {
            if (get_conference_code((Club *)*(s32 *)(match + 32)) == 1043) {
                format_text(frame.out_7, g_0099ca64, empty_text);
                ((SearchEditSession *)&screens)->add_button(list, 8, *(s32 *)row, 48, navy_colour, 12, 1, light_grey_colour, frame.out_7, 2021, AMERICAN_MAJOR_LEAGUE * 0x400000 | 0x209800);
            } else {
                if (get_conference_code((Club *)*(s32 *)(match + 32)) == 1147) {
                    format_text(frame.out_7, g_0099ca34, empty_text);
                    value_4 = AMERICAN_MAJOR_LEAGUE * 0x400000 | 0x23d800;
                } else {
                    format_text(frame.out_7, g_0099ca04, empty_text);
                    value_4 = AMERICAN_MAJOR_LEAGUE * 0x400000 | 0x20a000;
                }
                ((SearchEditSession *)&screens)->add_button(list, 8, *(s32 *)row, 48, navy_colour, 12, 1, light_grey_colour, frame.out_7, 2021, value_4);
            }
        } else {
            if (value_3 == FRIENDLY) {
                if (((Club *)*(s32 *)(match + 28))->nation == ((Club *)*(s32 *)(match + 32))->nation) {
                    division = club->division;
                    if (division != 0) {
                        goto L220_l;
                    }
                }
                if (is_human_club(club) != 0) {
                    ((SearchEditSession *)&screens)->add_label(list, 8, *(s32 *)row, 48, navy_colour, 12, 1, light_grey_colour, 0);
                    goto L232_l;
                }
                ((SearchEditSession *)&screens)->add_button(list, 8, *(s32 *)row, 48, navy_colour, 12, 1, light_grey_colour, club->nation->code, 2005, (s32)get_national_team(club->nation));
                goto L232_l;
            }
            value = comp->field_42;
            if (value == 1) {
                division = club->division;
                if (division != 0 && *(s8 *)(match + 65) != 0) {
                    goto L220_l;
                }
            }
            if (value == 2) {
                nation = club->nation;
                if (nation != 0) {
                    ((SearchEditSession *)&screens)->add_button(list, 8, *(s32 *)row, 48, navy_colour, 12, 1, light_grey_colour, club->nation->code, 2005, (s32)get_national_team(nation));
                    goto L232_l;
                }
            }
            goto L228_l;
        L220_l:;
            ;
            if (*(s32 *)(g_00adadfc + division->id * 4) != 0) {
                ((SearchEditSession *)&screens)->add_button(list, 8, *(s32 *)row, 48, navy_colour, 12, 1, light_grey_colour, division->code, 2000, (s32)division);
            } else {
                ((SearchEditSession *)&screens)->add_label(list, 8, *(s32 *)row, 48, navy_colour, 12, 1, light_grey_colour, empty_text);
            }
        }
        goto L232_l;
    }
L228_l:;
    ;
    ((SearchEditSession *)&screens)->add_label(list, 8, *(s32 *)row, 48, navy_colour, 12, 1, light_grey_colour, 0);
L232_l:;
    ;
    *(s32 *)row += 1;
    if (*(s8 *)(match + 60) != 0) {
        stadium = (Stadium *)*(s32 *)(match + 24);
        if (stadium != 0) {
            strcpy(frame.out_7, stadium->name);
            city = stadium->city;
            if (city != 0) {
                format_text(text_buffer, venue_name_format, stadium->name_gender, stadium->name_gender, city->name[26], city->name[26], frame.out_7, city->name);
            } else {
                strcpy(text_buffer, frame.out_7);
            }
            text_width = get_text_width(2, text_buffer);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 180, 0, text_width + 180, 0, 0, *(s32 *)row, 1, 0, 0, 1, 2, orange_colour, text_buffer, 0, 0, 0, list);
            *(s32 *)row += 1;
        }
    }
    return 1;
}
