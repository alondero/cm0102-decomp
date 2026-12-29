#include "game.h"
struct T {
    void set_manager_short_setting(s32, s32);  // fn_005fd100
};
struct Bits0_1 {
    u8 field : 1;
};
extern "C" s32 g_00b63c98;
namespace here {
    void fn_00725a70(s32, s32, s32, s32, s32);
}

s32 click_match_screen(s32 row)
{
    s32 value;
    s32 result;
    s32 result_2;
    s32 page_value;
    s32 result_3;
    s32 page_value_2;
    s32 match_flags;
    s32 match_day_2;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s16 value_5;
    s32 value_6;
    s32 page_value_3;
    s8 state;
    s32 page_value_4;
    s32 value_7;
    s32 page_value_5;
    u32 value_8;
    s8 speed;
    s32 value_9;
    s32 unused;
    s32 value_10;
    s32 value_11;
    s32 value_12;
    s16 value_13;
    s32 value_14;
    s32 forced;
    s32 value_15;
    s32 unused_2;
    s32 value_16;
    s16 unused_3;
    s16 value_17;
    s32 value_18;
    Club *club;
    Club *page_value_6;
    s32 favourite_staff;
    Preferences *fixture;
    MatchEng *match;
    s32 favourite_staff_2;
    Preferences *fixture_2;
    s32 favourite_staff_3;
    Preferences *fixture_3;
    s32 favourite_staff_4;
    Preferences *fixture_4;
    s32 value_19;
    s32 unused_4;
    s16 page_value_7;
    s32 favourite_staff_5;
    Preferences *fixture_5;
    s16 page_value_8;
    s32 favourite_staff_6;
    Preferences *fixture_6;
    s32 view;
    s8 value_20;
    s32 favourite_staff_7;
    Preferences *fixture_7;
    s16 unused_5;
    s8 match_period;
    s32 value_21;
    s32 unused_6;
    s32 first_id;
    Person *person;
    s16 value_22;
    s32 value_23;
    s16 unused_7;
    Person *page_value_9;
    s16 unused_8;
    Person *page_value_10;
    s8 match_period_2;
    s16 control;
    s32 value_24;
    s32 unused_9;
    s32 page_value_11;
    s16 unused_10;
    s16 unused_11;
    s32 value_25;
    s16 value_26;
    s32 commentary;
    TacticsScreens2 *stats;
    s16 page_value_12;
    s8 value_27;
    s32 value_28;
    s32 unused_12;
    u8 manager_short_setting;
    s32 value_29;
    s32 value_30;
    s32 unused_13;
    if (g_00b77c84 == 0) {
        match_day_2 = screens.get_page_value(0);
        state = screens.get_page_value(1);
        speed = screens.get_page_value(2);
        page_value_12 = screens.get_page_value(3);
        control = screens.get_page_value(4);
        page_value_8 = screens.get_page_value(5);
        page_value_7 = screens.get_page_value(6);
        page_value_11 = screens.get_page_value(8);
        page_value_6 = (Club *)screens.get_page_value(21);
        match_flags = *(s32 *)(match_day_2 + 91);
        if (*(s32 *)(match_flags + 281) == 0) {
            if (state == 1) {
                if (*(s32 *)(match_day_2 + 87) == 0) {
                    match_day->watch_or_skip_match(match_day_2);
                }
                if (*(s32 *)(match_day_2 + 87) != 0) {
                    screens.set_page_value(1, 2, 0);
                    return -11;
                }
                goto L235_l;
            }
            match = (MatchEng *)*(s32 *)(match_day_2 + 87);
            stats = (TacticsScreens2 *)*(s32 *)(match_day_2 + 95);
            value_30 = row_first_or_usual((u32)&screens, (s16)row);
            if (value_30 == 12) {
                value_29 = row_second((u32)&screens, (s16)row);
                match->commentary->field_2db0 = value_29;
            }
            manager_short_setting = *(u8 *)&match->commentary->field_2db0;
            if (manager_short_setting != (u16)((HumanManager *)(T *)g_00b63c98)->get_manager_short_setting(0)) {
                ((T *)g_00b63c98)->set_manager_short_setting(*(u8 *)&match->commentary->field_2db0, 0);
                return -11;
            }
            g_00b6b7ac = 0;
            g_00b6b7b0 = 0;
            g_00b6b7a8 = 0;
            if ((s16)row == -1) {
                if (*(s32 *)((u32)page_managers + current_page * 768) != 0) {
                    value_27 = state;
                    if (((HumanManager *)(T *)g_00b63c98)->get_holiday_value(0) != 0) {
                        if (state != 2 && state != 3) {
                            value_27 = state;
                            if (state == 5) {
                                goto L175_l;
                            }
                        } else {
                            forced = 1;
                            state = 4;
                            screens.set_page_value(1, 4, 0);
                            value_28 = match_flags + current_page * 4 + 197;
                            if (*(s32 *)(match_flags + current_page * 4 + 197) != 0) {
                                *(s32 *)value_28 = 0;
                                *(s8 *)(match_flags + 264) -= 1;
                            }
                            *(s8 *)(match_day_2 + 103) = 1;
                            g_00b6b7b0 = 1;
                            goto L31_l;
                        }
                    }
                } else {
                    value_27 = state;
                }
                if (value_27 != 4) {
                    forced = 1;
                    goto L79_l;
                }
                forced = 1;
            L31_l:;
                ;
                if (match_day->step_live_match(match_day_2) != 0) {
                    if (((Bits0_1 *)match_flags)->field != 0) {
                        g_00b6b7b0 = forced;
                    }
                    if ((s8)(*(s8 *)match_flags & 2) != 0) {
                        g_00b6b7b0 = forced;
                    }
                    if ((s8)(*(s8 *)match_flags & 4) != 0 && g_00b6b7b0 == 0) {
                        print_to_text(text_buffer, number_format, stats->field_4d);
                        screens.send_control_text(page_value_12, text_buffer);
                        g_00b6b7a8 = forced;
                    }
                    if ((s8)(*(s8 *)match_flags & 8) != 0) {
                        if (g_00b6b7b0 == 0) {
                            commentary = (s32)match->commentary;
                            if (speed == 1 && stats->field_53 == 0) {
                                ((MatchEvents *)commentary)->show_commentary_line(*(s32 *)(match_flags + 1), stats, *(s32 *)match->fixture, page_value_11, 610, 1, 5, 0);
                            } else {
                                ((MatchEvents *)commentary)->show_commentary_line(*(s32 *)(match_flags + 1), stats, *(s32 *)match->fixture, page_value_11, 690, 0, 3, (s8)(speed == 5));
                            }
                            g_00b6b7a8 = 1;
                        }
                        screens.set_page_value(7, 1, 0);
                        value_25 = *(s32 *)(match_flags + 1);
                        value_26 = *(s16 *)value_25;
                        if (value_26 == 0x1ff8 || value_26 == 0x1ff7 || value_26 == 0x1ff5 || value_26 == 0x1ff6 || value_26 == 0x1f56) {
                            fixture_4 = match->fixture;
                            if (fixture_4 != 0) {
                                favourite_staff_4 = (s32)fixture_4->favourite_staff[0];
                                if (favourite_staff_4 != 0 && *(s8 *)(value_25 + 6) == 0 && is_managed_by_human((Club *)favourite_staff_4, 0, 1, 0, 0) != 0) {
                                    if (screens.find_person_seat(get_acting_manager((Club *)favourite_staff_4)) == current_page) {
                                        screens.set_page_value(21, favourite_staff_4, 0);
                                        page_value_6 = (Club *)favourite_staff_4;
                                    }
                                }
                            }
                            fixture_3 = match->fixture;
                            if (fixture_3 != 0) {
                                favourite_staff_3 = (s32)fixture_3->favourite_staff[1];
                                if (favourite_staff_3 != 0 && *(s8 *)(*(s32 *)(match_flags + 1) + 6) == 1 && is_managed_by_human((Club *)favourite_staff_3, 0, 1, 0, 0) != 0) {
                                    if (screens.find_person_seat(get_acting_manager((Club *)favourite_staff_3)) == current_page) {
                                        screens.set_page_value(21, favourite_staff_3, 0);
                                        page_value_6 = (Club *)favourite_staff_3;
                                    }
                                }
                            }
                        }
                    } else if (screens.get_page_value(7) != 0) {
                        if (g_00b6b7b0 == 0) {
                            screens.send_control_integer(page_value_11, forced);
                            screens.send_control_text(page_value_11, empty_text);
                            g_00b6b7a8 = forced;
                        }
                        screens.set_page_value(7, 0, 0);
                    }
                    if ((s8)(*(s8 *)match_flags & 32) != 0) {
                        state = 3;
                        screens.set_page_value(1, 3, 0);
                        value_24 = match_flags + current_page * 4 + 197;
                        if (*(s32 *)(match_flags + current_page * 4 + 197) == 0) {
                            *(s32 *)value_24 = 1;
                            *(s8 *)(match_flags + 264) += 1;
                        }
                        g_00b6b7b0 = 1;
                    }
                    if ((s8)(*(s8 *)match_flags & 64) != 0) {
                        state = 5;
                        screens.set_page_value(1, 5, 0);
                        g_00b6b7b0 = 1;
                    }
                    g_00b6b7ac = 1;
                    forced = 1;
                }
            L79_l:;
                ;
                if (*(s8 *)(match_flags + 264) != 0 && *(s32 *)(match_flags + current_page * 4 + 197) == 0) {
                    if (screens.get_page_value(36) == 0) {
                        if (g_00b6b7b0 == 0) {
                            here::fn_00725a70(state, match_flags, (u32)text_buffer, 2000, (u32)&value);
                            screens.send_control_integer(control, value);
                            screens.send_control_text(control, text_buffer);
                            g_00b6b7a8 = forced;
                        }
                        screens.set_page_value(36, forced, 0);
                    }
                } else if (screens.get_page_value(36) != 0) {
                    if (g_00b6b7b0 == 0) {
                        here::fn_00725a70(state, match_flags, (u32)text_buffer, 2000, (u32)&value);
                        screens.send_control_integer(control, value);
                        screens.send_control_text(control, text_buffer);
                        g_00b6b7a8 = forced;
                    }
                    screens.set_page_value(36, 0, 0);
                }
                if (page_value_6 == 0) {
                    match_period_2 = match->match_period;
                    if (match_period_2 != 1 && match_period_2 != 4) {
                        goto L187_l;
                    }
                    fixture_2 = match->fixture;
                    if (fixture_2 != 0) {
                        favourite_staff_2 = (s32)fixture_2->favourite_staff[0];
                        if (favourite_staff_2 != 0) {
                            page_value_10 = (Person *)screens.get_page_value(47);
                            if (page_value_10 == 0 && is_managed_by_human((Club *)favourite_staff_2, (s32)page_value_10, forced, page_value_10, (s32)page_value_10) != 0) {
                                if (screens.find_person_seat(get_acting_manager((Club *)favourite_staff_2)) == current_page) {
                                    screens.set_page_value(21, favourite_staff_2, 0);
                                    page_value_6 = (Club *)favourite_staff_2;
                                }
                            }
                        }
                    }
                    fixture = match->fixture;
                    if (fixture != 0) {
                        favourite_staff = (s32)fixture->favourite_staff[1];
                        if (favourite_staff != 0) {
                            page_value_9 = (Person *)screens.get_page_value(48);
                            if (page_value_9 == 0 && is_managed_by_human((Club *)favourite_staff, (s32)page_value_9, 1, page_value_9, (s32)page_value_9) != 0) {
                                if (screens.find_person_seat(get_acting_manager((Club *)favourite_staff)) == current_page) {
                                    screens.set_page_value(21, favourite_staff, 0);
                                    page_value_6 = (Club *)favourite_staff;
                                }
                            }
                        }
                    }
                    if (page_value_6 != 0) {
                        forced = 1;
                    } else {
                        goto L187_l;
                    }
                }
                club = page_value_6;
            } else {
                value_19 = *(s32 *)((u32)page_displays + current_page * 768) + (s16)row * 396;
                value_23 = *(s32 *)(value_19 + 0xba966);
                value_22 = value_23;
                if ((s16)value_23 == 0) {
                    value_22 = g_00dd6bde;
                }
                forced = 1;
                if (value_22 != 1) {
                    goto L165_l;
                }
                club = (Club *)*(s32 *)(value_19 + 0xba9a6);
            }
            if (screens.get_page_value(7) == 0 && match->restart_type != 0) {
                if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
                    person = (Person *)*(s32 *)((u32)page_managers + current_page * 768);
                    if (get_acting_manager(club) != person) {
                        first_id = *(s32 *)((u32)page_managers + current_page * 768);
                        screens.swap_seat_people(first_id, get_acting_manager(club));
                    }
                }
                if ((s32)club != *(s32 *)(match_day_2 + 32) || *(s8 *)(match_day_2 + 68) != 0) {
                    view = 0;
                    if ((s32)club == *(s32 *)(match_day_2 + 36)) {
                        view = 0;
                        if (*(s8 *)(match_day_2 + 69) != 0) {
                            goto L124_l;
                        }
                    } else {
                        goto L124_l;
                    }
                }
                view = 1;
            L124_l:;
                ;
                screens.set_page_value(21, 0, 0);
                value_21 = match_flags + current_page * 4 + 197;
                if (*(s32 *)(match_flags + current_page * 4 + 197) == 0) {
                    *(s32 *)value_21 = 1;
                    *(s8 *)(match_flags + 264) += 1;
                }
                get_menubar(0)->field_ea = 0;
                match_period = match->match_period;
                if ((match_period == 1 || match_period == 4) && is_managed_by_human(club, 0, 1, 0, 0) != 0) {
                    if (screens.find_person_seat(get_acting_manager(club)) == current_page) {
                        fixture_7 = match->fixture;
                        if (fixture_7 != 0) {
                            favourite_staff_7 = (s32)fixture_7->favourite_staff[0];
                        } else {
                            favourite_staff_7 = 0;
                        }
                        if ((s32)club == favourite_staff_7) {
                            screens.set_page_value(47, 1, 0);
                        } else {
                            screens.set_page_value(48, 1, 0);
                        }
                        open_tactics_screen(club, view, match, 0, -1, 1);
                        return -4;
                    }
                }
                value_20 = *(s8 *)(match_day_2 + 103);
                if (value_20 != -1 && value_20 != 1 && value_20 != 4) {
                    open_tactics_screen(club, view, match, 0, -1, 0);
                    return -4;
                }
                open_tactics_screen(club, view, match, 1, -1, 0);
                return -4;
            }
            if (club != page_value_6) {
                if (g_00b6b7b0 == 0) {
                    fixture_6 = match->fixture;
                    if (fixture_6 != 0) {
                        favourite_staff_6 = (s32)fixture_6->favourite_staff[0];
                    } else {
                        favourite_staff_6 = 0;
                    }
                    if (favourite_staff_6 == (s32)club) {
                        screens.send_control_integer(page_value_8, 0x1061);
                    } else {
                        screens.send_control_integer(page_value_8, 0x1021);
                    }
                    fixture_5 = match->fixture;
                    if (fixture_5 != 0) {
                        favourite_staff_5 = (s32)fixture_5->favourite_staff[1];
                    } else {
                        favourite_staff_5 = 0;
                    }
                    if (favourite_staff_5 == (s32)club) {
                        screens.send_control_integer(page_value_7, 0x1061);
                    } else {
                        screens.send_control_integer(page_value_7, 0x1021);
                    }
                    g_00b6b7a8 = forced;
                }
                screens.set_page_value(21, (s32)club, 0);
            }
            if ((s16)row == -1) {
                goto L187_l;
            }
        L165_l:;
            ;
            value_10 = (s16)row * 396;
            value_18 = *(s32 *)(*(s32 *)((u32)page_displays + current_page * 768) + value_10 + 0xba966);
            value_17 = value_18;
            if ((s16)value_18 == 0) {
                value_17 = g_00dd6bde;
            }
            if (value_17 == 2) {
                if (state != 2 && state != 3) {
                    if (state == 4) {
                        value_16 = match_flags + current_page * 4 + 197;
                        if (*(s32 *)(match_flags + current_page * 4 + 197) == 0) {
                            *(s32 *)value_16 = forced;
                            *(s8 *)(match_flags + 264) += 1;
                        } else {
                            *(s32 *)value_16 = 0;
                            *(s8 *)(match_flags + 264) -= 1;
                        }
                    } else {
                        if (state == 5) {
                            goto L175_l;
                        }
                        goto L181_l;
                    }
                } else {
                    state = 4;
                    screens.set_page_value(forced, 4, 0);
                    value_15 = match_flags + current_page * 4 + 197;
                    if (*(s32 *)(match_flags + current_page * 4 + 197) != 0) {
                        *(s32 *)value_15 = 0;
                        *(s8 *)(match_flags + 264) -= 1;
                    }
                    *(s8 *)(match_day_2 + 103) = 1;
                }
                g_00b6b7b0 = forced;
            }
        L181_l:;
            ;
            if ((s16)row != -1) {
                value_12 = *(s32 *)((u32)page_displays + current_page * 768);
                value_14 = *(s32 *)(value_12 + value_10 + 0xba966);
                value_13 = value_14;
                value_11 = value_12 + value_10;
                if ((s16)value_14 == 0) {
                    value_13 = g_00dd6bde;
                }
                if (value_13 == 3 && *(s32 *)(value_11 + 0xba9a6) != screens.get_page_value(2)) {
                    screens.set_page_value(2, *(s32 *)(*(s32 *)((u32)page_displays + current_page * 768) + value_10 + 0xba9a6), 0);
                    g_00b6b7b0 = 1;
                }
            }
            goto L187_l;
        L175_l:;
            ;
            screens.close_progress_bar(-1);
            return -9;
        L187_l:;
            ;
            if (follow_screen_link(row) == -4) {
                value_9 = match_flags + current_page * 4 + 197;
                if (*(s32 *)(match_flags + current_page * 4 + 197) == 0) {
                    *(s32 *)value_9 = -911;
                    *(s8 *)(match_flags + 264) += 1;
                }
                get_menubar(0)->field_ea = 0;
                return -4;
            }
            value_8 = speed - 1;
            switch ((s32)value_8) {
            case 0:
                page_value_5 = screens.get_page_value(0);
                if (g_00b6b7ac != 0) {
                    value_7 = *(s32 *)(page_value_5 + 91);
                    if ((s8)(*(s8 *)value_7 & 32) != 0) {
                        g_00b6b7b0 = 1;
                    }
                    if ((s8)(*(s8 *)value_7 & 16) != 0) {
                        g_00b6b7b0 = 1;
                    }
                    if ((s8)(*(s8 *)value_7 & 4) != 0) {
                        if (g_00b6b7b0 == 0) {
                            update_match_overview();
                            g_00b6b7a8 = 1;
                        } else {
                            return -11;
                        }
                    }
                }
                goto L231_l;
            case 1:
                page_value_4 = screens.get_page_value(0);
                if (g_00b6b7ac != 0 && (s8)(*(s8 *)*(s32 *)(page_value_4 + 91) & 4) != 0) {
                    if (g_00b6b7b0 == 0) {
                        update_match_stats();
                        g_00b6b7a8 = 1;
                    } else {
                        return -11;
                    }
                }
                goto L231_l;
            case 9:
                screens.set_page_value(37, screens.get_selected_row(screens.get_page_value(38)), 0);
                if (state != 5) {
                    if ((s8)(*(s8 *)match_flags & 4) == 0) {
                        goto L231_l;
                    }
                } else {
                    goto L231_l;
                }
                break;
            case 2:
                page_value_3 = screens.get_page_value(0);
                if (g_00b6b7ac != 0 && (s8)(*(s8 *)*(s32 *)(page_value_3 + 91) & 4) != 0 && g_00b6b7b0 == 0) {
                    update_action_zones();
                    g_00b6b7a8 = 1;
                }
                if ((s16)row != -1) {
                    value_2 = (s16)row * 396;
                    value_4 = *(s32 *)((u32)page_displays + current_page * 768);
                    value_6 = *(s32 *)(value_4 + value_2 + 0xba966);
                    value_5 = value_6;
                    value_3 = value_4 + value_2;
                    if ((s16)value_6 == 0) {
                        value_5 = g_00dd6bde;
                    }
                    if (value_5 == 4 && *(s32 *)(value_3 + 0xba9a6) != screens.get_page_value(10)) {
                        screens.set_page_value(10, *(s32 *)(*(s32 *)((u32)page_displays + current_page * 768) + value_2 + 0xba9a6), 0);
                        g_00b6b7b0 = 1;
                        return -11;
                    }
                }
                goto L231_l;
            case 3:
                page_value_2 = screens.get_page_value(0);
                if (g_00b6b7ac != 0) {
                    if ((s8)(*(s8 *)*(s32 *)(page_value_2 + 91) & 32) == 0) {
                        goto L231_l;
                    }
                } else {
                    goto L231_l;
                }
                break;
            case 5:
                result_3 = click_team_stats(row);
                if (result_3 != 0) {
                    return result_3;
                }
                goto L231_l;
            case 6:
                page_value = screens.get_page_value(0);
                if (g_00b6b7ac != 0 && (s8)(*(s8 *)*(s32 *)(page_value + 91) & 4) != 0) {
                    if (g_00b6b7b0 == 0) {
                        update_player_ratings();
                        g_00b6b7a8 = 1;
                    } else {
                        return -11;
                    }
                }
                goto L231_l;
            case 7:
                result_2 = click_latest_scores(row);
                if (result_2 != 0) {
                    return result_2;
                }
                goto L231_l;
            case 8:
                result = click_team_stats(row);
                if (result == 0) {
                    goto L231_l;
                }
                return result;
            default:
                goto L231_l;
            }
            g_00b6b7b0 = 1;
            return -11;
        L231_l:;
            ;
            if (g_00b6b7b0 == 0) {
                if (g_00b6b7a8 != 0) {
                    screens.send_refresh_packet(0, 0);
                    goto L235_l;
                }
                goto L235_l;
            }
            return -11;
        }
        return -9;
    }
L235_l:;
    ;
    return 0;
}
