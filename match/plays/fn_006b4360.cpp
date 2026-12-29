#include "game.h"
struct T {
    void set_manager_short_setting(s32, s32);  // fn_005fd100
    void fn_006b97a0();
};
struct fn_00453c30_00453c10 { u8 body[0x625]; fn_00453c30_00453c10(); ~fn_00453c30_00453c10(); };
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00b63c98;
extern "C" void __stdcall fn_009462bb(s32, s32, s32, s32);
extern "C" s32 *memset(s32 *, s32, u32);
struct New0 { u8 gap[0x11f]; fn_00453c30_00453c10 items[2]; u8 rest[0x11]; New0() {} };
struct fn_006b7e50 { u8 body[0xf63b]; fn_006b7e50(); };
namespace here {
    void fn_00453c10();
    s32 fn_00600a50(s32, s32, s32, s32, s32);
}
void before() {}

void MatchDay::play_match_day()
{
    MatchDay *self = this;
    u8 frame[4];
    s32 values[16];
    s32 has_text;
    s32 index;
    s32 match_after;
    s32 value;
    char *text;
    s32 cursor_kind;
    s8 value_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s8 value_7;
    s8 value_8;
    s32 value_9;
    s8 value_10;
    s32 value_11;
    s8 value_12;
    s8 value_13;
    s8 value_14;
    Preferences *fixture;
    char *text_2;
    char *record;
    s8 result;
    s32 is_match_simulated_quickly_2;
    MatchEng *value_15;
    s32 unused;
    s8 value_16;
    Club *left_button_down_2;
    s32 value_17;
    s32 i;
    Person *person;
    s32 count;
    s32 j;
    s32 value_18;
    s32 value_19;
    s32 value_20;
    Preferences *preferences_2;
    char *text_3;
    s8 result_2;
    s32 count_2;
    Person *person_2;
    s32 k;
    Person *person_3;
    s32 value_21;
    s32 match;
    s32 unused_2;
    s32 m;
    Person *person_4;
    Person *person_5;
    Person *person_6;
    u8 manager_short_setting;
    u8 value_22;
    u8 manager_short_setting_2;
    s32 k_2;
    Person *person_7;
    Person *person_8;
    Person *person_9;
    char *object;
    s8 value_23;
    s32 i_2;
L1_l:;
    ;
    while (1) {
        self->prepare_next_background_match();
        value_21 = 0;
        memset(values, 0, 64);
        if (g_00a5a390 != 0) {
            i_2 = 0;
            do {
                if (i_2 >= (s32)self->match_count) {
                    break;
                }
                match = self->matches + i_2 * 105;
                value_23 = *(s8 *)(match + 71);
                if (value_23 != -2 && value_23 <= -1 && *(s32 *)(match + 83) != 0) {
                    ((VirtualStaff *)virtual_staff)->fill_fixture_squads((Preferences *)(match + 4), -1, 0);
                    object = allocate_object(285);
                    *(s32 *)(match + 91) = (s32)object;
                    if (object == 0) {
                        REPORT_ERROR(match_day_source, 592);
                    } else {
                        *object = 0;
                        k_2 = 0;
                        memset((s32 *)(*(s32 *)(match + 91) + 5), 0, 64);
                        memset((s32 *)(*(s32 *)(match + 91) + 69), 0, 64);
                        memset((s32 *)(*(s32 *)(match + 91) + 133), 0, 64);
                        manager_short_setting_2 = 0;
                        memset((s32 *)(*(s32 *)(match + 91) + 197), 0, 64);
                        value_22 = 0;
                        manager_short_setting = 0;
                        *(s8 *)(*(s32 *)(match + 91) + 261) = 0;
                        *(s8 *)(*(s32 *)(match + 91) + 262) = 0;
                        *(s8 *)(*(s32 *)(match + 91) + 263) = 0;
                        *(s8 *)(*(s32 *)(match + 91) + 264) = 0;
                        *(s32 *)(*(s32 *)(match + 91) + 265) = 0;
                        *(s32 *)(*(s32 *)(match + 91) + 269) = 0;
                        *(s32 *)(*(s32 *)(match + 91) + 273) = 1;
                        *(s32 *)(*(s32 *)(match + 91) + 277) = 0;
                        *(s32 *)(*(s32 *)(match + 91) + 281) = 0;
                        while (k_2 < 16) {
                            person_9 = (Person *)*(s32 *)g_00ae23bc;
                            person_8 = &person_9[person_count - k_2 - 1];
                            person_7 = person_8;
                            if (person_8->classification != 0) {
                                if (here::fn_00600a50(*(s32 *)(match + 32), 0, *(s8 *)(match + 68), (s32)person_7, 0) != 0) {
                                    get_menubar(person_7)->field_e2 = (MatchDay *)match;
                                    get_menubar(person_7)->field_e6 = (Club *)*(s32 *)(match + 32);
                                    open_club_screen_for_person(person_7, *(s8 *)(match + 68) == 0, 0, 0, 0);
                                    if ((s16)manager_short_setting_2 > ((HumanManager *)(T *)g_00b63c98)->get_manager_short_setting(person_7)) {
                                        goto L26_l;
                                    }
                                } else if (here::fn_00600a50(*(s32 *)(match + 36), 0, *(s8 *)(match + 69), (s32)person_7, 0) != 0) {
                                    get_menubar(person_7)->field_e2 = (MatchDay *)match;
                                    get_menubar(person_7)->field_e6 = (Club *)*(s32 *)(match + 36);
                                    open_club_screen_for_person(person_7, *(s8 *)(match + 69) == 0, 0, 0, 0);
                                    if ((s16)manager_short_setting_2 > ((HumanManager *)(T *)g_00b63c98)->get_manager_short_setting(person_7)) {
                                        goto L26_l;
                                    }
                                } else {
                                    if (((HumanManager *)(T *)g_00b63c98)->is_same_as_pending_fixture(match + 4, person_7) != 0) {
                                        if (((HumanManager *)(T *)g_00b63c98)->get_holiday_value(person_7) != 0) {
                                            ((HumanManager *)(T *)g_00b63c98)->set_holiday_value(0, person_7);
                                        }
                                        get_menubar(person_7)->field_e2 = (MatchDay *)match;
                                        get_menubar(person_7)->field_e6 = 0;
                                        open_match_wait_screen(person_7);
                                        if ((s16)manager_short_setting > ((HumanManager *)(T *)g_00b63c98)->get_manager_short_setting(person_7)) {
                                            manager_short_setting_2 = value_22;
                                            goto L26_l;
                                        }
                                        manager_short_setting = ((HumanManager *)(T *)g_00b63c98)->get_manager_short_setting(person_7);
                                        manager_short_setting_2 = value_22;
                                        goto L26_l;
                                    }
                                    goto L29_l;
                                }
                                manager_short_setting_2 = ((HumanManager *)(T *)g_00b63c98)->get_manager_short_setting(person_7);
                            L26_l:;
                                ;
                                if (*(s32 *)(*(s32 *)(match + 91) + screens.find_person_seat(person_7) * 4 + 5) == 0) {
                                    *(s32 *)(*(s32 *)(match + 91) + screens.find_person_seat(person_7) * 4 + 5) = 1;
                                    *(s8 *)(*(s32 *)(match + 91) + 261) += 1;
                                }
                                values[screens.find_person_seat(person_7)] = 1;
                                value_22 = manager_short_setting_2;
                            }
                        L29_l:;
                            ;
                            k_2++;
                        }
                        for (m = 0; m < 16; m++) {
                            person_6 = (Person *)*(s32 *)g_00ae23bc;
                            person_5 = &person_6[person_count - m - 1];
                            person_4 = person_5;
                            if (person_5->classification != 0 && (s32)get_menubar(person_4)->field_e2 == match) {
                                if (value_22 > 0) {
                                    ((T *)g_00b63c98)->set_manager_short_setting(value_22, (s32)person_4);
                                } else {
                                    ((T *)g_00b63c98)->set_manager_short_setting(manager_short_setting, (s32)person_4);
                                }
                            }
                        }
                        if (self->field_34 == 0) {
                            self->field_34 = match;
                        }
                        value_21 = 1;
                    }
                }
                i_2++;
            } while (g_00a5a390 != 0);
            if (value_21 != 0) {
                for (k = 0; k < 16; k++) {
                    person_3 = (Person *)(*(s32 *)g_00ae23bc + person_count * 110 + k * 110 - 1760);
                    if (screens.find_person_seat(person_3) != -1 && values[screens.find_person_seat(person_3)] == 0) {
                        open_latest_scores_screen(person_3, *(s32 *)(self->field_34 + 99));
                    }
                }
                screens.run_screen_loop();
                count_2 = 0;
                do {
                    person_2 = (Person *)(*(s32 *)g_00ae23bc + person_count * 110 + count_2 * 110 - 1760);
                    get_menubar(person_2)->field_e2 = 0;
                    count_2++;
                    get_menubar(person_2)->field_e6 = 0;
                } while (count_2 < 16);
                value_20 = 0;
                for (j = 0; j < (s32)self->match_count; j = j + 1, value_20 = value_20 + 105) {
                    value_19 = self->matches;
                    value_18 = value_20 + value_19;
                    if (*(s32 *)(value_18 + 83) != 0 && *(s32 *)(value_18 + 87) != 0) {
                        if (*(s8 *)(value_18 + 103) != 2) {
                            do {
                                if (*(s8 *)(value_20 + value_19 + 103) == 8) {
                                    break;
                                }
                                result_2 = ((MatchEng *)*(s32 *)(value_18 + 87))->play_match_step(-1);
                                *(s8 *)(value_18 + 103) = result_2;
                                if (result_2 == 2 || result_2 == 8) {
                                    self->progress_count += 1;
                                }
                            } while (*(s8 *)(value_18 + 103) != 2);
                        }
                        ((MatchStats *)match_stats)->store_match_stats((MatchEng *)*(s32 *)(value_18 + 87), (char *)*(s32 *)(value_18 + 95));
                        text_3 = (char *)*(s32 *)(value_18 + 87);
                        if (text_3 != 0) {
                            ((T *)text_3)->fn_006b97a0();
                            delete_object((s32)text_3);
                        }
                        preferences_2 = (Preferences *)(value_18 + 4);
                        *(s32 *)(value_18 + 87) = 0;
                        ((VirtualStaff *)virtual_staff)->remove_fixture_squads(preferences_2);
                        delete_object(*(s32 *)(value_18 + 91));
                        *(s32 *)(value_18 + 91) = 0;
                    }
                }
            }
        }
        left_button_down_2 = 0;
        g_00b67a4c = 1;
        has_text = 0;
        left_button_down = 0;
        cursor_kind = get_cursor_kind();
        count = 0;
        value_5 = 0;
        while (1) {
            if (count < (s32)self->match_count) {
                if (g_00dd7118 != (s32)left_button_down_2) {
                    set_cursor_kind(2);
                    pump_messages();
                    if (left_button_down != (s32)left_button_down_2) {
                        value_17 = 0;
                        for (i = 0; i < 16; i++) {
                            person = (Person *)(*(s32 *)g_00ae23bc + person_count * 110 - i * 110 - 110);
                            if (person->classification != 0) {
                                if (person->club == left_button_down_2 && (s32)person->national_job_nation == (s32)left_button_down_2) {
                                    open_news_page(person, (s32)left_button_down_2);
                                } else {
                                    open_club_screen_for_person(person, (s32)left_button_down_2, left_button_down_2, left_button_down_2, left_button_down_2);
                                }
                                value_17 = 1;
                            }
                        }
                        if (value_17 != (s32)left_button_down_2) {
                            screens.run_screen_loop();
                        }
                        left_button_down = (s32)left_button_down_2;
                    }
                }
                value_6 = self->matches;
                value_4 = value_6 + value_5;
                value_16 = *(s8 *)(value_4 + 71);
                if (value_16 != -2 && value_16 == -1 && *(s32 *)(value_4 + 87) == 0) {
                    if ((here::fn_00600a50(*(s32 *)(value_4 + 32), 0, *(s8 *)(value_4 + 68), 0, 0) != 0 || here::fn_00600a50(*(s32 *)(value_4 + 36), 0, *(s8 *)(value_4 + 69), 0, 0) != 0) && g_00a5a390 != 0) {
                        self->advance_background_match(1);
                        g_00b67a4c = 0;
                        goto L1_l;
                    }
                    fixture = (Preferences *)(value_4 + 4);
                    ((VirtualStaff *)virtual_staff)->fill_fixture_squads(fixture, -2, 0);
                    value_15 = (MatchEng *)new fn_006b7e50();
                    *(s32 *)(value_4 + 87) = (s32)value_15;
                    if (value_15 == 0) {
                        REPORT_ERROR(match_day_source, 925);
                    } else {
                        is_match_simulated_quickly_2 = is_match_simulated_quickly(fixture);
                        ((MatchEng *)*(s32 *)(value_4 + 87))->set_up_match(fixture, is_match_simulated_quickly_2, 0, 0);
                        value_14 = ((MatchEng *)*(s32 *)(value_4 + 87))->field_0;
                        if (*(s8 *)(value_4 + 103) != 2) {
                            do {
                                if (*(s8 *)(value_6 + value_5 + 103) == 8) {
                                    break;
                                }
                                result = ((MatchEng *)*(s32 *)(value_4 + 87))->play_match_step(-1);
                                *(s8 *)(value_4 + 103) = result;
                                if (result == 2 || result == 8) {
                                    self->progress_count += 1;
                                }
                            } while (*(s8 *)(value_4 + 103) != 2);
                        }
                        record = (char *)new New0;
                        *(s32 *)(value_4 + 95) = (s32)record;
                        if (record == 0) {
                            REPORT_ERROR(match_day_source, 949);
                        } else {
                            ((MatchStats *)match_stats)->store_match_stats((MatchEng *)*(s32 *)(value_4 + 87), record);
                            text_2 = (char *)*(s32 *)(value_4 + 87);
                            if (text_2 != 0) {
                                ((T *)text_2)->fn_006b97a0();
                                delete_object((s32)text_2);
                            }
                            *(s32 *)(value_4 + 87) = 0;
                            ((VirtualStaff *)virtual_staff)->remove_fixture_squads(fixture);
                            if (value_14 == 0) {
                                value_11 = *(s32 *)(value_4 + 24);
                                if (value_11 != 0) {
                                    value_13 = *(s8 *)(value_4 + 75);
                                    value_9 = (s32)&self->match_count;
                                    if (value_13 > -1) {
                                        if (*(s32 *)value_9 != 0) {
                                            value_12 = self->progress_count * 100 / *(s32 *)value_9;
                                        } else {
                                            value_12 = 0;
                                        }
                                        format_text(text_buffer, g_00a157b4, *(s8 *)(value_11 + 55), *(s8 *)(value_11 + 55), ((Club *)*(s32 *)(value_4 + 32))->short_name_gender, ((Club *)*(s32 *)(value_4 + 32))->short_name_gender, ((Club *)*(s32 *)(value_4 + 36))->short_name_gender, ((Club *)*(s32 *)(value_4 + 36))->short_name_gender, value_11 + 4, (s32)((Club *)*(s32 *)(value_4 + 32))->short_name, value_13, (s32)((Club *)*(s32 *)(value_4 + 36))->short_name, *(s8 *)(value_4 + 76), value_12, g_00a15850);
                                    } else {
                                        if (*(s32 *)value_9 != 0) {
                                            value_10 = self->progress_count * 100 / *(s32 *)value_9;
                                        } else {
                                            value_10 = 0;
                                        }
                                        format_text(text_buffer, g_00a157b4, *(s8 *)(value_11 + 55), *(s8 *)(value_11 + 55), ((Club *)*(s32 *)(value_4 + 32))->short_name_gender, ((Club *)*(s32 *)(value_4 + 32))->short_name_gender, ((Club *)*(s32 *)(value_4 + 36))->short_name_gender, ((Club *)*(s32 *)(value_4 + 36))->short_name_gender, value_11 + 4, (s32)((Club *)*(s32 *)(value_4 + 32))->short_name, *(s8 *)(value_4 + 71), (s32)((Club *)*(s32 *)(value_4 + 36))->short_name, *(s8 *)(value_4 + 72), value_10, g_00a15850);
                                    }
                                } else {
                                    value_8 = *(s8 *)(value_4 + 75);
                                    value_3 = (s32)&self->match_count;
                                    if (value_8 > -1) {
                                        if (*(s32 *)value_3 != 0) {
                                            value_7 = self->progress_count * 100 / *(s32 *)value_3;
                                        } else {
                                            value_7 = 0;
                                        }
                                        format_text(text_buffer, g_00a15734, ((Club *)*(s32 *)(value_4 + 32))->short_name_gender, ((Club *)*(s32 *)(value_4 + 32))->short_name_gender, ((Club *)*(s32 *)(value_4 + 36))->short_name_gender, ((Club *)*(s32 *)(value_4 + 36))->short_name_gender, (s32)((Club *)*(s32 *)(value_4 + 32))->short_name, value_8, (s32)((Club *)*(s32 *)(value_4 + 36))->short_name, *(s8 *)(value_4 + 76), value_7, g_00a15850);
                                    } else {
                                        if (*(s32 *)value_3 != 0) {
                                            value_2 = self->progress_count * 100 / *(s32 *)value_3;
                                        } else {
                                            value_2 = 0;
                                        }
                                        format_text(text_buffer, g_00a15734, ((Club *)*(s32 *)(value_4 + 32))->short_name_gender, ((Club *)*(s32 *)(value_4 + 32))->short_name_gender, ((Club *)*(s32 *)(value_4 + 36))->short_name_gender, ((Club *)*(s32 *)(value_4 + 36))->short_name_gender, (s32)((Club *)*(s32 *)(value_4 + 32))->short_name, *(s8 *)(value_4 + 71), (s32)((Club *)*(s32 *)(value_4 + 36))->short_name, *(s8 *)(value_4 + 72), value_2, g_00a15850);
                                    }
                                }
                                screens.send_message_packet(text_buffer, -1, 0, -1);
                                has_text = 1;
                            }
                        }
                    }
                }
                count++;
                value_5 += 105;
                left_button_down_2 = 0;
            } else {
                break;
            }
        }
    L134_l:;
        ;
        set_cursor_kind(cursor_kind);
        self->advance_background_match(1);
        value = 0;
        g_00b67a4c = 0;
        for (index = 0; index < (s32)self->match_count; index = index + 1, value = value + 105) {
            match_after = value + self->matches;
            if (*(s8 *)(match_after + 71) != -2) {
                if (*(s32 *)(match_after + 95) == 0) {
                    REPORT_ERROR(match_day_source, 1019);
                } else {
                    self->apply_match_result(match_after);
                    if (here::fn_00600a50(*(s32 *)(match_after + 32), 0, 1, 0, 0) != 0 && get_acting_manager((Club *)*(s32 *)(match_after + 32)) != 0) {
                        ((HumanManager *)(T *)g_00b63c98)->choose_active_profile(*(s8 *)(match_after + 68) == 0, (Club *)*(s32 *)(match_after + 32), get_acting_manager((Club *)*(s32 *)(match_after + 32)));
                        ((Formation *)((HumanManager *)(T *)g_00b63c98)->get_current_tactics(((Club *)*(s32 *)(match_after + 32))->manager))->reset_slot_people();
                    }
                    if (here::fn_00600a50(*(s32 *)(match_after + 36), 0, 1, 0, 0) != 0 && get_acting_manager((Club *)*(s32 *)(match_after + 36)) != 0) {
                        ((HumanManager *)(T *)g_00b63c98)->choose_active_profile(*(s8 *)(match_after + 69) == 0, (Club *)*(s32 *)(match_after + 36), get_acting_manager((Club *)*(s32 *)(match_after + 36)));
                        ((Formation *)((HumanManager *)(T *)g_00b63c98)->get_current_tactics(((Club *)*(s32 *)(match_after + 36))->manager))->reset_slot_people();
                    }
                    text = (char *)*(s32 *)(match_after + 95);
                    if (text != 0) {
                        fn_009462bb((s32)(text + 287), 1573, 2, (u32)here::fn_00453c10);
                        delete_object((s32)text);
                    }
                    *(s32 *)(match_after + 95) = 0;
                }
            }
        }
        if (has_text != 0) {
            game_date.format_long_weekday_date(text_buffer, 2000, time_of_day);
            screens.send_message_packet(text_buffer, -1, 0, -1);
        }
        return;
    }
    goto L134_l;
}
