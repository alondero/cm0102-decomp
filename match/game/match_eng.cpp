// match_eng.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_006b7e50 exact
struct fn_005961c0_006dbb10 { u8 body[0xd0]; fn_005961c0_006dbb10(); ~fn_005961c0_006dbb10(); };
struct fn_006eada0_006ebd60 { u8 body[0x1be]; fn_006eada0_006ebd60(); ~fn_006eada0_006ebd60(); };
struct fn_005b27c0_005a53c0 { u8 body[0x18e3]; fn_005b27c0_005a53c0(); ~fn_005b27c0_005a53c0() {} };
#pragma pack(push, 1)
struct fn_006b7e50 { u8 gap_0[0x4796]; fn_006eada0_006ebd60 m_4796[40]; u8 gap_8d46[0x2ec]; fn_005961c0_006dbb10 m_9032[2]; u8 gap_91d2[0x10]; fn_005b27c0_005a53c0 m_91e2[2]; fn_005b27c0_005a53c0 m_c3a8[2]; fn_006b7e50(); };
#pragma pack(pop)

fn_006b7e50::fn_006b7e50()
{
    MatchEng *self = (MatchEng *)this;
    u8 frame[4];
    ((MatchOfficial *)((s32)self + 0xf5b2))->construct_match_official();
    self->field_478e = 0;
}

// fn_006b7f20 plays
struct T {
    s32 get_field_1bc();  // fn_00717400
    u32 set_up_match(s32, s8, s32, s8);  // fn_006b7f20
};
struct Bits0_4 {
    u8 field : 4;
};
struct Bits16_12_2 {
    u16 before : 12;
    u16 field : 2;
};
extern "C" double atan2(double, double);
extern "C" double fabs(double);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" s32 *memset(s32 *, s32, u32);
struct fn_006d5bf0 { u8 body[0x2db1]; fn_006d5bf0(u8); };
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
#pragma pack(1)
void before() {}

u32 T::set_up_match(s32 fixture, s8 mode, s32 flag_a, s8 flag_b)
{
    struct Frame {
        u8 unused[6];
        s8 value;
        s8 value_2;
        u8 unused_2[12];
        char text[200];
        u8 unused_3[524];
    } frame;
    MatchEng *self = (MatchEng *)this;
    u32 o_frame_28_2_plain[2];
    u32 o_frame_28_plain[2];
    char frame__0[40];
    s32 is_human_club_2;
    s8 value_3;
    s8 value_4;
    Nation *is_human_club_3;
    Nation *nation;
    Club *club;
    s8 value_5;
    LinkedList *linked_list;
    s8 captain;
    s32 value_6;
    s8 reserve;
    MatchFixture *fixture_4;
    Club *club_2;
    StaffContracts *contract;
    Person *person;
    s8 age;
    s8 year_of_birth;
    s32 days_since;
    LinkedList *linked_list_2;
    s8 own_player_shirt;
    s8 reserve_2;
    MatchFixture *fixture_5;
    Club *club_3;
    s8 value_9;
    double number;
    float weighted_stat;
    double number_2;
    double *player_stats_2;
    double weighted_stat_2;
    Player *player;
    double o_frame_28_2_plain_2;
    double *player_stats_3;
    s8 limit;
    s8 stamina;
    s8 year_of_birth_2;
    s8 value_10;
    float weighted_stat_3;
    Player *player_2;
    double weighted_stat_4;
    s8 stamina_2;
    s8 goalkeeper;
    LinkedList *linked_list_3;
    s8 own_player_shirt_2;
    s8 reserve_3;
    MatchFixture *fixture_2;
    Club *club_4;
    s32 result;
    s32 value_12;
    s16 result_2;
    s16 count;
    s32 value_13;
    Person *person_2;
    s8 pressure;
    s8 ambition;
    s8 professionalism;
    s16 current_reputation;
    s32 position_flags;
    s32 value_14;
    s16 player_flags_2;
    s16 value_15;
    s8 *player_3;
    s16 value_16;
    s32 field_1bc;
    Friendly *friendly;
    s8 own_player_shirt_3;
    s8 own_player_shirt_4;
    s8 own_player_shirt_5;
    s8 own_player_shirt_6;
    MatchEng2 *match_eng2;
    Preferences *preferences_2;
    s8 arguments;
    s32 preferences_id;
    Preferences *preferences_3;
    s8 arguments_2;
    s32 preferences_id_2;
    double number_3;
    float number_4;
    float number_5;
    double number_6;
    s32 breakdown;
    double number_7;
    Preferences *preferences_4;
    NonPlayer *non_player;
    double number_8;
    Preferences *preferences_5;
    s16 official_id_2;
    s32 count_2;
    s8 *count_3;
    s32 left;
    s8 *count_4;
    s32 value_20;
    s32 count_7;
    s16 *count_5;
    s32 *count_6;
    s32 dy;
    s32 dy_2;
    s32 dx;
    s32 angle;
    double number_9;
    s32 dx_2;
    s32 value_23;
    s32 dy_3;
    u16 fixture_flags;
    MatchFixture *fixture_3;
    s8 pitch_condition_2;
    s8 crowd_value;
    MatchWeather *conditions;
    self->fixture = (MatchFixture *)fixture;
    self->match_period = 0;
    self->field_8eb4 = 0;
    memset((s32 *)((s32)self + 542), 0, 0x1f40);
    self->field_8ea5 = 0;
    self->field_1a3 = 0;
    self->field_1cc = 0;
    self->field_1cb = 0;
    self->field_1d6 = *(s16 *)((s32)((Preferences *)self->fixture)->favourite_staff[0] + 128);
    self->field_1d8 = *(s16 *)((s32)((Preferences *)self->fixture)->favourite_staff[1] + 128);
    self->field_af = 0;
    self->field_b0 = 0;
    self->field_f596 = 0;
    self->field_f59a = 0;
    self->field_8d4c = -1;
    self->field_8d4e = 0;
    self->field_8d4a = -1;
    if (((Bits0_4 *)&((MatchFixture *)fixture)->field_4d)->field > 9) {
        self->fixture->field_4d = self->fixture->field_4d & 0xfff9 | 9;
    }
    if ((u8)(*(s8 *)(fixture + 77) & 240) > 144) {
        self->fixture->field_4d = self->fixture->field_4d & 0xff9f | 144;
    }
    conditions = (MatchWeather *)&self->weather_conditions;
    match_weather->get_match_weather(conditions, self->fixture);
    self->pitch_condition = match_weather->get_pitch_condition(conditions, self->fixture);
    ((Bits16_12_2 *)&self->fixture->field_4d)->field = (s8)(match_weather->get_postponement_reason(self->fixture) & 3);
    fixture_3 = self->fixture;
    fixture_flags = fixture_3->field_4d;
    if ((s8)(fixture_flags >> 8 & 32) != 0) {
        if (random_below(2) != 0) {
            crowd_value = random_below(25) + 15;
        } else {
            crowd_value = random_below(30) + 50;
        }
        self->alert_minute = crowd_value;
        pitch_condition_2 = self->pitch_condition;
        if (pitch_condition_2 != 0 && pitch_condition_2 != 2 && pitch_condition_2 != 4) {
            goto go_on;
        }
        self->fixture->field_4d = self->fixture->field_4d & 0xcfff;
    } else {
        fixture_3->field_4d = fixture_flags & 0xcfff;
    }
    self->alert_minute = -1;
    go_on:;
    self->first_team_set_pieces = (Row216 *)((s32)self + 0x97cd);
    self->second_team_set_pieces = (Row216 *)((s32)self + 0xb9f8);
    self->field_8ebc = (s32)self + 0x930f;
    self->field_8ec0 = (s32)self + 0xabf2;
    self->field_8ec4 = (s32)self + 0x9330;
    self->field_8ec8 = (s32)self + 0xac13;
    if (g_00a15854 != 0) {
        angle = *(s32 *)&o_frame_28_plain;
        dy = -8;
        do {
            dx = -11;
            dx_2 = -11;
            dy_2 = dy;
            while (dx < 12) {
                if (dy_2 == 0) {
                    if (dx > 0) {
                        angle = 0;
                        *(s16 *)((u32)direction_table + (dy * 48 + dx++ * 2)) = angle;
                        dx_2 = dx;
                        continue;
                    }
                    if (dx < 0) {
                        angle = 180;
                        *(s16 *)((u32)direction_table + (dy * 48 + dx++ * 2)) = angle;
                        dx_2 = dx;
                        continue;
                    }
                    if (dx == 0) {
                        angle = 0;
                        *(s16 *)((u32)direction_table + (dy * 48 + dx++ * 2)) = angle;
                        dx_2 = dx;
                        continue;
                    }
                } else {
                    if (dy_2 > 0 && dx == 0) {
                        angle = 90;
                        *(s16 *)((u32)direction_table + (dy * 48 + dx++ * 2)) = angle;
                        dx_2 = dx;
                        continue;
                    }
                    value_23 = 0;
                    dy_3 = dy_2;
                    if (dy_2 < 0) {
                        if (dx == 0) {
                            angle = 270;
                            *(s16 *)((u32)direction_table + (dy * 48 + dx++ * 2)) = angle;
                            dx_2 = dx;
                            continue;
                        }
                        value_23 = 0;
                        dy_3 = dy_2;
                    }
                    if (dy_3 > value_23) {
                        if (dx > 0) {
                            number_9 = atan2(fabs((double)dy / (double)dx_2), 1.0) * 57.29577951471995;
                            angle = (s32)number_9;
                            dy_2 = dy;
                            goto go_on_3;
                        }
                        if (dx < 0) {
                            number_9 = atan2(fabs((double)dx_2 / (double)dy), 1.0) * 57.29577951471995 + 90.0;
                            angle = (s32)number_9;
                            dy_2 = dy;
                            goto go_on_3;
                        }
                        if (dy_2 >= 0) {
                            goto go_on_3;
                        }
                    } else if (dy_3 >= value_23) {
                        goto go_on_3;
                    }
                    if (dx < 0) {
                        number_9 = atan2(fabs((double)dy / (double)dx_2), 1.0) * 57.29577951471995 + 180.0;
                        angle = (s32)number_9;
                        dy_2 = dy;
                    } else if (dx > 0) {
                        number_9 = atan2(fabs((double)dx_2 / (double)dy), 1.0) * 57.29577951471995 + 270.0;
                        angle = (s32)number_9;
                        dy_2 = dy;
                    }
                }
                go_on_3:;
                if ((s16)angle > 359) {
                    angle = 0;
                } else if ((s16)angle < 0) {
                    angle += 360;
                }
                *(s16 *)((u32)direction_table + (dy * 48 + dx++ * 2)) = angle;
                dx_2 = dx;
            }
            dy = dy_2 + 1;
        } while (dy < 9);
        g_00a15854 = 0;
    }
    self->injury_count = 0;
    self->field_8eba = 0;
    self->match_clock = 0;
    self->added_time = 0;
    self->has_pending_injury = 0;
    self->period_end_clock = 495;
    self->field_8ed2 = 0;
    self->field_1a8 = 0;
    self->field_1a9 = 0;
    self->field_1aa = 0;
    self->field_8ecc = 0;
    self->field_8ece = 0;
    self->field_4 = 11;
    self->field_5 = 11;
    self->field_1d2 = 0x2710;
    self->field_1d4 = 0x2710;
    self->man_of_match = -1;
    self->field_1a4 = 0;
    self->field_1cd = 0;
    self->field_8 = 0;
    self->field_9 = 0;
    self->field_6 = 0;
    self->field_7 = 0;
    self->field_1a5 = 0;
    self->field_1a6 = 0;
    self->field_4786 = 0;
    self->field_4782 = 0;
    self->field_1ab = -1;
    self->field_1ac = -1;
    self->field_476a = -0x3b860000;
    self->field_476e = -0x3b860000;
    self->field_1c5 = 0;
    self->field_1c6 = 0;
    self->field_1c7 = 0;
    self->field_477e = 0;
    self->field_8eb1 = 0;
    self->field_1a7 = 0;
    self->field_8d48 = 0;
    self->field_8d49 = 0;
    self->foul_action = -1;
    self->offending_player = 0;
    self->fouled_player = 0;
    self->offside_player = 0;
    self->pending_foul_type = 0;
    self->foul_spot_column = -1;
    self->foul_spot_row = -1;
    self->field_475d = -1;
    self->foul_severity = -1;
    self->field_478a = 0;
    self->field_2 = -1;
    self->field_3 = -1;
    count_5 = self->field_200;
    count_6 = self->field_8f52;
    for (count_7 = 5; count_7 != 0; count_7--) {
        count_6[-20] = 0;
        *count_6 = 0;
        count_6[-10] = 0;
        count_6[-15] = 0;
        count_6[5] = 0;
        count_6[-5] = 0;
        count_5[-5] = 0;
        *count_5 = 0;
        count_5[5] = 0;
        count_5[10] = 0;
        count_5++;
        count_6++;
    }
    count_2 = 2;
    memset((s32 *)((s32)self + 10), 0, 165);
    memset((s32 *)((s32)self + 0x8d51), 0, 330);
    self->field_8e9b = 0;
    self->last_action = -1;
    self->ball_direction = 180;
    self->loose_ball_power = 0;
    self->ball_carrier = 0;
    self->field_8ea9 = 0;
    self->last_passer = 0;
    self->delivery_target = 0;
    self->field_f57e = 0;
    self->blocking_player = 0;
    self->priority_player = 0;
    self->field_f586 = 0;
    self->field_f58a = 0;
    self->previous_passer = 0;
    self->pass_receiver = 0;
    self->field_f58e = 0;
    self->field_f592 = 0;
    memset((s32 *)((s32)self + 0x215e), 0, 0x25f8);
    self->first_team_keeper = 0;
    self->second_team_keeper = 0;
    count_3 = (s8 *)((s32)self + 0x8d46);
    value_20 = (s32)&self->home_goals;
    do {
        *(s8 *)(value_20 - 1) = 0;
        ((Block134 *)value_20)->field_0 = 0;
        ((Block134 *)value_20)->field_1 = 0;
        ((Block134 *)value_20)->field_2 = 0;
        ((Block134 *)value_20)->field_25 = 0;
        ((Block134 *)value_20)->field_27 = 0;
        ((Block134 *)value_20)->field_29 = 0;
        ((Block134 *)value_20)->field_2b = 0;
        ((Block134 *)value_20)->field_2d = 0;
        ((Block134 *)value_20)->field_2f = 0;
        ((Block134 *)value_20)->field_31 = 0;
        ((Block134 *)value_20)->field_6 = 0;
        ((Block134 *)value_20)->field_7 = 0;
        ((Block134 *)value_20)->field_8 = 0;
        ((Block134 *)value_20)->field_9 = 0;
        ((Block134 *)value_20)->field_a = 0;
        ((Block134 *)value_20)->field_b = 0;
        ((Block134 *)value_20)->field_3 = 0;
        ((Block134 *)value_20)->field_4 = 0;
        ((Block134 *)value_20)->field_c = 0;
        ((Block134 *)value_20)->field_d = 0;
        ((Block134 *)value_20)->field_33 = 0;
        ((Block134 *)value_20)->field_e = 0;
        ((Block134 *)value_20)->field_f = 0;
        ((Block134 *)value_20)->field_5 = 0;
        count_4 = (s8 *)(value_20 + 22);
        for (left = 5; left != 0; left--) {
            count_4[-5] = 0;
            *count_4 = 0;
            count_4[5] = 0;
            count_4[10] = 0;
            count_4++;
        }
        *count_3 = 0;
        value_20 += 54;
        count_3++;
        count_2--;
    } while (count_2 != 0);
    *(s32 *)&self->field_f628 = 0x40c00000;
    *(s32 *)&self->field_f62c = 0x40c00000;
    *(s32 *)&self->field_f630 = 0x40a00000;
    self->match_mode = mode;
    if (is_match_engine_enabled == 0) {
        self->match_mode = 1;
        self->field_8e9d = 0;
    }
    self->field_8ebb = flag_b;
    self->home_kit_choice = count_distinct_colour_pairs((s32)((Preferences *)self->fixture)->favourite_staff[0], ((Preferences *)self->fixture)->favourite_staff[1], 1);
    self->away_kit_choice = count_distinct_colour_pairs((s32)((Preferences *)self->fixture)->favourite_staff[1], ((Preferences *)self->fixture)->favourite_staff[0], 0);
    if (officials_2 != 0 && ((MatchFixture *)fixture)->fixture_type != -2) {
        official_id_2 = ((MatchFixture *)fixture)->official_id;
        if (official_id_2 > -1) {
            ((MatchOfficial *)((s32)self + 0xf5b2))->set_up_match_official(self, (OfficialProfile *)((s32)officials + official_id_2 * 43));
        } else {
            ((MatchOfficial *)((s32)self + 0xf5b2))->set_up_match_official(self, 0);
        }
    } else {
        ((MatchOfficial *)((s32)self + 0xf5b2))->set_up_match_official(self, 0);
    }
    preferences_5 = (Preferences *)self->fixture;
    if (preferences_5->id != -2 && preferences_5->disliked_clubs[1]->id != RESERVE) {
        breakdown = (s32)&self->field_91d2;
        self->attendance = stadium_manager->estimate_attendance((ScheduledMatch *)preferences_5, breakdown);
    } else {
        breakdown = (s32)&self->field_91d2;
        self->attendance = 0;
        *(s32 *)breakdown = 0;
        self->field_91d6 = 0;
        self->field_91da = 0;
    }
    if (*(s32 *)breakdown == 0) {
        *(s32 *)breakdown = 100;
        self->field_91d6 = 90;
        self->field_91da = 10;
    }
    if (self->fixture->fixture_type == -2) {
        *(s16 *)&self->field_1ad = 0;
    } else {
        number_6 = (double)self->field_91d6 * 100.0 / (double)*(s32 *)breakdown;
        number_5 = 100.0 - number_6;
        number_8 = (double)self->field_91da * 0.0001 + 5.0 - number_6 * 0.3333333333333333;
        number_8 = 0.0 <= (10.0 < number_8 ? 10.0 : number_8) ? 10.0 < number_8 ? 10.0 : number_8 : 0.0;
        self->field_1ad = (s32)number_8;
        preferences_4 = (Preferences *)self->fixture;
        non_player = preferences_4->favourite_staff[0]->non_player;
        if ((s32)non_player != (s32)preferences_4->disliked_clubs[2] && non_player != preferences_4->favourite_staff[1]->non_player) {
            number_3 = 0.0;
        } else {
            number_3 = 1.0;
        }
        number_4 = (double)self->field_91d6 * 0.0001 + 5.0 - number_5 * 0.3333333333333333;
        if (number_4 > 10.0) {
            number_7 = 10.0;
        } else {
            number_7 = number_4;
        }
        if (number_3 <= number_7) {
            if (number_4 > 10.0) {
                number_3 = 10.0;
            } else {
                number_3 = number_4;
            }
        }
        self->field_1ae = (s32)number_3;
    }
    arguments_2 = ((MatchMan *)((s32)self + 0x9032))->set_up_match_manager(self, (Person *)*(s32 *)((s32)((Preferences *)self->fixture)->favourite_staff[0] + 207), (s32)((Preferences *)self->fixture)->favourite_staff[0] + 215, (MatchPl *)((s32)self + 0x4796), 0, (Club *)((Preferences *)self->fixture)->favourite_staff[0], (Club *)((Preferences *)self->fixture)->favourite_staff[1], (Preferences *)self->fixture, (u32)&frame.value_2);
    if (arguments_2 < 11) {
        Date date(self->fixture->match_day, self->fixture->match_year);
        date.format_short_weekday_date(frame.text, 200, 255);
        preferences_3 = (Preferences *)self->fixture;
        preferences_id_2 = preferences_3->id;
        if (preferences_id_2 != -2) {
            if (preferences_id_2 != -1) {
                print_to_text(text_buffer, home_players_error_text, arguments_2, (s32)preferences_3->favourite_staff[0] + 56, (s32)preferences_3->favourite_staff[1] + 56, preferences_3->disliked_clubs[1]->short_name, frame.text);
            } else {
                print_to_text(text_buffer, home_players_error_text, arguments_2, (s32)preferences_3->favourite_staff[0] + 56, (s32)preferences_3->favourite_staff[1] + 56, set_up_match_text_1, frame.text);
            }
        } else {
            print_to_text(text_buffer, home_players_error_text, arguments_2, (s32)preferences_3->favourite_staff[0] + 56, (s32)preferences_3->favourite_staff[1] + 56, set_up_match_text_2, frame.text);
        }
        REPORT_ERROR(match_eng_source, 612);
    }
    arguments = ((MatchMan *)((s32)self + 0x9102))->set_up_match_manager(self, (Person *)*(s32 *)((s32)((Preferences *)self->fixture)->favourite_staff[1] + 207), (s32)((Preferences *)self->fixture)->favourite_staff[1] + 215, (MatchPl *)((s32)self + 0x6a6e), 1, (Club *)((Preferences *)self->fixture)->favourite_staff[1], (Club *)((Preferences *)self->fixture)->favourite_staff[0], (Preferences *)self->fixture, (u32)&frame.value);
    if (arguments < 11) {
        Date o_frame_28_2(self->fixture->match_day, self->fixture->match_year);
        o_frame_28_2.format_short_weekday_date(frame.text, 200, 255);
        preferences_2 = (Preferences *)self->fixture;
        preferences_id = preferences_2->id;
        if (preferences_id != -2) {
            if (preferences_id != -1) {
                print_to_text(text_buffer, away_players_error_text, arguments, (s32)preferences_2->favourite_staff[0] + 56, (s32)preferences_2->favourite_staff[1] + 56, preferences_2->disliked_clubs[1]->short_name, frame.text);
            } else {
                print_to_text(text_buffer, away_players_error_text, arguments, (s32)preferences_2->favourite_staff[0] + 56, (s32)preferences_2->favourite_staff[1] + 56, set_up_match_text_1, frame.text);
            }
        } else {
            print_to_text(text_buffer, away_players_error_text, arguments, (s32)preferences_2->favourite_staff[0] + 56, (s32)preferences_2->favourite_staff[1] + 56, set_up_match_text_2, frame.text);
        }
        REPORT_ERROR(match_eng_source, 652);
    }
    if (frame.value + frame.value_2 < 5 && flag_b == 0) {
        self->match_mode = 1;
    }
    memcpy((s32 *)((s32)self + 0xc3a8), (s32 *)((s32)self + 0x91e2), 0x31c6);
    self->field_1ce = 110;
    self->field_1d0 = 110;
    self->commentary = 0;
    if (self->field_8eba != 0) {
        self->match_mode = 1;
        self->field_8e9d = 0;
        return 0;
    }
    if (flag_a != 0) {
        self->commentary = (MatchEng2 *)flag_a;
        self->field_8e9d = 0;
    } else {
        match_eng2 = (MatchEng2 *)new fn_006d5bf0(self->field_8ebb);
        self->commentary = match_eng2;
        self->field_8e9d = 1;
        self->commentary->field_0 = 1;
    }
    self->update_team_morale(0);
    self->update_team_morale(1);
    self->assign_formation_markers();
    self->field_8ea5 = 1;
    own_player_shirt_6 = tactics_manager->find_own_player_shirt((Club *)((Preferences *)self->fixture)->favourite_staff[0], self->fixture->field_40 == 0, 0);
    switch ((s32)self + own_player_shirt_6 * 446) {
    default:
        own_player_shirt_5 = tactics_manager->find_own_player_shirt((Club *)((Preferences *)self->fixture)->favourite_staff[0], self->fixture->field_40 == 0, 0);
        self->field_f5cd = *(s8 *)((s32)self + own_player_shirt_5 * 446 + 0x4796);
        break;
    case -18326:
        self->field_f5cd = -1;
        break;
    }
    own_player_shirt_4 = tactics_manager->find_own_player_shirt((Club *)((Preferences *)self->fixture)->favourite_staff[1], self->fixture->field_41 == 0, 0);
    switch ((s32)self + own_player_shirt_4 * 446) {
    default:
        own_player_shirt_3 = tactics_manager->find_own_player_shirt((Club *)((Preferences *)self->fixture)->favourite_staff[1], self->fixture->field_41 == 0, 0);
        self->field_f603 = *(s8 *)((s32)self + own_player_shirt_3 * 446 + 0x6a6e);
        break;
    case -27246:
        self->field_f603 = -1;
        break;
    }
    is_human_club_2 = (u32)new fn_0068d020();
    self->field_478e = (LinkedList *)is_human_club_2;
    if (is_human_club_2 != 0) {
        is_human_club_2 = is_human_club((Club *)((Preferences *)self->fixture)->favourite_staff[0]);
        if (is_human_club_2 == 0) {
            if (self->match_mode == 0) {
                value_5 = ((MatchFixture *)fixture)->field_40;
                is_human_club_2 = (u8)value_5;
                if (value_5 != 0) {
                    is_human_club_2 = (s32)((Preferences *)self->fixture)->disliked_clubs[1];
                    if (is_human_club_2 != 0) {
                        friendly = friendly_manager;
                        if (friendly != 0) {
                            is_human_club_2 = friendly->is_friendly_club_valid((Competition *)is_human_club_2);
                            if (is_human_club_2 != 0) {
                                goto go_on_10;
                            }
                        }
                        *(s32 *)((u8 *)&frame__0 + 21) = -1;
                        value_4 = 0;
                        do {
                            value_6 = (s32)self + value_4 * 0x22d8 + 0x4796;
                            nation = 0;
                            while ((s32)nation < 20) {
                                if (*(s8 *)(value_6 + 25) >= 0) {
                                    person = (Person *)*(s32 *)(value_6 + 105);
                                    if (value_4 != 0) {
                                        club = (Club *)((Preferences *)self->fixture)->favourite_staff[1];
                                    } else {
                                        club = (Club *)((Preferences *)self->fixture)->favourite_staff[0];
                                    }
                                    is_human_club_3 = (Nation *)is_human_club(club);
                                    if (is_human_club_3 == 0) {
                                        is_human_club_3 = club->nation;
                                        if (is_human_club_3 != 0) {
                                            if (person->player != 0) {
                                                contract = (StaffContracts *)contract_manager_2->find_contract_with_club(person, club);
                                                if (contract != 0) {
                                                    position_flags = get_position_flags(person);
                                                    field_1bc = ((T *)value_6)->get_field_1bc();
                                                    player_flags_2 = ((MatchScreens *)value_6)->get_player_flags_2();
                                                    if (((s8)(contract->get_concerns() & 64) != 0 || (contract->field_45 & 0x2000000) != 0) && (s16)position_flags != 0) {
                                                        if ((s16)(player_flags_2 & position_flags) != player_flags_2) {
                                                            value_16 = field_1bc;
                                                            if ((s16)(value_16 & position_flags) == value_16) {
                                                                goto go_on_6;
                                                            }
                                                        }
                                                        *(s8 *)((u8 *)&frame__0 + 14) = 0;
                                                        *(s32 *)((u8 *)&frame__0 + 15) = -1;
                                                        *(s32 *)((u8 *)&frame__0 + 4) = club->id;
                                                        *(s8 *)((u8 *)&frame__0 + 12) = 0;
                                                        *(s32 *)&frame__0 = person->id;
                                                        *(s8 *)((u8 *)&frame__0 + 13) = (s32)nation;
                                                        *(s16 *)((u8 *)&frame__0 + 19) = 19;
                                                        *(s32 *)((u8 *)&frame__0 + 8) = 0;
                                                        self->field_478e->append_item((u32)&frame__0, 25);
                                                        goto go_on_7;
                                                    }
                                                    value_16 = field_1bc;
                                                    go_on_6:;
                                                    if (person->club_job != 12 && (s16)position_flags != 0 && (s16)(player_flags_2 & position_flags) != player_flags_2 && (s16)(value_16 & position_flags) != value_16) {
                                                        if ((s16)position_flags == 1) {
                                                            value_14 = 6;
                                                        } else {
                                                            value_15 = player_flags_2 | 4;
                                                            if (value_15 != 0 && (player_3 = (s8 *)person->player, player_3[17] < 10 && player_3[18] < 10)) {
                                                                value_14 = 2;
                                                            } else if (value_15 != 0 && (s16)(position_flags | 4) != 0) {
                                                                value_14 = -1;
                                                            } else if ((s16)(player_flags_2 | 16) != 0 && (s16)(position_flags | 16) != 0) {
                                                                value_14 = 0;
                                                            } else if ((s16)(player_flags_2 | 64) != 0 && (s16)(position_flags | 64) != 0) {
                                                                value_14 = 0;
                                                            } else {
                                                                value_14 = 1;
                                                            }
                                                        }
                                                        if (club != 0) {
                                                            current_reputation = person->player->current_reputation;
                                                            if (current_reputation > 3250 && (current_reputation > 0x1d4c || (s16)(person->ambition * 25 + value_14 * 500 + current_reputation) > club->reputation)) {
                                                                professionalism = person->professionalism;
                                                                if (professionalism < 15) {
                                                                    ambition = person->ambition;
                                                                    if (ambition > 5 && person->temperament + professionalism < 25) {
                                                                        value_13 = 0;
                                                                        if ((s16)value_14 == 6) {
                                                                            value_13 = 25;
                                                                        } else if ((s16)value_14 == 2) {
                                                                            value_13 = 5;
                                                                        } else if ((s16)value_14 == 0) {
                                                                            value_13 = -3;
                                                                        }
                                                                        if (professionalism == 1) {
                                                                            count = value_13 + 20;
                                                                        } else if (professionalism < 6) {
                                                                            count = value_13 + 10;
                                                                        } else {
                                                                            count = value_13 + 5;
                                                                        }
                                                                        if ((s16)(position_flags | 4) != 0) {
                                                                            count -= 5;
                                                                        }
                                                                        if (ambition == 1) {
                                                                            count -= 3;
                                                                        } else if (ambition < 6) {
                                                                            count--;
                                                                        }
                                                                        if (current_reputation > 0x186a) {
                                                                            if (ambition > 15 && professionalism < 6) {
                                                                                count += 5;
                                                                            } else {
                                                                                count += 3;
                                                                            }
                                                                        }
                                                                        pressure = person->pressure;
                                                                        if (pressure > 10 && *(s8 *)&person->year_of_birth < 24 && ambition > 15) {
                                                                            count += 5;
                                                                        }
                                                                        if (pressure == 1) {
                                                                            count -= 10;
                                                                        } else if (pressure < 6) {
                                                                            count -= 5;
                                                                        }
                                                                        if (contract->field_45 != 0) {
                                                                            result_2 = count + 5;
                                                                        } else if (contract->get_concerns() != 0) {
                                                                            result_2 = count + 1;
                                                                        } else {
                                                                            result_2 = count - 3;
                                                                        }
                                                                        if ((s8)(contract->get_concerns() & 64) != 0) {
                                                                            result_2 += 5;
                                                                        }
                                                                        if (is_favourite_club(person, club) != 0) {
                                                                            result_2 -= 3;
                                                                        }
                                                                        person_2 = club->manager;
                                                                        if (person_2 != 0 && is_favourite_person_of(person, person_2) != 0) {
                                                                            result_2 -= 5;
                                                                        }
                                                                        if (result_2 > 5 && result_2 > random_below(30)) {
                                                                            *(s8 *)((u8 *)&frame__0 + 14) = 0;
                                                                            *(s32 *)((u8 *)&frame__0 + 15) = -1;
                                                                            *(s32 *)((u8 *)&frame__0 + 4) = club->id;
                                                                            *(s8 *)((u8 *)&frame__0 + 12) = 0;
                                                                            *(s32 *)&frame__0 = person->id;
                                                                            *(s8 *)((u8 *)&frame__0 + 13) = (s32)nation;
                                                                            *(s16 *)((u8 *)&frame__0 + 19) = 19;
                                                                            *(s32 *)((u8 *)&frame__0 + 8) = 64;
                                                                            self->field_478e->append_item((u32)&frame__0, 25);
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        } else {
                                                            goto go_on_8;
                                                        }
                                                    }
                                                    go_on_7:;
                                                    if (club != 0) {
                                                        value_12 = *(s32 *)(value_6 + 109);
                                                        if (*(s8 *)(value_12 + 47) > random_below(7) + 6 && *(s16 *)(value_12 + 11) > 3750 && person->professionalism < 7 && person->professionalism < random_below(15)) {
                                                            result = random_below(*(s16 *)(*(s32 *)(value_6 + 109) + 11));
                                                            if (result > random_below(club->reputation) && (contract->field_45 & 0x2f7a0b) != 0) {
                                                                *(s32 *)((u8 *)&frame__0 + 4) = club->id;
                                                                *(s32 *)&frame__0 = person->id;
                                                                fixture_2 = self->fixture;
                                                                *(s32 *)((u8 *)&frame__0 + 8) = contract->field_45;
                                                                *(s8 *)((u8 *)&frame__0 + 13) = value_4;
                                                                *(s8 *)((u8 *)&frame__0 + 14) = 0;
                                                                *(s32 *)((u8 *)&frame__0 + 15) = -1;
                                                                *(s16 *)((u8 *)&frame__0 + 19) = 30;
                                                                if (value_4 != 0) {
                                                                    club_4 = fixture_2->away_club;
                                                                    reserve_3 = fixture_2->field_41 == 0;
                                                                } else {
                                                                    club_4 = fixture_2->home_club;
                                                                    reserve_3 = fixture_2->field_40 == 0;
                                                                }
                                                                own_player_shirt_2 = tactics_manager->find_own_player_shirt(club_4, reserve_3, 0);
                                                                linked_list_3 = self->field_478e;
                                                                *(s8 *)((u8 *)&frame__0 + 12) = value_6 == (s32)self + own_player_shirt_2 * 446 + value_4 * 0x22d8 + 0x4796;
                                                                linked_list_3->append_item((u32)&frame__0, 25);
                                                            }
                                                        }
                                                    }
                                                    go_on_8:;
                                                    player = person->player;
                                                    year_of_birth = *(s8 *)&person->year_of_birth;
                                                    if (player != 0) {
                                                        goalkeeper = player->goalkeeper;
                                                        if (goalkeeper == 20) {
                                                            year_of_birth -= 2;
                                                        } else if (player->defender == 20) {
                                                            year_of_birth--;
                                                        } else if (player->attacker == 20 || player->attacking_midfielder == 20) {
                                                            year_of_birth++;
                                                        }
                                                        if (goalkeeper != 20 && player->stamina > 15) {
                                                            year_of_birth -= 2;
                                                        } else {
                                                            stamina_2 = player->stamina;
                                                            if (stamina_2 > 10) {
                                                                year_of_birth--;
                                                            } else if (goalkeeper != 20 && stamina_2 < 6) {
                                                                year_of_birth++;
                                                            }
                                                        }
                                                    }
                                                    if (year_of_birth < 23) {
                                                        weighted_stat_3 = player_stats->get_weighted_stat(player, 6, 1, 6.5);
                                                        weighted_stat_4 = player_stats->get_weighted_stat(person->player, 6, 17, 6.5);
                                                        year_of_birth_2 = *(s8 *)&person->year_of_birth;
                                                        value_10 = person->professionalism + person->pressure;
                                                        *(float *)&o_frame_28_2_plain = weighted_stat_4;
                                                        limit = value_10 + year_of_birth_2 - 30;
                                                        if (limit < 4) {
                                                            limit = 4;
                                                        } else if (year_of_birth < 18 && limit > 25) {
                                                            limit = 25;
                                                            stamina = person->player->stamina;
                                                            if (stamina < 10) {
                                                                limit = 25 - stamina;
                                                            }
                                                        }
                                                        player_2 = person->player;
                                                        if (player_2 != 0 && person->international_caps == 0 && player_2->current_reputation < 0x1b58 && club->reputation > 3250 && (double)limit < weighted_stat_3 && ((MatchFixture *)fixture)->field_40 != 0 && random_below(limit) == 0) {
                                                            player_stats_3 = (double *)player_stats;
                                                            if (player_stats_3[3] != 0.0) {
                                                                o_frame_28_2_plain_2 = player_stats_3[2] / player_stats_3[3];
                                                            } else {
                                                                o_frame_28_2_plain_2 = 6.8;
                                                            }
                                                            if (o_frame_28_2_plain_2 > *(float *)&o_frame_28_2_plain) {
                                                                *(s32 *)((u8 *)&frame__0 + 4) = club->id;
                                                                *(s32 *)&frame__0 = person->id;
                                                                *(s32 *)((u8 *)&frame__0 + 8) = contract->field_45;
                                                                *(s8 *)((u8 *)&frame__0 + 13) = value_4;
                                                                *(s8 *)((u8 *)&frame__0 + 14) = 0;
                                                                *(s32 *)((u8 *)&frame__0 + 15) = -1;
                                                                *(s16 *)((u8 *)&frame__0 + 19) = 5;
                                                                value_9 = value_4;
                                                            } else {
                                                                goto go_on_9;
                                                            }
                                                        } else {
                                                            goto go_on_9;
                                                        }
                                                    } else if (year_of_birth > 32) {
                                                        weighted_stat = player_stats->get_weighted_stat(player, 6, 1, 6.5);
                                                        weighted_stat_2 = player_stats->get_weighted_stat(person->player, 6, 17, 6.5);
                                                        if (weighted_stat > 2.0) {
                                                            number = weighted_stat * 0.1;
                                                            if (number >= 1.0) {
                                                                number = 1.0;
                                                            }
                                                            player_stats_2 = (double *)player_stats;
                                                            if (player_stats_2[3] != 0.0) {
                                                                number_2 = player_stats_2[2] / player_stats_2[3];
                                                            } else {
                                                                number_2 = 6.8;
                                                            }
                                                            if (weighted_stat_2 < number_2 - 1.0 + number) {
                                                                *(s32 *)((u8 *)&frame__0 + 4) = club->id;
                                                                *(s32 *)&frame__0 = person->id;
                                                                *(s32 *)((u8 *)&frame__0 + 8) = contract->field_45;
                                                                *(s8 *)((u8 *)&frame__0 + 13) = value_4;
                                                                *(s8 *)((u8 *)&frame__0 + 14) = 0;
                                                                *(s32 *)((u8 *)&frame__0 + 15) = -1;
                                                                *(s16 *)((u8 *)&frame__0 + 19) = 4;
                                                                value_9 = value_4;
                                                            } else {
                                                                goto go_on_9;
                                                            }
                                                        } else {
                                                            goto go_on_9;
                                                        }
                                                    } else {
                                                        goto go_on_9;
                                                    }
                                                    fixture_5 = self->fixture;
                                                    if (value_9 != 0) {
                                                        club_3 = fixture_5->away_club;
                                                        reserve_2 = fixture_5->field_41 == 0;
                                                    } else {
                                                        club_3 = fixture_5->home_club;
                                                        reserve_2 = fixture_5->field_40 == 0;
                                                    }
                                                    own_player_shirt = tactics_manager->find_own_player_shirt(club_3, reserve_2, 0);
                                                    linked_list_2 = self->field_478e;
                                                    *(s8 *)((u8 *)&frame__0 + 12) = value_6 == (s32)self + own_player_shirt * 446 + value_4 * 0x22d8 + 0x4796;
                                                    linked_list_2->append_item((u32)&frame__0, 25);
                                                    go_on_9:;
                                                    if (random_below(person->temperament) == 0 && person->player->dirtiness > 15) {
                                                        days_since = ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap);
                                                        if (days_since > random_below(200) + 50 && year_of_birth > 23) {
                                                            age = contract->field_3f;
                                                            if (age > random_below(4) + 2) {
                                                                *(s32 *)((u8 *)&frame__0 + 4) = club->id;
                                                                *(s32 *)&frame__0 = person->id;
                                                                fixture_4 = self->fixture;
                                                                *(s32 *)((u8 *)&frame__0 + 8) = contract->field_45;
                                                                *(s8 *)((u8 *)&frame__0 + 13) = value_4;
                                                                *(s8 *)((u8 *)&frame__0 + 14) = 0;
                                                                *(s32 *)((u8 *)&frame__0 + 15) = -1;
                                                                *(s16 *)((u8 *)&frame__0 + 19) = 6;
                                                                if (value_4 != 0) {
                                                                    club_2 = fixture_4->away_club;
                                                                    reserve = fixture_4->field_41 == 0;
                                                                } else {
                                                                    club_2 = fixture_4->home_club;
                                                                    reserve = fixture_4->field_40 == 0;
                                                                }
                                                                captain = tactics_manager->find_own_player_shirt(club_2, reserve, 0);
                                                                linked_list = self->field_478e;
                                                                *(s8 *)((u8 *)&frame__0 + 12) = value_6 == (s32)self + captain * 446 + value_4 * 0x22d8 + 0x4796;
                                                                linked_list->append_item((u32)&frame__0, 25);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        } else {
                                            break;
                                        }
                                    } else {
                                        break;
                                    }
                                }
                                nation = (Nation *)((s32)nation + 1);
                                value_6 += 446;
                                is_human_club_3 = nation;
                            }
                            value_3 = value_4 + 1;
                            is_human_club_2 = (u8)value_3;
                            value_4 = value_3;
                        } while (value_3 < 2);
                    }
                }
            } else {
                return 1;
            }
        }
    }
    go_on_10:;
    if (self->match_mode == 0) {
        is_human_club_2 = random_below(2);
        if (is_human_club_2 != 0) {
            self->kick_off_team = 1;
            self->restart_team = 0;
        } else {
            self->kick_off_team = 0;
            self->restart_team = 1;
        }
        self->restart_type = 8;
        self->field_1ca = 0;
    }
    return 1;
}

// fn_006b97a0 exact alone
#include "match.h"
#include "classes.h"
void before() {}
struct Eachd0_fn_006dbb10 { u8 body[0xd0]; ~Eachd0_fn_006dbb10(); };
struct Each1be_fn_006ebd60 { u8 body[0x1be]; ~Each1be_fn_006ebd60(); };
struct Each18e3_fn_005a53c0 { u8 body[0x18e3]; ~Each18e3_fn_005a53c0() {} };

extern "C" void delete_object(s32);  // fn_00944c94
struct T {
    void fn_005a8f60();  // do_nothing_finland_awards
    void delete_all_items();  // fn_0068d040
};

struct fn_005a8f60 { u8 body[1]; fn_005a8f60() {} ~fn_005a8f60(); };
#pragma pack(push, 1)
struct fn_006b97a0 { u8 gap_0[0x4796]; Each1be_fn_006ebd60 m_4796[40]; u8 gap_8d46[0x2ec]; Eachd0_fn_006dbb10 m_9032[2]; u8 gap_91d2[0x10]; Each18e3_fn_005a53c0 m_91e2[2]; Each18e3_fn_005a53c0 m_c3a8[2]; u8 gap_f56e[0x44]; fn_005a8f60 m_f5b2; ~fn_006b97a0(); };
#pragma pack(pop)

fn_006b97a0::~fn_006b97a0()
{
    s32 self = (s32)this;
    u8 frame[4];
    if (*(s8 *)(self + 0x8e9d) != 0) {
        s32 event_log = *(s32 *)(self + 0x8f7a);
        if (event_log != 0) {
            ((T *)event_log)->fn_005a8f60();
            delete_object(event_log);
            *(s32 *)(self + 0x8f7a) = 0;
            *(s8 *)(self + 0x8e9d) = 0;
        }
    }
    s32 list = *(s32 *)(self + 0x478e);
    if (list != 0) {
        ((T *)list)->delete_all_items();
        delete_object(list);
        *(s32 *)(self + 0x478e) = 0;
    }
}

// fn_006b98c0 plays alone
#include "match.h"
#include "records.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 match_eng_source[];  // g_00a15884
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" s32 human_managers;  // g_00b63c98
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" s32 tactics_manager;  // g_00de1d08
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 is_managed_by_human(s32, s32, s32, s32, s32);  // fn_00600a50
void rate_match_performances(s32);  // fn_006d1cc0
s32 random_below(s32);  // fn_0090cfc0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
struct T {
    s8 get_man_status(s32);  // fn_005b57c0
    s32 fn_005fd480(s32);  // is_first_option_set
    u8 play_match_step(s8);  // fn_006b98c0
    s8 resolve_pending_foul();  // fn_006bac40
    void clear_pending_foul();  // fn_006bba10
    void move_loose_ball();  // fn_006bbe40
    s32 find_pass_receiver(s32);  // fn_006bc030
    void set_crowded_half_flag(s32);  // fn_006bd6b0
    void build_player_turn_order();  // fn_006bd760
    s8 end_match_period();  // fn_006bd930
    void play_penalty_shootout_step(s32);  // fn_006be710
    void simulate_match_quickly();  // fn_006beeb0
    s8 fn_006c3010(s32, s32, s32);  // is_player_nearest_to_point
    s32 find_nearest_team_player(s32, s32, s32, s32);  // fn_006c30e0
    void update_offside_lines();  // fn_006c3aa0
    void restart_play();  // fn_006c54a0
    void attempt_pass_to_square(s32, s32);  // fn_006c9cd0
    void fn_006cd660();
    s32 get_goalkeeper(s32);  // fn_006ce110
    void update_period_statistics(s32);  // fn_006ce460
    s32 pick_set_piece_taker(s32, s32, s32);  // fn_006ceb90
    void record_possession_square(s32, s32);  // fn_006cf750
    void process_pending_injuries();  // fn_006d0b60
    void pick_man_of_match();  // fn_006d0f80
    void process_fouls(s32);  // fn_006d1210
    void record_referee_rating();  // fn_006d4a20
    void add_match_event(s32, s32, s32, s32, s32, s32, s32);  // fn_006d6f70
    void take_ball_possession();  // fn_006f0630
    void move_player_to_square(s32, s32);  // fn_006f46b0
    void turn_player_towards(s32, s32, s32, s32);  // fn_006f4920
    void update_player_condition();  // fn_006f4aa0
    void recover_after_passage_of_play();  // fn_006f55c0
    void choose_ball_action(s32, s32, s32);  // fn_006f6c00
    void decide_off_ball_move();  // fn_007103e0
    void decide_off_ball_run(s32);  // fn_00713fc0
    s8 is_ball_in_opponent_half();  // fn_00714d00
    s32 fn_007160f0();  // get_marking_target
    s8 roll_composure_check(s32, s32);  // fn_007164b0
    s16 get_player_flags();  // fn_00717410
    void record_formation_results(s32);  // fn_00896290
    void clear_or_restore_selection(s32, s32, s32, s32);  // fn_00896fe0
};

#pragma optimize("p", on)
u8 T::play_match_step(s8 steps)
{
    u8 whole_frame[512];
    MatchEng *self = (MatchEng *)((s32)this);
    s32 team;
    s32 is_first_option_set;
    MatchFixture *value;
    MatchFixture *value_2;
    s8 value_3;
    MatchFixture *match;
    s8 value_4;
    s8 value_5;
    MatchFixture *value_6;
    s8 value_7;
    MatchFixture *value_8;
    s32 is_first_option_set_2;
    MatchFixture *value_9;
    s32 is_first_option_set_3;
    MatchFixture *value_10;
    s32 is_first_option_set_4;
    MatchFixture *value_11;
    s8 result;
    s8 result_2;
    s8 is_player_nearest_to_point;
    s8 value_12;
    s8 value_13;
    s8 is_player_nearest_to_point_2;
    s8 value_14;
    s8 value_15;
    s32 nearest_team_player;
    s8 value_16;
    s8 value_17;
    s8 value_18;
    s32 nearest_team_player_2;
    s8 value_19;
    s8 value_20;
    s8 value_21;
    s8 value_22;
    s8 value_23;
    s32 value_24;
    s32 value_25;
    s16 value_26;
    MatchPl *value_27;
    MatchPl *value_28;
    s8 value_29;
    s8 value_30;
    s32 value_31;
    s16 value_32;
    s8 result_3;
    s32 value_33;
    s32 value_34;
    s8 count;
    s32 pass_receiver;
    s32 passer;
    s8 value_35;
    s8 value_36;
    s8 value_37;
    s8 value_38;
    s8 value_39;
    s8 value_40;
    s8 value_41;
    s8 value_42;
    s8 i;
    s32 value_43;
    s8 is_player_nearest_to_point_3;
    s8 value_44;
    s8 value_45;
    s8 is_player_nearest_to_point_4;
    s8 value_46;
    s8 value_47;
    s32 nearest_team_player_3;
    s8 value_48;
    s8 value_49;
    s8 value_50;
    s32 nearest_team_player_4;
    s8 value_51;
    s8 value_52;
    s8 value_53;
    s32 left;
    s32 value_54;
    s32 left_2;
    s32 value_55;
    s32 value_56;
    s8 result_4;
    s32 left_3;
    s32 value_57;
    s32 left_4;
    s32 value_58;
    s8 result_5;
    s8 value_59;
    s32 set_piece_taker;
    s8 restart_kind;
    MatchPl *value_60;
    s8 team_2;
    MatchPl *value_61;
    s8 value_62;
    MatchPl *value_63;
    MatchPl *value_64;
    s8 value_65;
    s32 value_66;
    s32 value_67;
    s8 result_6;
    s8 result_7;
    s8 count_2;
    s32 value_68;
    s32 value_69;
    u32 value_70;
    s32 value_71;
    s32 value_72;
    MatchPl *value_73;
    MatchPl *value_74;
    s32 value_75;
    s32 value_76;
    s32 value_77;
    MatchPl *value_78;
    s32 value_79;
    MatchPl *value_80;
    MatchPl *value_81;
    s32 team_3;
    s32 left_5;
    s32 player_flags;
    MatchFixture *value_82;
    MatchFixture *value_83;
    if (self->match_mode != 0) {
        ((T *)(s32)self)->simulate_match_quickly();
        ((T *)(s32)self)->pick_man_of_match();
        rate_match_performances((s32)self);
        value_83 = (MatchFixture *)((s32)self->fixture);
        if (value_83->field_40 == 0 && is_managed_by_human((s32)value_83->home_club, 1, 1, 0, 0) != 0 && ((T *)human_managers)->fn_005fd480((s32)((Club *)(*(s32 *)(*(s32 *)((s32)self + 0x4792) + 28)))->manager) == 0) {
            ((T *)tactics_manager)->clear_or_restore_selection((s32)((MatchFixture *)(*(s32 *)((s32)self + 0x4792)))->home_club, 1, 0, 0);
        }
        value_82 = (MatchFixture *)((s32)self->fixture);
        if (value_82->field_41 == 0 && is_managed_by_human((s32)value_82->away_club, 1, 1, 0, 0) != 0 && ((T *)human_managers)->fn_005fd480((s32)((Club *)(*(s32 *)(*(s32 *)((s32)self + 0x4792) + 32)))->manager) == 0) {
            ((T *)tactics_manager)->clear_or_restore_selection((s32)((MatchFixture *)(*(s32 *)((s32)self + 0x4792)))->away_club, 1, 0, 0);
        }
    } else {
        player_flags = (s32)self + 0x47af;
        for (team_3 = 2; team_3 != 0; team_3--) {
            for (left_5 = 20; left_5 != 0; left_5--) {
                if (*(s8 *)player_flags >= 0 && *(s32 *)(player_flags + 389) == 0) {
                    *(s8 *)player_flags = -5;
                }
                player_flags += 446;
            }
        }
        value_81 = (MatchPl *)((s32)self->last_passer);
        if (value_81 != 0 && (s32)value_81->match_engine == 0) {
            *(s32 *)((s32)self + 0xf576) = 0;
        }
        value_80 = (MatchPl *)((s32)self->delivery_target);
        if (value_80 != 0 && (s32)value_80->match_engine == 0) {
            *(s32 *)((s32)self + 0xf57a) = 0;
        }
        value_79 = self->field_f57e;
        if (value_79 != 0 && *(s32 *)(value_79 + 414) == 0) {
            self->field_f57e = 0;
        }
        value_78 = (MatchPl *)((s32)self->blocking_player);
        if (value_78 != 0 && (s32)value_78->match_engine == 0) {
            *(s32 *)((s32)self + 0xf5ae) = 0;
        }
        value_77 = (s32)self->priority_player;
        if (value_77 != 0 && *(s32 *)(value_77 + 414) == 0) {
            *(s32 *)((s32)self + 0x91de) = 0;
        }
        value_76 = self->field_f586;
        if (value_76 != 0 && *(s32 *)(value_76 + 414) == 0) {
            self->field_f586 = 0;
        }
        value_75 = self->field_f58a;
        if (value_75 != 0 && *(s32 *)(value_75 + 414) == 0) {
            self->field_f58a = 0;
        }
        value_74 = (MatchPl *)((s32)self->previous_passer);
        if (value_74 != 0 && (s32)value_74->match_engine == 0) {
            *(s32 *)((s32)self + 0xf5a6) = 0;
        }
        value_73 = (MatchPl *)((s32)self->pass_receiver);
        if (value_73 != 0 && (s32)value_73->match_engine == 0) {
            *(s32 *)((s32)self + 0xf5aa) = 0;
        }
        value_72 = self->field_f58e;
        if (value_72 != 0 && *(s32 *)(value_72 + 414) == 0) {
            self->field_f58e = 0;
        }
        value_71 = self->field_f592;
        if (value_71 != 0 && *(s32 *)(value_71 + 414) == 0) {
            self->field_f592 = 0;
        }
        if (steps != 0) {
            do {
                count_2 = self->field_8eb4;
                if (count_2 == 1) {
                    ((T *)(s32)self)->process_fouls(0);
                    steps--;
                } else {
                    value_70 = self->match_period - 1;
                    switch ((s32)value_70) {
                    case 0:
                    case 1:
                    case 2:
                        ((T *)(s32)self)->play_penalty_shootout_step(4);
                        if (self->match_period != 0) {
                            steps--;
                        } else {
                            rate_match_performances((s32)self);
                            value_11 = (MatchFixture *)((s32)self->fixture);
                            if (value_11->field_40 == 0 && is_managed_by_human((s32)value_11->home_club, 1, 1, 0, 0) != 0) {
                                is_first_option_set_4 = ((T *)human_managers)->fn_005fd480((s32)((Club *)(*(s32 *)(*(s32 *)((s32)self + 0x4792) + 28)))->manager);
                                if (is_first_option_set_4 == 0) {
                                    ((T *)tactics_manager)->clear_or_restore_selection((s32)((MatchFixture *)(*(s32 *)((s32)self + 0x4792)))->home_club, 1, is_first_option_set_4, is_first_option_set_4);
                                }
                            }
                            value_10 = (MatchFixture *)((s32)self->fixture);
                            if (value_10->field_41 == 0 && is_managed_by_human((s32)value_10->away_club, 1, 1, 0, 0) != 0) {
                                is_first_option_set_3 = ((T *)human_managers)->fn_005fd480((s32)((Club *)(*(s32 *)(*(s32 *)((s32)self + 0x4792) + 32)))->manager);
                                if (is_first_option_set_3 == 0) {
                                    ((T *)tactics_manager)->clear_or_restore_selection((s32)((MatchFixture *)(*(s32 *)((s32)self + 0x4792)))->away_club, 1, is_first_option_set_3, is_first_option_set_3);
                                }
                            }
                            ((T *)(s32)self)->update_period_statistics(self->period_end_clock);
                            ((T *)(s32)self)->record_referee_rating();
                            return 2;
                        }
                        break;
                    case 3:
                    case 4:
                    case 5:
                        ((T *)(s32)self)->play_penalty_shootout_step(3);
                        if (self->match_period != 0) {
                            steps--;
                        } else {
                            rate_match_performances((s32)self);
                            value_9 = (MatchFixture *)((s32)self->fixture);
                            if (value_9->field_40 == 0 && is_managed_by_human((s32)value_9->home_club, 1, 1, 0, 0) != 0) {
                                is_first_option_set_2 = ((T *)human_managers)->fn_005fd480((s32)((Club *)(*(s32 *)(*(s32 *)((s32)self + 0x4792) + 28)))->manager);
                                if (is_first_option_set_2 == 0) {
                                    ((T *)tactics_manager)->clear_or_restore_selection((s32)((MatchFixture *)(*(s32 *)((s32)self + 0x4792)))->home_club, 1, is_first_option_set_2, is_first_option_set_2);
                                }
                            }
                            value_8 = (MatchFixture *)((s32)self->fixture);
                            if (value_8->field_41 == 0 && is_managed_by_human((s32)value_8->away_club, 1, 1, 0, 0) != 0) {
                                is_first_option_set = ((T *)human_managers)->fn_005fd480((s32)((Club *)(*(s32 *)(*(s32 *)((s32)self + 0x4792) + 32)))->manager);
                                if (is_first_option_set == 0) {
                                    ((T *)tactics_manager)->clear_or_restore_selection((s32)((MatchFixture *)(*(s32 *)((s32)self + 0x4792)))->away_club, 1, is_first_option_set, is_first_option_set);
                                }
                            }
                            ((T *)(s32)self)->record_referee_rating();
                            return 2;
                        }
                        break;
                    default:
                        if (self->field_1ca == 0 && self->restart_type == 8 && self->field_1a8 == 0) {
                            if (self->match_clock <= 1) {
                                ((T *)(s32)self->commentary)->add_match_event(0x212f, (s32)self, -1, self->restart_team, -1, -1, 0);
                            } else {
                                ((T *)(s32)self->commentary)->add_match_event(0x1f74, (s32)self, -1, self->restart_team, -1, -1, 0);
                            }
                            self->field_1ca = 1;
                        } else {
                            if (self->restart_type != 0 && count_2 == 0 && self->field_1a8 == 0) {
                                while (1) {
                                    result_6 = random_below(2);
                                    result_7 = random_below(20);
                                    count_2++;
                                    value_69 = (result_7 + result_6 * 20) * 446 + (s32)self;
                                    value_68 = value_69;
                                    if (*(s8 *)(value_69 + 0x47af) < 0) {
                                        if (count_2 < 20) {
                                            if (((T *)(value_68 + 0x4796))->roll_composure_check(1, 0) != 0) {
                                                goto otherwise;
                                            }
                                        } else {
                                            break;
                                        }
                                    } else {
                                        goto otherwise;
                                    }
                                }
                                goto go_on;
                                otherwise:;
                                if (count_2 < 20) {
                                    value_67 = (result_7 + result_6 * 20) * 446 + (s32)self;
                                    value_66 = value_67;
                                    if (*(s8 *)(value_67 + 0x47af) >= 0) {
                                        ((T *)(s32)self)->process_fouls(value_66 + 0x4796);
                                        if (self->field_8eb4 != 0) {
                                            break;
                                        }
                                    }
                                }
                            }
                            go_on:;
                            if (self->field_8eb4 == 2) {
                                self->field_8eb4 = 0;
                            }
                            if (self->pending_foul_type != 0) {
                                value_63 = (MatchPl *)((s32)self->offending_player);
                                team = 0;
                                team = 0;
                                if (value_63 != 0) {
                                    value_62 = value_63->team_side;
                                    value_65 = value_62 == 0;
                                    if (value_65 > -1) {
                                        if (self->restart_type != 0) {
                                            if (value_65 != -1) {
                                                if (value_65 > -1) {
                                                    value_64 = (MatchPl *)((s32)self->ball_carrier);
                                                    if (value_64 != 0 && value_64->team_side == (value_62 == 0)) {
                                                        if (self->ball_row > self->foul_spot_row) {
                                                            if (value_62 != 1) {
                                                                if (self->ball_row >= self->foul_spot_row || value_62 != 0) {
                                                                    if (random_below(5) == 0) {
                                                                        if (((T *)(s32)self)->resolve_pending_foul() != 0) {
                                                                            break;
                                                                        } else {
                                                                            team = 0;
                                                                        }
                                                                    }
                                                                    goto go_on_5;
                                                                }
                                                            }
                                                        } else if (self->ball_row >= self->foul_spot_row || value_62 != 0) {
                                                            if (random_below(5) == 0) {
                                                                if (((T *)(s32)self)->resolve_pending_foul() != 0) {
                                                                    break;
                                                                } else {
                                                                    team = 0;
                                                                }
                                                            }
                                                            goto go_on_5;
                                                        }
                                                        ((T *)(s32)self)->clear_pending_foul();
                                                        goto go_on_5;
                                                    }
                                                }
                                                if (random_below(5) == 0) {
                                                    if (((T *)(s32)self)->resolve_pending_foul() != 0) {
                                                        break;
                                                    } else {
                                                        team = 0;
                                                    }
                                                }
                                            }
                                        } else if (random_below(7) == 0) {
                                            if (self->pending_foul_type != 0) {
                                                value_61 = (MatchPl *)((s32)self->offending_player);
                                                if (value_61 != 0) {
                                                    team_2 = value_61->team_side == 0;
                                                } else {
                                                    team_2 = -1;
                                                }
                                            } else {
                                                team_2 = -1;
                                            }
                                            ((T *)(s32)self->commentary)->add_match_event(0x20ef, (s32)self, -1, team_2, -1, -1, 0);
                                            if (((T *)(s32)self)->resolve_pending_foul() != 0) {
                                                break;
                                            } else {
                                                team = 0;
                                            }
                                        }
                                    }
                                }
                            } else {
                                team = 0;
                            }
                            go_on_5:;
                            if (self->field_1a8 == 0) {
                                if (self->restart_type != 0) {
                                    ((T *)(s32)self)->restart_play();
                                }
                                if (self->field_1a8 == 0) {
                                    restart_kind = self->restart_type;
                                    if (restart_kind != 0) {
                                        value_60 = (MatchPl *)((s32)self->ball_carrier);
                                        if ((s32)value_60 == team || value_60->position_slot < 0) {
                                            set_piece_taker = ((T *)(s32)self)->pick_set_piece_taker(self->restart_team, restart_kind, team);
                                            *(s32 *)((s32)self + 0xf582) = set_piece_taker;
                                            ((T *)set_piece_taker)->move_player_to_square(self->ball_column, self->ball_row);
                                            ((MatchPl *)(*(s32 *)((s32)self + 0xf582)))->confidence = 200;
                                            ((T *)(s32)self->ball_carrier)->take_ball_possession();
                                            ((T *)(s32)self->ball_carrier)->turn_player_towards(self->ball_column, self->ball_row, 4, (s8)(self->restart_team != 0 ? 1 : 10));
                                        }
                                    }
                                }
                            }
                            self->field_8ed2 += 1;
                            if (self->field_8ed2 >= 1 || self->field_1a8 != 0) {
                                value_59 = self->alert_minute;
                                steps--;
                                if (value_59 != -1 && (s16)(value_59 * 11) < self->match_clock) {
                                    self->home_goals = -3;
                                    self->away_goals = -3;
                                    ((MatchFixture *)(*(s32 *)((s32)self + 0x4792)))->home_goals = -3;
                                    self->restart_type = 0;
                                    ((T *)(s32)self->commentary)->add_match_event(0x217b, (s32)self, -1, team, -1, -1, team);
                                    return 8;
                                }
                                if (self->field_8ebb != 0) {
                                    ((T *)(s32)self)->update_period_statistics(990);
                                }
                                self->match_clock += 1;
                                self->field_8ed2 = team;
                                result_5 = ((T *)(s32)self)->end_match_period();
                                switch (result_5) {
                                case 0:
                                    value_58 = (s32)self + 0x4796;
                                    for (left_4 = 20; left_4 != 0; left_4--) {
                                        if (*(s8 *)(value_58 + 25) >= 0) {
                                            ((T *)value_58)->recover_after_passage_of_play();
                                        }
                                        value_58 += 446;
                                    }
                                    value_57 = (s32)self + 0x6a6e;
                                    for (left_3 = 20; left_3 != 0; left_3--) {
                                        if (*(s8 *)(value_57 + 25) >= 0) {
                                            ((T *)value_57)->recover_after_passage_of_play();
                                        }
                                        value_57 += 446;
                                    }
                                    break;
                                case 4:
                                    ((T *)(s32)self)->pick_man_of_match();
                                    value_6 = (MatchFixture *)((s32)self->fixture);
                                    value_5 = value_6->home_first_leg_goals;
                                    if (value_5 != -1) {
                                        value_7 = value_6->field_47;
                                        if (value_7 != -1) {
                                            value_6->home_first_leg_goals = value_7 + value_5;
                                            value_4 = ((MatchFixture *)(*(s32 *)((s32)self + 0x4792)))->field_48;
                                        } else {
                                            value_6->home_first_leg_goals = value_6->home_goals + value_5;
                                            value_4 = ((MatchFixture *)(*(s32 *)((s32)self + 0x4792)))->away_goals;
                                        }
                                        ((MatchFixture *)(*(s32 *)((s32)self + 0x4792)))->away_first_leg_goals += value_4;
                                    }
                                    match = (MatchFixture *)((s32)self->fixture);
                                    if (match->fixture_type != -2) {
                                        ((T *)tactics_manager)->record_formation_results((s32)match);
                                    }
                                    value_3 = self->match_period;
                                    if (value_3 != 0) {
                                        self->match_clock = self->match_clock / 30 * 30;
                                        if (value_3 == 1) {
                                            ((T *)(s32)self->commentary)->add_match_event(0x2003, (s32)self, -1, team, -1, -1, team);
                                            return 4;
                                        }
                                        ((T *)(s32)self->commentary)->add_match_event(0x2002, (s32)self, -1, team, -1, -1, team);
                                        return 4;
                                    }
                                    rate_match_performances((s32)self);
                                    value_2 = (MatchFixture *)((s32)self->fixture);
                                    if (value_2->field_40 == 0 && is_managed_by_human((s32)value_2->home_club, 1, 1, team, team) != 0 && ((T *)human_managers)->fn_005fd480((s32)((Club *)(*(s32 *)(*(s32 *)((s32)self + 0x4792) + 28)))->manager) == 0) {
                                        ((T *)tactics_manager)->clear_or_restore_selection((s32)((MatchFixture *)(*(s32 *)((s32)self + 0x4792)))->home_club, 1, team, team);
                                    }
                                    value = (MatchFixture *)((s32)self->fixture);
                                    if (value->field_41 == 0 && is_managed_by_human((s32)value->away_club, 1, 1, team, team) != 0 && ((T *)human_managers)->fn_005fd480((s32)((Club *)(*(s32 *)(*(s32 *)((s32)self + 0x4792) + 32)))->manager) == 0) {
                                        ((T *)tactics_manager)->clear_or_restore_selection((s32)((MatchFixture *)(*(s32 *)((s32)self + 0x4792)))->away_club, 1, team, team);
                                    }
                                    ((T *)(s32)self)->record_referee_rating();
                                    return 2;
                                case 1:
                                case 2:
                                case 3:
                                    return 4;
                                default:
                                    {
                                        u8 file_name[256];
                                        u8 file_type[256];
                                        split_path((u32)match_eng_source, team, team, (s32)file_name, (s32)file_type);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 1910);
                                        show_message((u32)error_title, (u32)message_text, team);
                                        *(s32 *)left_button_down = team;
                                    }
                                    shut_down_game();
                                    do_nothing_finland_awards();
                                    exit_program(-1);
                                }
                            }
                            if (self->restart_type == 0) {
                                ((T *)(s32)self)->move_loose_ball();
                                if (self->restart_type != 0) {
                                    result_4 = random_below(10);
                                    self->match_clock += result_4;
                                    self->added_time += random_below((s32)((double)result_4 * 0.8));
                                    break;
                                }
                            }
                            value_56 = (s32)self->ball_carrier;
                            if ((s32)self->pass_receiver != value_56 && value_56 != team) {
                                *(s32 *)((s32)self + 0xf5aa) = team;
                                *(s32 *)((s32)self + 0xf5a6) = team;
                            }
                            ((T *)(s32)self)->record_possession_square(self->restart_team, self->field_8ebb);
                            value_55 = (s32)self + 0x4796;
                            for (left_2 = 20; left_2 != 0; left_2--) {
                                if (*(s8 *)(value_55 + 25) >= 0) {
                                    ((T *)value_55)->update_player_condition();
                                }
                                value_55 += 446;
                            }
                            value_54 = (s32)self + 0x6a6e;
                            for (left = 20; left != 0; left--) {
                                if (*(s8 *)(value_54 + 25) >= 0) {
                                    ((T *)value_54)->update_player_condition();
                                }
                                value_54 += 446;
                            }
                            ((T *)(s32)self)->update_offside_lines();
                            ((T *)(s32)self)->fn_006cd660();
                            ((T *)(s32)self)->build_player_turn_order();
                            value_53 = self->ball_column;
                            value_52 = self->ball_row;
                            *(s32 *)((s32)self + 0x91de) = team;
                            if (value_53 >= 2 && value_53 <= 6 && value_52 >= 0 && value_52 <= 1) {
                                value_51 = 1;
                            } else {
                                value_51 = 0;
                            }
                            nearest_team_player_4 = ((T *)(s32)self)->find_nearest_team_player(team, value_53, value_52, (s8)(value_51 == 0));
                            value_49 = self->ball_row;
                            self->field_f586 = nearest_team_player_4;
                            value_50 = self->ball_column;
                            if (value_50 >= 2 && value_50 <= 6 && value_49 >= 10 && value_49 <= 11) {
                                value_48 = 1;
                            } else {
                                value_48 = 0;
                            }
                            nearest_team_player_3 = ((T *)(s32)self)->find_nearest_team_player(1, value_50, value_49, (s8)(value_48 == 0));
                            value_47 = self->ball_column;
                            self->field_f58a = nearest_team_player_3;
                            value_46 = self->ball_row;
                            is_player_nearest_to_point_4 = ((T *)(s32)self)->fn_006c3010(((T *)(s32)self)->get_goalkeeper(team), value_47, value_46);
                            value_44 = self->ball_row;
                            self->field_8eac = is_player_nearest_to_point_4;
                            value_45 = self->ball_column;
                            is_player_nearest_to_point_3 = ((T *)(s32)self)->fn_006c3010(((T *)(s32)self)->get_goalkeeper(1), value_45, value_44);
                            value_23 = self->ball_column;
                            value_22 = self->ball_row;
                            self->field_8ead = is_player_nearest_to_point_3;
                            self->field_2 = -1;
                            self->field_3 = -1;
                            if ((self->field_9766 & 0x1000) != 0) {
                                ((T *)(s32)self)->set_crowded_half_flag(team);
                            }
                            if ((self->field_b049 & 0x1000) != 0) {
                                ((T *)(s32)self)->set_crowded_half_flag(1);
                            }
                            for (i = 0; i < self->turn_order_count; i++) {
                                value_43 = (s32)self + i * 4 + 0x8f7e;
                                *(s8 *)(*(s32 *)((s32)self + i * 4 + 0x8f7e) + 24) = i;
                                *(s8 *)(*(s32 *)value_43 + 257) = 0;
                                *(s32 *)(*(s32 *)value_43 + 426) = team;
                            }
                            count = 0;
                            if (self->turn_order_count > 0) {
                                do {
                                    passer = *(s32 *)((s32)self + count * 4 + 0x8f7e);
                                    if ((s8)(((T *)((s32)self + *(s8 *)(passer + 39) * 0x18e3 + 0x91e2))->get_man_status(*(s8 *)(passer + 25)) & 1) == 0) {
                                        pass_receiver = ((T *)passer)->fn_007160f0();
                                        if (pass_receiver == 0) {
                                            if (((T *)passer)->get_player_flags() != 1 && passer != (s32)self->ball_carrier) {
                                                value_41 = *(s8 *)(passer + 39);
                                                if ((*(s32 *)(value_41 * 0x18e3 + (s32)self + 0x9766) & 0x4000) != 0) {
                                                    pass_receiver = ((T *)(s32)self)->find_pass_receiver(passer);
                                                    if (pass_receiver == 0) {
                                                        goto next_round;
                                                    }
                                                } else {
                                                    if (self->restart_team == value_41) {
                                                        value_40 = self->ball_row;
                                                        if ((s8)(value_41 == 0) == 1) {
                                                            if (value_40 >= 3) {
                                                                goto next_round;
                                                            }
                                                        } else if (value_41 == 0 || value_40 <= 8) {
                                                            goto next_round;
                                                        }
                                                    }
                                                    if ((s8)(((T *)passer)->get_player_flags() & 4) == 0 && (s8)(((T *)passer)->get_player_flags() & 2) == 0 || ((T *)passer)->is_ball_in_opponent_half() == 0) {
                                                        if ((s8)(((T *)passer)->get_player_flags() & 8) != 0 || (s8)(((T *)passer)->get_player_flags() & 16) != 0) {
                                                            value_39 = *(s8 *)(passer + 39);
                                                            value_38 = self->ball_row;
                                                            if ((s8)(value_39 == 0) == 1) {
                                                                if (!(value_38 >= 3)) {
                                                                    goto go_on_6;
                                                                }
                                                            } else if (value_39 != 0 && value_38 > 8) {
                                                                goto go_on_6;
                                                            }
                                                        }
                                                        value_36 = self->ball_row;
                                                        value_37 = self->ball_column;
                                                        if (*(s8 *)(passer + 39) == 1) {
                                                            if (value_37 >= 2 && value_37 <= 6 && value_36 >= 10) {
                                                                if (value_36 > 11) {
                                                                    goto next_round;
                                                                }
                                                            } else {
                                                                goto next_round;
                                                            }
                                                        } else if (value_37 < 2 || value_37 > 6 || value_36 < 0 || value_36 > 1) {
                                                            goto next_round;
                                                        }
                                                    }
                                                    go_on_6:;
                                                    pass_receiver = ((T *)(s32)self)->find_pass_receiver(passer);
                                                    if (pass_receiver != 0) {
                                                        *(s32 *)(passer + 426) = pass_receiver;
                                                        value_35 = *(s8 *)(pass_receiver + 257);
                                                        if (value_35 < 3) {
                                                            *(s32 *)(pass_receiver + value_35 * 4 + 430) = passer;
                                                            *(s8 *)(pass_receiver + 257) += 1;
                                                        }
                                                    }
                                                    goto next_round;
                                                }
                                            } else {
                                                goto next_round;
                                            }
                                        }
                                        *(s32 *)(passer + 426) = pass_receiver;
                                        value_42 = *(s8 *)(pass_receiver + 257);
                                        if (value_42 < 3) {
                                            *(s32 *)(pass_receiver + value_42 * 4 + 430) = passer;
                                            *(s8 *)(pass_receiver + 257) += 1;
                                        }
                                    }
                                    next_round:;
                                    count++;
                                } while (count < self->turn_order_count);
                                team = 0;
                            }
                            value_34 = 0;
                            if (self->turn_order_count > 0) {
                                value_25 = (s32)self + 0x8f7e;
                                do {
                                    value_33 = *(s32 *)value_25;
                                    if (*(s32 *)(value_33 + 426) == 0 || self->restart_team == *(s8 *)(value_33 + 39)) {
                                        if ((s8)value_34 != 0) {
                                            result_3 = *(s8 *)(value_33 + 260);
                                            if (!(result_3 <= random_below(10))) {
                                                ((T *)*(s32 *)value_25)->decide_off_ball_move();
                                            }
                                        } else {
                                            ((T *)*(s32 *)value_25)->decide_off_ball_move();
                                        }
                                        value_31 = *(s32 *)value_25;
                                        value_32 = *(s16 *)(value_31 + 408);
                                        if (value_32 == 17) {
                                            if (random_below((s32)(2010.0 - *(float *)(value_31 + 113) * 100.0)) == 0) {
                                                value_34 = 1;
                                            }
                                        } else if (!(value_32 != 18 || random_below((s32)(2010.0 - *(float *)(value_31 + 193) * 100.0)) != 0)) {
                                            value_34 = 1;
                                        }
                                        if (self->restart_type == 0 && self->field_1a8 == 0) {
                                            value_30 = self->field_1c5;
                                            if (value_30 != 0) {
                                                value_29 = value_30 - 1;
                                                self->field_1c5 = value_29;
                                                if (value_29 == 0 && self->field_8ea9 == 4 && (s32)self->field_477e == 0) {
                                                    ((T *)(s32)self)->attempt_pass_to_square(self->field_1c6, self->field_1c7);
                                                    goto go_on_10;
                                                }
                                            }
                                            if (self->field_1c5 == 0) {
                                                value_28 = (MatchPl *)((s32)self->field_477e);
                                                if (value_28 != 0) {
                                                    if (value_28->pitch_column == self->ball_column && value_28->pitch_row == self->ball_row) {
                                                        ((T *)(s32)value_28)->choose_ball_action(self->field_8ed6, self->field_1c8, self->field_1c9);
                                                    } else if ((s32)value_28 == (s32)self->delivery_target && value_28->busy_ticks == 0 && value_28->field_105 != 0 && value_28->field_107 != 0) {
                                                        self->field_1c5 = 1;
                                                        ((T *)(s32)value_28)->decide_off_ball_run(1);
                                                        value_27 = (MatchPl *)((s32)self->field_477e);
                                                        self->field_1c5 = 0;
                                                        if ((s32)value_27 == (s32)value_28 && value_27->pitch_column == self->ball_column && value_27->pitch_row == self->ball_row) {
                                                            ((T *)(s32)value_27)->choose_ball_action(self->field_8ed6, self->field_1c8, self->field_1c9);
                                                        }
                                                    }
                                                }
                                            }
                                            go_on_10:;
                                            if (self->restart_type == 0 && self->field_1a8 == 0) {
                                                if ((s32)self->priority_player == 0) {
                                                    value_24 = *(s32 *)value_25;
                                                    value_26 = *(s16 *)(value_24 + 408);
                                                    if ((value_26 == 260 || value_26 == 118) && team < 22) {
                                                        *(s32 *)((s32)self + self->turn_order_count * 4 + 0x8f7e) = value_24;
                                                        self->turn_order_count += 1;
                                                    }
                                                    ((T *)(s32)self)->update_offside_lines();
                                                    value_21 = self->ball_column;
                                                    if (value_23 != value_21 || value_22 != self->ball_row) {
                                                        value_20 = self->ball_row;
                                                        if (value_21 >= 2 && value_21 <= 6 && value_20 >= 0 && value_20 <= 1) {
                                                            value_19 = 1;
                                                        } else {
                                                            value_19 = 0;
                                                        }
                                                        nearest_team_player_2 = ((T *)(s32)self)->find_nearest_team_player(0, value_21, value_20, (s8)(value_19 == 0));
                                                        value_17 = self->ball_row;
                                                        self->field_f586 = nearest_team_player_2;
                                                        value_18 = self->ball_column;
                                                        if (value_18 >= 2 && value_18 <= 6 && value_17 >= 10 && value_17 <= 11) {
                                                            value_16 = 1;
                                                        } else {
                                                            value_16 = 0;
                                                        }
                                                        nearest_team_player = ((T *)(s32)self)->find_nearest_team_player(1, value_18, value_17, (s8)(value_16 == 0));
                                                        value_15 = self->ball_column;
                                                        self->field_f58a = nearest_team_player;
                                                        value_14 = self->ball_row;
                                                        is_player_nearest_to_point_2 = ((T *)(s32)self)->fn_006c3010(((T *)(s32)self)->get_goalkeeper(0), value_15, value_14);
                                                        value_12 = self->ball_row;
                                                        self->field_8eac = is_player_nearest_to_point_2;
                                                        value_13 = self->ball_column;
                                                        is_player_nearest_to_point = ((T *)(s32)self)->fn_006c3010(((T *)(s32)self)->get_goalkeeper(1), value_13, value_12);
                                                        value_23 = self->ball_column;
                                                        value_22 = self->ball_row;
                                                        self->field_8ead = is_player_nearest_to_point;
                                                    }
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                result_2 = random_below(10);
                                                self->match_clock += result_2;
                                                self->added_time += random_below((s32)((double)result_2 * 0.8));
                                                break;
                                            }
                                        } else {
                                            result = random_below(10);
                                            self->match_clock += result;
                                            self->added_time += random_below((s32)((double)result * 0.8));
                                            if (self->has_pending_injury != 0) {
                                                ((T *)(s32)self)->process_pending_injuries();
                                                break;
                                            }
                                            break;
                                        }
                                    }
                                    value_25 += 4;
                                    team++;
                                } while (team < self->turn_order_count);
                            }
                        }
                        break;
                    }
                }
            } while (steps != 0);
        }
        return 1;
    }
    ((T *)(s32)self)->record_referee_rating();
    return 2;
}

// fn_006bab90 plays
u8 MatchEng::check_offside_outcome()
{
    MatchPl *match_pl;
    s8 team;
    MatchPl *player;
    MatchPl *ball_carrier;
    s8 value;
    if (this->pending_foul_type != 0) {
        player = this->offending_player;
        if (player != 0) {
            team = player->team_side;
            value = team == 0;
            if (value != -1) {
                if (value > -1) {
                    ball_carrier = this->ball_carrier;
                    if (ball_carrier != 0 && ball_carrier->team_side == (team == 0)) {
                        if (this->ball_row > this->foul_spot_row && team == 1 || this->ball_row < this->foul_spot_row && team == 0) {
                            match_pl = 0;
                            this->offending_player = match_pl;
                            this->foul_action = -1;
                            this->fouled_player = match_pl;
                            this->offside_player = (s32)match_pl;
                            this->pending_foul_type = (s32)match_pl;
                            this->foul_spot_column = -1;
                            this->foul_spot_row = -1;
                            this->field_475d = -1;
                            this->foul_severity = -1;
                            return 0;
                        }
                        return 1;
                    }
                }
                return 1;
            }
        }
    }
    return 0;
}

// fn_006bac40 plays alone
#include "game.h"
struct T {
    void add_match_event(s32, s32, s32, s32, s32, s32, s32);  // fn_006d6f70
    void judge_tackle_foul(s32, s32, s32, s32, s32, s32);  // fn_006e9630
    void judge_dirty_play(s32, s32, s32, s32, s32, s32, s32, s32);  // fn_006ea4e0
};
#pragma optimize("p", on)

u32 MatchEng::resolve_pending_foul()
{
    s32 judge_score;
    s32 left;
    MatchPl *match_pl;
    MatchPl *offending_player;
    double factor;
    MatchPl *fouled_player;
    s8 foul_spot_row;
    s8 foul_spot_column;
    s32 result;
    s32 event_id;
    s8 foul_type;
    s32 foul_type_ptr;
    s32 extra;
    s32 extra_2;
    u32 foul_case;
    s8 pending_foul_type;
    s32 event_id_2;
    s32 random_roll;
    s8 team_side;
    u32 foul_type_case;
    u32 action_case;
    MatchPl *fouled_player_2;
    s32 player_ptr;
    s32 count;
    MatchPl *match_pl_2;
    MatchPl *offending_player_2;
    double factor_2;
    MatchPl *offending_player_3;
    s8 foul_spot_row_2;
    s8 foul_spot_column_2;
    s32 extra_3;
    s32 event_id_3;
    s8 foul_type_2;
    s32 extra_4;
    s32 extra_5;
    u32 value_7;
    s8 type;
    s32 commentary_id;
    s32 random_roll_2;
    MatchPl *offending_player_4;
    s8 team_side_2;
    u32 card_index;
    s8 team;
    foul_type_ptr = (s32)&this->pending_foul_type;
    if (this->pending_foul_type == 0) {
        return 0;
    }
    if (this->restart_type != 0) {
        team = this->offending_player->team_side;
        if (this->restart_team == (team == 0)) {
            if ((this->ball_row > this->foul_spot_row && team == 1) || (this->ball_row < this->foul_spot_row && team == 0)) {
                this->offending_player = 0;
                this->fouled_player = 0;
                this->foul_action = -1;
                this->offside_player = 0;
                this->foul_spot_column = -1;
                this->foul_spot_row = -1;
                this->field_475d = -1;
                this->foul_severity = -1;
                *(s8 *)foul_type_ptr = 0;
                return 0;
            }
        }
        ((T *)this->commentary)->add_match_event(0x20f0, (s32)this, -1, (u8)team, -1, -1, 0);
    }
    player_ptr = (s32)&this->offending_player;
    if (*(s8 *)foul_type_ptr == 8) {
        ((T *)this->commentary)->add_match_event(0x20ee, (s32)this, ((MatchPl *)*(s32 *)player_ptr)->squad_index, ((MatchPl *)*(s32 *)player_ptr)->team_side, -1, -1, 0);
        *(s8 *)((s32)this + this->offending_player->team_side * 54 + 0xf5ca) += 1;
        this->offending_player->field_13++;
        this->ball_column = this->foul_spot_column;
        this->ball_row = this->foul_spot_row;
        this->restart_type = 7;
        this->restart_team = this->offending_player->team_side == 0;
        this->ball_carrier = 0;
    } else if (*(s32 *)player_ptr != 0) {
        fouled_player_2 = this->fouled_player;
        if (fouled_player_2 == 0) {
            ((T *)((s32)this + 0xf5b2))->judge_tackle_foul(*(s32 *)player_ptr, foul_type_ptr, this->field_475d, this->foul_severity, this->offside_player, (u32)&judge_score);
            ((T *)this->commentary)->add_match_event(0x20fb, (s32)this, this->offending_player->squad_index, this->offending_player->team_side, -1, -1, 0);
            card_index = *(s8 *)foul_type_ptr - 2;
            commentary_id = -1;
            switch ((s32)card_index) {
            case 4:
                commentary_id = 0x1ff5;
                break;
            case 1:
                commentary_id = 0x1ff7;
                break;
            case 0:
                commentary_id = 0x1ff9;
                break;
            case 2:
                commentary_id = 0x1ff8;
                break;
            default:
                if (this->foul_severity > random_below(7) + 2) {
                    commentary_id = 0x210a;
                }
                break;
            }
            if (*(s8 *)foul_type_ptr == 7) {
                event_id_3 = 0x1f79;
                this->restart_type = 7;
            } else {
                offending_player_3 = this->offending_player;
                foul_spot_row_2 = this->foul_spot_row;
                foul_spot_column_2 = this->foul_spot_column;
                if (offending_player_3->team_side == 1 ? foul_spot_column_2 >= 2 && foul_spot_column_2 <= 6 && foul_spot_row_2 >= 10 && foul_spot_row_2 <= 11 : foul_spot_column_2 >= 2 && foul_spot_column_2 <= 6 && foul_spot_row_2 >= 0 && foul_spot_row_2 <= 1) {
                    this->restart_type = 5;
                    this->field_478a = 0;
                    offending_player_3->rating_points -= 500;
                    event_id_3 = 0x1f7a;
                } else {
                    event_id_3 = 0x1f79;
                    this->restart_type = 6;
                }
            }
            this->ball_row = this->foul_spot_row;
            offending_player_4 = this->offending_player;
            this->ball_column = this->foul_spot_column;
            team_side_2 = offending_player_4->team_side;
            this->ball_carrier = 0;
            this->restart_team = team_side_2 == 0;
            if ((s16)event_id_3 == 0x1f7a) {
                ((T *)this->commentary)->add_match_event(0x1f7a, (s32)this, -1, (s8)(offending_player_4->team_side == 0), -1, -1, 0);
            }
            if ((s16)commentary_id > -1) {
                if (random_below(4) == 0) {
                    random_roll_2 = random_below(this->foul_severity);
                    if (random_roll_2 > random_below(20)) {
                        ((T *)this->commentary)->add_match_event(0x20f5, (s32)this, 0, 0, -1, -1, 0);
                    }
                    ((T *)this->commentary)->add_match_event(0x2109, (s32)this, this->offending_player->squad_index, this->offending_player->team_side, -1, -1, 0);
                }
                ((T *)this->commentary)->add_match_event(commentary_id, (s32)this, this->offending_player->squad_index, this->offending_player->team_side, -1, -1, 0);
                type = this->pending_foul_type;
                foul_type_ptr = (s32)&this->pending_foul_type;
                if (type == 6 || type == 3 || type == 4 || type == 5) {
                    remove_player_from_pitch(this->offending_player, 0);
                }
            }
            if ((s16)event_id_3 != 0x1f7a) {
                ((T *)this->commentary)->add_match_event(event_id_3, (s32)this, -1, (s8)(this->offending_player->team_side == 0), -1, -1, 0);
            }
            value_7 = *(s8 *)&this->foul_action - 37;
            switch ((s32)value_7) {
            default:
                extra_5 = random_below(9);
                if (extra_5 == 0) {
                    ((T *)this->commentary)->add_match_event(0x20df, (s32)this, -1, this->offending_player->team_side, -1, -1, extra_5);
                    extra_4 = random_below(3);
                    if (extra_4 == 0) {
                        ((T *)this->commentary)->add_match_event(0x20e0, (s32)this, -1, this->offending_player->team_side, -1, -1, extra_4);
                    }
                    foul_type_2 = *(s8 *)foul_type_ptr;
                    if (foul_type_2 == 6 || foul_type_2 == 3 || foul_type_2 == 4 || foul_type_2 == 5 || (s16)event_id_3 == 0x1f7a) {
                        this->offending_player->field_16 = 1;
                        extra_3 = random_below(7);
                        if (extra_3 == 0) {
                            ((T *)this->commentary)->add_match_event(0x20d9, (s32)this, -1, this->offending_player->team_side, -1, -1, extra_3);
                        }
                    }
                }
                offending_player_2 = this->offending_player;
                factor_2 = *(float *)&judge_score;
                match_pl_2 = (MatchPl *)((s32)this + offending_player_2->team_side * 0x22d8 + 0x4796);
                for (count = 20; count != 0; count--) {
                    if (match_pl_2->person != 0) {
                        if (match_pl_2 != offending_player_2) {
                            if (match_pl_2->position_slot < 0) {
                                match_pl_2->scale_composure(factor_2 * 0.16666666666666666 + 0.83);
                            } else {
                                match_pl_2->scale_composure((factor_2 + 1.0) * 0.5);
                            }
                        } else {
                            match_pl_2->scale_composure(factor_2);
                        }
                    }
                    match_pl_2 = (MatchPl *)&match_pl_2->markers[4];
                }
                break;
            case 0:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 11:
            case 12:
            case 13:
            case 59:
            case 60:
                goto go_on_5;
            }
        } else {
            ((T *)((s32)this + 0xf5b2))->judge_dirty_play(*(s32 *)player_ptr, (s32)fouled_player_2, foul_type_ptr, this->field_475d, this->foul_severity, this->offside_player, (u32)&judge_score, 0);
            action_case = this->foul_action - 1;
            switch ((s32)action_case) {
            case 44:
                ((T *)this->commentary)->add_match_event(0x20fd, (s32)this, this->offending_player->squad_index, this->offending_player->team_side, this->fouled_player->squad_index, this->fouled_player->team_side, 0);
                break;
            case 41:
                ((T *)this->commentary)->add_match_event(0x20fe, (s32)this, this->offending_player->squad_index, this->offending_player->team_side, this->fouled_player->squad_index, this->fouled_player->team_side, 0);
                break;
            case 42:
                ((T *)this->commentary)->add_match_event(0x20ff, (s32)this, this->offending_player->squad_index, this->offending_player->team_side, this->fouled_player->squad_index, this->fouled_player->team_side, 0);
                break;
            case 43:
                ((T *)this->commentary)->add_match_event(0x2100, (s32)this, this->offending_player->squad_index, this->offending_player->team_side, this->fouled_player->squad_index, this->fouled_player->team_side, 0);
                break;
            case 18:
            case 32:
                ((T *)this->commentary)->add_match_event(0x2101, (s32)this, this->offending_player->squad_index, this->offending_player->team_side, this->fouled_player->squad_index, this->fouled_player->team_side, 0);
                break;
            case 33:
                ((T *)this->commentary)->add_match_event(0x2105, (s32)this, this->offending_player->squad_index, this->offending_player->team_side, this->fouled_player->squad_index, this->fouled_player->team_side, 0);
                break;
            case 40:
                ((T *)this->commentary)->add_match_event(0x2102, (s32)this, this->offending_player->squad_index, this->offending_player->team_side, this->fouled_player->squad_index, this->fouled_player->team_side, 0);
                break;
            case 0:
                ((T *)this->commentary)->add_match_event(0x2104, (s32)this, this->offending_player->squad_index, this->offending_player->team_side, this->fouled_player->squad_index, this->fouled_player->team_side, 0);
                break;
            case 20:
                ((T *)this->commentary)->add_match_event(0x2103, (s32)this, this->offending_player->squad_index, this->offending_player->team_side, this->fouled_player->squad_index, this->fouled_player->team_side, 0);
                break;
            case 45:
                ((T *)this->commentary)->add_match_event(0x2106, (s32)this, this->offending_player->squad_index, this->offending_player->team_side, this->fouled_player->squad_index, this->fouled_player->team_side, 0);
                break;
            case 11:
                ((T *)this->commentary)->add_match_event(0x2107, (s32)this, this->offending_player->squad_index, this->offending_player->team_side, this->fouled_player->squad_index, this->fouled_player->team_side, 0);
                break;
            default:
                ((T *)this->commentary)->add_match_event(0x20fc, (s32)this, this->offending_player->squad_index, this->offending_player->team_side, this->fouled_player->squad_index, this->fouled_player->team_side, 0);
                break;
            }
            foul_type_case = *(s8 *)foul_type_ptr - 2;
            event_id_2 = -1;
            switch ((s32)foul_type_case) {
            case 3:
                event_id_2 = 0x1ff6;
                break;
            case 1:
                event_id_2 = 0x1ff7;
                break;
            case 0:
                event_id_2 = 0x1ff9;
                break;
            case 2:
                event_id_2 = 0x1ff8;
                break;
            default:
                if (this->foul_severity > random_below(7) + 2) {
                    event_id_2 = 0x210a;
                }
                break;
            }
            if (*(s8 *)foul_type_ptr == 7) {
                event_id = 0x1f79;
                this->restart_type = 7;
            } else {
                foul_spot_row = this->foul_spot_row;
                foul_spot_column = this->foul_spot_column;
                if (this->offending_player->team_side == 1 ? foul_spot_column >= 2 && foul_spot_column <= 6 && foul_spot_row >= 10 && foul_spot_row <= 11 : foul_spot_column >= 2 && foul_spot_column <= 6 && foul_spot_row >= 0 && foul_spot_row <= 1) {
                    fouled_player = this->fouled_player;
                    this->restart_type = 5;
                    this->field_478a = fouled_player;
                    event_id = 0x1f7a;
                    fouled_player->rating_points -= 500;
                } else {
                    event_id = 0x1f79;
                    this->restart_type = 6;
                }
            }
            this->ball_column = this->foul_spot_column;
            this->ball_row = this->foul_spot_row;
            team_side = this->offending_player->team_side;
            this->ball_carrier = 0;
            this->restart_team = team_side == 0;
            if ((s16)event_id == 0x1f7a) {
                ((T *)this->commentary)->add_match_event(0x1f7a, (s32)this, -1, this->fouled_player->team_side, -1, -1, 0);
            }
            if ((s16)event_id_2 > -1) {
                if (random_below(4) == 0) {
                    random_roll = random_below(this->foul_severity);
                    if (random_roll > random_below(20)) {
                        ((T *)this->commentary)->add_match_event(0x20f5, (s32)this, 0, 0, -1, -1, 0);
                    }
                    ((T *)this->commentary)->add_match_event(0x2109, (s32)this, this->offending_player->squad_index, this->offending_player->team_side, -1, -1, 0);
                }
                ((T *)this->commentary)->add_match_event(event_id_2, (s32)this, this->offending_player->squad_index, this->offending_player->team_side, -1, -1, 0);
                pending_foul_type = this->pending_foul_type;
                foul_type_ptr = (s32)&this->pending_foul_type;
                if (pending_foul_type == 6 || pending_foul_type == 3 || pending_foul_type == 4 || pending_foul_type == 5) {
                    remove_player_from_pitch(this->offending_player, 0);
                }
            }
            if ((s16)event_id != 0x1f7a) {
                ((T *)this->commentary)->add_match_event(event_id, (s32)this, -1, this->fouled_player->team_side, -1, -1, 0);
            }
            foul_case = *(s8 *)&this->foul_action - 37;
            switch ((s32)foul_case) {
            default:
                extra_2 = random_below(9);
                if (extra_2 == 0) {
                    ((T *)this->commentary)->add_match_event(0x20df, (s32)this, -1, (s8)(this->fouled_player->team_side == 0), -1, -1, extra_2);
                    extra = random_below(3);
                    if (extra == 0) {
                        ((T *)this->commentary)->add_match_event(0x20e0, (s32)this, -1, (s8)(this->offending_player->team_side == 0), -1, -1, extra);
                    }
                    foul_type = *(s8 *)foul_type_ptr;
                    if (foul_type == 6 || foul_type == 3 || foul_type == 4 || foul_type == 5 || (s16)event_id == 0x1f7a) {
                        this->offending_player->field_16 = 1;
                        result = random_below(7);
                        if (result == 0) {
                            ((T *)this->commentary)->add_match_event(0x20d9, (s32)this, -1, (s8)(this->offending_player->team_side == 0), -1, -1, result);
                        }
                    }
                }
                offending_player = this->offending_player;
                factor = *(float *)&judge_score;
                match_pl = (MatchPl *)((s32)this + offending_player->team_side * 0x22d8 + 0x4796);
                for (left = 20; left != 0; left--) {
                    if (match_pl->person != 0) {
                        if (match_pl != offending_player) {
                            if (match_pl->position_slot < 0) {
                                match_pl->scale_composure(factor * 0.16666666666666666 + 0.83);
                            } else {
                                match_pl->scale_composure((factor + 1.0) * 0.5);
                            }
                        } else {
                            match_pl->scale_composure(factor);
                        }
                    }
                    match_pl = (MatchPl *)&match_pl->markers[4];
                }
                break;
            case 0:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 11:
            case 12:
            case 13:
            case 59:
            case 60:
                goto go_on_5;
            }
        }
        this->offending_player->discipline_for_offence(0);
    }
go_on_5:;
    this->foul_action = -1;
    this->offending_player = 0;
    this->fouled_player = 0;
    this->offside_player = 0;
    this->pending_foul_type = 0;
    this->foul_spot_column = -1;
    this->foul_spot_row = -1;
    this->field_475d = -1;
    this->foul_severity = -1;
    return 1;
}

// fn_006bb8d0 exact
struct T {
    void adjust_team_ratings_around(void *, float);  // fn_006bb8d0
};

void T::adjust_team_ratings_around(void *player, float amount)
{
    void *self = (void *)this;
    u8 *owner;
    u8 *row_base;
    u8 *entry;
    double v;
    owner = (u8 *)player;
    s32 row = (s32)(s8)owner[0x27];
    row_base = (u8 *)self + 0x4796 + (u32)row * 8920u;
    for (s32 i = 0; i < 0x14; i++) {
        entry = row_base + (u32)i * 0x1beu;
        u32 active = *(u32 *)(entry + 105);
        if (active != 0) {
            if (entry != owner) {
                s32 sign = (s32)(s8)entry[0x19];
                if (sign < 0) {
                    v = (double)amount * g_0096a7a8 + g_0096d0e8;
                } else {
                    v = ((double)amount + g_00967890) * g_00968968;
                }
                ((MatchPl *)entry)->scale_composure((float)v);
            } else {
                ((MatchPl *)entry)->scale_composure(amount);
            }
        }
    }
}

// fn_006bb950 exact
struct T {
    u32 scale_composure(u32);  // fn_00716450
};

u32 MatchEng::adjust_team_ratings(s32 selector, s32 factor_bits)
{
    MatchEng *self = this;
    u32 cursor = (u32)self + 0x4796u + (u32)(s32)(s8)selector * 0x22d8u;
    Person *result = 0;
    for (u32 i = 0; i != 20; ++i) {
        result = ((MatchPl *)cursor)->person;
        if (result) {
            result = (Person *)((T *)cursor)->scale_composure(factor_bits);
        }
        cursor += 0x1beu;
    }
    return (u32)result;
}

// fn_006bb9a0 exact
void MatchEng2::record_pending_foul(s32 kind, MatchPl *fouler, MatchPl *victim, s32 severity, s32 type, s32 value, s32 value_2, s32 extra_a, s32 extra_b)
{
    MatchEng2 *self = this;
    if (self->field_4761 == 0u) {
        self->field_475f = kind;
        self->field_4761 = fouler;
        self->field_4765 = victim;
        self->field_4769 = severity;
        self->field_475a = type;
        self->field_475b = value;
        self->field_475c = value_2;
        self->field_475d = extra_a;
        self->field_475e = extra_b;
    }
}

// fn_006bba10 exact
u32 MatchEng::clear_pending_foul()
{
    this->foul_action = -1;
    this->offending_player = 0;
    this->fouled_player = 0;
    this->offside_player = 0;
    this->pending_foul_type = 0;
    this->foul_spot_column = -1;
    this->foul_spot_row = -1;
    this->field_475d = -1;
    this->foul_severity = -1;
    return -1;
}

// fn_006bba50 exact
u8 MatchEng::get_foul_beneficiary()
{
    MatchEng *self = this;
    MatchPl *object;
    if (self->pending_foul_type != 0) {
        object = self->offending_player;
        if (object == 0) {
            return 0xffu;
        }
        return object->team_side == 0;
    }
    return 0xffu;
}

// fn_006bba80 exact
s8 MatchEng::check_foul_advantage()
{
    s8 hour;
    if (this->pending_foul_type != 0 && this->offending_player != 0 && (s8)(this->offending_player->team_side == 0) > -1) {
        if (this->offending_player->team_side != this->restart_team) {
            if (this->pending_foul_type != 8) {
                { hour = this->foul_spot_row; }
                if (this->restart_team == 0) {
                    if (this->foul_spot_column >= 2 && this->foul_spot_column <= 6 && hour >= 10) {
                        if (hour <= 11) {
                            goto done;
                        }
                    }
                } else {
                    if (this->foul_spot_column >= 2 && this->foul_spot_column <= 6 && hour >= 0 && hour <= 1) {
                        goto done;
                    }
                }
            }
            if (random_below(200) != 0) {
                this->foul_action = -1;
                this->offending_player = 0;
                this->fouled_player = 0;
                this->offside_player = 0;
                this->pending_foul_type = 0;
                this->foul_spot_column = -1;
                this->foul_spot_row = -1;
                this->field_475d = -1;
                this->foul_severity = -1;
                return 1;
            }
        }
    done:;
        return 2;
    }
    return 1;
}

// fn_006bbb60 plays
struct T {
    s32 get_position_mask(s32);  // fn_005b5a60
    s8 get_leadership_score();  // fn_006ebd70
    s16 get_player_flags();  // fn_00717410
    void update_team_morale(s8);  // fn_006bbb60
};

void T::update_team_morale(s8 team)
{
    MatchEng *self = (MatchEng *)this;
    MatchPl *player;
    s8 reserve;
    Club *club;
    Person *person;
    s8 reserve_2;
    Club *club_2;
    Club *club_3;
    ((s16 *)self)[team + 231] = 0;
    *(s8 *)(team + (s32)self + 175) = 0;
    player = (MatchPl *)((s32)self + team * 0x22d8 + 0x4796);
    s32 leaders_seen = 0;
    s32 player_address = (s32)player;
    for (s32 left = 20; left != 0; left--) {
        if (*(s8 *)(player_address + 25) >= 0) {
            s32 position_bits = ((T *)((s32)self + team * 0x18e3 + 0x91e2))->get_position_mask(((T *)player_address)->get_player_flags());
            if ((leaders_seen & position_bits) != 0) {
                ((s16 *)self)[team + 231] -= 500;
            }
            leaders_seen += position_bits;
            person = (Person *)*(s32 *)(player_address + 105);
            club_3 = club_of(person);
            StaffContracts *contract = (StaffContracts *)contract_manager_2->find_contract_with_club(person, club_3);
            if (contract != 0 && club_3 != 0 && *(s8 *)(*(s32 *)(player_address + 109) + 47) > random_below(20) && *(s16 *)(*(s32 *)(player_address + 109) + 11) > random_below(0x1b58) && person->professionalism < random_below(6) && *(s16 *)(*(s32 *)(player_address + 109) + 11) > (s16)(club_3->reputation - 750) && (contract->field_45 & 0x17a0b) != 0) {
                MatchFixture *fixture = self->fixture;
                if (team != 0) {
                    club_2 = fixture->away_club;
                    reserve_2 = fixture->field_41 == 0;
                } else {
                    club_2 = fixture->home_club;
                    reserve_2 = fixture->field_40 == 0;
                }
                s8 captain = tactics_manager->find_own_player_shirt(club_2, reserve_2, 0);
                if (player_address == (s32)self + captain * 446 + team * 0x22d8 + 0x4796) {
                    s8 leadership_score = ((T *)player_address)->get_leadership_score();
                    ((s16 *)self)[team + 231] -= leadership_score * 3;
                } else if (random_below(person->professionalism) == 0) {
                    ((s16 *)self)[team + 231] += -((T *)player_address)->get_leadership_score() * 2;
                } else {
                    ((s16 *)self)[team + 231] -= ((T *)player_address)->get_leadership_score();
                }
            }
            MatchFixture *match_fixture = self->fixture;
            if (team != 0) {
                club = match_fixture->away_club;
                reserve = match_fixture->field_41 == 0;
            } else {
                club = match_fixture->home_club;
                reserve = match_fixture->field_40 == 0;
            }
            s8 own_player_shirt = tactics_manager->find_own_player_shirt(club, reserve, 0);
            if (player_address != (s32)self + own_player_shirt * 446 + team * 0x22d8 + 0x4796) {
                ((s16 *)self)[team + 231] += ((T *)player_address)->get_leadership_score();
            }
        }
        player_address += 446;
    }
    for (s32 count = 20; count != 0; count--) {
        if (player->position_slot >= 0) {
            player->update_match_attributes(1);
        }
        player = (MatchPl *)&player->markers[4];
    }
}

// fn_006bbe40 exact
void MatchEng::move_loose_ball()
{
    MatchEng *self = this;
    s32 first;
    s32 second;
    u8 state;
    u8 other;
    u8 x;
    u8 y;
    u8 flag;
    s16 angle;
    if (self->ball_carrier != 0) {
        return;
    }
    if (self->delivery_target != 0) {
        return;
    }
    state = self->loose_ball_power;
    if (state == 0) {
        return;
    }
    if (self->restart_type != 0) {
        self->loose_ball_power = 0;
        self->field_8ea9 = 0;
        return;
    }
    if ((s8)state < 2) {
        if ((s8)state <= 0) {
            goto check_l;
        }
        first = random_below((s32)(s8)state * (s32)(s8)state);
        second = random_below(2);
        if (first < second) {
            goto check_l;
        }
    }
    state = self->loose_ball_power;
    other = self->field_8ea9;
    self->loose_ball_power = (u8)(state - 1u);
    if (other != 0) {
        other = (u8)(other - 1u);
        self->field_8ea9 = other;
    }
    angle = (s16)self->ball_direction;
    if (angle > 220 && angle < 320) {
        self->ball_column = (u8)((u8)self->ball_column - 1u);
    } else {
        if (angle > 40 && angle < 140) {
            self->ball_column = (u8)((u8)self->ball_column + 1u);
        } else {
            if (angle > 130 && angle < 230) {
                other = self->ball_row;
                other = (u8)(other - 1u);
                self->ball_row = other;
            } else {
                if (angle < 50 || angle > 310) {
                    other = self->ball_row;
                    other = (u8)(other + 1u);
                    self->ball_row = other;
                }
            }
        }
    }
check_l:;
    x = self->ball_column;
    if (!((s8)x < 0)) {
        y = self->ball_row;
        if (!((s8)y < 0 || (s8)x >= 9 || (s8)y >= 12)) {
            return;
        }
    }
    flag = self->last_action;
    self->put_ball_out_of_play(flag);
}

// fn_006bbf60 plays
s8 MatchEng::assign_formation_markers()
{
    s8 i;
    Formation *formation;
    s8 *position_slot;
    s8 team = 0;
    formation = (Formation *)((s32)this + 0x91e2);
    position_slot = (s8 *)((s32)this + 0x47af);
    do {
        for (i = 0; i < 20; i++) {
            s8 position_value = *position_slot;
            if (position_value >= 0 && (s8)(formation->get_man_status(position_value) & 16) != 0 && (s8)(formation->get_man_status(*position_slot) & 4) != 0) {
                s8 marker = find_direct_opponent(team, i);
                formation->set_slot_person(*position_slot, (Person *)*(s32 *)((s32)this + marker * 446 + (team == 0) * 0x22d8 + 0x47ff));
            }
            position_slot += 446;
        }
        team++;
        formation = (Formation *)((s32)formation + 0x18e3);
    } while (team < 2);
    return i;
}

// fn_006bc030 plays
struct T {
    s64 get_clear_run_on_goal(s32);  // fn_006cb780
    s8 fn_00715f30();
    s16 get_player_flags();  // fn_00717410
};
extern "C" s32 abs(s32);
#pragma optimize("p", on)
#pragma pack(1)

MatchPl *MatchEng::find_pass_receiver(MatchPl *passer)
{
    struct Frame {
        u8 unused[6];
        s8 value;
        char out_x[69];
        u8 unused_2[12];
    } frame;
    MatchEng *self = this;
    MatchPl *player;
    s32 value_2;
    s32 out_x_4;
    MatchPl *preferred;
    s8 value_4;
    s8 row;
    s8 target_row;
    s8 value_5;
    s8 value_6;
    s8 value_7;
    s8 value_8;
    s32 value_9;
    s16 home_reputation;
    s32 value_10;
    s32 value_11;
    s32 result;
    MatchPl *match_pl;
    s64 has_ball_2;
    s64 random_roll;
    s32 value_12;
    s64 clear_run;
    s32 value_13;
    s32 value_14;
    s8 position_slot;
    s8 value_15;
    s16 value_16;
    s8 value_17;
    s8 out_x_2;
    s8 marker_count_2;
    s8 value_20;
    double number;
    s32 value_21;
    s32 value_22;
    s8 out_x_3;
    s32 value_24;
    s32 value_25;
    s32 value_26;
    s32 value_27;
    s8 value_28;
    double distance;
    s8 *pointer;
    s32 value_29;
    s32 value_30;
    s32 value_31;
    s32 value_32;
    s32 value_33;
    s32 value_34;
    s8 value_35;
    s8 out_x_5;
    s32 value_37;
    s16 home_reputation_2;
    s32 value_38;
    s32 value_39;
    s32 random_roll_2;
    MatchPl *match_pl_2;
    MatchPl *clear_run_2;
    s16 rating_points;
    s32 value_40;
    s8 marker_count_3;
    MatchPl *match_pl_3;
    s32 value_42;
    s32 value_43;
    s8 out_x_6;
    double number_2;
    s32 value_45;
    s32 pitch_column;
    s32 value_46;
    s32 value_47;
    s32 value_48;
    s8 pressure;
    s32 left;
    double distance_2;
    s8 *opponent;
    s32 value_49;
    s32 out_x_7;
    s32 value_51;
    s8 pitch_column_2;
    MatchPl *match_pl_4;
    s32 value_52;
    s32 value_53;
    s32 value_54;
    s8 pitch_row;
    MatchPl *ball_holder;
    s8 pitch_column_3;
    Person *favourite_staff;
    Preferences *preferences_2;
    s8 value_55;
    s32 value_56;
    s8 value_57;
    s8 passer_team;
    s32 value_58;
    s32 team;
    frame.out_x[45] = passer->position_slot;
    *(s32 *)&frame.out_x[49] = (s32)self;
    team = passer->team_side;
    *(s32 *)&frame.out_x[25] = 0;
    value_58 = team * 159;
    *(s32 *)&frame.out_x[21] = 0;
    if ((s8)(((Formation *)(team * 11 + (s32)self + value_58 * 40 + 0x91e2))->get_man_status(*(s32 *)&frame.out_x[45]) & 1) != 0) {
        return 0;
    }
    preferred = passer->get_marking_target();
    if (preferred != 0 && preferred->position_slot >= 0) {
        return preferred;
    }
    passer_team = passer->team_side;
    frame.out_x[2] = passer_team == 0;
    preferences_2 = (Preferences *)self->fixture;
    if (passer_team != 0) {
        *(s32 *)&frame.out_x[33] = (s32)preferences_2->favourite_staff[1];
        *(s32 *)&frame.out_x[37] = (s32)preferences_2->favourite_staff[0];
    } else {
        favourite_staff = preferences_2->favourite_staff[1];
        *(s32 *)&frame.out_x[33] = (s32)preferences_2->favourite_staff[0];
        *(s32 *)&frame.out_x[37] = (s32)favourite_staff;
    }
    self->get_formation_position(passer, (u32)frame.out_x, (u32)&frame.value, 1);
    target_row = frame.value;
    row = target_row - 2;
    value_57 = target_row + 1;
    frame.out_x[45] = row;
    if (row <= value_57) {
        do {
            value_56 = frame.value - 2;
            *(s32 *)&frame.out_x[17] = row;
            if (row == value_56 || row >= 0 && row <= 11) {
                out_x_5 = frame.out_x[0];
                value_35 = out_x_5 - 1;
                value_55 = out_x_5 + 1;
                frame.out_x[13] = value_35;
                if (value_35 <= value_55) {
                    while (1) {
                        value_33 = frame.value;
                        if (*(s32 *)&frame.out_x[17] == value_33 - 2) {
                            if (value_35 == frame.out_x[0] - 1) {
                                ball_holder = self->ball_carrier;
                                if (ball_holder != 0) {
                                    pitch_column_3 = passer->pitch_column;
                                    frame.out_x[53] = passer->pitch_row;
                                    frame.out_x[57] = pitch_column_3;
                                    if (ball_holder->get_distance_to_square(*(s32 *)&frame.out_x[57], *(s32 *)&frame.out_x[53]) <= 2.0) {
                                        match_pl_4 = self->ball_carrier;
                                        pitch_column_2 = match_pl_4->pitch_column;
                                        value_53 = pitch_column_2 - frame.out_x[0];
                                        pitch_row = match_pl_4->pitch_row;
                                        frame.out_x[4] = pitch_row;
                                        value_52 = abs(value_53);
                                        value_54 = abs(pitch_row - frame.value);
                                        if ((s8)value_52 >= 0 && (s8)value_52 <= 8 && (s8)value_54 >= 0 && (s8)value_54 <= 11) {
                                            *(float *)&frame.out_x[9] = *(float *)((u32)distance_table + ((s8)value_54 * 36 + (s8)value_52 * 4));
                                        } else {
                                            *(s32 *)&frame.out_x[9] = 0x447a0000;
                                        }
                                        out_x_7 = frame.out_x[2];
                                        frame.out_x[65] = pitch_column_2;
                                        value_51 = out_x_7 * 7;
                                        pressure = 0;
                                        frame.out_x[61] = frame.out_x[4];
                                        value_49 = value_51 * 32 - out_x_7;
                                        frame.out_x[4] = 0;
                                        opponent = (s8 *)((s32)self + value_49 * 40 + 0x4796);
                                        for (left = 20; left != 0; left--) {
                                            if (opponent[25] >= 0 && ((T *)opponent)->get_player_flags() != 1) {
                                                distance_2 = ((MatchPl *)opponent)->get_distance_to_square(*(s32 *)&frame.out_x[65], *(s32 *)&frame.out_x[61]);
                                                if (distance_2 == 0.0) {
                                                    pressure += 3;
                                                } else if (distance_2 <= 1.5) {
                                                    pressure++;
                                                }
                                            }
                                            opponent += 446;
                                        }
                                        player = self->ball_carrier;
                                        frame.out_x[4] = pressure;
                                        pitch_column = player->pitch_column;
                                        if (passer->team_side == 0) {
                                            value_47 = abs(pitch_column - 4);
                                            value_48 = abs(player->pitch_row);
                                            if ((s8)value_47 >= 0 && (s8)value_47 <= 8 && (s8)value_48 >= 0 && (s8)value_48 <= 11) {
                                                number_2 = *(float *)((u32)distance_table + ((s8)value_48 * 36 + (s8)value_47 * 4));
                                            } else {
                                                number_2 = 1000.0;
                                            }
                                        } else {
                                            value_45 = abs(pitch_column - 4);
                                            value_46 = abs(player->pitch_row - 11);
                                            if ((s8)value_45 >= 0 && (s8)value_45 <= 8 && (s8)value_46 >= 0 && (s8)value_46 <= 11) {
                                                number_2 = *(float *)((u32)distance_table + ((s8)value_46 * 36 + (s8)value_45 * 4));
                                            } else {
                                                number_2 = 1000.0;
                                            }
                                        }
                                        marker_count_3 = player->marker_count;
                                        frame.out_x[3] = marker_count_3;
                                        *(float *)&frame.out_x[5] = number_2 + 5.0;
                                        if (marker_count_3 != 3) {
                                            if (passer->field_10a != 0 && player->is_in_own_half() != 0) {
                                                out_x_6 = frame.out_x[2];
                                                if (out_x_6 == 0) {
                                                    if (!(frame.value < 6)) {
                                                        goto go_on_9;
                                                    }
                                                } else if (out_x_6 == 1 && frame.value < 6) {
                                                    goto go_on_9;
                                                }
                                            }
                                            random_roll_2 = random_below(-(passer->field_10a * 5) + 105);
                                            if (*(float *)&frame.out_x[5] < 5.0 && player->field_109 != 0) {
                                                random_roll_2 += (s32)(225.0 - *(float *)&frame.out_x[5] * 10.0);
                                            }
                                            *(s32 *)&frame.out_x[41] = random_below(30);
                                            if ((double)*(s32 *)&frame.out_x[41] < player->field_b1) {
                                                *(s32 *)&frame.out_x[41] = random_below(30);
                                                match_pl_3 = passer;
                                                if ((double)*(s32 *)&frame.out_x[41] < passer->field_b1) {
                                                    random_roll_2 += (s32)(225.0 - *(float *)&frame.out_x[5] * 10.0);
                                                    match_pl_3 = passer;
                                                }
                                            }
                                            value_40 = random_roll_2 - (u16)marker_count_3 * 100;
                                            clear_run_2 = (MatchPl *)((T *)self)->get_clear_run_on_goal((s32)player);
                                            if ((s8)(s32)clear_run_2 != 0) {
                                                if (player != passer->field_1aa) {
                                                    value_40 += 175;
                                                    clear_run_2 = passer;
                                                } else {
                                                    return player;
                                                }
                                            } else {
                                                match_pl_2 = passer;
                                                if (player == passer->field_1aa) {
                                                    clear_run_2 = (MatchPl *)random_below(frame.out_x[3] + 1);
                                                    if (clear_run_2 == 0) {
                                                        return player;
                                                    }
                                                }
                                            }
                                            rating_points = player->rating_points;
                                            value_39 = player->field_b * 10 + player->field_a * 10 - (s32)((double)*(float *)&frame.out_x[5] * *(float *)&frame.out_x[5] - 100.0) - (u16)frame.out_x[4] * (u16)frame.out_x[4] * (u16)frame.out_x[4] + 200;
                                            *(s32 *)&frame.out_x[41] = *(u8 *)&player->field_10;
                                            value_38 = value_40 + rating_points / 200 + value_39 - (s32)((double)*(s32 *)&frame.out_x[41] * -7.5) - (s32)(((double)*(float *)&frame.out_x[9] * *(float *)&frame.out_x[9]) * 50.0);
                                            if (passer->person->nation == player->person->nation) {
                                                home_reputation_2 = player->player->home_reputation;
                                            } else {
                                                value_43 = *(s32 *)&frame.out_x[33];
                                                if (value_43 != 0) {
                                                    value_42 = *(s32 *)&frame.out_x[37];
                                                    if (value_42 != 0 && *(s32 *)(value_43 + 83) == *(s32 *)(value_42 + 83)) {
                                                        home_reputation_2 = player->player->current_reputation;
                                                    } else {
                                                        home_reputation_2 = player->player->world_reputation;
                                                    }
                                                } else {
                                                    home_reputation_2 = player->player->world_reputation;
                                                }
                                            }
                                            value_37 = value_38 + home_reputation_2 / 100 - 50;
                                            if (*(s32 *)&frame.out_x[21] == 0 || (s16)value_37 > *(s16 *)&frame.out_x[25]) {
                                                *(s32 *)&frame.out_x[21] = (s32)player;
                                                *(s32 *)&frame.out_x[25] = value_37;
                                            }
                                            self = (MatchEng *)*(s32 *)&frame.out_x[49];
                                            frame.out_x[13] = frame.out_x[0] + 1;
                                        }
                                    } else {
                                        frame.out_x[13] = frame.out_x[0] + 1;
                                    }
                                } else {
                                    frame.out_x[13] = frame.out_x[0] + 1;
                                }
                            } else {
                                frame.out_x[13] = frame.out_x[0] + 1;
                            }
                        } else if (value_35 >= 0) {
                            out_x_3 = frame.out_x[13];
                            if (out_x_3 <= 8) {
                                out_x_4 = frame.out_x[2];
                                value_34 = (s32)self + *(s32 *)&frame.out_x[17] * 90 + out_x_3 * 1080 + 0x215e;
                                *(s32 *)&frame.out_x[41] = value_34;
                                if (*(s8 *)(out_x_4 + value_34 + 88) != 0) {
                                    value_31 = abs(out_x_3 - frame.out_x[0]);
                                    value_32 = abs(*(s32 *)&frame.out_x[17] - value_33);
                                    if ((s8)value_31 >= 0 && (s8)value_31 <= 8 && (s8)value_32 >= 0 && (s8)value_32 <= 11) {
                                        *(float *)&frame.out_x[9] = *(float *)((u32)distance_table + ((s8)value_32 * 36 + (s8)value_31 * 4));
                                    } else {
                                        *(s32 *)&frame.out_x[9] = 0x447a0000;
                                    }
                                    value_30 = out_x_4 * 8;
                                    frame.out_x[1] = 0;
                                    value_29 = value_30 - out_x_4;
                                    *(s32 *)&frame.out_x[29] = 20;
                                    pointer = (s8 *)((s32)self + value_29 * 1280 - out_x_4 * 40 + 0x4796);
                                    do {
                                        if (pointer[25] >= 0 && ((T *)pointer)->get_player_flags() != 1) {
                                            distance = ((MatchPl *)pointer)->get_distance_to_square(*(s32 *)&frame.out_x[13], *(s32 *)&frame.out_x[45]);
                                            if (distance == 0.0) {
                                                value_28 = frame.out_x[1] + 3;
                                                frame.out_x[1] = value_28;
                                            } else if (distance <= 1.5) {
                                                value_28 = frame.out_x[1] + 1;
                                                frame.out_x[1] = value_28;
                                            }
                                        }
                                        pointer += 446;
                                        value_27 = *(s32 *)&frame.out_x[29] -= 1;
                                    } while (value_27 != 0);
                                    value_22 = out_x_3 - 4;
                                    if (passer->team_side == 0) {
                                        value_25 = abs(value_22);
                                        value_26 = abs(*(s32 *)&frame.out_x[17]);
                                        if ((s8)value_25 >= 0 && (s8)value_25 <= 8 && (s8)value_26 >= 0 && (s8)value_26 <= 11) {
                                            number = *(float *)((u32)distance_table + ((s8)value_26 * 36 + (s8)value_25 * 4));
                                        } else {
                                            number = 1000.0;
                                        }
                                    } else {
                                        value_21 = abs(value_22);
                                        value_24 = abs(*(s32 *)&frame.out_x[17] - 11);
                                        if ((s8)value_21 >= 0 && (s8)value_21 <= 8 && (s8)value_24 >= 0 && (s8)value_24 <= 11) {
                                            number = *(float *)((u32)distance_table + ((s8)value_24 * 36 + (s8)value_21 * 4));
                                        } else {
                                            number = 1000.0;
                                        }
                                    }
                                    frame.out_x[4] = 0;
                                    value_20 = *(s8 *)(out_x_4 + *(s32 *)&frame.out_x[41] + 88);
                                    *(float *)&frame.out_x[5] = number + 5.0;
                                    if (value_20 > 0) {
                                        value_2 = out_x_4 * 11;
                                        do {
                                            player = (MatchPl *)*(s32 *)(*(s32 *)&frame.out_x[41] + frame.out_x[4] * 4 + value_2 * 4);
                                            if (player != self->ball_carrier) {
                                                marker_count_2 = player->marker_count;
                                                frame.out_x[3] = marker_count_2;
                                                if (marker_count_2 != 3) {
                                                    if (passer->field_10a != 0 && player->is_in_own_half() != 0) {
                                                        out_x_2 = frame.out_x[2];
                                                        if (out_x_2 == 0) {
                                                            if (!(frame.value < 6)) {
                                                                goto go_on_8;
                                                            }
                                                        } else if (out_x_2 == 1 && frame.value < 6) {
                                                            goto go_on_8;
                                                        }
                                                    }
                                                    if (player != self->ball_carrier && player != self->delivery_target) {
                                                        if ((*(s32 *)(passer->team_side * 0x18e3 + (s32)self + 0x9766) & 1024) != 0 && passer->field_10a != 0) {
                                                            if (!(((T *)player)->fn_00715f30() < 0)) {
                                                                goto go_on_8;
                                                            }
                                                        } else if (((T *)player)->fn_00715f30() > 0) {
                                                            goto go_on_8;
                                                        }
                                                    }
                                                    result = random_below(-(passer->field_10a * 5) + 105);
                                                    *(s32 *)&frame.out_x[29] = random_below(30);
                                                    if ((double)*(s32 *)&frame.out_x[29] < player->match_jumping) {
                                                        *(s32 *)&frame.out_x[29] = random_below(30);
                                                        if ((double)*(s32 *)&frame.out_x[29] < passer->match_jumping) {
                                                            result += (s32)(225.0 - *(float *)&frame.out_x[5] * 10.0);
                                                        }
                                                    }
                                                    value_11 = result - (u16)frame.out_x[3] * 100;
                                                    *(s32 *)&frame.out_x[29] = value_11;
                                                    clear_run = ((T *)self)->get_clear_run_on_goal((s32)player);
                                                    value_12 = (s32)(clear_run >> 32);
                                                    match_pl = passer->field_1aa;
                                                    if ((s8)clear_run != 0) {
                                                        if (player != match_pl) {
                                                            value_11 += 175;
                                                            *(s32 *)&frame.out_x[29] = value_11;
                                                        } else {
                                                            return player;
                                                        }
                                                    } else if (player == match_pl) {
                                                        random_roll = random_below(frame.out_x[3] + 1);
                                                        match_pl = (MatchPl *)(s32)random_roll;
                                                        value_12 = (s32)(random_roll >> 32);
                                                        if (match_pl == 0) {
                                                            has_ball_2 = player->has_ball();
                                                            match_pl = (MatchPl *)(s32)has_ball_2;
                                                            value_12 = (s32)(has_ball_2 >> 32);
                                                            if ((s8)(s32)match_pl == 0 && player != self->delivery_target) {
                                                                value_11 += 20;
                                                                *(s32 *)&frame.out_x[29] = value_11;
                                                            } else {
                                                                return player;
                                                            }
                                                        }
                                                    }
                                                    position_slot = player->position_slot;
                                                    value_10 = *(s32 *)&frame.out_x[29] + player->field_b * 10 + player->field_a * 10 - (s32)(180.0 - (double)player->rating_points * 0.03) - (s32)((double)*(float *)&frame.out_x[5] * *(float *)&frame.out_x[5] - 100.0) - (s32)((double)(u8)player->field_10 * -7.5) - (u16)frame.out_x[1] * (u16)frame.out_x[1] - (s32)(((double)*(float *)&frame.out_x[9] * *(float *)&frame.out_x[9]) * 50.0) + 100;
                                                    if (position_slot >= 0 && position_slot <= 10) {
                                                        value_17 = ((s16 *)((s32 *)self)[player->team_side + 9135])[position_slot];
                                                    } else {
                                                        value_17 = 0;
                                                    }
                                                    if ((s8)(value_17 & 32) != 0) {
                                                        if (position_slot >= 0 && position_slot <= 10) {
                                                            value_16 = ((s16 *)((s32 *)self)[player->team_side + 9135])[position_slot];
                                                        } else {
                                                            value_16 = 0;
                                                        }
                                                        if ((s16)(value_16 & 2048) == 0) {
                                                            if (position_slot >= 0 && position_slot <= 10) {
                                                                value_15 = ((s16 *)((s32 *)self)[player->team_side + 9135])[position_slot];
                                                            } else {
                                                                value_15 = 0;
                                                            }
                                                            if ((s8)(value_15 & 128) == 0) {
                                                                value_10 += (u16)player->player->free_role * 10;
                                                                goto go_on_6;
                                                            }
                                                        }
                                                    }
                                                    if (position_slot >= 0 && (position_slot > 10 || ((s16 *)((s32 *)self)[player->team_side + 9135])[position_slot] != 320) && position_slot >= 0 && (position_slot > 10 || ((s16 *)((s32 *)self)[player->team_side + 9135])[position_slot] != 576) && position_slot >= 0 && (position_slot > 10 || ((s16 *)((s32 *)self)[player->team_side + 9135])[position_slot] != 1088) && position_slot >= 0 && (position_slot <= 10 && ((s16 *)((s32 *)self)[player->team_side + 9137])[position_slot] == 320 || position_slot >= 0 && (position_slot <= 10 && ((s16 *)((s32 *)self)[player->team_side + 9137])[position_slot] == 576 || position_slot >= 0 && position_slot <= 10 && ((s16 *)((s32 *)self)[player->team_side + 9137])[position_slot] == 1088))) {
                                                        value_10 += 125;
                                                    } else if (player->get_tackling_instruction() != 0) {
                                                        value_10 += 40;
                                                    }
                                                    go_on_6:;
                                                    if (passer->person->nation == player->person->nation) {
                                                        home_reputation = player->player->home_reputation;
                                                    } else {
                                                        value_14 = *(s32 *)&frame.out_x[33];
                                                        if (value_14 != 0) {
                                                            value_13 = *(s32 *)&frame.out_x[37];
                                                            if (value_13 != 0 && *(s32 *)(value_14 + 83) == *(s32 *)(value_13 + 83)) {
                                                                home_reputation = player->player->current_reputation;
                                                            } else {
                                                                home_reputation = player->player->world_reputation;
                                                            }
                                                        } else {
                                                            home_reputation = player->player->world_reputation;
                                                        }
                                                    }
                                                    value_9 = value_10 + home_reputation / 100 - 50;
                                                    if (*(s32 *)&frame.out_x[21] == 0 || (s16)value_9 > *(s16 *)&frame.out_x[25]) {
                                                        *(s32 *)&frame.out_x[21] = (s32)player;
                                                        *(s32 *)&frame.out_x[25] = value_9;
                                                    }
                                                }
                                            }
                                            go_on_8:;
                                            value_7 = *(s8 *)(out_x_4 + *(s32 *)&frame.out_x[41] + 88);
                                            value_8 = frame.out_x[4] += 1;
                                        } while (value_8 < value_7);
                                    }
                                }
                            }
                        }
                        go_on_9:;
                        value_6 = frame.out_x[13] + 1;
                        value_5 = frame.out_x[0] + 1;
                        frame.out_x[13] = value_6;
                        if (value_6 > value_5) {
                            break;
                        }
                        value_35 = frame.out_x[13];
                    }
                    row = frame.out_x[45];
                }
            }
            row++;
            value_4 = frame.value + 1;
            frame.out_x[45] = row;
        } while (row <= value_4);
    }
    return (MatchPl *)*(s32 *)&frame.out_x[21];
}

// fn_006bcbd0 exact alone
#include "match.h"

#pragma pack(push, 1)
struct Man;
struct Row {
    Man *men[2][11];
    s8 count[2];
};
struct Man {
    char pad0[0x19];
    s8 b19;
    char pad1[0x2b - 0x1a];
    s8 b2b;
    char pad2[0x102 - 0x2c];
    s8 b102;
    s8 b103;
    char pad3[0x107 - 0x104];
    s8 b107;
    char pad4[0x10a - 0x108];
    s8 b10a;
    char pad5[0x198 - 0x10b];
    s16 s198;
    s16 s19a;
    s16 s19c;
    s8 fn_00714d30();  // get_team_index
    s8 fn_00714c60(Man *);  // has_marker
    s8 fn_006f4600();  // get_marking_attribute
    s16 fn_00717410();  // get_player_flags
};
struct News {
    void fn_0068d0d0(Man *, s32);  // append_item
};
struct T {
    char pad[0x215e];
    Row rows[1][12];
    s8 fn_006bcbd0(Man *man, s16 *total, News *news);
};

#pragma pack(pop)

s8 T::fn_006bcbd0(Man *man, s16 *total, News *news)
{
    s8 count = 0;
    s16 best = -1000;
    s16 second = -1000;
    Man *best_man = 0;
    Man *second_man = 0;
    *total = 0;
    Row *row = &rows[man->b102][man->b103];
    s8 side = !man->fn_00714d30();
    for (s32 i = 0; i < row->count[side]; i++) {
        Man *other = row->men[side][i];
        if (other->b19 >= 0) {
            s16 value = 0;
            if (man->fn_00714c60(other)) {
                count += 2;
                s8 skill = other->b10a;
                s16 level = man->s19c;
                s8 own = man->b107;
                value = (s16)((other->fn_006f4600() + (skill - level / 20 - own)) * 1.7);
                *total += value;
                value *= 2;
            } else if (other->b2b >= 0 && other->fn_00717410() != 1 && (other->b10a || (other->s198 & 0x100))) {
                count++;
                value = (s16)((other->b10a - man->s19c / 20 - man->b107) * 1.7 / (other->b2b + 1));
                *total += value;
            }
            if (news && value > 5) {
                if (value > best) {
                    if (best_man) {
                        second_man = best_man;
                        second = best;
                    }
                    best_man = other;
                    best = value;
                } else if (value > second) {
                    second_man = other;
                    second = value;
                }
            }
        }
    }
    if (news) {
        if (best_man)
        news->fn_0068d0d0(best_man, 0x1be);
        if (second_man)
        news->fn_0068d0d0(second_man, 0x1be);
    }
    return count;
}

// fn_006bce20 exact
u32 MatchEng::can_player_be_targeted(MatchPl *object, u32 first, u32 second)
{
    MatchEng *self = this;
    if (object) {
        if ((u8)object->pitch_column == (u8)first && (u8)object->pitch_row == (u8)second) {
            return 0;
        }
        if ((s8)object->busy_ticks >= 2) {
            return 0;
        }
        if (object == self->ball_carrier) {
            return 0;
        }
        if (object == self->delivery_target) {
            return 0;
        }
        if (!object->get_marking_attribute()) {
            return 0;
        }
        if (!self->restart_type) {
            return 1;
        }
    }
    return 0;
}

// fn_006bce80 exact alone
#include "match.h"

s32 random_below(s32);  // fn_0090cfc0
#pragma pack(push, 1)
struct Person {
    u8 before[0x26];
    s8 skill;
};
struct Man {
    u8 a[0x19];
    s8 role;
    u8 b[0x27 - 0x1a];
    s8 side;
    u8 c[0x2b - 0x28];
    s8 group;
    s8 way;
    s8 pull;
    u8 d[0x6d - 0x2e];
    Person *person;
    u8 e[0xe1 - 0x71];
    float drive;
    u8 f[0x102 - 0xe5];
    s8 x;
    s8 y;
    u8 g;
    s8 may;
    s8 back;
    s8 kind;
    u8 h[446 - 0x108];
    s8 fn_00714d30();  // get_team_index
    s8 fn_006fa140(s8, s8);  // is_square_within_turn_range
    s8 fn_00717410();  // get_player_flags
    float fn_006f09b0(s8, s8);  // get_distance_to_square
};
struct Cell {
    Man *men[2][11];
    s8 count[2];
};
struct Half {
    s32 flags;
    u8 rest[6367];
};
struct T {
    u8 a[0x215e];
    Cell cells[9][12];
    u8 b[0x4796 - 0x4756];
    Man men[2][20];
    u8 c[0x8eaf - 0x8d46];
    s8 low;
    s8 high;
    u8 d[0x8ebc - 0x8eb1];
    s16 *roles[2];
    u8 e[0x9766 - 0x8ec4];
    Half halves[2];
    bool fn_006bce80(Man *, s8 *, s8 *, u8);
    s16 role(Man *man) {
        if (man->role >= 0 && man->role <= 10) return roles[man->side][man->role];
        return 0;
    }
    s8 lead(Man *man, s8 y) {
        if (man->fn_00714d30() == 1) return high - y;
        return y - low;
    }
    float nearest(s8 side, s8 x, s8 y) {
        float least = 5000.0f;
        Man *other = men[side];
        for (s8 i = 0; i < 20; i++, other++) {
            if (other->role >= 0 && !(other->fn_00717410() & 1)) {
                float away = other->fn_006f09b0(x, y);
                if (away == 0.0) return 0.0f;
                if (away < least) least = away;
            }
        }
        return least;
    }
};
#pragma pack(pop)
inline float square(float x) { return x * x; }

bool T::fn_006bce80(Man *man, s8 *to_x, s8 *to_y, u8 mode)
{
    s8 px = man->x;
    s8 ahead = -10;
    s8 best_x = -1;
    s8 best_y = -1;
    float start = 0;
    float best = 7.5f;
    s8 py = man->y;
    s8 with = mode & 2;
    if (!with && man->kind == 0) {
        if (man->may == 0) {
            return 0;
        }
        start = (float)(random_below(6) - random_below(6));
    }
    s8 side = !man->fn_00714d30();
    s8 y = py - 1;
    s8 last_y = py + 1;
    for (; y <= last_y; y++) {
        if (y < 0 || y >= 12) {
            continue;
        }
        if (mode & 4) {
            if (man->kind < 2) {
                ahead = lead(man, y) - random_below(3) + random_below(3);
            } else {
                ahead = lead(man, y);
            }
            if (man->back != 0) {
                if (halves[(s8)!man->fn_00714d30()].flags & 0x400) {
                    ahead++;
                }
            }
            if (ahead > 2) continue;
        }
        s8 x = px - 1;
        s8 last_x = px + 1;
        for (; x <= last_x; x++) {
            float score;
            s8 n;
            s8 back;
            if (x < 0 || x >= 9) continue;
            if (px == x && py == y && (mode & 2)) continue;
            if (with && !man->fn_006fa140(x, y)) continue;
            if ((role(man) & 0x30) && (role(man) & 0x880) && x >= 2 && x <= 6 && (px < 2 || px > 6)) {
                if ((man->fn_00714d30() == 1 ? px < 2 || px > 6 || py < 10 || py > 11 : px < 2 || px > 6 || py < 0 || py > 1) && !(mode & 1)) {
                    continue;
                }
            }
            n = 0;
            Cell *cell = &cells[x][y];
            score = start;
            if (with) {
                n = cell->count[side];
                if (n != 0) {
                    if (random_below(man->person->skill) > random_below(3)) {
                        n = n - 2 >= 0 ? n - 2 : 0;
                    }
                }
                score -= (float)(n - 0.5);
                switch (man->way) {
                case 1:
                    if (man->side == 0) {
                        if (x < px || x <= px && x < 4) {
                            score -= (float)(man->pull * 0.125);
                        }
                    } else {
                        if (x > px || x >= px && x > 4) {
                            score -= (float)(man->pull * 0.125);
                        }
                    }
                    break;
                case 0:
                    if (man->side == 0) {
                        if (x > px || x >= px && x > 4) {
                            score -= (float)(man->pull * 0.125);
                        }
                    } else {
                        if (x < px || x <= px && x < 4) {
                            score -= (float)(man->pull * 0.125);
                        }
                    }
                    break;
                }
            } else {
                for (s8 i = 0; i < cell->count[side]; i++) {
                    if (cell->men[side][i]->role >= 0 && cell->men[side][i]->group < 2) {
                        n++;
                    }
                }
            }
            if (n != 0 && !with) {
                score -= square(n) * 2;
            } else {
                score += square(nearest(side, x, y));
            }
            if (man->side == 0 && y < man->y || man->side == 1 && y > man->y) {
                if (mode & 8) {
                    back = 0;
                } else {
                    score -= 4.5;
                    back = 1;
                }
            } else {
                back = 0;
                if (y != py) {
                    score += 4.0;
                } else {
                    score += 0.5;
                }
            }
            if (ahead > 0) {
                score -= ahead * 4;
            }
            if (!back) {
                if (!with || (mode & 1)) {
                    if (y < 3 || y > 8) {
                        if (x < 6 && x > 2) {
                            score += 3.5;
                        }
                    }
                }
                if (x == 4 || x > 2 && man->x < 4 && man->x >= x || x < 6 && man->x > 4 && man->x <= x) {
                    score += 3.0;
                }
                if (!with) {
                    if (px > 4 && px - 4 < x - 4) {
                        score -= (px - 4) * 3;
                    } else if (px < 4 && px - 4 > x - 4) {
                        score -= (4 - px) * 3;
                    }
                } else {
                    if ((px < 2 || px > 6) && (x < 2 || x > 6) && !(mode & 1)) {
                        score += (float)(man->drive * 0.25);
                    }
                    if (px >= 4 && px - 4 < x - 4) {
                        score -= (px - 4) * 2.5;
                    } else if (px <= 4 && px - 4 > x - 4) {
                        score -= (4 - px) * 2.5;
                    }
                    if (*to_x == x && *to_y == y) {
                        score += 2.5f;
                    }
                }
            }
            if (score >= best) {
                best = score;
                best_x = x;
                best_y = y;
            }
        }
    }
    *to_y = best_y;
    *to_x = best_x;
    if (best_x > -1) return 1;
    return 0;
}

// fn_006bd5b0 plays alone
#include "game.h"
struct T {
    s16 get_player_flags();  // fn_00717410
    u8 is_path_ahead_clear(s32, s8);  // fn_006bd5b0
};

u8 T::is_path_ahead_clear(s32 player, s8 ignore_cell)
{
    s32 i;
    s32 opponent_position;
    s8 *opponent;
    s8 side;
    s8 column;
    s8 row;
    s8 direction;
    direction = ((MatchPl *)player)->get_team_index();
    side = ((MatchPl *)player)->get_team_index();
    if (ignore_cell != 0 || *(s8 *)((s32)this + (side == 0) + ((MatchPl *)player)->pitch_row * 90 + ((MatchPl *)player)->pitch_column * 1080 + 0x21b6) == 0) {
        row = ((MatchPl *)player)->pitch_row;
        column = ((MatchPl *)player)->pitch_column;
        opponent = (s8 *)((s32)this + (side == 0) * 0x22d8 + 0x4796);
        for (i = 0; i < 20; i++, opponent += 446) {
            if (opponent[25] >= 0 && ((T *)opponent)->get_player_flags() != 1) {
                if (direction == 1 ? row > opponent[259] : direction == 0 && row < opponent[259]) {
                    opponent_position = opponent[258];
                    if (column + 1 > opponent_position && column - 1 < opponent_position) {
                        return 0;
                    }
                }
            }
        }
        return 1;
    }
    return 0;
}

// fn_006bd6b0 exact
void MatchEng::set_crowded_half_flag(s8 team)
{
    s32 flag_address = team + (s32)this + 6;
    s16 weight = 0;
    *(s8 *)flag_address = 0;
    if (team == 0) {
        s8 count = 5;
        s32 value_2 = (s32)this + 0x2379;
        do {
            for (s32 i = 0; i < 9; i++) {
                weight += *(s8 *)(value_2 + i * 1080) * (6 - count);
            }
            count--;
            value_2 -= 90;
        } while (count >= 0);
    } else {
        for (s8 j = 6; j < 12; j++) {
            s32 count_2 = 0;
            do {
                weight += *(s8 *)((s32)this + j * 90 + count_2 * 1080 + 0x21b6) * (j - 5);
                count_2++;
            } while (count_2 < 9);
        }
    }
    if (weight > random_below(15) + 30) {
        *(s8 *)flag_address = 1;
    }
}

// fn_006bd760 exact
#pragma pack(push, 1)
struct Item { u8 p[0x19]; s8 f; u8 q[446 - 0x1a]; };
#pragma pack(pop)
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

void MatchEng::build_player_turn_order()
{
    s32 slot = 0;
    this->turn_order_count = 0;
    for (s32 left = 20; left != 0; left--) {
        s8 first_team = random_below(2);
        Item *it = (Item *)((s32)this + first_team * 0x22d8 + 0x4796) + slot;
        if (it->f >= 0) {
            this->player_turn_order[this->turn_order_count] = (s32)it;
            this->turn_order_count++;
        }
        it = (Item *)((s32)this + (first_team == 0) * 0x22d8 + 0x4796) + slot;
        if (it->f >= 0) {
            this->player_turn_order[this->turn_order_count] = (s32)it;
            this->turn_order_count++;
        }
        slot++;
    }
    g_00b67a64 = this;
    here::fn_00945333((s32)this->player_turn_order, this->turn_order_count, 4, (u32)compare_player_turn_order);
}

// fn_006bd840 plays
#pragma optimize("p", on)

s32 compare_player_turn_order(s32 left, s32 right)
{
    MatchEng *match;
    MatchPl *first = (MatchPl *)*(s32 *)left;
    MatchPl *second = (MatchPl *)*(s32 *)right;
    match = g_00b67a64;
    s8 restart_type = match->restart_type;
    if (restart_type != 0 && first == match->ball_carrier) {
        return -1;
    }
    if (restart_type != 0 && second == match->ball_carrier) {
        return 1;
    }
    Person *priority_player = match->priority_player;
    if ((s32)priority_player == (s32)first) {
        return -1;
    }
    if ((s32)priority_player == (s32)second) {
        return 1;
    }
    return (s32)((double)(second->field_105 + second->field_104) * ((double)second->match_ability * 0.005 + 0.5) * second->condition) - (s32)((double)(first->field_105 + first->field_104) * ((double)first->match_ability * 0.005 + 0.5) * first->condition);
}

// fn_006bd930 plays
u8 MatchEng::end_match_period()
{
    s8 kick_off_team;
    MatchPl *ball_carrier;
    s32 left;
    MatchPl *match_pl;
    s32 count_6;
    MatchPl *match_pl_2;
    s32 count_7;
    MatchPl *match_pl_3;
    s32 count_8;
    MatchPl *match_pl_4;
    s32 value;
    MatchFixture *fixture;
    s16 rule_flags;
    s16 match_rule_flags_2;
    s8 home_first_leg;
    s8 value_5;
    s32 minute;
    s32 count_9;
    MatchPl *match_pl_5;
    s32 count_10;
    MatchPl *match_pl_6;
    s8 kick_off_team_2;
    MatchPl *ball_carrier_2;
    MatchFixture *fixture_2;
    s32 count_11;
    MatchPl *match_pl_7;
    s32 count_12;
    MatchPl *match_pl_8;
    s8 kick_off_team_3;
    MatchPl *ball_carrier_3;
    s32 count_13;
    MatchPl *match_pl_9;
    s32 count;
    MatchPl *match_pl_10;
    s16 period_end_clock;
    s16 fixture_rules;
    s16 value_6;
    s8 home_first_leg_goals_2;
    s8 away_goals_2;
    s32 count_2;
    MatchPl *match_pl_11;
    s32 count_3;
    MatchPl *match_pl_12;
    s8 away_goals_3;
    s8 kick_off_team_4;
    MatchPl *ball_carrier_4;
    s32 count_4;
    MatchPl *match_pl_13;
    s32 count_5;
    MatchPl *match_pl_14;
    if (this->restart_type != 5) {
        minute = this->period_end_clock;
        if (minute <= 990) {
            if (minute != 990) {
                if (minute >= 0) {
                    if (minute > 1) {
                        if (minute == 495) {
                            if (this->match_clock > this->added_time + 495) {
                                this->fixture->field_45 = this->home_goals;
                                this->fixture->field_46 = this->away_goals;
                                this->commentary->add_match_event(0x20f1, this, -1, 0, -1, -1, 0);
                                this->match_clock = 495;
                                this->added_time = 0;
                                update_period_statistics(990);
                                match_pl_14 = (MatchPl *)((s32)this + 0x4796);
                                for (count_5 = 20; count_5 != 0; count_5--) {
                                    match_pl_14->restore_player_fitness(0);
                                    match_pl_14 = (MatchPl *)&match_pl_14->markers[4];
                                }
                                match_pl_13 = (MatchPl *)((s32)this + 0x6a6e);
                                for (count_4 = 20; count_4 != 0; count_4--) {
                                    match_pl_13->restore_player_fitness(0);
                                    match_pl_13 = (MatchPl *)&match_pl_13->markers[4];
                                }
                                ball_carrier_4 = this->ball_carrier;
                                this->period_end_clock = 990;
                                this->restart_type = 8;
                                this->field_1ca = 0;
                                if (ball_carrier_4 != 0) {
                                    ball_carrier_4->release_ball();
                                }
                                kick_off_team_4 = this->kick_off_team;
                                this->restart_team = kick_off_team_4;
                                this->kick_off_team = kick_off_team_4 == 0;
                                return 1;
                            }
                            return 0;
                        }
                    } else {
                        return 4;
                    }
                }
            } else {
                if (this->match_clock > this->added_time + 990) {
                    this->fixture->home_goals = this->home_goals;
                    this->fixture->away_goals = this->away_goals;
                    fixture_2 = this->fixture;
                    fixture_rules = fixture_2->match_rule_flags;
                    home_first_leg_goals_2 = fixture_2->home_first_leg_goals;
                    if ((s8)(fixture_rules & 2) == 0) {
                        if (home_first_leg_goals_2 != -1 && (s8)(fixture_rules & 4) == 0) {
                            away_goals_3 = fixture_2->away_goals;
                            if (away_goals_3 != home_first_leg_goals_2 && fixture_2->home_goals + home_first_leg_goals_2 == fixture_2->away_first_leg_goals + away_goals_3) {
                                goto go_on;
                            }
                        }
                        if ((s8)(fixture_rules & 1) != 0 && fixture_2->home_goals + home_first_leg_goals_2 == fixture_2->away_first_leg_goals + fixture_2->away_goals) {
                            this->match_period = 4;
                        } else if ((s8)(fixture_rules & 32) != 0 && fixture_2->home_goals + home_first_leg_goals_2 == fixture_2->away_first_leg_goals + fixture_2->away_goals) {
                            this->match_period = 1;
                        } else {
                            go_on:;
                            add_full_time_commentary(0);
                            add_full_time_commentary(1);
                        }
                        this->restart_type = 8;
                        this->field_1ca = 0;
                        match_pl_12 = (MatchPl *)((s32)this + 0x4796);
                        for (count_3 = 20; count_3 != 0; count_3--) {
                            match_pl_12->restore_player_fitness(1);
                            match_pl_12 = (MatchPl *)&match_pl_12->markers[4];
                        }
                        match_pl_11 = (MatchPl *)((s32)this + 0x6a6e);
                        for (count_2 = 20; count_2 != 0; count_2--) {
                            match_pl_11->restore_player_fitness(1);
                            match_pl_11 = (MatchPl *)&match_pl_11->markers[4];
                        }
                        update_period_statistics(0);
                        this->period_end_clock = 0;
                        return 4;
                    }
                    if (home_first_leg_goals_2 != -1) {
                        away_goals_2 = fixture_2->away_goals;
                        if (fixture_2->home_goals + home_first_leg_goals_2 == fixture_2->away_first_leg_goals + away_goals_2) {
                            value_6 = fixture_rules & 4;
                            if (value_6 == 0 && away_goals_2 != home_first_leg_goals_2 && value_6 == 0) {
                                period_end_clock = fixture_rules & 0x4000;
                                if (period_end_clock == 0) {
                                    this->restart_type = 8;
                                    this->field_1ca = period_end_clock;
                                    this->period_end_clock = period_end_clock;
                                    add_full_time_commentary(0);
                                    add_full_time_commentary(1);
                                    match_pl_10 = (MatchPl *)((s32)this + 0x4796);
                                    for (count = 20; count != 0; count--) {
                                        match_pl_10->restore_player_fitness(1);
                                        match_pl_10 = (MatchPl *)&match_pl_10->markers[4];
                                    }
                                    match_pl_9 = (MatchPl *)((s32)this + 0x6a6e);
                                    for (count_13 = 20; count_13 != 0; count_13--) {
                                        match_pl_9->restore_player_fitness(1);
                                        match_pl_9 = (MatchPl *)&match_pl_9->markers[4];
                                    }
                                    update_period_statistics(0);
                                    return 4;
                                }
                            }
                            this->commentary->add_match_event(0x20f2, this, -1, 0, -1, -1, 0);
                            this->match_clock = 990;
                            this->added_time = 0;
                            this->period_end_clock = 1155;
                            update_period_statistics(990);
                            ball_carrier_3 = this->ball_carrier;
                            if (ball_carrier_3 != 0) {
                                ball_carrier_3->release_ball();
                            }
                            kick_off_team_3 = this->kick_off_team;
                            this->restart_type = 8;
                            this->field_1ca = 0;
                            this->restart_team = kick_off_team_3;
                            this->kick_off_team = kick_off_team_3 == 0;
                            return 2;
                        }
                        this->restart_type = 8;
                        this->field_1ca = 0;
                        this->period_end_clock = 0;
                        add_full_time_commentary(0);
                        add_full_time_commentary(1);
                        match_pl_8 = (MatchPl *)((s32)this + 0x4796);
                        for (count_12 = 20; count_12 != 0; count_12--) {
                            match_pl_8->restore_player_fitness(1);
                            match_pl_8 = (MatchPl *)&match_pl_8->markers[4];
                        }
                        match_pl_7 = (MatchPl *)((s32)this + 0x6a6e);
                        for (count_11 = 20; count_11 != 0; count_11--) {
                            match_pl_7->restore_player_fitness(1);
                            match_pl_7 = (MatchPl *)&match_pl_7->markers[4];
                        }
                        update_period_statistics(0);
                        return 4;
                    }
                    if (fixture_2->home_goals == fixture_2->away_goals) {
                        this->commentary->add_match_event(0x20f2, this, -1, 0, -1, -1, 0);
                        ball_carrier_2 = this->ball_carrier;
                        this->match_clock = 990;
                        this->added_time = 0;
                        this->period_end_clock = 1155;
                        if (ball_carrier_2 != 0) {
                            ball_carrier_2->release_ball();
                        }
                        update_period_statistics(990);
                        kick_off_team_2 = this->kick_off_team;
                        this->restart_type = 8;
                        this->restart_team = kick_off_team_2;
                        this->field_1ca = 0;
                        this->kick_off_team = kick_off_team_2 == 0;
                        return 2;
                    }
                    this->restart_type = 8;
                    this->field_1ca = 0;
                    this->period_end_clock = 0;
                    add_full_time_commentary(0);
                    add_full_time_commentary(1);
                    match_pl_6 = (MatchPl *)((s32)this + 0x4796);
                    for (count_10 = 20; count_10 != 0; count_10--) {
                        match_pl_6->restore_player_fitness(1);
                        match_pl_6 = (MatchPl *)&match_pl_6->markers[4];
                    }
                    match_pl_5 = (MatchPl *)((s32)this + 0x6a6e);
                    for (count_9 = 20; count_9 != 0; count_9--) {
                        match_pl_5->restore_player_fitness(1);
                        match_pl_5 = (MatchPl *)&match_pl_5->markers[4];
                    }
                    update_period_statistics(0);
                    return 4;
                }
                return 0;
            }
        } else if (minute != 1155) {
            if (minute == 1320) {
                if (this->field_1a8 == 0 && this->match_clock <= this->added_time + 1320) {
                    return 0;
                }
                this->fixture->field_47 = this->home_goals;
                this->fixture->field_48 = this->away_goals;
                fixture = this->fixture;
                home_first_leg = fixture->home_first_leg_goals;
                if (home_first_leg != -1) {
                    match_rule_flags_2 = fixture->match_rule_flags;
                    if ((s16)(match_rule_flags_2 & 0x4000) != 0) {
                        value_5 = fixture->field_48;
                        if (fixture->field_47 + home_first_leg == fixture->away_first_leg_goals + value_5 && value_5 == home_first_leg && (s8)(*(s8 *)((s32)fixture + 56) & 33) != 0) {
                            value = 1;
                        } else {
                            value = 0;
                        }
                    } else {
                        value = 0;
                        if (fixture->field_47 + home_first_leg == fixture->away_first_leg_goals + fixture->field_48) {
                            value = 0;
                            if ((s8)(match_rule_flags_2 & 33) != 0) {
                                value = 1;
                            }
                        }
                    }
                } else {
                    value = 0;
                    if ((s8)(*(s8 *)((s32)fixture + 56) & 33) != 0) {
                        value = 1;
                    }
                }
                rule_flags = fixture->match_rule_flags;
                if ((s8)(rule_flags & 1) != 0 && fixture->field_47 - fixture->home_goals == fixture->field_48 - fixture->away_goals && value != 0) {
                    this->match_period = 4;
                } else if ((s8)(rule_flags & 32) != 0 && fixture->field_47 - fixture->home_goals == fixture->field_48 - fixture->away_goals && value != 0) {
                    this->match_period = 1;
                } else {
                    add_full_time_commentary(0);
                    add_full_time_commentary(1);
                }
                this->restart_type = 8;
                this->field_1ca = 0;
                this->period_end_clock = 1;
                match_pl_4 = (MatchPl *)((s32)this + 0x4796);
                for (count_8 = 20; count_8 != 0; count_8--) {
                    match_pl_4->restore_player_fitness(1);
                    match_pl_4 = (MatchPl *)&match_pl_4->markers[4];
                }
                match_pl_3 = (MatchPl *)((s32)this + 0x6a6e);
                for (count_7 = 20; count_7 != 0; count_7--) {
                    match_pl_3->restore_player_fitness(1);
                    match_pl_3 = (MatchPl *)&match_pl_3->markers[4];
                }
                update_period_statistics(1);
                return 4;
            }
        } else {
            if (this->field_1a8 != 0) {
                this->fixture->field_47 = this->home_goals;
                this->fixture->field_48 = this->away_goals;
                this->restart_type = 8;
                this->field_1ca = 0;
                this->period_end_clock = 1;
                add_full_time_commentary(0);
                add_full_time_commentary(1);
                match_pl_2 = (MatchPl *)((s32)this + 0x4796);
                for (count_6 = 20; count_6 != 0; count_6--) {
                    match_pl_2->restore_player_fitness(1);
                    match_pl_2 = (MatchPl *)&match_pl_2->markers[4];
                }
                match_pl = (MatchPl *)((s32)this + 0x6a6e);
                for (left = 20; left != 0; left--) {
                    match_pl->restore_player_fitness(1);
                    match_pl = (MatchPl *)&match_pl->markers[4];
                }
                update_period_statistics(1);
                return 4;
            }
            if (this->match_clock > this->added_time + 1155) {
                this->commentary->add_match_event(0x20f3, this, -1, 0, -1, -1, 0);
                ball_carrier = this->ball_carrier;
                this->match_clock = 1155;
                this->added_time = 0;
                this->period_end_clock = 1320;
                this->restart_type = 8;
                this->field_1ca = 0;
                if (ball_carrier != 0) {
                    ball_carrier->release_ball();
                }
                kick_off_team = this->kick_off_team;
                this->restart_team = kick_off_team;
                this->kick_off_team = kick_off_team == 0;
                return 3;
            }
            return 0;
        }
        print_to_text(text_buffer, end_match_period_text_1, minute);
        return 0;
    }
    return 0;
}

// fn_006be120 plays
#pragma optimize("p", on)
#pragma pack(1)

s32 MatchEng::add_full_time_commentary(s32 team)
{
    struct Frame {
        u8 unused[3];
        s8 value;
        s8 value_2;
        s8 value_3;
        s8 value_4;
        s8 value_5;
        s8 value_6;
        s8 value_7;
        s8 part_a;
        s8 part_b;
        u8 unused_2[4];
    } frame;
    s8 result;
    s32 has_won_title_2;
    s8 result_2;
    s8 result_3;
    s32 result_4;
    s8 value_8;
    s32 has_club_league_table_2;
    s8 value_9;
    s32 has_club_league_table_3;
    MatchFixture *fixture;
    s32 team_index;
    double number;
    s16 favourite_rating;
    Preferences *fixture_2;
    double number_2;
    double number_3;
    s16 value_11;
    Preferences *fixture_3;
    double rating_sum;
    s8 rated_count;
    s8 count;
    s8 *pointer;
    s8 second_score;
    s8 first_score;
    Preferences *fixture_4;
    Person *favourite_staff;
    s32 has_club_league_table_4;
    MatchFixture *fixture_5;
    s32 unset32;
    team_index = team;
    rated_count = 0;
    rating_sum = 0.0;
    fixture_5 = this->fixture;
    if (fixture_5->field_32 == 0) {
        has_club_league_table_4 = has_club_league_table(fixture_5->fixture_type);
        if (has_club_league_table_4 == 0 && this->fixture->field_30 == 130 && (s8)get_match_score(team_index, (u32)&frame.value_7, (u32)&frame.value_6, (Block119 *)(u32)&frame.value_5, (u32)&frame.value_4, (Block77 *)&team, has_club_league_table_4) > 0 && *(s8 *)&team == 0) {
            return this->commentary->add_match_event(0x2171, this, -1, team_index, -1, -1, 0);
        }
    }
    has_club_league_table_2 = has_club_league_table(this->fixture->fixture_type);
    if (has_club_league_table_2 != 0) {
        fixture_4 = (Preferences *)this->fixture;
        if ((s8)team_index != 0) {
            favourite_staff = fixture_4->favourite_staff[1];
        } else {
            favourite_staff = fixture_4->favourite_staff[0];
        }
        has_club_league_table_2 = ((League *)*(s32 *)((s32)competition_objects + fixture_4->id * 4))->has_won_title((Club *)favourite_staff, (MatchFixture *)fixture_4);
        if (has_club_league_table_2 != 0) {
            return this->commentary->add_match_event(0x2170, this, -1, team_index, -1, -1, 0);
        }
    } else if (this->fixture->field_30 == 150) {
        has_club_league_table_2 = get_match_score(team_index, (u32)&frame.value_4, (u32)&frame.value_5, (Block119 *)(u32)&frame.value_6, (u32)&frame.value_7, (Block77 *)&team, 0);
        if ((s8)has_club_league_table_2 > 0) {
            value_9 = *(s8 *)&team;
            has_club_league_table_2 = (u8)value_9;
            if (value_9 == 0) {
                return this->commentary->add_match_event(0x2170, this, -1, team_index, -1, -1, 0);
            }
        }
    }
    value_8 = this->field_8ebb;
    result_4 = (u8)value_8;
    if (value_8 != 0) {
        get_match_score(team_index, (u32)&frame.value, (u32)&frame.value_2, (Block119 *)(u32)&frame.value_3, (u32)&frame.part_b, (Block77 *)(u32)&frame.part_a, 0);
        first_score = frame.value;
        second_score = frame.value_2;
        if (first_score <= second_score && (first_score != second_score || frame.value_3 == 0)) {
            pointer = (s8 *)((s32)this + (s8)team_index * 0x22d8 + 0x47b1);
            count = 0;
            do {
                if (count <= 10 || pointer[4] != -1) {
                    team = *pointer;
                    rating_sum += (double)team;
                    rated_count++;
                }
                count++;
                pointer += 446;
            } while (count < 20);
            if (rated_count != 0) {
                team = rated_count;
                *(float *)&team = rating_sum / (double)team;
            }
            number_2 = *(float *)&team;
            if ((s8)team_index == 0) {
                if (number_2 < 7.0) {
                    fixture_3 = (Preferences *)this->fixture;
                    value_11 = *(s16 *)((s32)fixture_3->favourite_staff[0] + 128);
                    number_3 = *(float *)&team;
                    team = *(s16 *)((s32)fixture_3->favourite_staff[1] + 128);
                    if ((double)value_11 > (number_3 * 0.5 - 2.0) * (double)team) {
                        return this->commentary->add_match_event(0x2121, this, -1, 0, -1, -1, 0);
                    }
                }
                return unset32;
            }
            if (number_2 < 6.67) {
                fixture_2 = (Preferences *)this->fixture;
                favourite_rating = *(s16 *)((s32)fixture_2->favourite_staff[1] + 128);
                number = *(float *)&team;
                team = *(s16 *)((s32)fixture_2->favourite_staff[0] + 128);
                if ((double)favourite_rating * 0.8 > (number * 0.5 - 2.0) * (double)team) {
                    result_4 = this->commentary->add_match_event(0x2121, this, -1, team_index, -1, -1, 0);
                }
            }
        } else {
            result_4 = this->commentary->add_match_event(0x2120, this, -1, team_index, -1, -1, 0);
        }
    }
    if ((s8)team_index == 1) {
        result_3 = this->field_1a8;
        if (result_3 == 0) {
            fixture = this->fixture;
            if (fixture->field_32 == 0) {
                has_club_league_table_3 = has_club_league_table(fixture->fixture_type);
                if (has_club_league_table_3 == 0 && this->fixture->field_30 == 130 && (s8)get_match_score(0, (u32)&frame.value_4, (u32)&frame.value_5, (Block119 *)(u32)&frame.value_6, (u32)&frame.value_7, (Block77 *)&team, has_club_league_table_3) > 0) {
                    result_2 = *(s8 *)&team;
                    if (result_2 == 0) {
                        return (u8)result_2;
                    }
                }
            }
            if (has_club_league_table(this->fixture->fixture_type) != 0) {
                has_won_title_2 = ((League *)*(s32 *)((s32)competition_objects + this->fixture->fixture_type * 4))->has_won_title((Club *)((Preferences *)this->fixture)->favourite_staff[0], this->fixture);
                if (has_won_title_2 != 0) {
                    return has_won_title_2;
                }
            } else if (this->fixture->field_30 == 150 && (s8)get_match_score(0, (u32)&frame.value_4, (u32)&frame.value_5, (Block119 *)(u32)&frame.value_6, (u32)&frame.value_7, (Block77 *)&team, 0) > 0) {
                result = *(s8 *)&team;
                if (result == 0) {
                    return (u8)result;
                }
            }
            return this->commentary->add_match_event(0x2001, this, -1, 0, -1, -1, 0);
        }
        return (u8)result_3;
    }
    return result_4;
}

// fn_006be520 plays
struct T {
    s8 get_position_shirt(s32, s32, s32);  // fn_00898040
};
extern "C" s32 *memset(s32 *, s32, u32);

u32 MatchEng::select_match_line_ups()
{
    s8 team;
    s32 value;
    s8 value_2;
    MatchPl *chosen;
    s8 position_shirt;
    s8 shirt;
    s8 reserve;
    MatchFixture *fixture;
    Club *club;
    MatchEng *team_data;
    Person *person;
    s32 person_count_2;
    s32 person_id;
    memset((s32 *)((s32)this + 0x8eda), 0, 40);
    team = 0;
    this->field_1af = -1;
    this->field_1b3 = -1;
    this->field_1b7 = -1;
    this->field_1bb = -1;
    this->field_1bf = -1;
    this->field_1c3 = -1;
    do {
        team_data = (MatchEng *)(team * 208 + (s32)this);
        for (shirt = 0; shirt < 11; shirt++) {
            person = team_data->field_904d;
            if (person != 0) {
                person_count_2 = person_count;
                person_id = person->id;
                if (person_id >= person_count_2 - 16 && person_id < person_count_2 && person->classification != 0 && human_managers->get_holiday_value(person) == 0) {
                    if (team_data->field_904b == 0 || is_human_club((Club *)(team == 0 ? (s32)((Preferences *)this->fixture)->favourite_staff[0] : (s32)((Preferences *)this->fixture)->favourite_staff[1])) != 0 || human_managers->is_first_option_set(team_data->field_904d) != 0) {
                        fixture = this->fixture;
                        if (team != 0) {
                            club = fixture->away_club;
                            reserve = fixture->field_41 == 0;
                        } else {
                            club = fixture->home_club;
                            reserve = fixture->field_40 == 0;
                        }
                        position_shirt = ((T *)tactics_manager)->get_position_shirt((s32)club, shirt, reserve);
                        *(s8 *)(shirt + (s32)this + team * 11 + 431) = position_shirt;
                        value = position_shirt;
                        *(s8 *)((s32)this + value + team * 20 + 0x8eda) = 1;
                        continue;
                    }
                }
            }
            chosen = pick_set_piece_taker(team, 5, (Person *)((s32)this + 0x8eda));
            if (chosen == 0) {
                shirt--;
                value = (s32)this + team * 20 + 0x8eda;
                *(s32 *)value = 0;
                *(s32 *)(value + 4) = 0;
                *(s32 *)(value + 8) = 0;
                *(s32 *)(value + 12) = 0;
                *(s32 *)(value + 16) = 0;
            } else {
                value_2 = chosen->field_0;
                *(s8 *)(shirt + (s32)this + team * 11 + 431) = value_2;
                value = (s32)this + value_2;
                *(s8 *)(value + team * 20 + 0x8eda) = 1;
            }
        }
        team++;
    } while (team < 2);
    return (u8)team;
}

// fn_006be710 plays
struct T {
    void add_match_event(s32, s32, s32, s32, s32, s32, s32);  // fn_006d6f70
    void add_busy_time(s32);  // fn_007160d0
};
#pragma optimize("p", on)
#pragma pack(1)

MatchEng2 *MatchEng::play_penalty_shootout_step(s8 mode)
{
    struct Frame {
        s32 shot_kind;
        s32 commentary_id;
    } frame;
    MatchEng2 *commentary;
    s32 result;
    MatchEng2 *result_2;
    MatchEng2 *match_eng2;
    s32 first_score;
    MatchPl *taker;
    s8 kicking_team;
    MatchPl *keeper;
    s32 power;
    s32 value_5;
    s8 kicking_team_2;
    MatchPl *match_pl;
    MatchPl *match_pl_2;
    MatchPl *match_pl_3;
    MatchPl *match_pl_4;
    double limit;
    s32 value_7;
    s32 is_home_kick;
    s32 value_9;
    MatchEng2 *result_5;
    MatchEng2 *commentary_2;
    MatchEng2 *result_6;
    MatchEng2 *events;
    result_2 = (MatchEng2 *)(this->match_period - 1);
    switch ((s32)result_2) {
    case 0:
        events = this->commentary;
        this->foul_action = -1;
        this->offending_player = 0;
        this->fouled_player = 0;
        this->offside_player = 0;
        this->pending_foul_type = 0;
        this->foul_spot_column = -1;
        this->foul_spot_row = -1;
        this->field_475d = -1;
        this->foul_severity = -1;
        this->field_8ea4 = events->field_0;
        events->field_0 = 0;
        this->kicking_team = 1;
        this->field_1c5 = 0;
        this->field_477e = 0;
        this->loose_ball_power = 0;
        this->field_8ea9 = 0;
        this->pass_receiver = 0;
        this->previous_passer = 0;
        this->last_passer = 0;
        this->delivery_target = 0;
        this->field_8ea6 = -1;
        this->field_8eb9 = -1;
        this->field_8ed6 = 0;
        this->priority_player = 0;
        this->away_kicks_left = 5;
        this->home_kicks_left = 5;
        this->field_8ea0 = 0;
        this->field_8e9f = 0;
        result_6 = (MatchEng2 *)select_match_line_ups();
        this->field_8ea3 = 0;
        this->match_period = 2;
        return result_6;
    case 3:
        commentary_2 = this->commentary;
        this->foul_action = -1;
        this->offending_player = 0;
        this->fouled_player = 0;
        this->offside_player = 0;
        this->pending_foul_type = 0;
        this->foul_spot_column = -1;
        this->foul_spot_row = -1;
        this->field_475d = -1;
        this->foul_severity = -1;
        this->field_8ea4 = commentary_2->field_0;
        commentary_2->field_0 = 0;
        this->kicking_team = random_below(2);
        this->field_1c5 = 0;
        this->field_477e = 0;
        this->loose_ball_power = 0;
        this->field_8ea9 = 0;
        this->pass_receiver = 0;
        this->previous_passer = 0;
        this->last_passer = 0;
        this->delivery_target = 0;
        this->field_8ea6 = -1;
        this->field_8eb9 = -1;
        this->field_8ed6 = 0;
        this->priority_player = 0;
        this->away_kicks_left = 5;
        this->home_kicks_left = 5;
        this->field_8ea0 = 0;
        this->field_8e9f = 0;
        result_5 = (MatchEng2 *)select_match_line_ups();
        this->field_8ea3 = 0;
        this->match_period = 5;
        return result_5;
    case 1:
    case 4:
        this->restart_type = 0;
        if (this->home_kicks_left == 0 && this->away_kicks_left == 0) {
            this->away_kicks_left = 1;
            this->home_kicks_left = 1;
            this->field_8ea3 = 1;
        }
        kicking_team = this->kicking_team;
        taker = (MatchPl *)((s32)this + *(s8 *)(kicking_team * 11 + (s32)this + (s8)(*(s8 *)(kicking_team + (s32)this + 0x8e9f) % 11) + 431) * 446 + kicking_team * 0x22d8 + 0x4796);
        keeper = get_goalkeeper((s8)(kicking_team == 0));
        *(s8 *)(this->kicking_team + (s32)this + 0x8e9f) += 1;
        taker->set_busy_time(0);
        keeper->set_busy_time(0);
        *(s8 *)((s32)this + taker->field_0 + this->kicking_team * 20 + 0x8eda) = 1;
        taker->take_ball_possession();
        kicking_team_2 = this->kicking_team;
        this->field_8ea9 = 0;
        value_5 = *(s8 *)((s32)this + kicking_team_2 + 0x8ea1);
        power = -(random_below(taker->player->one_on_ones) * (value_5 + 4) * 2) + 400;
        value_9 = *(u8 *)((s32)this + kicking_team_2 * 54 + 0xf5bc);
        is_home_kick = kicking_team_2 == 0;
        value_7 = *(u8 *)((s32)this + is_home_kick * 54 + 0xf5bc);
        if (value_7 > value_5 + value_9 - 1) {
            if (this->field_8ea3 == 0) {
                ((T *)this->commentary)->add_match_event(0x2005, (s32)this, taker->squad_index, kicking_team_2, -1, -1, 0);
            }
            limit = (double)power * 2.25;
            power += random_below((s32)limit);
        } else if (value_9 + 1 > *(s8 *)(is_home_kick + (s32)this + 0x8ea1) + value_7) {
            if (this->field_8ea3 == 0) {
                ((T *)this->commentary)->add_match_event(0x2006, (s32)this, taker->squad_index, kicking_team_2, -1, -1, 0);
            }
            limit = (double)power * 0.75;
            power += random_below((s32)limit);
        }
        if (mode == 3) {
            *(s8 *)&frame.shot_kind = 51;
            s16 shot_power = taker->roll_shot_power((u32)&frame.shot_kind, (u32)&frame.commentary_id);
            taker->resolve_shot(frame.shot_kind, shot_power - random_below(power), frame.commentary_id, 3, 0, 0);
        } else {
            if (this->kicking_team == 0) {
                s32 target = (s32)&taker->field_2d;
                taker->facing_direction = 0;
                s8 column_2 = 4;
                if (*(s8 *)target > 3) {
                    if (taker->field_2c == 0) {
                        column_2 = 4 - random_below(2);
                    } else {
                        column_2 = random_below(2) + 4;
                    }
                }
                taker->move_player_to_square(column_2, 7);
                keeper->move_player_to_square(4, 11);
                match_pl_4 = (MatchPl *)((s32)this + 0x4796);
                for (s32 count = 20; count != 0; count--) {
                    if (match_pl_4 != taker && match_pl_4 != keeper && match_pl_4->position_slot >= 0) {
                        match_pl_4->move_player_to_square(0, 0);
                        match_pl_4->set_busy_time(10);
                    }
                    match_pl_3 = (MatchPl *)((s32)match_pl_4 + 0x22d8);
                    if (match_pl_3 != taker && match_pl_3 != keeper && match_pl_4->field_22f1 >= 0) {
                        match_pl_3->move_player_to_square(0, 0);
                        match_pl_3->set_busy_time(10);
                    }
                    match_pl_4 = (MatchPl *)&match_pl_4->markers[4];
                }
            } else {
                s32 value_6 = (s32)&taker->field_2d;
                taker->facing_direction = 180;
                s8 column = 4;
                if (*(s8 *)value_6 > 3) {
                    if (taker->field_2c == 0) {
                        column = random_below(2) + 4;
                    } else {
                        column = 4 - random_below(2);
                    }
                }
                taker->move_player_to_square(column, 4);
                keeper->move_player_to_square(4, 0);
                match_pl_2 = (MatchPl *)((s32)this + 0x4796);
                for (s32 left = 20; left != 0; left--) {
                    if (match_pl_2 != taker && match_pl_2 != keeper && match_pl_2->position_slot >= 0) {
                        match_pl_2->move_player_to_square(8, 11);
                        match_pl_2->set_busy_time(10);
                    }
                    match_pl = (MatchPl *)((s32)match_pl_2 + 0x22d8);
                    if (match_pl != taker && match_pl != keeper && match_pl_2->field_22f1 >= 0) {
                        match_pl->move_player_to_square(8, 11);
                        match_pl->set_busy_time(10);
                    }
                    match_pl_2 = (MatchPl *)&match_pl_2->markers[4];
                }
            }
            s16 confidence_value = 200 - random_below(power);
            taker->confidence = confidence_value;
            if (confidence_value > 200) {
                taker->confidence = 200;
            } else if (confidence_value < -200) {
                taker->confidence = -200;
            }
            s8 result_4 = 0;
            s8 kick_index = 0;
            while (1) {
                keeper->decide_defensive_move();
                if (this->restart_type == 0 && this->field_8ea9 != -1) {
                    result_4 = taker->perform_ball_action(4);
                }
                ((T *)taker)->add_busy_time(-1);
                ((T *)keeper)->add_busy_time(-1);
                if (this->restart_type == 0 && this->field_8ea9 != -1) {
                    s8 next_kick = kick_index + 1;
                    if (kick_index < 4 && result_4 == 0) {
                        kick_index = next_kick;
                        if (this->ball_carrier != taker) {
                            break;
                        }
                    } else {
                        break;
                    }
                } else {
                    break;
                }
            }
            if (this->ball_carrier == taker && this->restart_type == 0 && this->field_8ea9 != -1) {
                *(s8 *)&frame.shot_kind = -1;
                taker->resolve_shot(frame.shot_kind, taker->roll_shot_power((u32)&frame.shot_kind, (u32)&frame.commentary_id), frame.commentary_id, 4, 0, 0);
            }
        }
        *(s8 *)(this->kicking_team + (s32)this + 0x8ea1) -= 1;
        this->kicking_team = this->kicking_team == 0;
        result = this->second_shootout_score;
        first_score = this->first_shootout_score;
        if (first_score <= this->away_kicks_left + result && result <= this->home_kicks_left + first_score) {
            return (MatchEng2 *)result;
        }
        match_eng2 = (MatchEng2 *)(mode == 4 ? 3 : 6);
        this->match_period = (s32)match_eng2;
        return match_eng2;
    case 2:
    case 5:
        if (this->first_shootout_score > this->second_shootout_score) {
            ((T *)this->commentary)->add_match_event(0x2004, (s32)this, -1, 0, -1, -1, 0);
        } else {
            ((T *)this->commentary)->add_match_event(0x2004, (s32)this, -1, 1, -1, -1, 0);
        }
        this->fixture->home_penalties = this->first_shootout_score;
        this->fixture->away_penalties = this->second_shootout_score;
        commentary = this->commentary;
        this->match_period = 0;
        commentary->field_0 = this->field_8ea4;
        return commentary;
    default:
        return result_2;
    }
}

// fn_006beeb0 plays
struct T {
    void boost_attacking_player_stat(s32, s32);  // fn_006c06b0
    void boost_attacking_player_stat_2(s32, s32);  // fn_006c0890
    void boost_attacking_player_stat_3(s32, s32);  // fn_006c0980
    void boost_mixed_player_stat(s32, s32);  // fn_006c0a70
    void boost_defensive_player_stat(s32, s32);  // fn_006c0b70
    void calculate_team_strengths(s32);  // fn_006c0c60
    s8 pick_weighted_shooter(s32, s32);  // fn_006c2050
    s8 pick_weighted_header(s32, s32);  // fn_006c2310
    s8 pick_weighted_creator(s32, s32);  // fn_006c23f0
    s8 pick_weighted_random_player(s32);  // fn_006c2750
    s8 pick_weighted_defender(s32);  // fn_006c2880
    void fn_006d0980(s32, s32, s32, s32);
    void add_match_event(s32, s32, s32, s32, s32, s32, s32);  // fn_006d6f70
    s16 get_player_flags();  // fn_00717410
};
#pragma optimize("p", on)

void MatchEng::simulate_match_quickly()
{
    MatchEng *self = this;
    s16 value;
    s16 value_2;
    s8 team_index;
    s8 player_index_2;
    s32 value_5;
    s8 value_6;
    s32 value_7;
    s16 value_8;
    s32 favourite_staff;
    Preferences *preferences_2;
    s32 value_9;
    s32 value_10;
    s32 value_11;
    s8 team;
    s8 turn;
    s8 result;
    u32 random_roll;
    Friendly *friendly;
    Club *club;
    s32 random_roll_2;
    s8 limit;
    s8 value_12;
    s32 value_13;
    s8 weighted_shooter;
    s8 weighted_shooter_2;
    s32 value_14;
    s8 *pointer;
    s32 value_15;
    s32 weighted_shooter_scaled;
    s8 from_set_piece;
    s16 value_17;
    Preferences *preferences_3;
    s16 value_18;
    s32 value_19;
    s8 *pointer_2;
    s32 value_20;
    s32 weighted_shooter_scaled_2;
    s8 away_goals_2;
    MatchFixture *fixture_6;
    s8 home_goals_2;
    Club *home_club_2;
    s8 value_26;
    s8 value_27;
    s8 *fixture_2;
    s8 value_28;
    s32 value_29;
    MatchFixture *fixture_7;
    s16 match_rule_flags_2;
    s16 match_rule_flags_3;
    s16 match_rule_flags_4;
    MatchFixture *fixture_8;
    s8 home_first_leg_goals_2;
    s8 value_36;
    s16 value_37;
    s8 *fixture_3;
    s8 value_38;
    s8 home_goals_3;
    s32 value_40;
    s8 value_41;
    s8 *fixture_4;
    s8 value_42;
    s16 match_clock_2;
    s16 match_rule_flags_5;
    MatchFixture *fixture_9;
    s16 match_rule_flags_6;
    s8 home_first_leg_goals_3;
    s32 value_48;
    s8 value_49;
    s8 *fixture_5;
    s8 value_50;
    s32 value_51;
    u8 value_52;
    s32 value_53;
    s32 value_54;
    s32 value_55;
    s32 team_offset;
    s8 team_2;
    s8 weighted_shooter_3;
    s8 team_3;
    s8 *pointer_7;
    s32 value_57;
    s32 random_roll_3;
    s8 mode;
    s8 weighted_shooter_4;
    s32 value_58;
    s32 value_59;
    s32 value_60;
    s32 value_61;
    s32 value_62;
    s32 value_63;
    s32 value_64;
    s8 weighted_creator;
    s32 value_65;
    s32 value_66;
    s32 value_67;
    s8 *pointer_8;
    s32 value_68;
    s32 amount_2;
    s32 amount;
    s16 value_70;
    s16 random_roll_4;
    s16 random_roll_5;
    double number;
    s32 value_71;
    s32 value_72;
    s32 value_73;
    s32 value_74;
    s32 value_75;
    s32 value_76;
    s32 random_roll_6;
    s32 value_77;
    s8 weighted_header;
    MatchPl *player;
    s32 value_78;
    s32 value_79;
    s32 random_roll_7;
    s8 weighted_header_2;
    MatchPl *match_pl;
    s32 value_80;
    s32 value_81;
    s32 random_roll_8;
    s32 random_roll_9;
    s32 value_82;
    s32 value_83;
    s8 weighted_random_player;
    s32 random_roll_10;
    s32 value_84;
    s32 team_offset_2;
    s8 random_roll_11;
    s16 *pointer_9;
    float number_2;
    s8 value_86;
    s32 random_roll_12;
    s32 value_87;
    s8 weighted_defender;
    s16 *pointer_10;
    float number_3;
    s32 random_roll_13;
    s8 attempt;
    s32 value_88;
    s32 team_offset_3;
    s8 player_index;
    MatchEng *match_eng;
    float number_4;
    s8 value_90;
    s32 random_roll_14;
    s8 first_team;
    double number_5;
    double number_6;
    double number_7;
    double number_8;
    double number_9;
    double number_10;
    double number_11;
    double number_12;
    double number_13;
    double number_14;
    double number_15;
    double number_16;
    from_set_piece = 0;
    value_48 = 0;
    value_58 = 0;
    self->match_clock = 0;
    self->period_end_clock = 495;
    while (1) {
        ((T *)self)->calculate_team_strengths(0);
        ((T *)self)->calculate_team_strengths(1);
        number_16 = (double)self->field_1da;
        number_15 = (double)self->field_1dc;
        number_14 = number_15 * 0.5;
        if (number_16 >= number_14) {
            number_14 = number_15 + number_15;
            if (!(number_16 <= number_14)) {
                self->field_1da = (s32)number_14;
            }
        } else {
            self->field_1da = (s32)number_14;
        }
        number_13 = (double)self->field_1de;
        number_12 = (double)self->field_1e0;
        number_11 = number_12 * 0.5;
        if (number_13 >= number_11) {
            number_11 = number_12 + number_12;
            if (!(number_13 <= number_11)) {
                self->field_1de = (s32)number_11;
            }
        } else {
            self->field_1de = (s32)number_11;
        }
        number_10 = (double)self->field_1e2;
        number_9 = (double)self->field_1e4;
        number_8 = number_9 * 0.5;
        if (number_10 >= number_8) {
            number_8 = number_9 + number_9;
            if (!(number_10 <= number_8)) {
                self->field_1e2 = (s32)number_8;
            }
        } else {
            self->field_1e2 = (s32)number_8;
        }
        number_7 = (double)self->field_1e6;
        number_6 = (double)self->field_1e8;
        number_5 = number_6 * 0.5;
        if (number_7 >= number_5) {
            number_5 = number_6 + number_6;
            if (!(number_7 <= number_5)) {
                self->field_1e6 = (s32)number_5;
            }
        } else {
            self->field_1e6 = (s32)number_5;
        }
        first_team = random_below(2);
        turn = 0;
        while (1) {
            if (self->field_1a8 == 0) {
                if (first_team != 0) {
                    team = turn;
                } else {
                    team = turn == 0;
                }
                attempt = 0;
                team_2 = team;
                while (1) {
                    if (attempt >= 2) {
                        random_roll_14 = random_below(*(s16 *)((s32)self + team_2 * 2 + 478) + *(s16 *)((s32)self + team_2 * 2 + 474));
                        if (random_roll_14 <= random_below(*(s16 *)((s32)self + (team_2 == 0) * 2 + 478) + *(s16 *)((s32)self + (team_2 == 0) * 2 + 474))) {
                            attempt = attempt + 1;
                            if (attempt >= 3) {
                                goto otherwise_2;
                            }
                            continue;
                        }
                    }
                    match_eng = (MatchEng *)(team_2 * 54 + (s32)self);
                    match_eng->field_f5e2 += 1;
                    team_offset_3 = team_2 * 20;
                    value_90 = 0;
                    while (1) {
                        player_index = random_below(20);
                        value_90 = value_90 + 1;
                        if (*(s8 *)((s32)self + player_index * 446 + team_offset_3 * 446 + 0x47af) < 0) {
                            if (value_90 >= 120) {
                                value_48 = 1;
                                team_2 = team;
                                goto otherwise_2;
                            }
                        } else {
                            break;
                        }
                    }
                    if (value_90 < 120) {
                        value_88 = (s32)self + player_index * 446 + team_offset_3 * 446;
                        number_4 = *(float *)(value_88 + 0x485b) + 20.0;
                        if ((double)random_below((*(s16 *)((s32)self + (team == 0) * 2 + 474) + 200) / 19) < number_4) {
                            match_eng->field_f5e4 += 1;
                            *(s16 *)(value_88 + 0x47cb) += 40;
                        } else {
                            *(s16 *)(value_88 + 0x47cb) -= 30;
                        }
                        team_2 = team;
                    } else {
                        value_48 = 1;
                        team_2 = team;
                        goto otherwise_2;
                    }
                    attempt = attempt + 1;
                    if (attempt >= 3) {
                        goto otherwise_2;
                    }
                }
                value_48 = 1;
                team_2 = team;
                otherwise_2:;
                random_roll_13 = random_below(*(s16 *)((s32)self + team_2 * 2 + 478) + *(s16 *)((s32)self + team_2 * 2 + 474));
                if (random_roll_13 > random_below(*(s16 *)((s32)self + (team_2 == 0) * 2 + 474) + *(s16 *)((s32)self + (team_2 == 0) * 2 + 478))) {
                    pointer_10 = (s16 *)(team_2 * 54 + (s32)self);
                    pointer_10[31475] += 1;
                    weighted_defender = ((T *)self)->pick_weighted_defender(team);
                    if (weighted_defender != -1) {
                        value_87 = (s32)self + weighted_defender * 446 + team_2 * 0x22d8;
                        number_3 = *(float *)(value_87 + 0x4873) + 15.0;
                        if ((double)random_below(*(s16 *)((s32)self + (team_2 == 0) * 2 + 478) / 5) < number_3) {
                            *(s16 *)(value_87 + 0x47cb) += 40;
                            pointer_10[31476] += 1;
                        } else {
                            *(s16 *)(value_87 + 0x47cb) -= 10;
                        }
                    } else {
                        value_48 = 1;
                        break;
                    }
                }
                random_roll_12 = random_below(*(s16 *)((s32)self + team_2 * 2 + 478) + *(s16 *)((s32)self + team_2 * 2 + 474));
                if (random_roll_12 > random_below(*(s16 *)((s32)self + (team_2 == 0) * 2 + 474) + *(s16 *)((s32)self + (team_2 == 0) * 2 + 478))) {
                    pointer_9 = (s16 *)(team_2 * 54 + (s32)self);
                    pointer_9[31477] += 1;
                    team_offset_2 = team_2 * 20;
                    value_86 = 0;
                    while (1) {
                        random_roll_11 = random_below(20);
                        value_86 = value_86 + 1;
                        if (*(s8 *)((s32)self + random_roll_11 * 446 + team_offset_2 * 446 + 0x47af) < 0) {
                            if (value_86 >= 120) {
                                value_48 = 1;
                                goto again;
                            }
                        } else {
                            break;
                        }
                    }
                    if (value_86 < 120) {
                        value_84 = (s32)self + random_roll_11 * 446 + team_offset_2 * 446;
                        number_2 = *(float *)(value_84 + 0x4843) + 15.0;
                        if ((double)random_below((*(s16 *)((s32)self + (team_2 == 0) * 2 + 498) + 100) / 7) < number_2) {
                            pointer_9[31478] += 1;
                            *(s16 *)(value_84 + 0x47cb) += 20;
                        } else {
                            *(s16 *)(value_84 + 0x47cb) -= 8;
                        }
                    } else {
                        value_48 = 1;
                        break;
                    }
                }
                if (random_below(10) == 0) {
                    *(s8 *)((s32)self + team_2 * 54 + 0xf5c8) += 1;
                }
                weighted_random_player = ((T *)self)->pick_weighted_random_player(team);
                team_offset = team_2 * 20;
                value_83 = (weighted_random_player + team_offset) * 446 + (s32)self;
                value_82 = value_83;
                random_roll_10 = random_below((s32)(*(float *)(value_83 + 0x484f) + 20.0));
                if (random_roll_10 < random_below(2)) {
                    *(s16 *)(value_82 + 0x47cb) -= 15;
                    *(s8 *)((s32)self + team_2 * 54 + 0xf5ca) += 1;
                }
                random_roll_9 = random_below(self->team_strengths[team_2 == 0]);
                if (random_roll_9 > random_below(1600)) {
                    value_77 = (s32)self + (team_2 == 0) * 54;
                    *(s8 *)(value_77 + 0xf5c9) += 1;
                    random_roll_8 = random_below(self->team_strengths[team_2 == 0]);
                    if (random_roll_8 > random_below(0x61a8)) {
                        weighted_header_2 = ((T *)self)->pick_weighted_header((s8)(team == 0), 4);
                        value_81 = (weighted_header_2 + (team_2 == 0) * 20) * 446 + (s32)self;
                        *(s16 *)(value_81 + 0x47cb) -= 250;
                        value_80 = value_81;
                        *(s8 *)(value_80 + 0x47b9) += 1;
                        match_pl = (MatchPl *)(value_80 + 0x4796);
                        *(s8 *)(value_77 + 0xf5cb) += 1;
                        self->remove_player_from_pitch(match_pl, 1);
                        ((T *)self)->calculate_team_strengths((s8)(team == 0));
                        ((T *)self->commentary)->add_match_event(0x1ff8, (s32)self, weighted_header_2, (s8)(team == 0), -1, -1, 0);
                    } else {
                        random_roll_7 = random_below(self->team_strengths[team_2 == 0]);
                        if (random_roll_7 > random_below(1700)) {
                            weighted_header = ((T *)self)->pick_weighted_header((s8)(team == 0), 2);
                            value_79 = (weighted_header + (team_2 == 0) * 20) * 446 + (s32)self;
                            *(s16 *)(value_79 + 0x47cb) -= 50;
                            value_78 = value_79;
                            *(s8 *)(value_78 + 0x47ba) += 1;
                            *(s8 *)(value_77 + 0xf5cc) += 1;
                            if (*(s8 *)(value_78 + 0x47ba) == 2) {
                                player = (MatchPl *)(value_78 + 0x4796);
                                player->field_23 += 1;
                                *(s8 *)(value_77 + 0xf5cb) += 1;
                                self->remove_player_from_pitch(player, 1);
                                ((T *)self)->calculate_team_strengths((s8)(team == 0));
                                ((T *)self->commentary)->add_match_event(0x1ff8, (s32)self, weighted_header, (s8)(team == 0), -1, -1, 0);
                            }
                            if (*(u8 *)(value_77 + 0xf5cb) > 4) {
                                value_48 = 1;
                                *(s8 *)((s32)self + (team == 0) * 54 + 0xf5bd) = 0;
                                value_53 = team * 54 + (s32)self;
                                value_52 = *(u8 *)(value_53 + 0xf5bd);
                                if (value_52 > 3) {
                                    value_51 = value_52;
                                } else {
                                    value_51 = 3;
                                }
                                *(s8 *)(value_53 + 0xf5bd) = value_51;
                                if (team != 0) {
                                    self->fixture->home_goals = 3;
                                    self->fixture->away_goals = 0;
                                } else {
                                    self->fixture->home_goals = 0;
                                    self->fixture->away_goals = 3;
                                }
                                fixture_5 = (s8 *)self->fixture;
                                value_50 = fixture_5[75];
                                from_set_piece = 0;
                                if (value_50 != -1) {
                                    value_49 = fixture_5[67];
                                    from_set_piece = 0;
                                    if (value_49 + value_50 == fixture_5[76] + fixture_5[68]) {
                                        fixture_5[67] = value_49 + 1;
                                        self->home_goals += 1;
                                        from_set_piece = 0;
                                        break;
                                    }
                                    break;
                                }
                                break;
                            }
                        }
                    }
                    if (random_below(30) != 0) {
                        mode = 1;
                        *(s8 *)(value_77 + 0xf5c6) += 1;
                        from_set_piece = 0;
                    } else {
                        from_set_piece = 1;
                        mode = 0;
                    }
                } else {
                    random_roll_6 = random_below(*(s16 *)((s32)self + team_2 * 2 + 478));
                    from_set_piece = 0;
                    mode = 0;
                    if (random_roll_6 > random_below(3000)) {
                        mode = 1;
                        *(s8 *)((s32)self + team_2 * 54 + 0xf5c7) += 1;
                        from_set_piece = 0;
                    }
                }
                if (team == 0) {
                    value_76 = *(u8 *)&self->home_goals;
                    value_75 = *(u8 *)&self->away_goals;
                    value_74 = value_76 - value_75;
                    if (self->fixture->home_first_leg_goals + value_74 - self->fixture->away_first_leg_goals > 3) {
                        number = (double)value_74;
                    } else if (value_76 + value_75 == 0) {
                        if (self->match_clock > 60) {
                            number = 0.6499999761581421;
                        } else {
                            number = 0.75;
                        }
                    } else {
                        number = 1.0;
                    }
                } else {
                    value_72 = *(u8 *)((s32)self + (team_2 == 0) * 54 + 0xf5bd);
                    value_73 = *(u8 *)((s32)self + team_2 * 54 + 0xf5bd);
                    value_71 = value_73 - value_72;
                    if (self->fixture->away_first_leg_goals + value_71 - self->fixture->home_first_leg_goals > 3) {
                        number = (double)value_71;
                    } else if (value_73 + value_72 == 0) {
                        if (self->match_clock > 60) {
                            number = 0.6499999761581421;
                        } else {
                            number = 0.75;
                        }
                    } else {
                        number = 1.0;
                    }
                }
                if (mode == 0) {
                    random_roll_5 = random_below((s32)(((double)*(s16 *)((s32)self + (team_2 == 0) * 2 + 474) * number) * 4.8));
                    value_70 = random_below(*(s16 *)((s32)self + team_2 * 2 + 478)) - random_roll_5;
                    if (value_70 > 0) {
                        ((T *)self)->boost_attacking_player_stat(team, 28);
                        team_3 = team == 0;
                        self->boost_midfield_player_stat(team_3, -20);
                    } else {
                        ((T *)self)->boost_attacking_player_stat(team, -6);
                        team_3 = team == 0;
                        self->boost_midfield_player_stat(team_3, 40);
                    }
                } else {
                    random_roll_4 = random_below((s32)(((double)*(s16 *)((s32)self + (team_2 == 0) * 2 + 498) * number) * 6.1));
                    value_70 = random_below(*(s16 *)((s32)self + team_2 * 2 + 478)) - random_roll_4;
                    if (value_70 > 0) {
                        ((T *)self)->boost_attacking_player_stat(team, 28);
                        team_3 = team == 0;
                        ((T *)self)->boost_mixed_player_stat(team_3, -20);
                    } else {
                        ((T *)self)->boost_attacking_player_stat(team, -6);
                        team_3 = team == 0;
                        ((T *)self)->boost_mixed_player_stat(team_3, 40);
                    }
                }
                if (value_70 > 0 && random_below((u8)self->away_goals + (u8)self->home_goals) <= 3) {
                    if (from_set_piece != 0) {
                        *(s8 *)((s32)self + team_2 * 54 + 0xf5c0) += 1;
                    }
                    *(s8 *)((s32)self + team_2 * 54 + 0xf5be) += 1;
                    weighted_creator = ((T *)self)->pick_weighted_creator(team, mode);
                    if (mode != 0) {
                        amount = random_below(self->team_strengths[team_2 + 2]);
                    } else {
                        amount = random_below(*(s16 *)((s32)self + team_2 * 2 + 482) * (from_set_piece + 1));
                    }
                    amount_2 = (s16)amount;
                    if (amount_2 + 165 > random_below(370) - value_70 + 360) {
                        value_57 = team_2 * 27;
                        pointer_7 = (s8 *)((s32)self + value_57 * 2);
                        pointer_7[62911] += 1;
                        if (mode != 0) {
                            ((T *)self)->boost_attacking_player_stat_2(team, amount);
                        } else {
                            ((T *)self)->boost_attacking_player_stat_3(team, amount);
                        }
                        if (amount_2 + 45 > random_below((-(from_set_piece * 3) + 7) * *(s16 *)((s32)self + (team_2 == 0) * 2 + 486))) {
                            weighted_shooter_4 = ((T *)self)->pick_weighted_shooter(team, from_set_piece);
                            value_66 = weighted_shooter_4 * 223 + team_offset * 223;
                            value_67 = 20;
                            value_65 = (s32)self + value_66 * 2;
                            *(s8 *)(value_65 + 0x47a2) += 1;
                            *(s16 *)(value_65 + 0x47cb) += 475;
                            pointer_8 = (s8 *)((s32)self + (team_2 == 0) * 0x22d8 + 0x47a5);
                            do {
                                value_68 = (s32)(pointer_8 - 15);
                                if (*(s8 *)(value_68 + 25) >= 0 && ((T *)value_68)->get_player_flags() == 1) {
                                    *pointer_8 += 1;
                                }
                                pointer_8 = pointer_8 + 446;
                                value_67 = value_67 - 1;
                            } while (value_67 != 0);
                            if (from_set_piece != 0) {
                                ((T *)self->commentary)->add_match_event(0x1fcf, (s32)self, weighted_shooter_4, team, -1, -1, 0);
                                pointer_7[62913] += 1;
                                *(s8 *)(value_65 + 0x47a3) += 1;
                                *(s8 *)(value_65 + 0x47a4) += 1;
                            } else {
                                ((T *)self->commentary)->add_match_event(0x1fcc, (s32)self, weighted_shooter_4, team, -1, -1, 0);
                                if (mode != 0) {
                                    random_roll_3 = random_below(4);
                                    if (random_roll_3 >= 0) {
                                        if (random_roll_3 > 1) {
                                            if (random_roll_3 == 2) {
                                                pointer_7[62917] += 1;
                                            } else {
                                                pointer_7[62916] += 1;
                                            }
                                        } else {
                                            pointer_7[62915] += 1;
                                        }
                                    } else {
                                        pointer_7[62916] += 1;
                                    }
                                }
                            }
                            if (weighted_creator > -1) {
                                value_64 = weighted_creator * 223 + team_offset * 223;
                                value_63 = (s32)self + value_64 * 2;
                                *(s8 *)(value_63 + 0x47a6) += 1;
                                *(s16 *)(value_63 + 0x47cb) += 350;
                            }
                            *(s8 *)((s32)self + (team_2 == 0) * 54 + 0xf5c2) += 1;
                            pointer_7[62909] += 1;
                            value_62 = (s32)self + team_2 * 0x22d8 + 0x47cb;
                            value_61 = 20;
                            do {
                                if (*(s8 *)(value_62 - 28) >= 0) {
                                    *(s16 *)value_62 += 75;
                                }
                                value_62 = value_62 + 446;
                                value_61 = value_61 - 1;
                            } while (value_61 != 0);
                            value_60 = (s32)self + team_3 * 0x22d8 + 0x47cb;
                            value_59 = 20;
                            do {
                                if (*(s8 *)(value_60 - 28) >= 0) {
                                    *(s16 *)value_60 -= 67;
                                }
                                value_60 = value_60 + 446;
                                value_59 = value_59 - 1;
                            } while (value_59 != 0);
                            if ((s8)value_58 != 0) {
                                self->field_1a8 = 1;
                                break;
                            }
                        } else {
                            ((T *)self)->boost_defensive_player_stat(team_3, 225);
                            if (from_set_piece != 0) {
                                weighted_shooter_3 = ((T *)self)->pick_weighted_shooter(team, from_set_piece);
                                ((T *)self->commentary)->add_match_event(0x1fce, (s32)self, weighted_shooter_3, team, -1, -1, 0);
                                value_55 = weighted_shooter_3 * 223 + team_offset * 223;
                                value_54 = (s32)self + value_55 * 2;
                                *(s8 *)(value_54 + 0x47a3) += 1;
                                *(s16 *)(value_54 + 0x47cb) -= 500;
                            }
                        }
                    }
                }
                turn = turn + 1;
                if (turn >= 2) {
                    break;
                }
            } else {
                break;
            }
        }
        again:;
        self->match_clock += 1;
        match_clock_2 = self->match_clock;
        if ((s8)value_48 == 0) {
            if (self->field_1a8 == 0) {
                if (match_clock_2 == 45) {
                    self->period_end_clock = 990;
                    self->fixture->field_45 = self->home_goals;
                    self->fixture->field_46 = self->away_goals;
                    continue;
                }
                if (match_clock_2 == 90) {
                    self->fixture->home_goals = self->home_goals;
                    self->fixture->away_goals = self->away_goals;
                    fixture_9 = self->fixture;
                    self->period_end_clock = 1155;
                    home_first_leg_goals_3 = fixture_9->home_first_leg_goals;
                    if (home_first_leg_goals_3 != -1) {
                        if (fixture_9->home_goals + home_first_leg_goals_3 == fixture_9->away_first_leg_goals + fixture_9->away_goals) {
                            match_rule_flags_6 = fixture_9->match_rule_flags;
                            if ((s8)(match_rule_flags_6 & 128) != 0) {
                                value_58 = 1;
                                continue;
                            }
                            if ((s8)(match_rule_flags_6 & 2) != 0) {
                                continue;
                            }
                            fixture_8 = self->fixture;
                            match_rule_flags_4 = fixture_8->match_rule_flags;
                            value_37 = match_rule_flags_4 & 4;
                            if (value_37 == 0 && fixture_8->away_goals != fixture_8->home_first_leg_goals && value_37 == 0 && (s16)(match_rule_flags_4 & 0x4000) == 0) {
                                break;
                            }
                            if ((s8)(match_rule_flags_4 & 1) == 0) {
                                if ((s8)(match_rule_flags_4 & 32) == 0) {
                                    break;
                                }
                            }
                            goto go_on_10;
                        }
                        break;
                    }
                    if (fixture_9->home_goals == fixture_9->away_goals) {
                        match_rule_flags_5 = fixture_9->match_rule_flags;
                        if ((s8)(match_rule_flags_5 & 128) != 0) {
                            value_58 = 1;
                            continue;
                        }
                        if ((s8)(match_rule_flags_5 & 2) != 0) {
                            continue;
                        }
                        match_rule_flags_3 = self->fixture->match_rule_flags;
                        if ((s8)(match_rule_flags_3 & 1) == 0) {
                            if ((s8)(match_rule_flags_3 & 32) == 0) {
                                break;
                            }
                        }
                        goto go_on_10;
                    }
                    break;
                }
                if (match_clock_2 == 105) {
                    self->period_end_clock = 1320;
                    continue;
                }
                if (match_clock_2 != 120) {
                    continue;
                }
                self->fixture->field_47 = self->home_goals;
                self->fixture->field_48 = self->away_goals;
                fixture_7 = self->fixture;
                home_first_leg_goals_2 = fixture_7->home_first_leg_goals;
                if (home_first_leg_goals_2 != -1) {
                    match_rule_flags_2 = fixture_7->match_rule_flags;
                    if ((s16)(match_rule_flags_2 & 0x4000) != 0) {
                        value_36 = fixture_7->field_48;
                        if (fixture_7->field_47 + home_first_leg_goals_2 == fixture_7->away_first_leg_goals + value_36) {
                            if (value_36 != home_first_leg_goals_2) {
                                break;
                            }
                        } else {
                            break;
                        }
                    } else if (fixture_7->field_47 + home_first_leg_goals_2 != fixture_7->away_first_leg_goals + fixture_7->field_48) {
                        break;
                    }
                    if ((s8)(match_rule_flags_2 & 1) == 0) {
                        if ((s8)(match_rule_flags_2 & 32) == 0) {
                            break;
                        }
                    }
                    goto go_on_10;
                }
                if (fixture_7->field_47 == fixture_7->field_48 && (s8)(*(s8 *)((s32)fixture_7 + 56) & 33) != 0) {
                    goto go_on_10;
                }
                break;
            }
            self->fixture->field_47 = self->home_goals;
            self->fixture->field_48 = self->away_goals;
            break;
        }
        home_goals_3 = self->home_goals;
        value_40 = (s32)&self->fixture;
        if (match_clock_2 <= 90) {
            *(s8 *)(*(s32 *)value_40 + 67) = home_goals_3;
            self->fixture->away_goals = self->away_goals;
            fixture_4 = (s8 *)self->fixture;
            value_42 = fixture_4[75];
            value_41 = fixture_4[67];
            if (value_42 != -1) {
                if (value_41 + value_42 == fixture_4[76] + fixture_4[68]) {
                    fixture_4[67] = value_41 + 1;
                    break;
                }
                break;
            }
            if (value_41 == fixture_4[68] && (s8)(fixture_4[56] & 163) != 0) {
                fixture_4[67] = value_41 + 1;
                break;
            }
            break;
        }
        *(s8 *)(*(s32 *)value_40 + 71) = home_goals_3;
        self->fixture->field_48 = self->away_goals;
        fixture_3 = (s8 *)self->fixture;
        value_38 = fixture_3[75];
        if (value_38 != -1) {
            if (fixture_3[67] + value_38 == fixture_3[76] + fixture_3[68]) {
                fixture_3[71] += 1;
                break;
            }
            break;
        }
        if (fixture_3[67] == fixture_3[68] && (s8)(fixture_3[56] & 163) != 0) {
            fixture_3[71] += 1;
            break;
        }
        break;
    }
    again_2:;
    fixture_2 = (s8 *)self->fixture;
    value_27 = fixture_2[75];
    if (value_27 != -1) {
        value_28 = fixture_2[71];
        if (value_28 != -1) {
            fixture_2[75] = value_28 + value_27;
            value_26 = self->fixture->field_48;
        } else {
            fixture_2[75] = fixture_2[67] + value_27;
            value_26 = self->fixture->away_goals;
        }
        self->fixture->away_first_leg_goals += value_26;
    }
    fixture_6 = self->fixture;
    home_club_2 = fixture_6->home_club;
    if (home_club_2 != 0 && fixture_6->competition == home_club_2->division) {
        away_goals_2 = fixture_6->away_goals;
        home_goals_2 = fixture_6->home_goals;
        if (home_goals_2 + away_goals_2 < 5 && home_goals_2 == away_goals_2 && random_below(4) == 0) {
            preferences_3 = (Preferences *)self->fixture;
            value_18 = *(s16 *)((s32)preferences_3->favourite_staff[0] + 128);
            value_17 = *(s16 *)((s32)preferences_3->favourite_staff[1] + 128);
            if (value_18 > value_17) {
                self->field_f5be += 1;
                weighted_shooter_2 = ((T *)self)->pick_weighted_shooter(0, from_set_piece);
                pointer_2 = (s8 *)((s32)self + 0x6a7d);
                weighted_shooter_scaled_2 = weighted_shooter_2 * 223;
                value_19 = 20;
                value_20 = (s32)self + weighted_shooter_scaled_2 * 2;
                *(s8 *)(value_20 + 0x47a2) += 1;
                *(s16 *)(value_20 + 0x47cb) += 475;
                do {
                    if (pointer_2[10] >= 0 && ((T *)(pointer_2 - 15))->get_player_flags() == 1) {
                        *pointer_2 += 1;
                    }
                    pointer_2 = pointer_2 + 446;
                    value_19 = value_19 - 1;
                } while (value_19 != 0);
                ((T *)self->commentary)->add_match_event(0x1fcc, (s32)self, weighted_shooter_2, 0, -1, -1, 0);
            } else if (value_18 + 250 < value_17) {
                self->field_f5f4 += 1;
                weighted_shooter = ((T *)self)->pick_weighted_shooter(1, from_set_piece);
                pointer = (s8 *)((s32)self + 0x47a5);
                weighted_shooter_scaled = weighted_shooter * 223;
                value_14 = 20;
                value_15 = (s32)self + weighted_shooter_scaled * 2;
                *(s8 *)(value_15 + 0x6a7a) += 1;
                *(s16 *)(value_15 + 0x6aa3) += 475;
                do {
                    if (pointer[10] >= 0 && ((T *)(pointer - 15))->get_player_flags() == 1) {
                        *pointer += 1;
                    }
                    pointer = pointer + 446;
                    value_14 = value_14 - 1;
                } while (value_14 != 0);
                ((T *)self->commentary)->add_match_event(0x1fcc, (s32)self, weighted_shooter, 1, -1, -1, 0);
            }
        }
    }
    if (self->fixture->fixture_type != -2) {
        value_9 = 2;
        do {
            value_11 = (s32)self + team * 0x22d8 + 0x4803;
            value_10 = 20;
            while (value_10 != 0) {
                if (*(s8 *)(value_11 - 84) >= 0) {
                    value_13 = *(s32 *)value_11;
                    if (value_13 != 0) {
                        value_12 = *(s8 *)(value_13 + 45) * 2;
                        limit = value_12 + 5;
                        if (*(float *)(value_11 - 32) < 6750.0) {
                            limit = value_12 + 20;
                        } else if (*(float *)(value_11 - 32) < 8000.0) {
                            limit = value_12 + 10;
                        }
                        random_roll_2 = random_below(limit);
                        if (random_roll_2 >= random_below(400)) {
                            club = ((Preferences *)self->fixture)->disliked_clubs[1];
                            if (club != 0) {
                                friendly = friendly_manager;
                                if (friendly == 0 || friendly->is_friendly_club_valid((Competition *)club) == 0) {
                                    result = random_below(102);
                                } else {
                                    result = random_below(91);
                                }
                            } else {
                                result = random_below(91);
                            }
                            random_roll = random_below(10);
                            switch ((s32)random_roll) {
                            case 0:
                                ((T *)self)->fn_006d0980(1, result, value_11 - 109, 0);
                                break;
                            case 1:
                            case 2:
                            case 3:
                                ((T *)self)->fn_006d0980(3, result, value_11 - 109, 0);
                                break;
                            case 4:
                            case 5:
                            case 6:
                                ((T *)self)->fn_006d0980(4, result, value_11 - 109, 0);
                                break;
                            case 7:
                            case 8:
                            case 9:
                                ((T *)self)->fn_006d0980(5, result, value_11 - 109, 0);
                                break;
                            }
                        }
                    }
                }
                value_11 = value_11 + 446;
                value_10 = value_10 - 1;
            }
            value_9 = value_9 - 1;
        } while (value_9 != 0);
    }
    team_index = 0;
    do {
        value_5 = (s32)self + team_index * 0x22d8 + 0x47cb;
        player_index_2 = 0;
        do {
            preferences_2 = (Preferences *)self->fixture;
            if (preferences_2->id == -2 && player_index_2 < 11) {
                if (team_index != 0) {
                    favourite_staff = (s32)preferences_2->favourite_staff[1];
                } else {
                    favourite_staff = (s32)preferences_2->favourite_staff[0];
                }
                value_8 = (s32)(((((double)*(s16 *)(value_5 + 6) - 40.0) * 50.0 - ((double)*(s16 *)(favourite_staff + 128) * 1.6 - 6000.0)) * 2e-05 + 1.0) * (double)*(s16 *)value_5);
                *(s16 *)value_5 = value_8;
                if (value_8 < 3500) {
                    value_7 = 3500;
                } else if (value_8 > 0x2ee0) {
                    value_7 = 0x2ee0;
                } else {
                    value_7 = value_8;
                }
                *(s16 *)value_5 = value_7;
            }
            value_6 = (s32)((double)(*(s16 *)value_5 + 0x1770) * 0.0004 + 1.83);
            *(s8 *)(value_5 - 26) = value_6;
            if (value_6 > 10) {
                *(s8 *)(value_5 - 26) = 10;
            }
            if (*(s8 *)(value_5 - 26) < 1) {
                *(s8 *)(value_5 - 26) = 1;
            }
            player_index_2 = player_index_2 + 1;
            *(s32 *)(value_5 + 28) = *(s32 *)(value_5 + 24);
            value_5 = value_5 + 446;
        } while (player_index_2 < 20);
        team_index = team_index + 1;
    } while (team_index < 2);
    value_2 = self->field_f5e2;
    if (value_2 < 10) {
        self->field_f5e2 = 20;
        self->field_f5e4 = random_below(6) + 12;
    } else if (value_2 == self->field_f5e4) {
        self->field_f5e4 += -1 - random_below(3);
    }
    value = self->field_f618;
    if (value < 10) {
        self->field_f618 = 20;
        self->field_f61a = random_below(6) + 12;
        return;
    }
    if (value == self->field_f61a) {
        self->field_f61a += -1 - random_below(3);
    }
    return;
    go_on_10:;
    random_below(5);
    random_below(5);
    self->fixture->home_penalties = random_below(5);
    random_below(5);
    random_below(5);
    self->fixture->away_penalties = random_below(5);
    if (self->fixture->home_penalties == self->fixture->away_penalties) {
        value_29 = (s32)&self->fixture;
        if (random_below(2) != 0) {
            *(s8 *)(*(s32 *)value_29 + 73) += 1;
        } else {
            *(s8 *)(*(s32 *)value_29 + 74) += 1;
        }
    }
    goto again_2;
}

// fn_006c06b0 exact
void MatchEng::boost_attacking_player_stat(s8 team, s16 amount)
{
    double number;
    s32 player = (s32)this + team * 0x22d8 + 0x4796;
    for (s32 left = 20; left != 0; player += 446, left--) {
        if (*(s8 *)(player + 25) >= 0) {
            s8 position_bits = ((MatchScreens *)player)->get_player_flags();
            if ((s8)(position_bits & 1) == 0) {
                if ((s8)(position_bits & 2) != 0) {
                    number = (double)amount * 0.2;
                } else {
                    if ((s8)(position_bits & 4) != 0) {
                        number = (double)amount * 0.15;
                    } else {
                        if ((s8)(position_bits & 8) != 0) {
                            number = (double)amount * 0.255;
                        } else {
                            if ((s8)(position_bits & 16) != 0) {
                                number = (double)amount * 0.75;
                            } else {
                                if ((s8)(position_bits & 32) != 0) {
                                    number = (double)amount * 1.2;
                                } else {
                                    if ((s8)(position_bits & 64) == 0) {
                                        continue;
                                    }
                                    number = (double)amount * 1.02;
                                }
                            }
                        }
                    }
                }
                *(s16 *)(player + 53) += (s32)number;
            }
        }
        ;
    }
}

// fn_006c07a0 exact
void MatchEng::boost_midfield_player_stat(s32 index, s32 value)
{
    s8 *e;
    u16 *o;
    double t;
    MatchScreens *row = (MatchScreens *)((u32)this + 0x4796u + (u32)((s32)(s8)index * 0x22d8));
    s32 i = 0;
    for (; i < 20; i++, row++) {
        e = (s8 *)((u32)row + 0x19u);
        if (*e < 0) {
            continue;
        }
        u16 f = row->get_player_flags();
        o = (u16 *)&row->match_rating;
        if (f & 1u) {
            t = (double)(s32)(s16)(u16)value, t *= g_0096d330;
        } else {
            if (f & 2u) {
                t = (double)(s32)(s16)(u16)value, t *= g_009689b8;
            } else {
                if (f & 4u) {
                    *o = (u16)(*o + (u16)value);
                    continue;
                } else {
                    if (f & 8u) {
                        t = (double)(s32)(s16)(u16)value, t *= g_00969520;
                    } else {
                        if (f & 0x10u) {
                            t = (double)(s32)(s16)(u16)value, t *= g_00968e00;
                        } else {
                            if (f & 0x20u) {
                                t = (double)(s32)(s16)(u16)value, t *= g_00968f20;
                            } else {
                                if (f & 0x40u) {
                                    t = (double)(s32)(s16)(u16)value, t *= g_00967888;
                                } else {
                                    continue;
                                }
                            }
                        }
                    }
                }
            }
        }
        s64 r = (s64)t;
        *o = (u16)(*o + (u16)r);
    }
}

// fn_006c0890 exact
void MatchEng::boost_attacking_player_stat_2(s8 team, s16 amount)
{
    double number;
    s32 player = (s32)this + team * 0x22d8 + 0x4796;
    for (s32 left = 20; left != 0; player += 446, left--) {
        if (*(s8 *)(player + 25) >= 0) {
            s8 position_bits = ((MatchScreens *)player)->get_player_flags();
            if ((s8)(position_bits & 1) == 0) {
                if ((s8)(position_bits & 2) != 0) {
                    number = (double)amount * 0.75;
                } else {
                    if ((s8)(position_bits & 4) != 0) {
                        number = (double)amount * 0.75;
                    } else {
                        if ((s8)(position_bits & 8) != 0) {
                            number = (double)amount * 0.75;
                        } else {
                            if ((s8)(position_bits & 16) != 0) {
                                number = (double)amount * 0.75;
                            } else {
                                if ((s8)(position_bits & 32) != 0) {
                                    number = (double)amount * 0.75;
                                } else {
                                    if ((s8)(position_bits & 64) == 0) {
                                        continue;
                                    }
                                    number = (double)amount * 1.5;
                                }
                            }
                        }
                    }
                }
                *(s16 *)(player + 53) += (s32)number;
            }
        }
        ;
    }
}

// fn_006c0980 exact
void MatchEng::boost_attacking_player_stat_3(s8 team, s16 amount)
{
    double number;
    s32 player = (s32)this + team * 0x22d8 + 0x4796;
    for (s32 left = 20; left != 0; player += 446, left--) {
        if (*(s8 *)(player + 25) >= 0) {
            s8 position_bits = ((MatchScreens *)player)->get_player_flags();
            if ((s8)(position_bits & 1) == 0) {
                if ((s8)(position_bits & 2) != 0) {
                    number = (double)amount * 0.1;
                } else {
                    if ((s8)(position_bits & 4) != 0) {
                        number = (double)amount * 0.1;
                    } else {
                        if ((s8)(position_bits & 8) != 0) {
                            number = (double)amount * 0.235;
                        } else {
                            if ((s8)(position_bits & 16) != 0) {
                                number = (double)amount * 0.68;
                            } else {
                                if ((s8)(position_bits & 32) != 0) {
                                    number = (double)amount * 0.95;
                                } else {
                                    if ((s8)(position_bits & 64) == 0) {
                                        continue;
                                    }
                                    number = (double)amount * 1.5;
                                }
                            }
                        }
                    }
                }
                *(s16 *)(player + 53) += (s32)number;
            }
        }
        ;
    }
}

// fn_006c0a70 exact
void MatchEng::boost_mixed_player_stat(s8 team, s16 amount)
{
    double number;
    s32 player = (s32)this + team * 0x22d8 + 0x4796;
    for (s32 left = 20; left != 0; player += 446, left--) {
        if (*(s8 *)(player + 25) >= 0) {
            s8 position_bits = ((MatchScreens *)player)->get_player_flags();
            if ((s8)(position_bits & 1) != 0) {
                number = (double)amount * 0.16;
            } else {
                if ((s8)(position_bits & 2) != 0) {
                    number = (double)amount * 0.5;
                } else {
                    if ((s8)(position_bits & 4) != 0) {
                        number = (double)amount * 0.5;
                    } else {
                        if ((s8)(position_bits & 8) != 0) {
                            number = (double)amount * 0.5;
                        } else {
                            if ((s8)(position_bits & 16) != 0) {
                                number = (double)amount * 0.5;
                            } else {
                                if ((s8)(position_bits & 32) != 0) {
                                    number = (double)amount * 0.35;
                                } else {
                                    if ((s8)(position_bits & 64) == 0) {
                                        continue;
                                    }
                                    number = (double)amount * 0.2;
                                }
                            }
                        }
                    }
                }
            }
            *(s16 *)(player + 53) += (s32)number;
        }
        ;
    }
}

// fn_006c0b70 exact
void MatchEng::boost_defensive_player_stat(s8 team, s16 amount)
{
    double number;
    float float_amount;
    s32 player = (s32)this + team * 0x22d8 + 0x4796;
    for (s32 left = 20; left != 0; player += 446, left--) {
        if (*(s8 *)(player + 25) >= 0) {
            s8 position_bits = ((MatchScreens *)player)->get_player_flags();
            if ((s8)(position_bits & 1) != 0) {
                number = (double)amount * 2.0f;
            } else {
                if ((s8)(position_bits & 2) != 0) {
                    number = (double)amount * 0.25;
                } else {
                    if ((s8)(position_bits & 4) != 0) {
                        number = (double)amount * 0.2;
                    } else {
                        if ((s8)(position_bits & 8) != 0) {
                            number = (double)amount * 0.15;
                        } else {
                            if ((s8)(position_bits & 16) != 0) {
                                number = (double)amount * 0.05;
                            } else {
                                if ((s8)(position_bits & 32) != 0) {
                                    float_amount = (double)amount;
                                } else {
                                    if ((s8)(position_bits & 64) == 0) {
                                        continue;
                                    }
                                    float_amount = (double)amount;
                                }
                                number = float_amount * 0.02;
                            }
                        }
                    }
                }
            }
            *(s16 *)(player + 53) += (s32)number;
        }
        ;
    }
}

// fn_006c0c60 plays
struct T {
    s8 get_player_weighted_score(s32);  // fn_007165b0
};
#pragma optimize("p", on)

void MatchEng::calculate_team_strengths(s8 team)
{
    u8 whole_frame[512];
    s32 favourite_staff;
    Preferences *fixture;
    s32 favourite_staff_2;
    s16 value;
    s16 value_2;
    s32 favourite_staff_3;
    s32 favourite_staff_4;
    s32 favourite_staff_5;
    Preferences *fixture_2;
    Friendly *friendly;
    Club *disliked_club;
    double number;
    s32 id_2;
    Nation *favourite_nation;
    s32 favourite_staff_6;
    Preferences *fixture_3;
    Block150 *disliked_club_2;
    s8 i;
    float number_2;
    double number_3;
    s32 player;
    double number_4;
    float number_5;
    double number_6;
    double number_7;
    float number_8;
    float number_9;
    double number_10;
    double number_11;
    double number_12;
    double number_13;
    double number_14;
    Player *player_2;
    float number_15;
    double number_16;
    double number_17;
    double number_18;
    double number_19;
    double number_20;
    double number_21;
    double number_22;
    double number_23;
    double number_24;
    double number_25;
    Player *player_3;
    float rating;
    double number_26;
    double number_27;
    double number_28;
    double number_29;
    double number_30;
    double number_31;
    double number_32;
    double number_33;
    s8 leadership;
    Player *attributes;
    double number_34;
    s16 rating_points_14;
    s16 rating_points_2;
    s8 position_bits_2;
    s32 position_bits;
    s16 rating_points_15;
    s16 rating_points_3;
    s16 rating_points_9;
    s16 rating_points_4;
    s16 rating_points_10;
    s16 rating_points_5;
    s16 rating_points_11;
    s16 rating_points_6;
    double number_35;
    s16 rating_points_12;
    s16 rating_points_7;
    s16 rating_points_13;
    s16 rating_points_8;
    s32 result;
    s8 technique;
    s8 movement;
    s8 anticipation;
    s8 value_20;
    s8 long_shots;
    s8 one_on_ones;
    s8 stamina;
    s8 work_rate;
    s32 random_roll;
    s8 teamwork;
    s8 movement_2;
    s8 anticipation_2;
    s8 value_21;
    s8 vision;
    s8 passing;
    s8 one_on_ones_2;
    s8 stamina_2;
    s8 work_rate_2;
    s32 random_roll_2;
    s8 value_22;
    s8 heading;
    s8 jumping;
    s8 anticipation_3;
    s8 tackling;
    s8 work_rate_3;
    s8 stamina_3;
    s8 marking;
    ((s16 *)this)[team + 237] = 0;
    ((s16 *)this)[team + 239] = 0;
    ((s16 *)this)[team + 241] = 0;
    ((s16 *)this)[team + 243] = 0;
    this->team_strengths[team] = 0;
    this->team_strengths[team + 2] = 0;
    this->team_strengths[team + 4] = 0;
    player = (s32)this + team * 0x22d8 + 0x4796;
    i = 0;
    while (i < 20) {
        if (((MatchPl *)player)->position_slot >= 0) {
            if (((MatchPl *)player)->person == 0) {
                REPORT_ERROR(match_eng_source, 0x1860);
                return;
            }
            ((MatchPl *)player)->drain_player_energy((double)(-((MatchPl *)player)->player->stamina + 30), -1);
            position_bits = ((MatchScreens *)player)->get_player_flags();
            position_bits_2 = position_bits;
            attributes = ((MatchPl *)player)->player;
            rating = (((MatchPl *)player)->condition * 0.01 + ((((((double)((MatchPl *)player)->match_tackling + ((MatchPl *)player)->match_positioning) + ((MatchPl *)player)->match_pace) + ((MatchPl *)player)->match_anticipation) + 50.0) * 0.5 + 48.0)) - 100.0;
            if (attributes != 0) {
                leadership = attributes->leadership;
                if ((s8)(position_bits & 4) != 0) {
                    number_34 = (double)attributes->current_ability * 0.1;
                } else if ((s8)(position_bits & 2) != 0) {
                    number_34 = (double)attributes->current_ability * 0.1;
                } else if ((s8)(position_bits & 8) != 0) {
                    number_34 = (double)attributes->current_ability * 0.028;
                } else {
                    number_34 = (double)attributes->current_ability * 0.01;
                }
                marking = attributes->marking;
                rating = number_34 + ((double)(s8)(leadership >> 2) + rating);
                if (marking > 15) {
                    number_33 = rating * 1.0499999523162842;
                    rating = number_33;
                } else if (marking < 6) {
                    number_33 = rating * 0.949999988079071;
                    rating = number_33;
                } else if (marking < 10) {
                    number_33 = rating * 0.9800000190734863;
                    rating = number_33;
                }
                stamina_3 = attributes->stamina;
                if (stamina_3 > 15) {
                    number_32 = rating * 1.0499999523162842;
                    rating = number_32;
                } else if (stamina_3 < 6) {
                    number_32 = rating * 0.8999999761581421;
                    rating = number_32;
                } else if (stamina_3 < 10) {
                    number_32 = rating * 0.949999988079071;
                    rating = number_32;
                }
                work_rate_3 = attributes->work_rate;
                if (work_rate_3 > 15) {
                    number_31 = rating * 1.0199999809265137;
                    rating = number_31;
                } else if (work_rate_3 < 6) {
                    number_31 = rating * 0.949999988079071;
                    rating = number_31;
                } else if (work_rate_3 < 10) {
                    number_31 = rating * 0.9800000190734863;
                    rating = number_31;
                }
                tackling = attributes->tackling;
                if (tackling > 15) {
                    number_30 = rating * 1.0499999523162842;
                    rating = number_30;
                } else if (tackling < 6) {
                    number_30 = rating * 0.949999988079071;
                    rating = number_30;
                } else if (tackling < 10) {
                    number_30 = rating * 0.9800000190734863;
                    rating = number_30;
                }
                anticipation_3 = attributes->anticipation;
                if (anticipation_3 > 15) {
                    number_29 = rating * 1.0499999523162842;
                    rating = number_29;
                } else if (anticipation_3 < 6) {
                    number_29 = rating * 0.949999988079071;
                    rating = number_29;
                } else if (anticipation_3 < 10) {
                    number_29 = rating * 0.9800000190734863;
                    rating = number_29;
                }
                jumping = attributes->jumping;
                if (jumping > 15) {
                    number_28 = rating * 1.0199999809265137;
                    rating = number_28;
                } else if (jumping < 6) {
                    number_28 = rating * 0.949999988079071;
                    rating = number_28;
                } else if (jumping < 10) {
                    number_28 = rating * 0.9800000190734863;
                    rating = number_28;
                }
                heading = attributes->heading;
                if (heading > 15) {
                    number_27 = rating * 1.0199999809265137;
                    rating = number_27;
                } else if (heading < 6) {
                    number_27 = rating * 0.949999988079071;
                    rating = number_27;
                } else if (heading < 10) {
                    number_27 = rating * 0.9800000190734863;
                    rating = number_27;
                }
                value_22 = attributes->pace + attributes->acceleration;
                if (value_22 > 35) {
                    number_26 = rating * 1.0199999809265137;
                    rating = number_26;
                } else if (value_22 < 10) {
                    number_26 = rating * 0.8999999761581421;
                    rating = number_26;
                } else if (value_22 < 20) {
                    number_26 = rating * 0.9800000190734863;
                    rating = number_26;
                }
                random_roll_2 = random_below(attributes->consistency);
                if (random_roll_2 < random_below(20)) {
                    rating = rating * 0.75;
                }
                position_bits_2 = position_bits;
            }
            player_3 = ((MatchPl *)player)->player;
            number_15 = (((((((((double)((MatchPl *)player)->match_vision + ((MatchPl *)player)->match_vision) + ((double)((MatchPl *)player)->match_passing + ((MatchPl *)player)->match_passing)) + ((MatchPl *)player)->match_flair) + ((MatchPl *)player)->match_heading) + ((MatchPl *)player)->match_crossing * 1.5) + 50.0) * 0.5 + ((MatchPl *)player)->condition * 0.01) + 57.0) - 100.0;
            if (player_3 != 0) {
                if ((s8)(position_bits_2 & 64) != 0) {
                    number_25 = (double)player_3->current_ability * 0.1;
                } else if ((s8)(position_bits_2 & 32) != 0) {
                    number_25 = (double)player_3->current_ability * 0.26;
                } else if ((s8)(position_bits_2 & 16) != 0) {
                    number_25 = (double)player_3->current_ability * 0.21;
                } else if ((s8)(position_bits_2 & 8) != 0) {
                    number_25 = (double)player_3->current_ability * 0.0125;
                } else {
                    number_25 = (double)player_3->current_ability * 0.01;
                }
                work_rate_2 = player_3->work_rate;
                number_15 = number_25 + number_15;
                if (work_rate_2 > 15) {
                    number_24 = number_15 * 1.0499999523162842;
                    number_15 = number_24;
                } else if (work_rate_2 <= 5) {
                    number_24 = number_15 * 0.9200000166893005;
                    number_15 = number_24;
                }
                stamina_2 = player_3->stamina;
                if (stamina_2 > 15) {
                    number_23 = number_15 * 1.0199999809265137;
                    number_15 = number_23;
                } else if (stamina_2 <= 5) {
                    number_23 = number_15 * 0.949999988079071;
                    number_15 = number_23;
                }
                one_on_ones_2 = player_3->one_on_ones;
                if (one_on_ones_2 > 15) {
                    number_22 = number_15 * 1.100000023841858;
                    number_15 = number_22;
                } else if (one_on_ones_2 <= 5) {
                    number_22 = number_15 * 0.8999999761581421;
                    number_15 = number_22;
                }
                passing = player_3->passing;
                if (passing > 15) {
                    number_21 = number_15 * 1.149999976158142;
                    number_15 = number_21;
                } else if (passing < 6) {
                    number_21 = number_15 * 0.800000011920929;
                    number_15 = number_21;
                } else if (passing < 10) {
                    number_21 = number_15 * 0.9200000166893005;
                    number_15 = number_21;
                }
                vision = player_3->vision;
                if (vision > 15) {
                    number_20 = number_15 * 1.149999976158142;
                    number_15 = number_20;
                } else if (vision < 6) {
                    number_20 = number_15 * 0.800000011920929;
                    number_15 = number_20;
                } else if (vision < 10) {
                    number_20 = number_15 * 0.9200000166893005;
                    number_15 = number_20;
                }
                value_21 = player_3->technique + player_3->pace + player_3->dribbling + player_3->acceleration;
                if (value_21 > 75) {
                    number_19 = number_15 * 1.0800000429153442;
                } else if (value_21 > 65) {
                    number_19 = number_15 * 1.0499999523162842;
                } else if (value_21 > 50) {
                    number_19 = number_15 * 1.0199999809265137;
                } else if (value_21 <= 35) {
                    if (value_21 > 25) {
                        number_19 = number_15 * 0.9800000190734863;
                    } else {
                        number_19 = number_15 * 0.9200000166893005;
                    }
                } else {
                    goto go_on_14;
                }
                number_15 = number_19;
                go_on_14:;
                anticipation_2 = player_3->anticipation;
                if (anticipation_2 > 15) {
                    number_18 = number_15 * 1.100000023841858;
                    number_15 = number_18;
                } else if (anticipation_2 < 10) {
                    number_18 = number_15 * 0.949999988079071;
                    number_15 = number_18;
                } else if (anticipation_2 < 6) {
                    number_18 = number_15 * 0.8999999761581421;
                    number_15 = number_18;
                }
                movement_2 = player_3->movement;
                if (movement_2 > 15) {
                    number_17 = number_15 * 1.0499999523162842;
                    number_15 = number_17;
                } else if (movement_2 < 6) {
                    number_17 = number_15 * 0.949999988079071;
                    number_15 = number_17;
                } else if (movement_2 < 10) {
                    number_17 = number_15 * 0.9800000190734863;
                    number_15 = number_17;
                }
                teamwork = player_3->teamwork;
                if (teamwork > 15) {
                    number_16 = number_15 * 1.0199999809265137;
                    number_15 = number_16;
                } else if (teamwork < 10) {
                    number_16 = number_15 * 0.949999988079071;
                    number_15 = number_16;
                } else if (teamwork < 5) {
                    number_16 = number_15 * 0.8999999761581421;
                    number_15 = number_16;
                }
                random_roll = random_below(player_3->consistency);
                if (random_roll < random_below(20)) {
                    number_15 = number_15 * 0.75;
                }
                position_bits_2 = position_bits;
            }
            player_2 = ((MatchPl *)player)->player;
            number_9 = ((((((((((double)((MatchPl *)player)->match_dribbling + ((MatchPl *)player)->match_acceleration) + ((MatchPl *)player)->match_movement * 1.5) + ((double)((MatchPl *)player)->match_finishing + ((MatchPl *)player)->match_finishing)) + ((MatchPl *)player)->match_anticipation * 1.5) + ((MatchPl *)player)->match_heading) + ((MatchPl *)player)->match_pace) + 50.0) * 0.5 + ((MatchPl *)player)->condition * 0.01) + 76.0) - 100.0;
            if (player_2 != 0) {
                if ((s8)(position_bits_2 & 64) != 0) {
                    number_14 = (double)player_2->current_ability * 0.2;
                } else if ((s8)(position_bits_2 & 32) != 0) {
                    number_14 = (double)player_2->current_ability * 0.11;
                } else if ((s8)(position_bits_2 & 16) != 0) {
                    number_14 = (double)player_2->current_ability * 0.06;
                } else if ((s8)(position_bits_2 & 8) != 0) {
                    number_14 = (double)player_2->current_ability * 0.015;
                } else {
                    number_14 = (double)player_2->current_ability * 0.01;
                }
                work_rate = player_2->work_rate;
                number_13 = number_14 + number_9;
                if (work_rate > 15) {
                    number_13 = number_13 * 1.0199999809265137;
                } else if (work_rate < 6) {
                    number_13 = number_13 * 0.949999988079071;
                } else if (work_rate < 10) {
                    number_13 = number_13 * 0.9800000190734863;
                }
                stamina = player_2->stamina;
                if (stamina > 15) {
                    number_13 = number_13 * 1.0199999809265137;
                } else if (stamina < 6) {
                    number_13 = number_13 * 0.949999988079071;
                } else if (stamina < 10) {
                    number_13 = number_13 * 0.9800000190734863;
                }
                one_on_ones = player_2->one_on_ones;
                if (one_on_ones > 15) {
                    number_13 = number_13 * 1.0499999523162842;
                } else if (one_on_ones > 10) {
                    number_13 = number_13 * 1.0199999809265137;
                } else if (one_on_ones < 6) {
                    number_13 = number_13 * 0.9200000166893005;
                }
                long_shots = player_2->long_shots;
                if (long_shots > 15) {
                    number_13 = number_13 * 1.0399999618530273;
                } else if (long_shots > 10) {
                    number_13 = number_13 * 1.0199999809265137;
                } else if (long_shots < 6) {
                    number_13 = number_13 * 0.9800000190734863;
                }
                technique = player_2->technique;
                value_20 = player_2->pace + player_2->dribbling + player_2->acceleration + technique;
                if (value_20 > 75) {
                    number_12 = number_13 * 1.0800000429153442;
                } else if (value_20 > 65) {
                    number_12 = number_13 * 1.0499999523162842;
                } else if (value_20 > 50) {
                    number_12 = number_13 * 1.0199999809265137;
                } else if (value_20 < 10) {
                    number_12 = number_13 * 0.6499999761581421;
                } else if (value_20 < 25) {
                    number_12 = number_13 * 0.8500000238418579;
                } else {
                    number_12 = number_13 * 0.949999988079071;
                }
                anticipation = player_2->anticipation;
                number_9 = number_12;
                if (anticipation > 15) {
                    number_11 = number_9 * 1.0800000429153442;
                    number_9 = number_11;
                } else if (anticipation < 6) {
                    number_11 = number_9 * 0.8999999761581421;
                    number_9 = number_11;
                } else if (anticipation < 10) {
                    number_11 = number_9 * 0.9700000286102295;
                    number_9 = number_11;
                }
                movement = player_2->movement;
                if (movement > 15) {
                    number_10 = number_9 * 1.0800000429153442;
                    number_9 = number_10;
                } else if (movement > 10) {
                    number_10 = number_9 * 1.0199999809265137;
                    number_9 = number_10;
                } else if (movement < 6) {
                    number_10 = number_9 * 0.9200000166893005;
                    number_9 = number_10;
                }
                if (technique > 15) {
                    number_9 = number_9 * 1.0499999523162842;
                }
                result = random_below(player_2->consistency);
                if (result < random_below(20)) {
                    number_9 = number_9 * 0.75;
                }
                position_bits_2 = position_bits;
            }
            number_8 = (((MatchPl *)player)->condition * 0.01 + (((((double)((MatchPl *)player)->match_reflexes + ((MatchPl *)player)->match_positioning) + ((MatchPl *)player)->match_handling) + 50.0) * 0.5 + 50.0)) - 100.0;
            number_7 = ((MatchPl *)player)->condition;
            number_6 = (number_7 * 0.01 + ((((double)((T *)player)->get_player_weighted_score(0) + ((MatchPl *)player)->match_aggression) + 50.0) * 0.5 + 50.0)) - 100.0;
            number_4 = (double)((MatchPl *)player)->match_jumping + ((MatchPl *)player)->match_positioning;
            number_3 = ((MatchPl *)player)->condition * 0.01;
            number_5 = (number_3 + (((number_4 + ((MatchPl *)player)->match_heading) + 50.0) * 0.5 + 50.0)) - 100.0;
            number_2 = (number_3 + (((number_4 + ((MatchPl *)player)->match_handling) + 50.0) * 0.5 + 50.0)) - 100.0;
            if ((s8)(position_bits_2 & 1) != 0) {
                ((MatchPl *)player)->rating_points -= 3;
                rating_points_8 = ((MatchPl *)player)->rating_points;
                if ((double)rating_points_8 > 7920.00048828125) {
                    rating_points_13 = rating_points_8 - 5;
                } else {
                    rating_points_13 = rating_points_8 + 5;
                }
                ((MatchPl *)player)->rating_points = rating_points_13;
                ((s16 *)this)[team + 237] += (s32)(rating * 0.16);
                ((s16 *)this)[team + 243] += (s32)((double)number_8 + number_8);
                this->team_strengths[team] += (s32)(number_6 * 0.1);
                this->team_strengths[team + 4] += (s32)(number_2 * 0.16);
            } else {
                if ((s8)(position_bits_2 & 2) != 0) {
                    ((MatchPl *)player)->rating_points -= 13;
                    rating_points_7 = ((MatchPl *)player)->rating_points;
                    if ((double)rating_points_7 > 5940.0) {
                        rating_points_12 = rating_points_7 - 5;
                    } else {
                        rating_points_12 = rating_points_7 + 5;
                    }
                    ((MatchPl *)player)->rating_points = rating_points_12;
                    ((s16 *)this)[team + 237] += (s32)(rating * 1.05);
                    ((s16 *)this)[team + 239] += (s32)(number_15 * 0.2);
                    ((s16 *)this)[team + 241] += (s32)(number_9 * 0.1);
                    number_35 = number_8 * 0.25;
                } else if ((s8)(position_bits_2 & 4) != 0) {
                    ((MatchPl *)player)->rating_points -= 13;
                    rating_points_6 = ((MatchPl *)player)->rating_points;
                    if ((double)rating_points_6 > 5940.0) {
                        rating_points_11 = rating_points_6 - 5;
                    } else {
                        rating_points_11 = rating_points_6 + 5;
                    }
                    ((MatchPl *)player)->rating_points = rating_points_11;
                    ((s16 *)this)[team + 237] += (s32)rating;
                    ((s16 *)this)[team + 239] += (s32)(number_15 * 0.15);
                    ((s16 *)this)[team + 241] += (s32)(number_9 * 0.1);
                    number_35 = number_8 * 0.2;
                } else if ((s8)(position_bits_2 & 8) != 0) {
                    ((MatchPl *)player)->rating_points -= 12;
                    rating_points_5 = ((MatchPl *)player)->rating_points;
                    if ((double)rating_points_5 > 5610.0) {
                        rating_points_10 = rating_points_5 - 5;
                    } else {
                        rating_points_10 = rating_points_5 + 5;
                    }
                    ((MatchPl *)player)->rating_points = rating_points_10;
                    ((s16 *)this)[team + 237] += (s32)(rating * 0.85);
                    ((s16 *)this)[team + 239] += (s32)(number_15 * 0.255);
                    ((s16 *)this)[team + 241] += (s32)(number_9 * 0.235);
                    number_35 = number_8 * 0.15;
                } else if ((s8)(position_bits_2 & 16) != 0) {
                    ((MatchPl *)player)->rating_points -= 8;
                    rating_points_4 = ((MatchPl *)player)->rating_points;
                    if ((double)rating_points_4 > 6270.0) {
                        rating_points_9 = rating_points_4 - 5;
                    } else {
                        rating_points_9 = rating_points_4 + 5;
                    }
                    ((MatchPl *)player)->rating_points = rating_points_9;
                    ((s16 *)this)[team + 237] += (s32)(rating * 0.4);
                    ((s16 *)this)[team + 239] += (s32)(number_15 * 0.75);
                    ((s16 *)this)[team + 241] += (s32)(number_9 * 0.68);
                    number_35 = number_8 * 0.05;
                } else {
                    if ((s8)(position_bits_2 & 32) != 0) {
                        ((MatchPl *)player)->rating_points -= 11;
                        rating_points_3 = ((MatchPl *)player)->rating_points;
                        if ((double)rating_points_3 > 6929.99951171875) {
                            rating_points_15 = rating_points_3 - 5;
                        } else {
                            rating_points_15 = rating_points_3 + 5;
                        }
                        ((MatchPl *)player)->rating_points = rating_points_15;
                        ((s16 *)this)[team + 237] += (s32)(rating * 0.15);
                        ((s16 *)this)[team + 239] += (s32)(number_15 * 1.2);
                        ((s16 *)this)[team + 241] += (s32)(number_9 * 0.95);
                        ((s16 *)this)[team + 243] += (s32)(number_8 * 0.02);
                        this->team_strengths[team] += (s32)(number_6 * 0.5);
                        this->team_strengths[team + 2] += (s32)(number_5 * 0.75);
                        this->team_strengths[team + 4] += (s32)(number_2 * 0.35);
                        player += 446;
                        i++;
                        continue;
                    }
                    if ((s8)(position_bits_2 & 64) != 0) {
                        ((MatchPl *)player)->rating_points -= 25;
                        rating_points_2 = ((MatchPl *)player)->rating_points;
                        if ((double)rating_points_2 > 7590.0) {
                            rating_points_14 = rating_points_2 - 5;
                        } else {
                            rating_points_14 = rating_points_2 + 5;
                        }
                        ((MatchPl *)player)->rating_points = rating_points_14;
                        ((s16 *)this)[team + 237] += (s32)(rating * 0.05);
                        ((s16 *)this)[team + 239] += (s32)(number_15 * 1.02);
                        ((s16 *)this)[team + 241] += (s32)(number_9 * 1.5);
                        ((s16 *)this)[team + 243] += (s32)(number_8 * 0.02);
                        this->team_strengths[team] += (s32)(number_6 * 0.5);
                        this->team_strengths[team + 2] += (s32)(number_5 * 1.5);
                        this->team_strengths[team + 4] += (s32)(number_2 * 0.2);
                    }
                    player += 446;
                    i++;
                    continue;
                }
                ((s16 *)this)[team + 243] += (s32)number_35;
                this->team_strengths[team] += (s32)(number_6 * 0.5);
                this->team_strengths[team + 2] += (s32)(number_5 * 0.75);
                this->team_strengths[team + 4] += (s32)(number_2 * 0.5);
            }
        }
        player += 446;
        i++;
    }
    fixture_3 = (Preferences *)this->fixture;
    if (fixture_3 != 0) {
        favourite_staff_6 = (s32)fixture_3->favourite_staff[0];
        if (favourite_staff_6 != 0) {
            disliked_club_2 = (Block150 *)fixture_3->disliked_clubs[1];
            if (disliked_club_2 != 0) {
                favourite_nation = (Nation *)*(s32 *)(favourite_staff_6 + 83);
                if (disliked_club_2->nation == favourite_nation && favourite_nation != 0) {
                    id_2 = favourite_nation->id;
                    if (id_2 != GERMANY && id_2 != SCOTLAND && id_2 != BELGIUM) {
                        if (id_2 == SWEDEN) {
                            number = (double)this->field_1de * 1.25;
                        } else if (id_2 != NORWAY && id_2 != ENGLAND) {
                            if (id_2 != HOLLAND && id_2 != DENMARK && id_2 != PORTUGAL && id_2 != FRANCE) {
                                goto go_on_20;
                            }
                            number = (double)this->field_1de * 1.100000023841858;
                        } else {
                            number = (double)this->field_1de * 1.0499999523162842;
                        }
                    } else {
                        number = (double)this->field_1de * 1.149999976158142;
                    }
                    ((s16 *)this)[team + 239] = (s32)number;
                }
            }
        }
    }
    go_on_20:;
    ((s16 *)this)[team + 239] = (s32)((double)((s16 *)this)[team + 239] * 1.0499999523162842);
    ((s16 *)this)[team + 241] = (s32)((double)((s16 *)this)[team + 241] * 1.0199999809265137);
    disliked_club = ((Preferences *)this->fixture)->disliked_clubs[1];
    if (disliked_club != 0) {
        friendly = friendly_manager;
        if (!(friendly == 0 || friendly->is_friendly_club_valid((Competition *)disliked_club) == 0)) {
            ((s16 *)this)[team + 239] = (s32)((double)this->field_1de * 1.100000023841858);
        }
    } else {
        ((s16 *)this)[team + 239] = (s32)((double)this->field_1de * 1.100000023841858);
    }
    fixture_2 = (Preferences *)this->fixture;
    favourite_staff_5 = (s32)fixture_2->favourite_staff[0];
    if (favourite_staff_5 != 0 && fixture_2->favourite_staff[1] != 0 && *(s16 *)(favourite_staff_5 + 128) < 2500) {
        ((s16 *)this)[team + 239] = (s32)((double)((s16 *)this)[team + 239] * 1.0399999618530273);
        ((s16 *)this)[team + 241] = (s32)((double)((s16 *)this)[team + 241] * 1.149999976158142);
    }
    fixture = (Preferences *)this->fixture;
    if (fixture != 0 && team == 0) {
        favourite_staff_4 = (s32)fixture->favourite_staff[0];
        if (favourite_staff_4 != 0) {
            favourite_staff_3 = (s32)fixture->favourite_staff[1];
            if (favourite_staff_3 != 0) {
                value_2 = *(s16 *)(favourite_staff_4 + 128) - *(s16 *)(favourite_staff_3 + 128);
                if (value_2 > 1000) {
                    this->field_1de = (s32)((double)this->field_1de * 1.02);
                    this->field_1e2 = (s32)((double)this->field_1e2 * 1.02);
                    this->field_1da = (s32)((double)this->field_1da * 1.02);
                } else if (value_2 > -250) {
                    this->field_1de = (s32)((double)this->field_1de * 1.02);
                    this->field_1e2 = (s32)((double)this->field_1e2 * 1.01);
                    this->field_1da = (s32)((double)this->field_1da * 1.01);
                } else {
                    this->field_1da = (s32)((double)this->field_1da * 1.02);
                    this->field_1de = (s32)((double)this->field_1de * 0.975);
                }
            }
        }
    }
    if (fixture != 0) {
        favourite_staff_2 = (s32)fixture->favourite_staff[0];
        if (favourite_staff_2 != 0) {
            favourite_staff = (s32)fixture->favourite_staff[1];
            if (favourite_staff != 0) {
                if (team == 0) {
                    value = *(s16 *)(favourite_staff_2 + 128) - *(s16 *)(favourite_staff + 128);
                    if (value > 1250) {
                        if (this->home_goals == 0) {
                            this->field_1e2 = (s32)((double)this->field_1e2 * 1.02);
                        }
                        this->field_1da = (s32)((double)this->field_1da * 1.05);
                        return;
                    }
                    if (value > 750) {
                        if (this->home_goals == 0) {
                            this->field_1e2 = (s32)((double)this->field_1e2 * 1.02);
                        }
                        this->field_1da = (s32)((double)this->field_1da * 1.03);
                        return;
                    }
                    if (value > 250) {
                        if (this->home_goals == 0) {
                            this->field_1e2 = (s32)((double)this->field_1e2 * 1.01);
                        }
                        this->field_1da = (s32)((double)this->field_1da * 1.02);
                    }
                } else if (team == 1 && (s16)(*(s16 *)(favourite_staff_2 + 128) - *(s16 *)(favourite_staff + 128)) < -750 && this->away_goals == 0) {
                    this->field_1e4 = (s32)((double)this->field_1e4 * 1.02);
                    this->field_1dc = (s32)((double)this->field_1dc * 1.01);
                }
            }
        }
    }
}

// fn_006c2050 plays
#pragma optimize("p", on)

u8 MatchEng::pick_weighted_shooter(s32 team, s8 from_set_piece)
{
    double result;
    double number;
    Player *player;
    double random_roll;
    MatchScreens *player_2 = (MatchScreens *)((s32)this + (s8)team * 0x22d8 + 0x4796);
    s32 best_index = 255;
    s8 i = 0;
    float best_score = 0.0;
    float weight = *(float *)&team;         // the game keeps it in the argument's place, and not every player sets it
    do {
        if (((MatchPl *)player_2)->position_slot >= 0) {
            s16 player_flags = player_2->get_player_flags();
            if ((s8)(player_flags & 1) == 0) {
                if ((s8)(player_flags & 2) != 0) {
                    weight = 0.4000000059604645;
                } else if ((s8)(player_flags & 4) != 0) {
                    weight = 0.44999998807907104;
                } else if ((s8)(player_flags & 8) != 0) {
                    weight = 0.5;
                } else if ((s8)(player_flags & 16) != 0) {
                    weight = 0.75;
                } else if ((s8)(player_flags & 32) != 0) {
                    weight = 0.8500000238418579;
                } else {
                    s16 is_flagged = player_flags & 64;
                    if (is_flagged != 0) {
                        if ((s16)(player_flags & 256) == 0 && (s16)(player_flags & 512) == 0 && (s16)(player_flags & 1024) == 0) {
                            if (is_flagged != 0) {
                                weight = 1.0;
                            }
                        } else {
                            weight = 1.100000023841858;
                        }
                    }
                }
                player = ((MatchPl *)player_2)->player;
                if (player != 0) {
                    s16 current_ability = player->current_ability;
                    if (current_ability > 140) {
                        number = weight * 1.399999976158142;
                    } else if (current_ability < 60) {
                        number = weight * 0.6000000238418579;
                    } else {
                        number = weight * ((double)current_ability * 0.01);
                    }
                    weight = number;
                    s32 random_roll_2 = random_below(player->consistency);
                    if (random_roll_2 < random_below(20)) {
                        weight = weight * 0.699999988079071;
                    }
                }
                if (from_set_piece != 0) {
                    result = (double)random_below((s32)((MatchPl *)player_2)->match_penalties);
                } else if (random_below(7) == 0) {
                    result = (double)random_below((s32)(((MatchPl *)player_2)->match_free_kicks + 15.0));
                } else {
                    if (random_below(3) != 0) {
                        random_roll = (double)random_below((s32)(((((((MatchPl *)player_2)->match_flair * 0.1 + ((MatchPl *)player_2)->match_dribbling * 0.45) + ((MatchPl *)player_2)->field_b1 * 0.35) + ((MatchPl *)player_2)->match_anticipation * 0.35) + ((MatchPl *)player_2)->match_finishing) + 18.0));
                    } else {
                        random_roll = (double)random_below((s32)(((((MatchPl *)player_2)->match_strength * 0.25 + ((MatchPl *)player_2)->match_jumping * 0.75) + ((MatchPl *)player_2)->match_heading) + 10.0));
                    }
                    result = random_roll * weight;
                }
                double shot_score = result;
                if (result > 25.0) {
                    shot_score = (float)result - (double)random_below(5);
                }
                if ((s8)best_index == -1 || shot_score > best_score) {
                    best_score = shot_score;
                    best_index = (u8)i;
                }
            }
        }
        i++;
        player_2++;
    } while (i < 20);
    return best_index;
}

// fn_006c2310 plays
struct T {
    s8 get_player_weighted_score(s32);  // fn_007165b0
};
#pragma optimize("p", on)

u8 MatchEng::pick_weighted_header(s8 team, s8 mode)
{
    double result;
    s8 *player;
    player = (s8 *)((s32)this + team * 0x22d8 + 0x4796);
    s32 best_index = 255;
    s8 i = 0;
    float best_score = 0.0;
    do {
        if (player[25] >= 0) {
            double number = 0.20000000298023224;
            if ((s8)(((MatchScreens *)player)->get_player_flags() & 1) == 0) {
                number = 1.0;
            }
            if (mode == 2) {
                result = (double)random_below(((T *)player)->get_player_weighted_score(0) + 25);
            } else {
                result = (double)random_below(((T *)player)->get_player_weighted_score(0) + 5);
            }
            double weighted_score = result * number;
            if ((s8)best_index == -1 || weighted_score > best_score) {
                best_score = weighted_score;
                best_index = (u8)i;
            }
        }
        i++;
        player += 446;
    } while (i < 20);
    return best_index;
}

// fn_006c23f0 plays alone
#include "game.h"
#pragma optimize("p", on)

u8 MatchEng::pick_weighted_creator(s8 team, s8 mode)
{
    s32 best_index;
    s8 i;
    float best_score;
    double result;
    float weight;
    s16 current_ability;
    Player *player;
    MatchScreens *player_2;
    double random_roll;
    s32 random_roll_2;
    s8 skill_sum;
    s8 vision;
    s8 passing;
    s16 value_2;
    s16 player_flags;
    s16 value_3;
    s16 value_4;
    player_2 = (MatchScreens *)((s32)this + team * 0x22d8 + 0x4796);
    best_index = 255;
    i = 0;
    best_score = 0.0;
    while (i < 20) {
        if (((MatchPl *)player_2)->position_slot >= 0) {
            player_flags = player_2->get_player_flags();
            if ((s8)(player_flags & 1) == 0) {
                if ((s8)(player_flags & 2) != 0) {
                    weight = 0.15000000596046448;
                } else if ((s8)(player_flags & 4) != 0) {
                    weight = 0.20000000298023224;
                } else {
                    value_4 = player_flags & 8;
                    if (value_4 != 0 && ((s8)(player_flags & 128) != 0 || (s16)(player_flags & 2048) != 0)) {
                        weight = 0.5;
                    } else {
                        if (value_4 != 0) {
                            weight = 0.30000001192092896;
                        } else {
                            value_3 = player_flags & 16;
                            if (value_3 != 0 && ((s8)(player_flags & 128) != 0 || (s16)(player_flags & 2048) != 0)) {
                                weight = 0.6499999761581421;
                            } else {
                                if (value_3 != 0) {
                                    weight = 0.800000011920929;
                                } else if ((s8)(player_flags & 32) != 0) {
                                    weight = 1.0499999523162842;
                                } else {
                                    value_2 = player_flags & 64;
                                    if (value_2 != 0) {
                                        if ((s16)(player_flags & 256) == 0 && (s16)(player_flags & 512) == 0 && (s16)(player_flags & 1024) == 0) {
                                            if (value_2 != 0) {
                                                weight = 0.8500000238418579;
                                            }
                                        } else {
                                            weight = 0.949999988079071;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                player = ((MatchPl *)player_2)->player;
                if (player != 0) {
                    current_ability = player->current_ability;
                    if (current_ability > 140) {
                        weight = weight * 1.399999976158142;
                    } else if (current_ability < 60) {
                        weight = weight * 0.6000000238418579;
                    } else {
                        weight = weight * ((double)current_ability * 0.01);
                    }
                    passing = player->passing;
                    if (passing > 15) {
                        weight = weight * 1.100000023841858;
                    } else if (passing < 6) {
                        weight = weight * 0.800000011920929;
                    } else if (passing < 10) {
                        weight = weight * 0.949999988079071;
                    }
                    vision = player->vision;
                    if (vision > 15) {
                        weight = weight * 1.100000023841858;
                    } else if (vision < 6) {
                        weight = weight * 0.800000011920929;
                    } else if (vision < 10) {
                        weight = weight * 0.949999988079071;
                    }
                    if (mode == 0) {
                        skill_sum = player->technique + player->pace + player->dribbling + player->acceleration;
                        if (skill_sum > 75) {
                            weight = weight * 1.25;
                        } else if (skill_sum > 60) {
                            weight = weight * 1.0499999523162842;
                        } else if (skill_sum < 25) {
                            weight = weight * 0.75;
                        } else if (skill_sum < 40) {
                            weight = weight * 0.949999988079071;
                        }
                    }
                    random_roll_2 = random_below(player->consistency);
                    if (random_roll_2 < random_below(20)) {
                        weight = weight * 0.75;
                    }
                }
                if (mode != 0) {
                    result = (double)random_below((s32)((double)((MatchPl *)player_2)->match_free_kicks - ((MatchPl *)player_2)->match_finishing - ((MatchPl *)player_2)->match_jumping + 50.0));
                } else {
                    if (random_below(5) != 0) {
                        random_roll = (double)random_below((s32)((double)((MatchPl *)player_2)->match_vision + ((MatchPl *)player_2)->match_passing + ((MatchPl *)player_2)->match_crossing + 5.0));
                    } else {
                        random_roll = (double)random_below((s32)(((MatchPl *)player_2)->match_heading + 5.0));
                    }
                    result = random_roll * weight;
                }
                if ((s8)best_index == -1 || result > best_score) {
                    best_score = result;
                    best_index = (u8)i;
                }
            }
        }
        i++;
        player_2++;
    }
    if (random_below(5) != 0) {
        return best_index;
    }
    return -1;
}

// fn_006c2750 plays
#pragma optimize("p", on)

u8 MatchEng::pick_weighted_random_player(s8 team)
{
    s8 *player;
    player = (s8 *)((s32)this + team * 0x22d8 + 0x4796);
    s32 best_index = 255;
    s8 i = 0;
    float best_score = 0.0;
    double weight = *(float *)&team;
    do {
        if (player[25] >= 0) {
            s16 player_flags = ((MatchScreens *)player)->get_player_flags();
            if ((s8)(player_flags & 1) == 0) {
                if ((s8)(player_flags & 2) != 0) {
                    weight = 0.10000000149011612;
                } else if ((s8)(player_flags & 4) != 0) {
                    weight = 0.10000000149011612;
                } else if ((s8)(player_flags & 8) != 0) {
                    weight = 0.20000000298023224;
                } else if ((s8)(player_flags & 16) != 0) {
                    weight = 0.5;
                } else if ((s8)(player_flags & 32) != 0) {
                    weight = 0.75;
                } else {
                    s16 flag_bit = player_flags & 64;
                    if (flag_bit != 0) {
                        if ((s16)(player_flags & 256) == 0 && (s16)(player_flags & 512) == 0 && (s16)(player_flags & 1024) == 0) {
                            if (flag_bit != 0) {
                                weight = 1.0;
                            }
                        } else {
                            weight = 1.0499999523162842;
                        }
                    }
                }
                double number = (double)random_below(25) * weight;
                if ((s8)best_index == -1 || number > best_score) {
                    best_score = number;
                    best_index = (u8)i;
                }
            }
        }
        i++;
        player += 446;
    } while (i < 20);
    return best_index;
}

// fn_006c2880 plays
#pragma optimize("p", on)

u8 MatchEng::pick_weighted_defender(s8 team)
{
    s32 best_index;
    s8 i;
    float best_score;
    double number;
    double scaled_weight;
    double number_3;
    double number_4;
    s8 value;
    s8 *pointer;
    s32 player;
    s8 value_2;
    s8 value_3;
    s16 value_4;
    s16 player_flags;
    player = (s32)this + team * 0x22d8 + 0x4796;
    float &weight = *(float *)&team;
    best_index = 255;
    i = 0;
    best_score = 0.0;
    while (i < 20) {
        if (*(s8 *)(player + 25) >= 0) {
            player_flags = ((MatchScreens *)player)->get_player_flags();
            if ((s8)(player_flags & 1) == 0) {
                if ((s8)(player_flags & 2) != 0) {
                    weight = 1.2000000476837158;
                } else if ((s8)(player_flags & 4) != 0) {
                    weight = 1.2000000476837158;
                } else if ((s8)(player_flags & 8) != 0) {
                    weight = 0.6499999761581421;
                } else if ((s8)(player_flags & 16) != 0) {
                    weight = 0.5;
                } else if ((s8)(player_flags & 32) != 0) {
                    weight = 0.3499999940395355;
                } else {
                    value_4 = player_flags & 64;
                    if (value_4 != 0) {
                        if ((s16)(player_flags & 256) == 0 && (s16)(player_flags & 512) == 0 && (s16)(player_flags & 1024) == 0) {
                            if (value_4 != 0) {
                                weight = 0.15000000596046448;
                            }
                        } else {
                            weight = 0.25;
                        }
                    }
                }
                pointer = (s8 *)*(s32 *)(player + 109);
                if (pointer != 0) {
                    value_3 = pointer[68];
                    if (value_3 > 15) {
                        number_4 = weight * 1.100000023841858;
                        weight = number_4;
                    } else if (value_3 > 10) {
                        number_4 = weight * 1.0499999523162842;
                        weight = number_4;
                    } else if (value_3 < 5) {
                        number_4 = weight * 0.949999988079071;
                        weight = number_4;
                    }
                    value_2 = pointer[57];
                    if (value_2 > 15) {
                        number_3 = weight * 1.100000023841858;
                        weight = number_3;
                    } else if (value_2 < 5) {
                        number_3 = weight * 0.949999988079071;
                        weight = number_3;
                    }
                    value = pointer[62];
                    if (value > 15) {
                        scaled_weight = weight * 1.100000023841858;
                        weight = scaled_weight;
                    } else if (value < 5) {
                        scaled_weight = weight * 0.949999988079071;
                        weight = scaled_weight;
                    }
                }
                number = (double)random_below(25) * weight;
                if ((s8)best_index == -1 || number > best_score) {
                    best_score = number;
                    best_index = (u8)i;
                }
            }
        }
        i++;
        player += 446;
    }
    return best_index;
}

// fn_006c2a40 exact
void MatchEng::get_set_piece_position(MatchPl *player, s32 out_x, s32 out_y)
{
    s8 restart_team = this->restart_team;
    if (restart_team == 0) {
        s8 team_side = player->team_side;
        if (team_side == 0) {
            *(s8 *)out_x = this->first_team_set_pieces[player->position_slot].field_9f & 15;
            *(s8 *)out_y = ((Row216_426 *)*(s32 *)((s32)this + player->team_side * 4 + 0xf56e))[player->position_slot].field_9f >> 4;
            return;
        }
        *(s8 *)out_x = ((Row216_426 *)*(s32 *)((s32)this + team_side * 4 + 0xf56e))[player->position_slot].field_30 & 15;
        *(s8 *)out_y = (u8)((Row216_426 *)*(s32 *)((s32)this + player->team_side * 4 + 0xf56e))[player->position_slot].field_30 >> 4;
        return;
    }
    if (restart_team == 1) {
        s8 team_side_2 = player->team_side;
        if (team_side_2 == 1) {
            *(s8 *)out_x = this->second_team_set_pieces[player->position_slot].field_a4 & 15;
            *(s8 *)out_y = ((Row216_426 *)*(s32 *)((s32)this + player->team_side * 4 + 0xf56e))[player->position_slot].field_a4 >> 4;
            return;
        }
        *(s8 *)out_x = ((Row216_426 *)*(s32 *)((s32)this + team_side_2 * 4 + 0xf56e))[player->position_slot].field_3b & 15;
        *(s8 *)out_y = (u8)((Row216_426 *)*(s32 *)((s32)this + player->team_side * 4 + 0xf56e))[player->position_slot].field_3b >> 4;
        return;
    }
    *(s8 *)out_x = ((Row216_426 *)*(s32 *)((s32)this + player->team_side * 4 + 0xf56e))[player->position_slot].field_35 & 15;
    *(s8 *)out_y = (u8)((Row216_426 *)*(s32 *)((s32)this + player->team_side * 4 + 0xf56e))[player->position_slot].field_35 >> 4;
}

// fn_006c2be0 plays alone
#include "game.h"
struct T {
    s16 get_player_flags();  // fn_00717410
};
struct Bits0_4 {
    u8 field : 4;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};

void MatchEng::get_formation_position(MatchPl *player, s32 out_x, s32 out_y, s32 unused_flag)
{
    s8 value;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 ball_row;
    s32 value_7;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    s32 value_11;
    s8 value_12;
    s8 team;
    s32 value_13;
    s8 has_possession;
    s32 value_14;
    s32 value_15;
    s32 value_16;
    s8 value_17;
    s8 value_18;
    s32 value_19;
    s8 value_20;
    s8 value_21;
    s8 value_22;
    s8 value_23;
    s32 ball_y_2;
    s32 ball_y_3;
    s8 ball_y;
    s32 ball_x_2;
    s32 ball_x_3;
    s8 ball_x;
    s32 ball_y_4;
    s32 ball_x_4;
    s32 value_30;
    s8 ball_row_2;
    s8 ball_column;
    s8 team_index;
    MatchPl *delivery_target;
    s8 restart_team;
    ball_x = this->ball_column;
    ball_y = this->ball_row;
    ball_x_3 = (u8)ball_x;
    ball_y_3 = (u8)ball_y;
    if (ball_x < 0) {
        ball_x_3 = 0;
    } else if (ball_x >= 9) {
        ball_x_3 = 8;
    }
    if (ball_y < 0) {
        ball_y_3 = 0;
    } else if (ball_y >= 12) {
        ball_y_3 = 11;
    }
    team = player->team_side;
    value_12 = team == 1;
    team_index = player->get_team_index();
    restart_team = this->restart_team;
    has_possession = 0;
    if (restart_team != (team_index == 0)) {
        if (team_index != restart_team) {
            delivery_target = this->delivery_target;
            if (delivery_target != 0 && delivery_target->team_side == team_index) {
                has_possession = 1;
            } else {
                ball_row_2 = this->ball_row;
                ball_column = this->ball_column;
                if (team_index == 0 ? ball_column >= 2 && ball_column <= 6 && ball_row_2 >= 10 && ball_row_2 <= 11 : ball_column >= 2 && ball_column <= 6 && ball_row_2 >= 0 && ball_row_2 <= 1) {
                    if (this->field_8ea9 != -1) {
                        has_possession = 1;
                    }
                }
            }
        } else {
            has_possession = 1;
        }
    }
    if (this->field_8eb1 > 0) {
        if (has_possession != 0 && player->get_forward_run_instruction() != 0 || has_possession == 0 && player->get_ball_instruction() != 0) {
            *(s8 *)out_x = player->pitch_column;
            *(s8 *)out_y = player->pitch_row;
        } else {
            ball_x_4 = (s8)ball_x_3;
            value_30 = (s32)this + (team == 1) * 4 + 0xf56e;
            ball_y_4 = (s8)ball_y_3;
            *(s8 *)out_x = ((Bits0_4 *)(*(s32 *)value_30 + has_possession * 108 + player->position_slot * 216 + ball_x_4 * 12 + ball_y_4))->field;
            *(s8 *)out_y = ((Bits4_4 *)(*(s32 *)value_30 + has_possession * 108 + player->position_slot * 216 + ball_x_4 * 12 + ball_y_4))->field;
        }
        if (*(s8 *)out_y < 0) {
            *(s8 *)out_y = 0;
        }
        if (*(s8 *)out_y >= 12) {
            *(s8 *)out_y = 11;
        }
        if (*(s8 *)out_x < 0) {
            *(s8 *)out_x = 0;
        }
        if (*(s8 *)out_x >= 9) {
            *(s8 *)out_x = 8;
            return;
        }
    } else {
        value_13 = team == 1;
        ball_x_2 = (s8)ball_x_3;
        ball_y_2 = (s8)ball_y_3;
        *(s8 *)out_x = ((Bits0_4 *)(*(s32 *)((s32)this + value_13 * 4 + 0xf56e) + has_possession * 108 + player->position_slot * 216 + ball_x_2 * 12 + ball_y_2))->field;
        *(s8 *)out_y = ((Bits4_4 *)(*(s32 *)((s32)this + value_13 * 4 + 0xf56e) + has_possession * 108 + player->position_slot * 216 + ball_x_2 * 12 + ball_y_2))->field;
        if (((T *)player)->get_player_flags() != 1) {
            value_16 = value_13 + (s32)this;
            value_15 = value_13 * 6370 + value_16;
            value_14 = value_15 + 0x9766;
            value_19 = *(s32 *)(value_15 + 0x9766);
            if ((value_19 & 0x1000) != 0 && *(s8 *)(value_13 + (s32)this + 6) == 0) {
                value_23 = *(s8 *)out_y;
                if (team == 1) {
                    value_22 = value_23 + 1;
                } else {
                    value_22 = value_23 - 1;
                }
                *(s8 *)out_y = value_22;
                if (value_22 < 0) {
                    *(s8 *)out_y = 0;
                }
                if (*(s8 *)out_y >= 12) {
                    *(s8 *)out_y = 11;
                }
                if (*(s8 *)out_x < 0) {
                    *(s8 *)out_x = 0;
                }
                if (*(s8 *)out_x >= 9) {
                    *(s8 *)out_x = 8;
                }
            } else if ((value_19 & 0x10000) != 0 && has_possession != 0) {
                value_21 = *(s8 *)out_y;
                if (team == 1) {
                    value_20 = value_21 - 1;
                } else {
                    value_20 = value_21 + 1;
                }
                *(s8 *)out_y = value_20;
                if (value_20 < 0) {
                    *(s8 *)out_y = 0;
                }
                if (*(s8 *)out_y >= 12) {
                    *(s8 *)out_y = 11;
                }
                if (*(s8 *)out_x < 0) {
                    *(s8 *)out_x = 0;
                }
                if (*(s8 *)out_x >= 9) {
                    *(s8 *)out_x = 8;
                }
            } else if ((value_19 & 0x8000) != 0 && has_possession == 0) {
                value_18 = *(s8 *)out_y;
                if (team == 1) {
                    value_17 = value_18 + 1;
                } else {
                    value_17 = value_18 - 1;
                }
                *(s8 *)out_y = value_17;
                if (value_17 < 0) {
                    *(s8 *)out_y = 0;
                }
                if (*(s8 *)out_y >= 12) {
                    *(s8 *)out_y = 11;
                }
                if (*(s8 *)out_x < 0) {
                    *(s8 *)out_x = 0;
                }
                if (*(s8 *)out_x >= 9) {
                    *(s8 *)out_x = 8;
                }
            }
            if ((*(s32 *)value_14 & 0x4000) != 0) {
                if (has_possession != 0 && *(s8 *)(value_13 + (s32)this + 6) == 0) {
                    if (value_12 != 0) {
                        value = *(s8 *)out_y += 2;
                        if (value > 11) {
                            *(s8 *)out_y = 11;
                            return;
                        }
                    } else {
                        value = *(s8 *)out_y -= 2;
                        if (value < 0) {
                            *(s8 *)out_y = 0;
                            return;
                        }
                    }
                } else {
                    ball_row = this->ball_row;
                    if (value_12 != 0) {
                        value_11 = *(s8 *)out_y;
                        value_10 = ball_row + 2;
                        if (value_10 <= value_11) {
                            value_10 = value_11;
                        }
                        *(s8 *)out_y = value_10;
                        if ((s8)value_10 < 9) {
                            value_9 = 9;
                        } else {
                            value_9 = (s8)value_10;
                        }
                        *(s8 *)out_y = value_9;
                        value_7 = (s8)value_9;
                        value_8 = this->ball_row + 4;
                        if (value_8 < value_7) {
                            value_7 = value_8;
                        }
                        value = value_7;
                        *(s8 *)out_y = value_7;
                        if ((s8)value_7 > 11) {
                            *(s8 *)out_y = 11;
                            return;
                        }
                    } else {
                        value_6 = *(s8 *)out_y;
                        value_5 = ball_row - 2;
                        if (value_5 >= value_6) {
                            value_5 = value_6;
                        }
                        *(s8 *)out_y = value_5;
                        if ((s8)value_5 > 2) {
                            value_4 = 2;
                        } else {
                            value_4 = (s8)value_5;
                        }
                        *(s8 *)out_y = value_4;
                        value_2 = (s8)value_4;
                        value_3 = this->ball_row - 4;
                        if (value_3 > value_2) {
                            value_2 = value_3;
                        }
                        value = value_2;
                        *(s8 *)out_y = value_2;
                        if ((s8)value_2 < 0) {
                            *(s8 *)out_y = 0;
                            return;
                        }
                    }
                }
                *(s8 *)out_y = value;
            }
        }
    }
}

// fn_006c2fe0 exact
MatchPl *MatchEng::get_team_player(u32 first, u32 second)
{
    MatchEng *self = this;
    u32 a = (u32)(s32)(s8)first;
    u32 b = (u32)(s32)(s8)second;
    u32 index = a * 20u + b;
    return (MatchPl *)((u32)self + index * 446u + 0x4796u);
}

// fn_006c3010 exact
struct T {
    float get_distance_to_square(s32, float);  // fn_006f09b0
    s16 get_player_flags();  // fn_00717410
};

u8 MatchEng::is_player_nearest_to_point(MatchPl *player, s32 value, float row)
{
    MatchPl *teammate;
    s8 team_index = player->get_team_index();
    float distance = ((T *)player)->get_distance_to_square(value, row);
    if (distance != 0.0 || ((T *)player)->get_player_flags() == 1) {
        teammate = (MatchPl *)((s32)this + team_index * 0x22d8 + 0x4796);
        s8 count = 0;
        while (count < 20) {
            if (teammate->position_slot >= 0 && player != teammate && teammate->busy_ticks == 0) {
                float other_distance = ((T *)teammate)->get_distance_to_square(value, row);
                if (other_distance < distance || ((T *)player)->get_player_flags() == 1 && other_distance == distance) {
                    return 0;
                }
            }
            count++;
            teammate = (MatchPl *)&teammate->markers[4];
        }
    }
    return 1;
}

// fn_006c30e0 plays
struct T {
    double get_distance_to_square(s32, s32);  // fn_006f09b0
    s16 get_player_flags();  // fn_00717410
};
#pragma optimize("p", on)

u32 MatchEng::find_nearest_team_player(s8 team, s8 target_x, s8 target_y, s8 include_busy)
{
    s8 *result;
    s8 *candidate_player;
    s8 *candidate_player_2;
    s8 *candidate_player_3;
    s8 *candidate_player_4;
    s8 *candidate_player_5;
    s8 *candidate_player_6;
    s8 *candidate_player_7;
    s8 *candidate_player_8;
    s8 *candidate_player_9;
    s8 *candidate_player_10;
    s8 *candidate_player_11;
    s8 *candidate_player_12;
    s8 *candidate_player_13;
    s8 *candidate_player_14;
    s8 *candidate_player_15;
    s8 *candidate_player_16;
    s8 *candidate_player_17;
    s8 *candidate_player_18;
    s32 best = 0;
    s32 team_record = team * 8920 + (s32)this;
    float best_distance = 5000.0;
    candidate_player_18 = (s8 *)(team_record + 0x4796);
    best = 0;
    best_distance = 5000.0;
    if (*(s8 *)(team_record + 0x47af) >= 0 && ((T *)candidate_player_18)->get_player_flags() != 1 && (include_busy != 0 || candidate_player_18[43] <= 1)) {
        double distance = ((T *)candidate_player_18)->get_distance_to_square(target_x, target_y);
        if (distance == 0.0) {
            return (u32)candidate_player_18;
        }
        if (distance < 5000.0) {
            best_distance = distance;
            best = (s32)candidate_player_18;
        }
    }
    candidate_player_17 = candidate_player_18 + 446;
    if (candidate_player_18[471] >= 0 && ((T *)candidate_player_17)->get_player_flags() != 1 && (include_busy != 0 || candidate_player_17[43] <= 1)) {
        double distance_2 = ((T *)candidate_player_17)->get_distance_to_square(target_x, target_y);
        if (distance_2 == 0.0) {
            return (u32)candidate_player_17;
        }
        if (distance_2 < best_distance) {
            best_distance = distance_2;
            best = (s32)candidate_player_17;
        }
    }
    candidate_player_16 = candidate_player_17 + 446;
    if (candidate_player_17[471] >= 0 && ((T *)candidate_player_16)->get_player_flags() != 1 && (include_busy != 0 || candidate_player_16[43] <= 1)) {
        double distance_3 = ((T *)candidate_player_16)->get_distance_to_square(target_x, target_y);
        if (distance_3 == 0.0) {
            return (u32)candidate_player_16;
        }
        if (distance_3 < best_distance) {
            best_distance = distance_3;
            best = (s32)candidate_player_16;
        }
    }
    candidate_player_15 = candidate_player_16 + 446;
    if (candidate_player_16[471] >= 0 && ((T *)candidate_player_15)->get_player_flags() != 1 && (include_busy != 0 || candidate_player_15[43] <= 1)) {
        double distance_4 = ((T *)candidate_player_15)->get_distance_to_square(target_x, target_y);
        if (distance_4 == 0.0) {
            return (u32)candidate_player_15;
        }
        if (distance_4 < best_distance) {
            best_distance = distance_4;
            best = (s32)candidate_player_15;
        }
    }
    candidate_player_14 = candidate_player_15 + 446;
    if (candidate_player_15[471] >= 0 && ((T *)candidate_player_14)->get_player_flags() != 1 && (include_busy != 0 || candidate_player_14[43] <= 1)) {
        double distance_5 = ((T *)candidate_player_14)->get_distance_to_square(target_x, target_y);
        if (distance_5 == 0.0) {
            return (u32)candidate_player_14;
        }
        if (distance_5 < best_distance) {
            best_distance = distance_5;
            best = (s32)candidate_player_14;
        }
    }
    candidate_player_13 = candidate_player_14 + 446;
    if (candidate_player_14[471] >= 0 && ((T *)candidate_player_13)->get_player_flags() != 1 && (include_busy != 0 || candidate_player_13[43] <= 1)) {
        double distance_6 = ((T *)candidate_player_13)->get_distance_to_square(target_x, target_y);
        if (distance_6 == 0.0) {
            return (u32)candidate_player_13;
        }
        if (distance_6 < best_distance) {
            best_distance = distance_6;
            best = (s32)candidate_player_13;
        }
    }
    candidate_player_12 = candidate_player_13 + 446;
    if (candidate_player_13[471] >= 0 && ((T *)candidate_player_12)->get_player_flags() != 1 && (include_busy != 0 || candidate_player_12[43] <= 1)) {
        double distance_7 = ((T *)candidate_player_12)->get_distance_to_square(target_x, target_y);
        if (distance_7 == 0.0) {
            return (u32)candidate_player_12;
        }
        if (distance_7 < best_distance) {
            best_distance = distance_7;
            best = (s32)candidate_player_12;
        }
    }
    candidate_player_11 = candidate_player_12 + 446;
    if (candidate_player_12[471] >= 0 && ((T *)candidate_player_11)->get_player_flags() != 1 && (include_busy != 0 || candidate_player_11[43] <= 1)) {
        double distance_8 = ((T *)candidate_player_11)->get_distance_to_square(target_x, target_y);
        if (distance_8 == 0.0) {
            return (u32)candidate_player_11;
        }
        if (distance_8 < best_distance) {
            best_distance = distance_8;
            best = (s32)candidate_player_11;
        }
    }
    candidate_player_10 = candidate_player_11 + 446;
    if (candidate_player_11[471] >= 0 && ((T *)candidate_player_10)->get_player_flags() != 1 && (include_busy != 0 || candidate_player_10[43] <= 1)) {
        double distance_9 = ((T *)candidate_player_10)->get_distance_to_square(target_x, target_y);
        if (distance_9 == 0.0) {
            return (u32)candidate_player_10;
        }
        if (distance_9 < best_distance) {
            best_distance = distance_9;
            best = (s32)candidate_player_10;
        }
    }
    candidate_player_9 = candidate_player_10 + 446;
    if (candidate_player_10[471] >= 0 && ((T *)candidate_player_9)->get_player_flags() != 1 && (include_busy != 0 || candidate_player_9[43] <= 1)) {
        double distance_10 = ((T *)candidate_player_9)->get_distance_to_square(target_x, target_y);
        if (distance_10 == 0.0) {
            return (u32)candidate_player_9;
        }
        if (distance_10 < best_distance) {
            best_distance = distance_10;
            best = (s32)candidate_player_9;
        }
    }
    candidate_player_8 = candidate_player_9 + 446;
    if (candidate_player_9[471] >= 0 && ((T *)candidate_player_8)->get_player_flags() != 1 && (include_busy != 0 || candidate_player_8[43] <= 1)) {
        double distance_11 = ((T *)candidate_player_8)->get_distance_to_square(target_x, target_y);
        if (distance_11 == 0.0) {
            return (u32)candidate_player_8;
        }
        if (distance_11 < best_distance) {
            best_distance = distance_11;
            best = (s32)candidate_player_8;
        }
    }
    candidate_player_7 = candidate_player_8 + 446;
    if (candidate_player_8[471] >= 0 && ((T *)candidate_player_7)->get_player_flags() != 1 && (include_busy != 0 || candidate_player_7[43] <= 1)) {
        double distance_12 = ((T *)candidate_player_7)->get_distance_to_square(target_x, target_y);
        if (distance_12 == 0.0) {
            return (u32)candidate_player_7;
        }
        if (distance_12 < best_distance) {
            best_distance = distance_12;
            best = (s32)candidate_player_7;
        }
    }
    candidate_player_6 = candidate_player_7 + 446;
    if (candidate_player_7[471] >= 0 && ((T *)candidate_player_6)->get_player_flags() != 1 && (include_busy != 0 || candidate_player_6[43] <= 1)) {
        double distance_13 = ((T *)candidate_player_6)->get_distance_to_square(target_x, target_y);
        if (distance_13 == 0.0) {
            return (u32)candidate_player_6;
        }
        if (distance_13 < best_distance) {
            best_distance = distance_13;
            best = (s32)candidate_player_6;
        }
    }
    candidate_player_5 = candidate_player_6 + 446;
    if (candidate_player_6[471] >= 0 && ((T *)candidate_player_5)->get_player_flags() != 1 && (include_busy != 0 || candidate_player_5[43] <= 1)) {
        double distance_14 = ((T *)candidate_player_5)->get_distance_to_square(target_x, target_y);
        if (distance_14 == 0.0) {
            return (u32)candidate_player_5;
        }
        if (distance_14 < best_distance) {
            best_distance = distance_14;
            best = (s32)candidate_player_5;
        }
    }
    candidate_player_4 = candidate_player_5 + 446;
    if (candidate_player_5[471] >= 0 && ((T *)candidate_player_4)->get_player_flags() != 1 && (include_busy != 0 || candidate_player_4[43] <= 1)) {
        double distance_15 = ((T *)candidate_player_4)->get_distance_to_square(target_x, target_y);
        if (distance_15 == 0.0) {
            return (u32)candidate_player_4;
        }
        if (distance_15 < best_distance) {
            best_distance = distance_15;
            best = (s32)candidate_player_4;
        }
    }
    candidate_player_3 = candidate_player_4 + 446;
    if (candidate_player_4[471] >= 0 && ((T *)candidate_player_3)->get_player_flags() != 1 && (include_busy != 0 || candidate_player_3[43] <= 1)) {
        double distance_16 = ((T *)candidate_player_3)->get_distance_to_square(target_x, target_y);
        if (distance_16 == 0.0) {
            return (u32)candidate_player_3;
        }
        if (distance_16 < best_distance) {
            best_distance = distance_16;
            best = (s32)candidate_player_3;
        }
    }
    candidate_player_2 = candidate_player_3 + 446;
    if (candidate_player_3[471] >= 0 && ((T *)candidate_player_2)->get_player_flags() != 1 && (include_busy != 0 || candidate_player_2[43] <= 1)) {
        double distance_17 = ((T *)candidate_player_2)->get_distance_to_square(target_x, target_y);
        if (distance_17 == 0.0) {
            return (u32)candidate_player_2;
        }
        if (distance_17 < best_distance) {
            best_distance = distance_17;
            best = (s32)candidate_player_2;
        }
    }
    candidate_player = candidate_player_2 + 446;
    if (candidate_player_2[471] >= 0 && ((T *)candidate_player)->get_player_flags() != 1 && (include_busy != 0 || candidate_player[43] <= 1)) {
        double distance_18 = ((T *)candidate_player)->get_distance_to_square(target_x, target_y);
        if (distance_18 == 0.0) {
            return (u32)candidate_player;
        }
        if (distance_18 < best_distance) {
            best_distance = distance_18;
            best = (s32)candidate_player;
        }
    }
    result = candidate_player + 446;
    if (candidate_player[471] >= 0 && ((T *)result)->get_player_flags() != 1 && (include_busy != 0 || result[43] <= 1)) {
        double distance_19 = ((T *)result)->get_distance_to_square(target_x, target_y);
        if (distance_19 == 0.0) {
            return (u32)result;
        }
        if (distance_19 < best_distance) {
            best_distance = distance_19;
            best = (s32)result;
        }
    }
    s32 candidate_player_19 = (s32)(result + 446);
    if (result[471] >= 0 && ((T *)candidate_player_19)->get_player_flags() != 1 && (include_busy != 0 || *(s8 *)(candidate_player_19 + 43) <= 1)) {
        double distance_20 = ((T *)candidate_player_19)->get_distance_to_square(target_x, target_y);
        if (distance_20 == 0.0) {
            return candidate_player_19;
        }
        if (distance_20 < best_distance) {
            best = candidate_player_19;
        }
    }
    return best;
}

// fn_006c38c0 exact
s16 MatchEng::get_outfield_slot_value(MatchPl *player)
{
    s8 slot = player->position_slot;
    if (slot >= 0 && slot <= 10) {
        return ((s16 *)((s32 *)this)[player->team_side + 9135])[slot];
    }
    return 0;
}

// fn_006c38f0 exact
s16 MatchEng::get_outfield_slot_value_2(MatchPl *player)
{
    s8 slot = player->position_slot;
    if (slot >= 0 && slot <= 10) {
        return ((s16 *)((s32 *)this)[player->team_side + 9137])[slot];
    }
    return 0;
}

// fn_006c3920 exact
s16 MatchEng::get_player_slot_value(MatchScreens *player)
{
    s8 slot = player->field_1a;
    if (slot >= 0 && slot <= 10) {
        return ((s16 *)((s32 *)this)[player->field_27 + 9135])[slot];
    }
    return 0;
}

// fn_006c3950 exact
float MatchEng::get_nearest_player_distance(s8 team, s8 target_x, s8 target_y, s8 include_busy)
{
    s8 *pointer;
    float best = 5000.0f;
    pointer = (s8 *)((s32)this + team * 0x22d8 + 0x4796);
    s8 count = 0;
    while (count < 20) {
        if (pointer[25] >= 0 && (s8)(((MatchScreens *)pointer)->get_player_flags() & 1) == 0 && (include_busy != 0 || pointer[43] == 0)) {
            float distance = ((MatchPl *)pointer)->get_distance_to_square(target_x, target_y);
            if (distance == 0.0) {
                return 0.0f;
            }
            if (distance < best) {
                best = distance;
            }
        }
        count++;
        pointer += 446;
    }
    return best;
}

// fn_006c3a00 exact
struct T {
    s16 get_player_flags();  // fn_00717410
};

u8 MatchEng::count_players_near_point(s8 team, s8 value, s8 value_2, s8 include_busy)
{
    s8 count = 0;
    for (s32 i = 0; i < 20; i++) {
        if (*(s8 *)((s32)this + team * 0x22d8 + i * 446 + 0x47af) >= 0 && ((T *)((s32)this + team * 0x22d8 + i * 446 + 0x4796))->get_player_flags() != 1 && (include_busy != 0 || *(s8 *)((s32)this + team * 0x22d8 + i * 446 + 0x47c1) == 0)) {
            double distance = ((MatchPl *)((s32)this + team * 0x22d8 + i * 446 + 0x4796))->get_distance_to_square(value, value_2);
            if (distance == 0.0) {
                count += 3;
            } else {
                if (distance <= 1.5) {
                    count++;
                }
            }
        }
    }
    return count;
}

// fn_006c3aa0 plays
struct T {
    s16 get_player_flags();  // fn_00717410
};

void MatchEng::update_offside_lines()
{
    s8 *pointer;
    s8 *team_player_3;
    s8 *team_player_4;
    s8 *team_player_5;
    s8 *team_player_6;
    s8 *team_player_7;
    s8 *team_player_8;
    s8 *team_player_9;
    s8 *team_player_10;
    s8 *team_player_11;
    s8 *team_player_12;
    s8 *team_player_13;
    s8 *team_player_14;
    s8 *team_player_15;
    s8 *team_player_16;
    s8 *team_player_17;
    s8 *team_player_18;
    s8 *team_player_19;
    s8 *team_player_20;
    s8 *team_player_21;
    s8 *team_player_22;
    s8 *team_player_23;
    s8 *team_player_24;
    s8 *team_player_25;
    s8 *team_player_26;
    s8 *team_player_27;
    s8 *team_player_28;
    s8 *team_player_29;
    s8 *team_player_30;
    s8 *team_player_31;
    s8 *team_player_32;
    s8 *team_player_33;
    s8 *team_player_34;
    s8 *team_player_35;
    s8 *team_player_36;
    s8 *team_player_37;
    s8 *team_player_38;
    s8 *team_player_39;
    s32 value = 6;
    team_player_39 = (s8 *)((s32)this + 0x6a6e);
    value = 6;
    if (this->field_6a87 >= 0 && ((T *)team_player_39)->get_player_flags() != 1) {
        s8 player_row = team_player_39[259];
        if (player_row > 6) {
            value = (u8)player_row;
        }
    }
    s8 player_row_2 = value;
    s8 player_row_3 = value;
    s8 highest_row = value;
    team_player_38 = team_player_39 + 446;
    if (team_player_39[471] >= 0) {
        highest_row = player_row_3;
        if (((T *)team_player_38)->get_player_flags() != 1) {
            highest_row = team_player_38[259];
            if (highest_row <= (s8)value) {
                highest_row = player_row_2;
            }
        }
    }
    team_player_37 = team_player_38 + 446;
    if (team_player_38[471] >= 0 && ((T *)team_player_37)->get_player_flags() != 1) {
        s8 player_row_4 = team_player_37[259];
        if (player_row_4 > highest_row) {
            highest_row = player_row_4;
        }
    }
    team_player_36 = team_player_37 + 446;
    if (team_player_37[471] >= 0 && ((T *)team_player_36)->get_player_flags() != 1) {
        s8 player_row_5 = team_player_36[259];
        if (player_row_5 > highest_row) {
            highest_row = player_row_5;
        }
    }
    team_player_35 = team_player_36 + 446;
    if (team_player_36[471] >= 0 && ((T *)team_player_35)->get_player_flags() != 1) {
        s8 player_row_6 = team_player_35[259];
        if (player_row_6 > highest_row) {
            highest_row = player_row_6;
        }
    }
    team_player_34 = team_player_35 + 446;
    if (team_player_35[471] >= 0 && ((T *)team_player_34)->get_player_flags() != 1) {
        s8 player_row_7 = team_player_34[259];
        if (player_row_7 > highest_row) {
            highest_row = player_row_7;
        }
    }
    team_player_33 = team_player_34 + 446;
    if (team_player_34[471] >= 0 && ((T *)team_player_33)->get_player_flags() != 1) {
        s8 player_row_8 = team_player_33[259];
        if (player_row_8 > highest_row) {
            highest_row = player_row_8;
        }
    }
    team_player_32 = team_player_33 + 446;
    if (team_player_33[471] >= 0 && ((T *)team_player_32)->get_player_flags() != 1) {
        s8 player_row_9 = team_player_32[259];
        if (player_row_9 > highest_row) {
            highest_row = player_row_9;
        }
    }
    team_player_31 = team_player_32 + 446;
    if (team_player_32[471] >= 0 && ((T *)team_player_31)->get_player_flags() != 1) {
        s8 player_row_10 = team_player_31[259];
        if (player_row_10 > highest_row) {
            highest_row = player_row_10;
        }
    }
    team_player_30 = team_player_31 + 446;
    if (team_player_31[471] >= 0 && ((T *)team_player_30)->get_player_flags() != 1) {
        s8 player_row_11 = team_player_30[259];
        if (player_row_11 > highest_row) {
            highest_row = player_row_11;
        }
    }
    team_player_29 = team_player_30 + 446;
    if (team_player_30[471] >= 0 && ((T *)team_player_29)->get_player_flags() != 1) {
        s8 player_row_12 = team_player_29[259];
        if (player_row_12 > highest_row) {
            highest_row = player_row_12;
        }
    }
    team_player_28 = team_player_29 + 446;
    if (team_player_29[471] >= 0 && ((T *)team_player_28)->get_player_flags() != 1) {
        s8 player_row_13 = team_player_28[259];
        if (player_row_13 > highest_row) {
            highest_row = player_row_13;
        }
    }
    team_player_27 = team_player_28 + 446;
    if (team_player_28[471] >= 0 && ((T *)team_player_27)->get_player_flags() != 1) {
        s8 player_row_14 = team_player_27[259];
        if (player_row_14 > highest_row) {
            highest_row = player_row_14;
        }
    }
    team_player_26 = team_player_27 + 446;
    if (team_player_27[471] >= 0 && ((T *)team_player_26)->get_player_flags() != 1) {
        s8 player_row_15 = team_player_26[259];
        if (player_row_15 > highest_row) {
            highest_row = player_row_15;
        }
    }
    team_player_25 = team_player_26 + 446;
    if (team_player_26[471] >= 0 && ((T *)team_player_25)->get_player_flags() != 1) {
        s8 player_row_16 = team_player_25[259];
        if (player_row_16 > highest_row) {
            highest_row = player_row_16;
        }
    }
    team_player_24 = team_player_25 + 446;
    if (team_player_25[471] >= 0 && ((T *)team_player_24)->get_player_flags() != 1) {
        s8 player_row_17 = team_player_24[259];
        if (player_row_17 > highest_row) {
            highest_row = player_row_17;
        }
    }
    team_player_23 = team_player_24 + 446;
    if (team_player_24[471] >= 0 && ((T *)team_player_23)->get_player_flags() != 1) {
        s8 player_row_18 = team_player_23[259];
        if (player_row_18 > highest_row) {
            highest_row = player_row_18;
        }
    }
    team_player_22 = team_player_23 + 446;
    if (team_player_23[471] >= 0 && ((T *)team_player_22)->get_player_flags() != 1) {
        s8 player_row_19 = team_player_22[259];
        if (player_row_19 > highest_row) {
            highest_row = player_row_19;
        }
    }
    team_player_21 = team_player_22 + 446;
    if (team_player_22[471] >= 0 && ((T *)team_player_21)->get_player_flags() != 1) {
        s8 player_row_20 = team_player_21[259];
        if (player_row_20 > highest_row) {
            highest_row = player_row_20;
        }
    }
    s32 team_player = (s32)(team_player_21 + 446);
    if (team_player_21[471] >= 0 && ((T *)team_player)->get_player_flags() != 1) {
        s8 player_row_21 = *(s8 *)(team_player + 259);
        if (player_row_21 > highest_row) {
            highest_row = player_row_21;
        }
    }
    team_player_20 = (s8 *)((s32)this + 0x4796);
    this->upper_offside_line = highest_row + 1;
    s8 lowest_row = 5;
    lowest_row = 5;
    if (team_player_20[25] >= 0 && ((T *)team_player_20)->get_player_flags() != 1) {
        lowest_row = team_player_20[259];
        if (lowest_row >= 5) {
            lowest_row = 5;
        }
    }
    team_player_19 = team_player_20 + 446;
    if (team_player_20[471] >= 0 && ((T *)team_player_19)->get_player_flags() != 1) {
        s8 player_row_22 = team_player_19[259];
        if (player_row_22 < lowest_row) {
            lowest_row = player_row_22;
        }
    }
    team_player_18 = team_player_19 + 446;
    if (team_player_19[471] >= 0 && ((T *)team_player_18)->get_player_flags() != 1) {
        s8 player_row_23 = team_player_18[259];
        if (player_row_23 < lowest_row) {
            lowest_row = player_row_23;
        }
    }
    team_player_17 = team_player_18 + 446;
    if (team_player_18[471] >= 0 && ((T *)team_player_17)->get_player_flags() != 1) {
        s8 player_row_24 = team_player_17[259];
        if (player_row_24 < lowest_row) {
            lowest_row = player_row_24;
        }
    }
    team_player_16 = team_player_17 + 446;
    if (team_player_17[471] >= 0 && ((T *)team_player_16)->get_player_flags() != 1) {
        s8 player_row_25 = team_player_16[259];
        if (player_row_25 < lowest_row) {
            lowest_row = player_row_25;
        }
    }
    team_player_15 = team_player_16 + 446;
    if (team_player_16[471] >= 0 && ((T *)team_player_15)->get_player_flags() != 1) {
        s8 player_row_26 = team_player_15[259];
        if (player_row_26 < lowest_row) {
            lowest_row = player_row_26;
        }
    }
    team_player_14 = team_player_15 + 446;
    if (team_player_15[471] >= 0 && ((T *)team_player_14)->get_player_flags() != 1) {
        s8 player_row_27 = team_player_14[259];
        if (player_row_27 < lowest_row) {
            lowest_row = player_row_27;
        }
    }
    team_player_13 = team_player_14 + 446;
    if (team_player_14[471] >= 0 && ((T *)team_player_13)->get_player_flags() != 1) {
        s8 player_row_28 = team_player_13[259];
        if (player_row_28 < lowest_row) {
            lowest_row = player_row_28;
        }
    }
    team_player_12 = team_player_13 + 446;
    if (team_player_13[471] >= 0 && ((T *)team_player_12)->get_player_flags() != 1) {
        s8 player_row_29 = team_player_12[259];
        if (player_row_29 < lowest_row) {
            lowest_row = player_row_29;
        }
    }
    team_player_11 = team_player_12 + 446;
    if (team_player_12[471] >= 0 && ((T *)team_player_11)->get_player_flags() != 1) {
        s8 player_row_30 = team_player_11[259];
        if (player_row_30 < lowest_row) {
            lowest_row = player_row_30;
        }
    }
    team_player_10 = team_player_11 + 446;
    if (team_player_11[471] >= 0 && ((T *)team_player_10)->get_player_flags() != 1) {
        s8 player_row_31 = team_player_10[259];
        if (player_row_31 < lowest_row) {
            lowest_row = player_row_31;
        }
    }
    team_player_9 = team_player_10 + 446;
    if (team_player_10[471] >= 0 && ((T *)team_player_9)->get_player_flags() != 1) {
        s8 player_row_32 = team_player_9[259];
        if (player_row_32 < lowest_row) {
            lowest_row = player_row_32;
        }
    }
    team_player_8 = team_player_9 + 446;
    if (team_player_9[471] >= 0 && ((T *)team_player_8)->get_player_flags() != 1) {
        s8 player_row_33 = team_player_8[259];
        if (player_row_33 < lowest_row) {
            lowest_row = player_row_33;
        }
    }
    team_player_7 = team_player_8 + 446;
    if (team_player_8[471] >= 0 && ((T *)team_player_7)->get_player_flags() != 1) {
        s8 player_row_34 = team_player_7[259];
        if (player_row_34 < lowest_row) {
            lowest_row = player_row_34;
        }
    }
    team_player_6 = team_player_7 + 446;
    if (team_player_7[471] >= 0 && ((T *)team_player_6)->get_player_flags() != 1) {
        s8 player_row_35 = team_player_6[259];
        if (player_row_35 < lowest_row) {
            lowest_row = player_row_35;
        }
    }
    team_player_5 = team_player_6 + 446;
    if (team_player_6[471] >= 0 && ((T *)team_player_5)->get_player_flags() != 1) {
        s8 player_row_36 = team_player_5[259];
        if (player_row_36 < lowest_row) {
            lowest_row = player_row_36;
        }
    }
    team_player_4 = team_player_5 + 446;
    if (team_player_5[471] >= 0 && ((T *)team_player_4)->get_player_flags() != 1) {
        s8 player_row_37 = team_player_4[259];
        if (player_row_37 < lowest_row) {
            lowest_row = player_row_37;
        }
    }
    team_player_3 = team_player_4 + 446;
    if (team_player_4[471] >= 0 && ((T *)team_player_3)->get_player_flags() != 1) {
        s8 player_row_38 = team_player_3[259];
        if (player_row_38 < lowest_row) {
            lowest_row = player_row_38;
        }
    }
    pointer = team_player_3 + 446;
    if (team_player_3[471] >= 0 && ((T *)pointer)->get_player_flags() != 1) {
        s8 player_row_39 = pointer[259];
        if (player_row_39 < lowest_row) {
            lowest_row = player_row_39;
        }
    }
    s32 team_player_2 = (s32)(pointer + 446);
    if (pointer[471] >= 0 && ((T *)team_player_2)->get_player_flags() != 1) {
        s8 player_row_40 = *(s8 *)(team_player_2 + 259);
        if (player_row_40 < lowest_row) {
            lowest_row = player_row_40;
        }
    }
    this->lower_offside_line = lowest_row - 1;
}

// fn_006c4130 exact
s8 MatchEng::get_offside_margin(MatchPl *player)
{
    s8 row = player->pitch_row;
    if (player == this->ball_carrier) {
        return 0;
    }
    if (player->get_team_index() == 1) {
        return this->lower_offside_line - row;
    }
    return row - this->upper_offside_line;
}

// fn_006c4180 exact
s8 MatchEng::get_offside_margin_of_row(s8 side, s8 row)
{
    if (side == 1) {
        return this->lower_offside_line - row;
    }
    return row - this->upper_offside_line;
}

// fn_006c41b0 plays alone
#include "game.h"
struct T {
    s16 get_player_flags();  // fn_00717410
};

u8 MatchEng::is_square_free_and_onside(s8 side, s8 value, s8 square_row)
{
    s32 i;
    s32 opponent_column;
    s8 *opponent;
    if (side == 0) {
        if (square_row > 8) {
            return 0;
        }
    } else if (square_row < 3) {
        return 0;
    }
    opponent = (s8 *)((s32)this + (side == 0) * 0x22d8 + 0x4796);
    for (i = 0; i < 20; i++, opponent += 446) {
        if (opponent[25] >= 0) {
            if (value == opponent[258] && square_row == opponent[259]) {
                return 0;
            }
            if (((T *)opponent)->get_player_flags() != 1) {
                if (side == 1) {
                    if (square_row <= opponent[259]) {
                        continue;
                    }
                } else if (side != 0 || square_row >= opponent[259]) {
                    continue;
                }
                opponent_column = opponent[258];
                if (value + 1 > opponent_column && value - 1 < opponent_column) {
                    return 0;
                }
            }
        }
    }
    return 1;
}

// fn_006c4290 plays
struct Bits0_4 {
    u8 field : 4;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};

void MatchEng::set_up_throw_in()
{
    u8 whole_frame[512];
    MatchEng *self = this;
    MatchPl *taker;
    MatchPl *player;
    s8 team = self->restart_team;
    *(s8 *)((s32)self + team * 54 + 0xf5c8) += 1;
    if (self->ball_column < 0) {
        self->ball_column = 0;
    }
    if (self->ball_column > 8) {
        self->ball_column = 8;
    }
    s8 ball_row_value = self->ball_row;
    if (ball_row_value < 0) {
        self->ball_row = 0;
    } else if (ball_row_value > 11) {
        self->ball_row = 11;
    }
    taker = self->pick_set_piece_taker(team, 2, 0);
    s32 side = 0;
    player = (MatchPl *)((s32)self + 0x4796);
    do {
        s32 count = 20;
        do {
            s8 position_slot = player->position_slot;
            if (position_slot >= 0) {
                player->move_player_to_square(((Bits0_4 *)(*(s32 *)((s32)self + (player->team_side == 1) * 4 + 0xf56e) + (team == side) * 108 + position_slot * 216 + self->ball_column * 12 + self->ball_row))->field, ((Bits4_4 *)(*(s32 *)((s32)self + (player->team_side == 1) * 4 + 0xf56e) + (team == side) * 108 + position_slot * 216 + self->ball_column * 12 + self->ball_row))->field);
                player->set_busy_time(0);
            }
            player = (MatchPl *)&player->markers[4];
            count--;
        } while (count != 0);
        side++;
    } while (side < 2);
    if (taker == 0) {
        REPORT_ERROR(match_eng_source, 0x23b1);
        self->match_mode = 1;
    } else {
        taker->move_player_to_square(self->ball_column, self->ball_row);
        taker->take_ball_possession();
        s8 ball_column_value = self->ball_column;
        taker->confidence = 200;
        taker->facing_direction = ball_column_value != 0 ? 270 : 90;
        return;
    }
}

// fn_006c4470 plays alone
#include "match.h"
#include "records.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 match_eng_source[];  // g_00a15884
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 random_below(s32);  // fn_0090cfc0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
struct T {
    void set_up_corner_or_goal_kick();  // fn_006c4470
    s32 pick_set_piece_taker(s32, s32, s32);  // fn_006ceb90
    void take_ball_possession();  // fn_006f0630
    void move_player_to_square(s32, s32);  // fn_006f46b0
    void set_busy_time(s32);  // fn_007160e0
    s8 get_forward_run_instruction();  // fn_00716270
    s8 get_ball_instruction();  // fn_00716310
};

void T::set_up_corner_or_goal_kick()
{
    u8 whole_frame[512];
    MatchEng *self = (MatchEng *)((s32)this);


    s8 value;
    u8 value_2;
    s32 value_3;
    s32 value_5;
    u8 value_6;
    u8 value_7;
    s8 value_8;
    s8 value_9;
    s8 value_10;
    s8 value_11;
    s8 value_12;
    s32 side = 0;
    *(s8 *)((s32)self + self->restart_team * 54 + 0xf5c7) += 1;
    s8 team = self->restart_team;
    self->field_8eb1 = 3;
    self->restart_team = -1;
    do {
        s32 player = (s32)self + side * 0x22d8 + 0x4796;
        s32 count = 0;
        while (count < 20) {
            s8 value_4 = *(s8 *)(player + 25);
            if (value_4 >= 0) {
                if (side == 1) {
                    if (team == side) {
                        s8 forward_run_instruction_2 = ((T *)player)->get_forward_run_instruction();
                        switch (forward_run_instruction_2) {
                        default:
                            value_3 = (team == side) * 27 + value_4 * 54;
                            value_5 = (s32)self->second_team_set_pieces;
                            value_2 = *(u8 *)(value_5 + value_3 * 4 + 48);
                            value_8 = value_2 & 15;
                            value = value_2 >> 4;
                            break;
                        case 2:
                            value_12 = 4 - random_below(2);
                            value_8 = value_12 + random_below(2);
                            value = 6;
                            break;
                        case 1:
                            value_10 = 4 - random_below(2);
                            value_8 = value_10 + random_below(2);
                            value = random_below(2);
                            break;
                        }
                    } else {
                        s8 ball_instruction_2 = ((T *)player)->get_ball_instruction();
                        switch (ball_instruction_2) {
                        case 3:
                            value_12 = 4 - random_below(2);
                            value_8 = value_12 + random_below(2);
                            value = 6;
                            break;
                        default:
                            value_7 = *(u8 *)((s32)self->second_team_set_pieces + (team == side) * 108 + value_4 * 216 + 59);
                            value_8 = value_7 & 15;
                            value = value_7 >> 4;
                            break;
                        case 4:
                            value_11 = 4 - random_below(2);
                            value_8 = value_11 + random_below(2);
                            value = 11 - random_below(2);
                            break;
                        }
                    }
                } else if (side == team) {
                    s8 forward_run_instruction = ((T *)player)->get_forward_run_instruction();
                    switch (forward_run_instruction) {
                    default:
                        value_6 = *(u8 *)((s32)self->first_team_set_pieces + (team == side) * 108 + value_4 * 216 + 59);
                        value_8 = value_6 & 15;
                        value = value_6 >> 4;
                        break;
                    case 1:
                        value_11 = 4 - random_below(2);
                        value_8 = value_11 + random_below(2);
                        value = 11 - random_below(2);
                        break;
                    case 2:
                        value_9 = 4 - random_below(2);
                        value_8 = value_9 + random_below(2);
                        value = 5;
                        break;
                    }
                } else {
                    s8 ball_instruction = ((T *)player)->get_ball_instruction();
                    switch (ball_instruction) {
                    default:
                        value_3 = (team == side) * 27 + value_4 * 54;
                        value_5 = (s32)self->first_team_set_pieces;
                        value_2 = *(u8 *)(value_5 + value_3 * 4 + 48);
                        value_8 = value_2 & 15;
                        value = value_2 >> 4;
                        break;
                    case 4:
                        value_10 = 4 - random_below(2);
                        value_8 = value_10 + random_below(2);
                        value = random_below(2);
                        break;
                    case 3:
                        value_9 = 4 - random_below(2);
                        value_8 = value_9 + random_below(2);
                        value = 5;
                        break;
                    }
                }
                if (value_8 < 0 || value_8 >= 9 || value < 0 || value >= 12) {
                    {
                        u8 file_name[256];
                        u8 file_type[256];
                        split_path((u32)match_eng_source, 0, 0, (s32)file_name, (s32)file_type);
                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x2449);
                        show_message((u32)error_title, (u32)message_text, 0);
                        *(s32 *)left_button_down = 0;
                    }
                    shut_down_game();
                    do_nothing_finland_awards();
                    exit_program(-1);
                } else {
                    ((T *)player)->move_player_to_square(value_8, value);
                    ((T *)player)->set_busy_time(0);
                }
            }
            player += 446;
            count++;
        }
        side++;
    } while (side < 2);
    s32 taker = ((T *)(s32)self)->pick_set_piece_taker(team, 3, 0);
    if (team != 0) {
        if (self->ball_column > -random_below(2) + 4) {
            ((T *)taker)->move_player_to_square(0, 0);
        } else {
            ((T *)taker)->move_player_to_square(8, 0);
        }
        ((T *)taker)->take_ball_possession();
        ((MatchPl *)taker)->confidence = 200;
        return;
    }
    if (self->ball_column > -random_below(2) + 4) {
        ((T *)taker)->move_player_to_square(0, 11);
    } else {
        ((T *)taker)->move_player_to_square(8, 11);
    }
    ((T *)taker)->take_ball_possession();
    ((MatchPl *)taker)->confidence = 200;
    ((MatchPl *)taker)->facing_direction = self->ball_column != 0 ? 90 : 270;
}

// fn_006c4820 plays alone
#include "game.h"
struct T {
    s32 turn_player_towards(s32, s32, s32, s32);  // fn_006f4920
};
extern "C" __declspec(noreturn) void fn_00945934(s32);
namespace here {
    s8 fn_0090cfc0(s32);
}

u32 MatchEng::set_up_free_kick()
{
    u8 whole_frame[512];
    MatchEng *self = this;
    s8 *player;
    s8 value;
    s8 result;
    u8 packed_square;
    s8 new_ball_row;
    s8 column;
    u8 packed_square_2;
    u8 packed_square_3;
    u8 packed_square_4;
    s8 column_2;
    s8 value_14;
    s8 value_15;
    s8 value_16;
    s8 value_17;
    s8 team_2;
    s8 *moving_player;
    s8 value_24;
    *(s8 *)((s32)self + self->restart_team * 54 + 0xf5c6) += 1;
    MatchPl *ball_holder = self->ball_carrier;
    s8 team = self->restart_team;
    self->restart_team = -1;
    if (ball_holder != 0) {
        ball_holder->release_ball();
    }
    if (!((team == 0 && self->ball_row < 3) || (team == 1 && self->ball_row > 8))) {
        s8 ball_row_3 = self->ball_row;
        if (ball_row_3 >= 12) {
            self->ball_row = 11;
        } else if (ball_row_3 < 0) {
            self->ball_row = 0;
        }
        s8 ball_column_2 = self->ball_column;
        if (ball_column_2 >= 9) {
            self->ball_column = 8;
        } else if (ball_column_2 < 0) {
            self->ball_column = 0;
        }
        s8 ball_row_2 = self->ball_row;
        if (team == 0) {
            if (ball_row_2 > 6) {
                self->field_8eb1 = 7;
                s8 value_8 = 4 - here::fn_0090cfc0(2);
                column = value_8 + here::fn_0090cfc0(2);
                new_ball_row = self->ball_row + 4;
            } else {
                self->field_8eb1 = -1;
                s8 value_7 = 4 - here::fn_0090cfc0(2);
                column = value_7 + here::fn_0090cfc0(2);
                new_ball_row = self->ball_row + 3;
            }
        } else if (ball_row_2 < 5) {
            self->field_8eb1 = 7;
            s8 value_6 = 4 - here::fn_0090cfc0(2);
            column = value_6 + here::fn_0090cfc0(2);
            new_ball_row = self->ball_row - 4;
        } else {
            self->field_8eb1 = -1;
            s8 value_5 = 4 - here::fn_0090cfc0(2);
            column = value_5 + here::fn_0090cfc0(2);
            new_ball_row = self->ball_row - 3;
        }
        s32 ball_row = (u8)new_ball_row;
        if (new_ball_row >= 12) {
            ball_row = 11;
        } else if (new_ball_row < 0) {
            ball_row = 0;
        }
        s32 count = 0;
        do {
            player = (s8 *)((s32)self + count * 0x22d8 + 0x4796);
            s32 count_2 = 0;
            while (count_2 < 20) {
                s8 position_slot = player[25];
                if (position_slot >= 0) {
                    if (self->field_8eb1 <= 0) {
                        u8 packed_square_5 = *(u8 *)(*(s32 *)((s32)self + count * 4 + 0xf56e) + (team == count) * 108 + position_slot * 216 + column * 12 + (s8)ball_row);
                        column_2 = packed_square_5 & 15;
                        result = packed_square_5 >> 4;
                    } else {
                        if (count == 1) {
                            if (team == 1) {
                                s8 forward_run_instruction_2 = ((MatchPl *)player)->get_forward_run_instruction();
                                switch (forward_run_instruction_2) {
                                default:
                                    packed_square_4 = *(u8 *)((s32)self->second_team_set_pieces + (team == count) * 108 + position_slot * 216 + column * 12 + (s8)ball_row);
                                    column_2 = packed_square_4 & 15;
                                    result = packed_square_4 >> 4;
                                    break;
                                case 2:
                                    value_17 = 4 - here::fn_0090cfc0(2);
                                    column_2 = value_17 + here::fn_0090cfc0(2);
                                    result = 6;
                                    break;
                                case 1:
                                    value_15 = column - here::fn_0090cfc0(2);
                                    column_2 = value_15 + here::fn_0090cfc0(2);
                                    result = here::fn_0090cfc0(2);
                                    break;
                                }
                            } else {
                                s8 ball_instruction_2 = ((MatchPl *)player)->get_ball_instruction();
                                switch (ball_instruction_2) {
                                default:
                                    packed_square_3 = *(u8 *)((s32)self->second_team_set_pieces + (team == count) * 108 + position_slot * 216 + column * 12 + (s8)ball_row);
                                    column_2 = packed_square_3 & 15;
                                    result = packed_square_3 >> 4;
                                    break;
                                case 3:
                                    value_17 = 4 - here::fn_0090cfc0(2);
                                    column_2 = value_17 + here::fn_0090cfc0(2);
                                    result = 6;
                                    break;
                                case 4:
                                    value_16 = column - here::fn_0090cfc0(2);
                                    column_2 = value_16 + here::fn_0090cfc0(2);
                                    result = 11 - here::fn_0090cfc0(2);
                                    break;
                                }
                            }
                        } else if (count == team) {
                            s8 forward_run_instruction = ((MatchPl *)player)->get_forward_run_instruction();
                            switch (forward_run_instruction) {
                            default:
                                packed_square_2 = *(u8 *)((s32)self->first_team_set_pieces + (team == count) * 108 + position_slot * 216 + column * 12 + (s8)ball_row);
                                column_2 = packed_square_2 & 15;
                                result = packed_square_2 >> 4;
                                break;
                            case 1:
                                value_16 = column - here::fn_0090cfc0(2);
                                column_2 = value_16 + here::fn_0090cfc0(2);
                                result = 11 - here::fn_0090cfc0(2);
                                break;
                            case 2:
                                value_14 = 4 - here::fn_0090cfc0(2);
                                column_2 = value_14 + here::fn_0090cfc0(2);
                                result = 5;
                                break;
                            }
                        } else {
                            s8 ball_instruction = ((MatchPl *)player)->get_ball_instruction();
                            switch (ball_instruction) {
                            default:
                                packed_square = *(u8 *)((s32)self->first_team_set_pieces + (team == count) * 108 + position_slot * 216 + column * 12 + (s8)ball_row);
                                column_2 = packed_square & 15;
                                result = packed_square >> 4;
                                break;
                            case 4:
                                value_15 = column - here::fn_0090cfc0(2);
                                column_2 = value_15 + here::fn_0090cfc0(2);
                                result = here::fn_0090cfc0(2);
                                break;
                            case 3:
                                value_14 = 4 - here::fn_0090cfc0(2);
                                column_2 = value_14 + here::fn_0090cfc0(2);
                                result = 5;
                                break;
                            }
                        }
                    }
                    if (column_2 < 0 || column_2 >= 9 || result < 0 || result >= 12) {
                        REPORT_ERROR(match_eng_source, 0x258f);
                        shut_down_game();
                        do_nothing_finland_awards();
                        fn_00945934(-1);
                    } else {
                        ((MatchPl *)player)->move_player_to_square(column_2, result);
                        self->update_offside_lines();
                        s8 player_row = player[259];
                        if ((s32)player != (s32)self->ball_carrier) {
                            if (((MatchPl *)player)->get_team_index() == 1) {
                                value = self->lower_offside_line - player_row;
                            } else {
                                value = player_row - self->upper_offside_line;
                            }
                            if (value >= 0) {
                                ((MatchPl *)player)->move_up_one_row(1);
                            }
                        } else {
                            ((MatchPl *)player)->move_up_one_row(1);
                        }
                        ((MatchPl *)player)->set_busy_time(0);
                    }
                }
                player += 446;
                count_2++;
            }
            count++;
        } while (count < 2);
        team_2 = team;
    } else {
        s32 team_block = (s32)self + 0x4796;
        s32 count_3 = 0;
        team_2 = team;
        do {
            s32 count_4 = 20;
            moving_player = (s8 *)team_block;
            while (count_4 != 0) {
                s8 position_slot_2 = moving_player[25];
                if (position_slot_2 >= 0) {
                    u8 packed_square_6 = *(u8 *)(*(s32 *)((s32)self + (moving_player[39] == 1) * 4 + 0xf56e) + position_slot_2 * 216 + 162);
                    s8 column_3 = packed_square_6 & 15;
                    s8 row = packed_square_6 >> 4;
                    if (column_3 == self->ball_column && row == self->ball_row && team != count_3) {
                        if (team_2 == 0) {
                            if (row >= 11) {
                                row--;
                            } else {
                                row++;
                            }
                        } else if (row > 0) {
                            row--;
                        } else {
                            row++;
                        }
                    }
                    ((MatchPl *)moving_player)->move_player_to_square(column_3, row);
                    self->update_offside_lines();
                    s8 player_row_2 = moving_player[259];
                    if ((s32)moving_player != (s32)self->ball_carrier) {
                        if (((MatchPl *)moving_player)->get_team_index() == 1) {
                            value_24 = self->lower_offside_line - player_row_2;
                        } else {
                            value_24 = player_row_2 - self->upper_offside_line;
                        }
                        if (value_24 >= 0 && team == count_3) {
                            ((MatchPl *)moving_player)->move_up_one_row(1);
                        }
                    } else if (team == count_3) {
                        ((MatchPl *)moving_player)->move_up_one_row(1);
                    }
                    ((MatchPl *)moving_player)->set_busy_time(0);
                    team_2 = team;
                }
                moving_player += 446;
                count_4--;
            }
            count_3++;
            team_block += 0x22d8;
        } while (count_3 < 2);
    }
    MatchPl *taker = self->pick_set_piece_taker(team, self->restart_type, 0);
    self->field_8ea9 = 0;
    taker->move_player_to_square(self->ball_column, self->ball_row);
    taker->take_ball_possession();
    s32 result_2 = ((T *)taker)->turn_player_towards(self->ball_column, self->ball_row, 4, (s8)(team_2 != 0 ? 1 : 10));
    taker->confidence = 200;
    return result_2;
}

// fn_006c4ec0 plays alone
#include "game.h"
struct Bits0_4 {
    u8 field : 4;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};

void MatchEng::set_up_goal_kick()
{
    u8 whole_frame[512];
    MatchEng *self = this;
    MatchPl *keeper;
    s32 count;
    s32 count_2;
    MatchPl *match_pl;
    MatchPl *player;
    s8 team;
    s8 value;
    s8 pitch_row;
    s8 position_slot;
    MatchPl *match_pl_2;
    team = self->restart_team;
    if (team != 0) {
        keeper = self->second_team_keeper;
        if (team == 1) {
            self->ball_column = 4;
            self->ball_row = 11;
        }
    } else {
        keeper = self->first_team_keeper;
        self->ball_column = 4;
        self->ball_row = 0;
    }
    match_pl_2 = self->ball_carrier;
    if (match_pl_2 != 0) {
        match_pl_2->release_ball();
    }
    player = (MatchPl *)((s32)self + 0x4796);
    count = 0;
    do {
        count_2 = 20;
        match_pl = player;
        while (count_2 != 0) {
            position_slot = match_pl->position_slot;
            if (position_slot >= 0) {
                match_pl->move_player_to_square(((Bits0_4 *)(*(s32 *)((s32)self + (match_pl->team_side == 1) * 4 + 0xf56e) + position_slot * 216 + 162))->field, ((Bits4_4 *)(*(s32 *)((s32)self + (match_pl->team_side == 1) * 4 + 0xf56e) + position_slot * 216 + 162))->field);
                self->update_offside_lines();
                pitch_row = match_pl->pitch_row;
                if (match_pl != self->ball_carrier) {
                    if (match_pl->get_team_index() == 1) {
                        value = self->lower_offside_line - pitch_row;
                    } else {
                        value = pitch_row - self->upper_offside_line;
                    }
                    if (value >= 0 && team == count) {
                        match_pl->move_up_one_row(1);
                    }
                } else if (team == count) {
                    match_pl->move_up_one_row(1);
                }
                match_pl->set_busy_time(0);
            }
            match_pl = (MatchPl *)&match_pl->markers[4];
            count_2--;
        }
        count++;
        player = (MatchPl *)((s32)player + 0x22d8);
    } while (count < 2);
    if (keeper == 0) {
        REPORT_ERROR(match_eng_source, 0x2621);
        self->match_mode = 1;
    } else {
        self->field_8ea9 = 0;
        keeper->move_player_to_square(self->ball_column, self->ball_row);
        keeper->take_ball_possession();
        keeper->confidence = 200;
        keeper->facing_direction = self->ball_row != 0 ? 180 : 0;
        return;
    }
}

// fn_006c50d0 plays
void MatchEng::set_up_penalty_kick()
{
    s8 *player_row;
    MatchPl *match_pl;
    MatchPl *taker;
    MatchPl *match_pl_2;
    s8 team = this->restart_team;
    taker = pick_set_piece_taker(team, 5, 0);
    taker->take_ball_possession();
    this->ball_column = 4;
    s8 spot_row = team != 0 ? 1 : 10;
    this->ball_row = spot_row;
    taker->move_player_to_square(4, spot_row);
    player_row = (s8 *)((s32)this + 0x4899);
    for (s32 left = 20; left != 0; left--) {
        if (player_row[-234] >= 0) {
            match_pl_2 = (MatchPl *)(player_row - 259);
            if (match_pl_2 != taker) {
                if (match_pl_2 == this->first_team_keeper) {
                    ((MatchPl *)(player_row - 259))->move_player_to_square(4, 0);
                } else {
                    s8 value = *player_row;
                    if (value < 2) {
                        ((MatchPl *)(player_row - 259))->move_player_to_square(player_row[-1], 2);
                    } else if (value > 9) {
                        ((MatchPl *)(player_row - 259))->move_player_to_square(player_row[-1], 9);
                    }
                }
            }
        }
        ((MatchPl *)(player_row - 259))->set_busy_time(0);
        if (player_row[8686] >= 0) {
            match_pl = (MatchPl *)(player_row + 8661);
            if (match_pl != taker) {
                if (match_pl == this->second_team_keeper) {
                    match_pl->move_player_to_square(4, 11);
                } else {
                    s8 value_2 = player_row[8920];
                    if (value_2 < 2) {
                        match_pl->move_player_to_square(player_row[8919], 2);
                    } else if (value_2 > 9) {
                        match_pl->move_player_to_square(player_row[8919], 9);
                    }
                }
            }
        }
        ((MatchPl *)(player_row + 8661))->set_busy_time(0);
        player_row += 446;
    }
}

// fn_006c51e0 plays
struct T {
    double get_distance_to_square(s32, s32);  // fn_006f09b0
};
#pragma optimize("p", on)

u32 MatchEng::set_up_kick_off()
{
    MatchEng *self = this;
    MatchPl *match_pl;
    s32 value;
    s8 from_column;
    MatchPl *player;
    s32 value_2;
    s8 from_row;
    MatchPl *taker;
    s8 to_row;
    MatchPl *match_pl_2;
    float best_distance = 10000.0;
    s8 team = self->restart_team;
    if (team < 0 || team > 1) {
        team = 0;
    }
    self->restart_team = -1;
    self->ball_column = 4;
    if (team == 0) {
        self->ball_row = 5;
    } else {
        self->ball_row = 6;
    }
    for (s32 i = 0; i < 2; i++) {
        match_pl_2 = (MatchPl *)((s32)self + 0x4796);
        s32 count = 20;
        player = (MatchPl *)((s32)self + i * 0x22d8 + 0x4796);
        do {
            s8 position_slot = player->position_slot;
            if (position_slot >= 0) {
                s32 slot_offset = position_slot * 27;
                if (player->team_side == 1) {
                    u8 packed_square = *(u8 *)((s32)self->second_team_set_pieces + slot_offset * 8 + 166);
                    from_row = packed_square >> 4;
                    from_column = packed_square & 15;
                    if (from_row < 6) {
                        from_row = 6;
                    }
                } else {
                    u8 packed_square_2 = *(u8 *)((s32)self->first_team_set_pieces + slot_offset * 8 + 158);
                    from_row = packed_square_2 >> 4;
                    from_column = packed_square_2 & 15;
                    if (from_row >= 6) {
                        from_row = 5;
                    }
                }
                player->move_player_to_square(from_column, from_row);
                if (i == 0) {
                    if (from_row < 9) {
                        match_pl_2->turn_player_towards(from_column, from_row, 4, (s8)(from_row + 3));
                    } else {
                        match_pl_2->turn_player_towards(from_column, from_row, 4, 11);
                    }
                } else {
                    if (from_row > 3) {
                        to_row = from_row - 3;
                    } else {
                        to_row = 0;
                    }
                    player->turn_player_towards(from_column, from_row, 4, to_row);
                }
            }
            match_pl_2 = (MatchPl *)&match_pl_2->markers[4];
            player = (MatchPl *)&player->markers[4];
            count--;
        } while (count != 0);
    }
    s32 match_engine = team * 223;
    match_pl = (MatchPl *)((s32)self + match_engine * 40 + 0x4796);
    taker = 0;
    for (s32 left = 20; left != 0; left--) {
        s8 position_slot_2 = match_pl->position_slot;
        match_engine = (u8)position_slot_2;
        if (position_slot_2 >= 0) {
            if (position_slot_2 > 10) {
                match_pl->position_slot = -1;
            } else {
                match_engine = (s32)match_pl->match_engine;
                if (match_engine != 0) {
                    double distance = ((T *)match_pl)->get_distance_to_square(self->ball_column, self->ball_row);
                    if (best_distance > distance) {
                        best_distance = distance;
                        taker = match_pl;
                    }
                }
            }
        }
        match_pl = (MatchPl *)&match_pl->markers[4];
    }
    if (taker != 0) {
        taker->take_ball_possession();
        if (team == 0) {
            s8 column_gap = 4 - from_column;
            s8 row_gap = 11 - from_row;
            if (column_gap == 0 && row_gap == 0) {
                s16 facing_direction = self->ball_direction;
                taker->facing_direction = (s8)facing_direction;
                return (u16)facing_direction;
            }
            value = column_gap * 3;
            value_2 = row_gap;
        } else {
            s8 column_from_centre = 4 - from_column;
            s8 value_9 = -from_row;
            if (column_from_centre == 0 && value_9 == 0) {
                s16 facing_direction_2 = self->ball_direction;
                taker->facing_direction = (s8)facing_direction_2;
                return (u16)facing_direction_2;
            }
            value = column_from_centre * 3;
            value_2 = value_9;
        }
        s16 facing_direction_3 = *(s16 *)((u32)direction_table + (value_2 * 2 + value * 16));
        taker->facing_direction = (s8)facing_direction_3;
        return (u16)facing_direction_3;
    }
    self->match_mode = 1;
    return match_engine;
}

// fn_006c54a0 plays
struct T {
    void set_slot_flags(s32, s32, s32);  // fn_005b5290
    s8 get_match_score(s32, s32, s32, s32, s32, s32, s32);  // fn_006ce310
    void add_match_event(s32, s32, s32, s32, s32, s32, s32);  // fn_006d6f70
};
extern "C" s32 abs(s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
#pragma optimize("p", on)
#pragma pack(1)

void MatchEng::restart_play()
{
    struct Frame {
        u8 unused_0[1];
        s8 part_1;
        s8 part_2;
        s8 part_3;
        s16 part_4;
        char text_6[9];
        s8 part_f;
        u8 unused_10[1];
        s8 part_11;
        u8 part_12[6];
        u8 unused_18[512];
    } frame;
    MatchEng *self = this;
    u32 value;
    u32 home_region_index;
    Club *club;
    u32 away_region_index;
    Club *club_2;
    s8 value_4;
    s8 value_5;
    double number;
    s32 column_from_centre;
    s32 row_distance;
    s8 restart_team_4;
    double number_2;
    s32 column_from_centre_2;
    s32 row_distance_2;
    s8 restart_type_2;
    s8 team_index_2;
    s32 left;
    Formation *team_formation;
    s8 slot;
    s8 *value_14;
    s32 team;
    s8 value_15;
    s32 value_16;
    s32 team_record;
    s32 team_offset;
    s32 count_2;
    Formation *team_formation_2;
    s32 formation_index;
    s8 slot_2;
    s8 *value_21;
    s8 value_22;
    s32 value_23;
    s32 value_24;
    s32 count_3;
    Formation *team_formation_3;
    s32 formation_index_2;
    s8 slot_3;
    s8 *value_27;
    s32 team_2;
    s8 value_28;
    s32 value_29;
    s32 count_4;
    Formation *team_formation_4;
    s8 slot_4;
    s8 *value_31;
    s16 match_clock_2;
    s8 value_33;
    s8 value_34;
    s8 value_35;
    s32 value_36;
    s32 team_3;
    Formation *team_formation_5;
    s32 value_38;
    u32 formation_code;
    s32 formation_name;
    s32 formation_name_2;
    Club *club_3;
    Person *person;
    s32 person_count_2;
    s32 person_id;
    s8 minute;
    Person *person_2;
    s32 person_count_3;
    s32 person_id_2;
    s8 extra;
    s32 value_46;
    s8 extra_2;
    s32 value_47;
    s32 period_end_clock_2;
    Person *manager_person;
    s32 person_count_4;
    s32 manager_person_id;
    s32 count_5;
    s32 team_player;
    s8 restart_team_2;
    s8 result;
    s8 random_roll;
    s8 formation_code_2;
    s8 restart_team_3;
    s8 team_4;
    s8 team_mentality;
    s8 formation_code_3;
    s8 team_index_3;
    s8 count;
    MatchEng2 *commentary_2;
    s8 team_index;
    s32 tired_player;
    s8 value_58;
    s32 value_59;
    s32 match_clock_3;
    self->field_1c5 = 0;
    self->field_4782 = 0;
    self->field_4786 = 0;
    self->field_477e = 0;
    self->loose_ball_power = 0;
    self->field_8ea9 = 0;
    self->pass_receiver = 0;
    self->previous_passer = 0;
    self->last_passer = 0;
    *(s8 *)frame.part_12 = 0;
    *(s8 *)&frame.part_12[1] = 0;
    self->delivery_target = 0;
    self->field_8ed6 = 0;
    self->priority_player = 0;
    self->field_1cd = 0;
    self->offending_player = 0;
    self->fouled_player = 0;
    self->offside_player = 0;
    self->pending_foul_type = 0;
    self->field_8ea6 = -1;
    self->field_8eb9 = -1;
    self->foul_action = -1;
    self->foul_spot_column = -1;
    self->foul_spot_row = -1;
    self->field_475d = -1;
    self->foul_severity = -1;
    if (self->field_1a8 == 0) {
        if (self->restart_type == 8) {
            *(s8 *)&frame.part_4 = 1;
            self->field_476a = -0x3b860000;
            self->field_476e = -0x3b860000;
            *(s8 *)((u8 *)&frame.part_4 + 1) = 1;
        } else {
            match_clock_3 = self->match_clock;
            value_59 = match_clock_3 - self->field_1d4;
            *(s8 *)&frame.part_4 = match_clock_3 - self->field_1d2 > 165;
            *(s8 *)((u8 *)&frame.part_4 + 1) = value_59 > 165;
        }
        minute = self->match_clock / 11;
        if (minute > 60 && random_below(6) == 0) {
            value_58 = 0;
            frame.text_6[0] = 0;
            do {
                if (value_58 != 0) {
                    break;
                }
                tired_player = (s32)self + frame.text_6[0] * 0x22d8 + 0x4796;
                count = 0;
                while (count < 20) {
                    if (value_58 != 0) {
                        break;
                    }
                    if (((MatchPl *)tired_player)->position_slot >= 0 && ((MatchPl *)tired_player)->condition < 6750.0 && ((MatchPl *)tired_player)->field_10d == 0) {
                        *(s8 *)&frame.part_12[2] = ((MatchPl *)tired_player)->squad_index;
                        team_index = ((MatchPl *)tired_player)->get_team_index();
                        commentary_2 = self->commentary;
                        frame.text_6[2] = team_index;
                        ((T *)commentary_2)->add_match_event(0x21cf, (s32)self, *(s32 *)&frame.part_12[2], *(s32 *)&frame.text_6[2], -1, -1, 0);
                        value_58 = 1;
                    }
                    count++;
                    tired_player += 446;
                }
                team_index_3 = frame.text_6[0] += 1;
            } while (team_index_3 < 2);
        }
        team_4 = 0;
        while (team_4 < 2) {
            if (self->restart_type == 5 || self->field_1a8 != 0) {
                break;
            }
            team_mentality = ((MatchMan *)(team_4 * 208 + (s32)self + 0x9032))->choose_team_mentality();
            formation_code_3 = *(s8 *)(team_4 + (s32)self + 427);
            if (team_mentality != formation_code_3 || self->match_clock <= 1) {
                *(s8 *)((u32)frame.part_12 + team_4) = 1;
                *(s8 *)((u32)frame.text_6 + team_4) = formation_code_3;
                *(s8 *)(team_4 + (s32)self + 427) = team_mentality;
            }
            team_4++;
        }
        restart_team_3 = self->restart_team;
        if (restart_team_3 != -1) {
            formation_code_2 = *(s8 *)(restart_team_3 + (s32)self + 427);
            if (formation_code_2 == 3 || formation_code_2 == 4) {
                random_roll = random_below(10);
                *(s32 *)&frame.part_12[2] = random_roll;
                self->match_clock += random_roll;
                result = random_below(random_roll / 2);
                restart_team_2 = self->restart_team;
                self->added_time += result;
                if (*(s8 *)((restart_team_2 == 0) + (s32)self + 427) == 1) {
                    team_player = (s32)self + (restart_team_2 == 0) * 0x22d8 + 0x4796;
                    for (count_5 = 20; count_5 != 0; count_5--) {
                        if (((MatchPl *)team_player)->person != 0) {
                            ((MatchPl *)team_player)->scale_composure((double)*(s32 *)&frame.part_12[2] * 0.1111111111111111 + 1.0);
                        }
                        team_player += 446;
                    }
                }
            }
        }
        manager_person = self->field_904d;
        if (manager_person != 0) {
            person_count_4 = person_count;
            manager_person_id = manager_person->id;
            if (manager_person_id >= person_count_4 - 16 && manager_person_id < person_count_4 && manager_person->classification != 0 && human_managers->get_holiday_value(manager_person) == 0 && (self->field_904b == 0 || is_human_club(self->fixture->home_club) != 0 || human_managers->is_first_option_set(self->field_904d) != 0)) {
                goto go_on;
            }
        }
        if (minute > random_below(50) + 10 && self->match_clock - self->field_8ecc > 55) {
            ((MatchMan *)((s32)self + 0x9032))->pick_starting_eleven(0);
            self->field_8ecc = self->match_clock;
            self->update_team_morale(0);
            self->assign_formation_markers();
        }
        go_on:;
        period_end_clock_2 = self->period_end_clock;
        if (period_end_clock_2 != 495) {
            if (period_end_clock_2 == 990 && minute > 84 && minute < 91 && self->field_8d49 == 0) {
                value_47 = self->added_time / 11;
                extra_2 = value_47;
                if (value_47 <= 2) {
                    extra_2 = 2;
                }
                ((T *)self->commentary)->add_match_event(0x21c1, (s32)self, self->restart_team, 0, 0, 0, extra_2);
                self->field_8d49 = 1;
            }
        } else if (minute > 39 && minute < 46 && self->field_8d48 == 0) {
            value_46 = self->added_time / 11;
            extra = value_46;
            if (value_46 <= 2) {
                extra = 2;
            }
            ((T *)self->commentary)->add_match_event(0x21c1, (s32)self, self->restart_team, 0, 0, 0, extra);
            self->field_8d48 = 1;
        }
        person_2 = self->field_911d;
        if (person_2 != 0) {
            person_count_3 = person_count;
            person_id_2 = person_2->id;
            if (person_id_2 >= person_count_3 - 16 && person_id_2 < person_count_3 && person_2->classification != 0 && human_managers->get_holiday_value(person_2) == 0 && (self->field_911b == 0 || is_human_club(self->fixture->away_club) != 0 || human_managers->is_first_option_set(self->field_911d) != 0)) {
                goto go_on_2;
            }
        }
        if (minute > random_below(50) + 10 && self->match_clock - self->field_8ece > 55) {
            ((MatchMan *)((s32)self + 0x9102))->pick_starting_eleven(0);
            self->field_8ece = self->match_clock;
            self->update_team_morale(1);
            self->assign_formation_markers();
        }
        go_on_2:;
        team_index_2 = 0;
        frame.text_6[2] = 0;
        while (team_index_2 < 2) {
            team_offset = team_index_2 * 208;
            person = (Person *)*(s32 *)(team_offset + (s32)self + 0x904d);
            team_record = team_offset + (s32)self;
            *(s32 *)&frame.part_12[2] = team_record;
            if (person != 0) {
                person_count_2 = person_count;
                person_id = person->id;
                if (person_id >= person_count_2 - 16 && person_id < person_count_2 && person->classification != 0 && human_managers->get_holiday_value(person) == 0) {
                    if (*(s8 *)(team_record + 0x904b) != 0) {
                        if (frame.text_6[2] == 0) {
                            club_3 = self->fixture->home_club;
                        } else {
                            club_3 = self->fixture->away_club;
                        }
                        if (is_human_club(club_3) != 0 || human_managers->is_first_option_set((Person *)*(s32 *)(team_record + 0x904d)) != 0) {
                            team_index_2 = frame.text_6[2] += 1;
                            continue;
                        }
                    } else {
                        team_index_2 = frame.text_6[2] += 1;
                        continue;
                    }
                }
            }
            if (*(s8 *)((u32)frame.part_12 + team_index_2) != 0) {
                formation_name_2 = *(s32 *)(team_record + 0x905d);
                if (formation_name_2 == 0) {
                    formation_name_2 = (u32)not_set_text;
                }
                if (strcmp((char *)formation_name_2, formation_343_text) != 0) {
                    formation_name = *(s32 *)(team_record + 0x905d);
                    if (formation_name == 0) {
                        formation_name = (u32)not_set_text;
                    }
                    if (strcmp((char *)formation_name, attacking_352_formation_name) != 0) {
                        value_24 = 1;
                    } else {
                        value_24 = 0;
                    }
                } else {
                    value_24 = 0;
                }
                formation_code = *(s8 *)(team_index_2 + (s32)self + 427) - 1;
                switch ((s32)formation_code) {
                case 0:
                    value_38 = *(s32 *)(team_record + 0x9051);
                    if ((value_38 == 0 || *(float *)((s32)self + team_index_2 * 4 + 0x476a) >= 2.5 || *(s8 *)(value_38 + 14) > 6) && value_24 != 0) {
                        team_formation_5 = (Formation *)((s32)self + team_index_2 * 0x18e3 + 0x91e2);
                        team_formation_5->set_tactic_flag(0x10000);
                    } else {
                        team_formation_5 = (Formation *)((s32)self + team_index_2 * 0x18e3 + 0x91e2);
                        team_formation_5->set_tactic_flag(0x20000);
                    }
                    team_formation_5->set_tactic_flag(2048);
                    team_formation_5->set_tactic_flag(0x2000);
                    team_3 = *(s32 *)&frame.text_6[2];
                    if (self->match_clock <= 1) {
                        ((T *)self->commentary)->add_match_event(0x2137, (s32)self, -1, team_3, -1, -1, 0);
                        self->push_strong_players_forward(team_3);
                    } else {
                        if (*(s8 *)((u32)&frame.part_4 + team_index_2) != 0) {
                            ((T *)self->commentary)->add_match_event(0x2139, (s32)self, -1, team_3, -1, -1, 0);
                            ((s16 *)self)[team_index_2 + 233] = self->match_clock;
                        }
                        self->push_strong_players_forward(team_3);
                    }
                    break;
                case 1:
                    value_36 = *(s32 *)(team_record + 0x9051);
                    if (value_36 != 0) {
                        value_34 = *(s8 *)(team_index_2 + (s32)self + 429);
                        value_35 = *(s8 *)(value_36 + 14);
                        if (value_35 > (value_34 > 0 ? 18 : 15) && value_24 != 0) {
                            team_formation_4 = (Formation *)((s32)self + team_index_2 * 0x18e3 + 0x91e2);
                            team_formation_4->set_tactic_flag(0x10000);
                            team_formation_4->set_tactic_flag(2048);
                        } else if (value_35 <= 5 && value_34 != 0 && *(float *)((s32)self + team_index_2 * 4 + 0x476a) <= 1.0) {
                            team_formation_4 = (Formation *)((s32)self + team_index_2 * 0x18e3 + 0x91e2);
                            team_formation_4->set_tactic_flag(0x8000);
                            if (*(s8 *)(*(s32 *)(*(s32 *)&frame.part_12[2] + 0x9051) + 19) < (*(s8 *)(team_index_2 + (s32)self + 429) > 0 ? 7 : 4)) {
                                team_formation_4->set_tactic_flag(0x1000);
                            } else {
                                team_formation_4->set_tactic_flag(2048);
                            }
                        } else {
                            team_formation_4 = (Formation *)((s32)self + team_index_2 * 0x18e3 + 0x91e2);
                            team_formation_4->set_tactic_flag(0x20000);
                            team_formation_4->set_tactic_flag(2048);
                        }
                    } else {
                        team_formation_4 = (Formation *)((s32)self + team_index_2 * 0x18e3 + 0x91e2);
                        team_formation_4->set_tactic_flag(0x20000);
                        team_formation_4->set_tactic_flag(2048);
                    }
                    team_formation_4->set_tactic_flag(0x2000);
                    match_clock_2 = self->match_clock;
                    if (match_clock_2 > 1) {
                        value_33 = *(s8 *)((u32)frame.text_6 + team_index_2);
                        if (value_33 != 3 && value_33 != 4 && value_33 != 5) {
                            if (match_clock_2 > 1 && *(s8 *)((u32)frame.text_6 + team_index_2) == 1 && *(s8 *)((u32)&frame.part_4 + team_index_2) != 0) {
                                ((T *)self->commentary)->add_match_event(0x213a, (s32)self, -1, *(s32 *)&frame.text_6[2], -1, -1, 0);
                                ((s16 *)self)[team_index_2 + 233] = self->match_clock;
                            }
                        } else {
                            ((T *)self->commentary)->add_match_event(0x2138, (s32)self, -1, *(s32 *)&frame.text_6[2], -1, -1, 0);
                        }
                    }
                    value_31 = (s8 *)((s32)self + team_index_2 * 0x22d8 + 0x47af);
                    for (count_4 = 20; count_4 != 0; count_4--) {
                        slot_4 = *value_31;
                        if (slot_4 >= 0) {
                            ((T *)team_formation_4)->set_slot_flags(slot_4, 0x400000, 0);
                        }
                        value_31 += 446;
                    }
                    break;
                case 2:
                    value_29 = *(s32 *)(team_record + 0x9051);
                    if (value_29 != 0) {
                        formation_index_2 = team_index_2 * 5;
                        if (*(s8 *)(value_29 + 14) > 16) {
                            team_formation_3 = (Formation *)((s32)self + formation_index_2 * 1280 - team_index_2 * 29 + 0x91e2);
                            team_formation_3->set_tactic_flag(0x20000);
                        } else {
                            team_formation_3 = (Formation *)((s32)self + formation_index_2 * 1280 - team_index_2 * 29 + 0x91e2);
                            team_formation_3->set_tactic_flag(0x8000);
                        }
                        if (*(s8 *)(*(s32 *)(team_record + 0x9051) + 19) >= (*(s8 *)(team_index_2 + (s32)self + 429) > 0 ? 13 : 10)) {
                            team_formation_3->set_tactic_flag(2048);
                        } else {
                            team_formation_3->set_tactic_flag(0x1000);
                        }
                    } else {
                        team_formation_3 = (Formation *)((s32)self + team_index_2 * 0x18e3 + 0x91e2);
                        team_formation_3->set_tactic_flag(0x8000);
                        team_formation_3->set_tactic_flag(0x1000);
                    }
                    team_formation_3->set_tactic_flag(0x2000);
                    if (self->match_clock <= 1) {
                        ((T *)self->commentary)->add_match_event(0x2136, (s32)self, -1, *(s32 *)&frame.text_6[2], -1, -1, 0);
                    } else {
                        value_28 = *(s8 *)((u32)frame.text_6 + team_index_2);
                        if ((value_28 == 2 || value_28 == 1) && *(s8 *)((u32)&frame.part_4 + team_index_2) != 0) {
                            team_2 = *(s32 *)&frame.text_6[2];
                            if (((T *)self)->get_match_score(team_2, (u32)&frame.part_2, (u32)&frame.part_1, (u32)&frame.part_3, (u32)&frame.part_f, (u32)&frame.part_11, 0) <= 0) {
                                ((T *)self->commentary)->add_match_event(0x213d, (s32)self, -1, team_2, -1, -1, 0);
                            } else {
                                ((T *)self->commentary)->add_match_event(0x213b, (s32)self, -1, team_2, -1, -1, 0);
                            }
                            ((s16 *)self)[team_index_2 + 233] = self->match_clock;
                        }
                    }
                    value_27 = (s8 *)((s32)self + team_index_2 * 0x22d8 + 0x47af);
                    for (count_3 = 20; count_3 != 0; count_3--) {
                        slot_3 = *value_27;
                        if (slot_3 >= 0) {
                            ((T *)team_formation_3)->set_slot_flags(slot_3, 0x400000, 0);
                        }
                        value_27 += 446;
                    }
                    break;
                case 4:
                    value_23 = *(s32 *)(team_record + 0x9051);
                    if (value_23 != 0) {
                        value_22 = *(s8 *)(value_23 + 14);
                        if (value_22 > 16 && value_24 != 0) {
                            team_formation_2 = (Formation *)((s32)self + team_index_2 * 0x18e3 + 0x91e2);
                            team_formation_2->set_tactic_flag(0x10000);
                        } else {
                            formation_index = team_index_2 * 5;
                            if (value_22 > 12) {
                                team_formation_2 = (Formation *)((s32)self + formation_index * 1280 - team_index_2 * 29 + 0x91e2);
                                team_formation_2->set_tactic_flag(0x20000);
                            } else {
                                team_formation_2 = (Formation *)((s32)self + formation_index * 1280 - team_index_2 * 29 + 0x91e2);
                                team_formation_2->set_tactic_flag(0x8000);
                            }
                        }
                        if (*(s8 *)(*(s32 *)(team_record + 0x9051) + 19) >= (*(s8 *)(team_index_2 + (s32)self + 429) > 0 ? 13 : 10)) {
                            team_formation_2->set_tactic_flag(2048);
                        } else {
                            team_formation_2->set_tactic_flag(0x1000);
                        }
                    } else {
                        team_formation_2 = (Formation *)((s32)self + team_index_2 * 0x18e3 + 0x91e2);
                        team_formation_2->set_tactic_flag(0x20000);
                        team_formation_2->set_tactic_flag(0x1000);
                    }
                    team_formation_2->set_tactic_flag(0x2000);
                    if (*(s8 *)((u32)&frame.part_4 + team_index_2) != 0) {
                        ((T *)self->commentary)->add_match_event(0x213c, (s32)self, -1, *(s32 *)&frame.text_6[2], -1, -1, 0);
                        ((s16 *)self)[team_index_2 + 233] = self->match_clock;
                    }
                    value_21 = (s8 *)((s32)self + team_index_2 * 0x22d8 + 0x47af);
                    for (count_2 = 20; count_2 != 0; count_2--) {
                        slot_2 = *value_21;
                        if (slot_2 >= 0) {
                            ((T *)team_formation_2)->set_slot_flags(slot_2, 0x400000, 0);
                        }
                        value_21 += 446;
                    }
                    break;
                case 3:
                    value_16 = *(s32 *)(team_record + 0x9051);
                    if (value_16 == 0 || !(*(s8 *)(value_16 + 14) > 18)) {
                        team_formation = (Formation *)((s32)self + team_index_2 * 1280 + team_index_2 * 0x1400 - team_index_2 * 29 + 0x91e2);
                        team_formation->set_tactic_flag(0x8000);
                    } else {
                        team_formation = (Formation *)((s32)self + team_index_2 * 0x18e3 + 0x91e2);
                        team_formation->set_tactic_flag(0x20000);
                    }
                    team_formation->set_tactic_flag(2048);
                    team_formation->set_tactic_flag(0x4000);
                    if (self->match_clock <= 1) {
                        ((T *)self->commentary)->add_match_event(0x2135, (s32)self, -1, *(s32 *)&frame.text_6[2], -1, -1, 0);
                    } else {
                        value_15 = *(s8 *)((u32)frame.text_6 + team_index_2);
                        if ((value_15 == 2 || value_15 == 1) && *(s8 *)((u32)&frame.part_4 + team_index_2) != 0) {
                            team = *(s32 *)&frame.text_6[2];
                            if (((T *)self)->get_match_score(team, (u32)&frame.part_2, (u32)&frame.part_1, (u32)&frame.part_3, (u32)&frame.part_f, (u32)&frame.part_11, 0) <= 0) {
                                ((T *)self->commentary)->add_match_event(0x213d, (s32)self, -1, team, -1, -1, 0);
                            } else {
                                ((T *)self->commentary)->add_match_event(0x213b, (s32)self, -1, team, -1, -1, 0);
                            }
                            ((s16 *)self)[team_index_2 + 233] = self->match_clock;
                        }
                    }
                    value_14 = (s8 *)((s32)self + team_index_2 * 0x22d8 + 0x47af);
                    for (left = 20; left != 0; left--) {
                        slot = *value_14;
                        if (slot >= 0) {
                            ((T *)team_formation)->set_slot_flags(slot, 0x400000, 0);
                        }
                        value_14 += 446;
                    }
                    break;
                }
            }
            team_index_2 = frame.text_6[2] += 1;
        }
        if (self->field_8ebb != 0) {
            restart_type_2 = self->restart_type;
            if (restart_type_2 != 3 && restart_type_2 != 5) {
                if (restart_type_2 == 6) {
                    restart_team_4 = self->restart_team;
                    if (restart_team_4 == 0) {
                        column_from_centre_2 = abs(self->ball_column - 4);
                        row_distance_2 = abs(self->ball_row - 11);
                        if ((s8)column_from_centre_2 >= 0 && (s8)column_from_centre_2 <= 8 && (s8)row_distance_2 >= 0 && (s8)row_distance_2 <= 11) {
                            number_2 = *(float *)((u32)distance_table + ((s8)row_distance_2 * 36 + (s8)column_from_centre_2 * 4));
                        } else {
                            number_2 = 1000.0;
                        }
                        if (number_2 < 5.0) {
                            goto go_on_10;
                        }
                    }
                    if (restart_team_4 == 1) {
                        column_from_centre = abs(self->ball_column - 4);
                        row_distance = abs(self->ball_row);
                        if ((s8)column_from_centre >= 0 && (s8)column_from_centre <= 8 && (s8)row_distance >= 0 && (s8)row_distance <= 11) {
                            number = *(float *)((u32)distance_table + ((s8)row_distance * 36 + (s8)column_from_centre * 4));
                        } else {
                            number = 1000.0;
                        }
                        if (number < 5.0) {
                            goto go_on_10;
                        }
                    }
                }
                ((T *)self)->get_match_score(0, (u32)&frame.part_2, (u32)&frame.part_1, (u32)&frame.part_3, (u32)&frame.part_f, (u32)&frame.part_11, 0);
                value_5 = frame.part_2;
                value_4 = frame.part_1;
                if (value_5 < value_4 || value_5 == value_4 && frame.part_3 == 0) {
                    if (random_below(10) == 0 && is_person_named(self->field_904d, initialise_players_text_7) != 0) {
                        ((T *)self->commentary)->add_match_event(0x212a, (s32)self, -1, 1, -1, -1, 0);
                        goto go_on_10;
                    }
                }
                if ((random_below(frame.part_1 - frame.part_2 + 1) == 0 || frame.part_2 >= frame.part_1 && (frame.part_2 != frame.part_1 || frame.part_3 != 0)) && random_below(frame.part_2 - frame.part_1 + 5) != 0) {
                    if (random_below(frame.part_2 - frame.part_1 + 1) != 0 && (frame.part_2 > frame.part_1 || frame.part_2 == frame.part_1 && frame.part_3 != 0) || random_below(frame.part_1 - frame.part_2 + 5) == 0) {
                        club = self->fixture->away_club;
                        if (manager_manager->is_club_in_crisis(club) != 0 && club->nation->first_language == 8) {
                            ((T *)self->commentary)->add_match_event(0x2129, (s32)self, -1, 1, -1, -1, 0);
                        } else if (random_below(2) == 0 && self->fixture->home_club->id == MIDDLESBROUGH) {
                            ((T *)self->commentary)->add_match_event(0x2127, (s32)self, -1, 0, -1, -1, 0);
                        } else if (random_below(2) == 0 && self->fixture->home_club->id == NEWCASTLE_UNITED) {
                            ((T *)self->commentary)->add_match_event(0x2128, (s32)self, -1, 0, -1, -1, 0);
                        } else if (random_below(2) == 0 && self->fixture->home_club->id == SUNDERLAND) {
                            ((T *)self->commentary)->add_match_event(0x2163, (s32)self, -1, 0, -1, -1, 0);
                        } else if (random_below(2) == 0 && self->fixture->home_club->id == METZ) {
                            ((T *)self->commentary)->add_match_event(0x2166, (s32)self, -1, 0, -1, -1, 0);
                        } else if (random_below(2) == 0 && self->fixture->home_club->id == ASTON_VILLA) {
                            ((T *)self->commentary)->add_match_event(0x212b, (s32)self, -1, 0, -1, -1, 0);
                        } else if (random_below(2) == 0 && self->fixture->home_club->id == MANCHESTER_UNITED) {
                            ((T *)self->commentary)->add_match_event(0x212c, (s32)self, -1, 0, -1, -1, 0);
                        } else if (random_below(2) == 0 && self->fixture->home_club->id == LIVERPOOL) {
                            ((T *)self->commentary)->add_match_event(0x212d, (s32)self, -1, 0, -1, -1, 0);
                        } else {
                            home_region_index = self->fixture->home_club->nation->actual_region - 4;
                            switch ((s32)home_region_index) {
                            case 0:
                            case 8:
                                if (random_below(2) != 0) {
                                    ((T *)self->commentary)->add_match_event(0x216a, (s32)self, -1, 0, -1, -1, 0);
                                } else {
                                    ((T *)self->commentary)->add_match_event(0x216b, (s32)self, -1, 0, -1, -1, 0);
                                }
                                break;
                            case 9:
                                if (random_below(2) != 0) {
                                    ((T *)self->commentary)->add_match_event(0x216a, (s32)self, -1, 0, -1, -1, 0);
                                } else {
                                    ((T *)self->commentary)->add_match_event(0x2167, (s32)self, -1, 0, -1, -1, 0);
                                }
                                break;
                            case 10:
                                ((T *)self->commentary)->add_match_event(0x2118, (s32)self, -1, 0, -1, -1, 0);
                                break;
                            }
                        }
                    }
                } else {
                    club_2 = self->fixture->home_club;
                    if (manager_manager->is_club_in_crisis(club_2) != 0 && club_2->nation->first_language == 8) {
                        ((T *)self->commentary)->add_match_event(0x2129, (s32)self, -1, 0, -1, -1, 0);
                    } else if (random_below(2) == 0 && self->fixture->away_club->id == MIDDLESBROUGH) {
                        ((T *)self->commentary)->add_match_event(0x2127, (s32)self, -1, 1, -1, -1, 0);
                    } else if (random_below(2) == 0 && self->fixture->away_club->id == NEWCASTLE_UNITED) {
                        ((T *)self->commentary)->add_match_event(0x2128, (s32)self, -1, 1, -1, -1, 0);
                    } else if (random_below(2) == 0 && self->fixture->away_club->id == SUNDERLAND) {
                        ((T *)self->commentary)->add_match_event(0x2163, (s32)self, -1, 1, -1, -1, 0);
                    } else if (random_below(2) == 0 && self->fixture->away_club->id == METZ) {
                        ((T *)self->commentary)->add_match_event(0x2166, (s32)self, -1, 1, -1, -1, 0);
                    } else if (random_below(2) == 0 && self->fixture->away_club->id == ASTON_VILLA) {
                        ((T *)self->commentary)->add_match_event(0x212b, (s32)self, -1, 1, -1, -1, 0);
                    } else if (random_below(2) == 0 && self->fixture->away_club->id == MANCHESTER_UNITED) {
                        ((T *)self->commentary)->add_match_event(0x212c, (s32)self, -1, 1, -1, -1, 0);
                    } else if (random_below(2) == 0 && self->fixture->away_club->id == LIVERPOOL) {
                        ((T *)self->commentary)->add_match_event(0x212d, (s32)self, -1, 1, -1, -1, 0);
                    } else {
                        away_region_index = self->fixture->away_club->nation->actual_region - 4;
                        switch ((s32)away_region_index) {
                        case 0:
                        case 8:
                            if (random_below(2) != 0) {
                                ((T *)self->commentary)->add_match_event(0x216a, (s32)self, -1, 1, -1, -1, 0);
                            } else {
                                ((T *)self->commentary)->add_match_event(0x216b, (s32)self, -1, 1, -1, -1, 0);
                            }
                            break;
                        case 9:
                            if (random_below(2) != 0) {
                                ((T *)self->commentary)->add_match_event(0x216a, (s32)self, -1, 1, -1, -1, 0);
                            } else {
                                ((T *)self->commentary)->add_match_event(0x2167, (s32)self, -1, 1, -1, -1, 0);
                            }
                            break;
                        case 10:
                            ((T *)self->commentary)->add_match_event(0x2118, (s32)self, -1, 1, -1, -1, 0);
                            break;
                        }
                    }
                }
            }
        }
        go_on_10:;
        value = self->restart_type - 1;
        switch ((s32)value) {
        case 1:
            self->set_up_throw_in();
            break;
        case 0:
            break;
        case 2:
            self->set_up_corner_or_goal_kick();
            return;
        case 3:
            self->set_up_goal_kick();
            return;
        case 4:
            self->set_up_penalty_kick();
            return;
        case 5:
        case 6:
            self->set_up_free_kick();
            return;
        case 7:
            self->set_up_kick_off();
            return;
        default:
            REPORT_ERROR(match_eng_source, 0x29ab);
            shut_down_game();
            do_nothing_finland_awards();
            fn_00945934(-1);
        }
    }
}

// fn_006c6a30 plays
struct T {
    s8 fn_006bce80(s32, s32, s32, s32);
    double get_distance_to_square(s32, s32);  // fn_006f09b0
    s8 is_in_goalmouth(s32);  // fn_006f5b20
    s8 check_turn_to_square(s32, s32, s32, s32, s32, float, s32);  // fn_00713e90
    s64 get_player_instructions();  // fn_007163c0
    s16 get_player_flags();  // fn_00717410
};
extern "C" s32 abs(s32);
extern "C" double pow(double, double);
#pragma optimize("p", on)
#pragma pack(1)

MatchPl *MatchEng::choose_cross_or_pass_option(s8 value, s8 value_2, s32 out_action, s32 out_target_x, s32 out_target_y, s32 out_extra, s32 out_score, s8 flag)
{
    struct Frame {
        s8 value_3;
        s8 value_4;
        u8 unused[2];
        s8 result;
        u8 unused_2[1];
        char out_penalty[114];
    } frame;
    MatchEng *self = this;
    s8 count;
    s32 value_5;
    s32 value_6;
    s8 flag_2;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s32 value_15;
    s32 value_16;
    s8 value_17;
    s8 is_crossing_position_2;
    s8 out_penalty_2;
    s8 out_penalty_3;
    u32 value_20;
    s32 value_21;
    s8 value_22;
    s32 value_23;
    s16 value_24;
    s32 value_25;
    s8 out_penalty_4;
    s8 restart_team_5;
    s32 value_28;
    s32 value_29;
    MatchPl *player;
    MatchPl *player_2;
    s8 restart_team_6;
    s8 restart_team_7;
    s8 restart_team_8;
    MatchPl *match_pl;
    s8 restart_team_9;
    double number;
    double number_2;
    double number_3;
    s32 value_34;
    s8 value_35;
    s8 value_36;
    s8 pitch_row;
    MatchPl *match_pl_2;
    s8 value_37;
    double number_4;
    MatchPl *match_pl_3;
    s8 out_penalty_5;
    s8 count_2;
    s32 count_3;
    s8 *pointer;
    s8 restart_team_10;
    double number_5;
    double number_6;
    double number_7;
    double number_8;
    double number_9;
    double number_10;
    double number_11;
    s32 value_40;
    s32 value_41;
    MatchPl *match_pl_4;
    s8 restart_team_11;
    s32 value_43;
    s8 restart_team_12;
    s8 restart_team_13;
    s32 value_46;
    s8 restart_team_14;
    s8 restart_team_15;
    s32 value_49;
    s8 restart_team_16;
    s8 restart_team_17;
    s32 value_52;
    s32 value_53;
    s32 value_54;
    s32 value_55;
    MatchPl *match_pl_5;
    double number_12;
    double number_13;
    double number_14;
    s32 aim_column;
    s8 *ball_carrier_2;
    s32 restart_team_18;
    u8 restart_team_19;
    s32 restart_team_20;
    u8 restart_team_21;
    s8 position_slot_3;
    s32 value_61;
    s32 value_62;
    s32 value_63;
    double number_15;
    double number_16;
    s32 value_64;
    s32 value_65;
    double number_17;
    MatchPl *match_pl_6;
    s32 out_penalty_6;
    s32 value_67;
    s8 value_68;
    s8 value_69;
    s32 value_70;
    Competition *competition_2;
    MatchFixture *fixture_2;
    s8 value_73;
    s8 pitch_column;
    s8 out_penalty_7;
    s8 out_penalty_8;
    MatchPl *match_pl_7;
    s32 value_76;
    s32 value_77;
    s32 left;
    double distance;
    s8 *team_player;
    s32 value_78;
    s32 value_79;
    s8 out_penalty_9;
    s32 value_81;
    s32 value_82;
    s32 out_penalty_10;
    s32 value_84;
    s8 team_side;
    s8 pitch_row_2;
    double distance_2;
    s8 *team_player_2;
    s8 restart_team_22;
    s8 value_86;
    s8 value_87;
    s8 pitch_row_3;
    s32 limit;
    s32 value_88;
    s32 value_89;
    s32 value_90;
    s32 value_91;
    s32 value_92;
    MatchPl *squad_player;
    s8 reserve;
    MatchFixture *fixture_3;
    Club *club;
    s8 team_side_2;
    s8 reserve_2;
    MatchFixture *fixture_4;
    Club *club_2;
    s8 team_side_3;
    s8 reserve_3;
    Club *club_3;
    s8 team_side_4;
    s32 value_95;
    s32 value_96;
    MatchPl *match_pl_8;
    s32 value_97;
    s8 clear_run;
    s32 value_98;
    MatchPl *match_pl_9;
    s32 value_99;
    s8 pitch_row_4;
    s8 restart_team_2;
    double condition;
    s16 value_101;
    s8 position_slot;
    s32 value_102;
    s8 value_103;
    s8 value_104;
    double nearness;
    s8 pitch_column_2;
    double distance_3;
    s8 *team_player_3;
    s8 restart_team_3;
    s8 pitch_column_3;
    s8 restart_team_4;
    s8 position_slot_2;
    MatchPl *match_pl_10;
    double distance_4;
    s8 *team_player_4;
    s32 value_107;
    s32 value_108;
    s32 column;
    s8 pitch_column_4;
    MatchPl *match_pl_11;
    s32 value_109;
    s32 nation_id;
    Nation *nation;
    MatchPl *match_pl_12;
    *(s32 *)&frame.out_penalty[82] = 0;
    match_pl_12 = self->ball_carrier;
    self->restart_type = 0;
    *(s32 *)&frame.out_penalty[46] = 0x3e4ccccd;
    nation = match_pl_12->person->nation;
    if (nation != 0) {
        nation_id = nation->id;
        if (nation_id != ENGLAND && nation_id != SCOTLAND && nation_id != WALES && nation_id != NORTHERN_IRELAND && nation_id != REPUBLIC_OF_IRELAND && nation_id != NORWAY) {
            if (nation_id == SWEDEN || nation_id == DENMARK || nation_id == GERMANY) {
                *(s32 *)&frame.out_penalty[46] = 0x3f19999a;
            }
        } else {
            *(s32 *)&frame.out_penalty[46] = 0x3f800000;
        }
    }
    value_109 = self->ball_carrier->field_29 * 3 - random_below(500) - 3000;
    *(s32 *)out_score = value_109 + random_below(500);
    if (self->ball_carrier->is_in_own_half() == 0 && self->get_clear_run_on_goal(self->ball_carrier) == 1 && self->ball_carrier->is_facing_goal() != 0) {
        return 0;
    }
    restart_team_21 = self->restart_team;
    if (restart_team_21 == 0) {
        if (value >= 2 && value <= 6 && value_2 >= 10 && value_2 <= 11) {
            value_46 = 1;
        } else {
            value_46 = 0;
        }
    } else if (value >= 2 && value <= 6 && value_2 >= 0) {
        value_46 = 1;
        if (!(value_2 <= 1)) {
            value_46 = 0;
        }
    } else {
        value_46 = 0;
    }
    if (restart_team_21 == 1) {
        if (value >= 2 && value <= 6 && value_2 >= 10 && value_2 <= 11) {
            restart_team_20 = restart_team_21;
        } else {
            restart_team_20 = 0;
        }
    } else if (value >= 2 && value <= 6 && value_2 >= 0) {
        restart_team_20 = 1;
        if (!(value_2 <= 1)) {
            restart_team_20 = 0;
        }
    } else {
        restart_team_20 = 0;
    }
    match_pl_11 = self->ball_carrier;
    pitch_column_4 = match_pl_11->pitch_column;
    frame.out_penalty[74] = match_pl_11->pitch_row;
    frame.out_penalty[78] = pitch_column_4;
    value_107 = restart_team_21 == 0;
    column = *(s32 *)&frame.out_penalty[78];
    value_108 = value_107 * 8;
    *(s32 *)&frame.out_penalty[58] = 0x459c4000;
    team_player_4 = (s8 *)((s32)self + value_108 * 1280 - value_107 * 1320 + 0x4796);
    value_9 = 0;
    do {
        if (team_player_4[25] >= 0 && (s8)(((T *)team_player_4)->get_player_flags() & 1) == 0) {
            distance_4 = ((T *)team_player_4)->get_distance_to_square(column, *(s32 *)&frame.out_penalty[74]);
            if (distance_4 != 0.0) {
                if (distance_4 < *(float *)&frame.out_penalty[58]) {
                    *(float *)&frame.out_penalty[58] = distance_4;
                }
            } else {
                *(s32 *)&frame.out_penalty[78] = 0;
                goto go_on_3;
            }
        }
        value_104 = value_9 + 1;
        value_9 = (u8)value_104;
        team_player_4 += 446;
    } while (value_104 < 20);
    *(s32 *)&frame.out_penalty[78] = *(s32 *)&frame.out_penalty[58];
    go_on_3:;
    count = 0;
    *(s32 *)&frame.out_penalty[14] = (s32)self + self->restart_team * 0x22d8 + 0x4796;
    while (count < 20) {
        if (*(s8 *)(*(s32 *)&frame.out_penalty[14] + 25) >= 0) {
            match_pl_10 = self->ball_carrier;
            if (*(s32 *)&frame.out_penalty[14] != (s32)match_pl_10) {
                position_slot_2 = match_pl_10->position_slot;
                if (position_slot_2 >= 0 && position_slot_2 <= 10 && ((s16 *)((s32 *)self)[match_pl_10->team_side + 9135])[position_slot_2] == 1) {
                    restart_team_4 = self->restart_team;
                    if (restart_team_4 == 0 && value_2 > *(s8 *)(*(s32 *)&frame.out_penalty[14] + 259) || restart_team_4 == 1 && value_2 < *(s8 *)(*(s32 *)&frame.out_penalty[14] + 259)) {
                        count++;
                        *(s32 *)&frame.out_penalty[14] += 446;
                        continue;
                    }
                }
                match_pl_2 = (MatchPl *)*(s32 *)&frame.out_penalty[14];
                restart_team_3 = self->restart_team;
                pitch_column_3 = match_pl_2->pitch_column;
                frame.out_penalty[86] = match_pl_2->pitch_row;
                frame.out_penalty[90] = pitch_column_3;
                *(s32 *)&frame.out_penalty[62] = 0x459c4000;
                value_9 = 0;
                team_player_3 = (s8 *)((s32)self + (restart_team_3 == 0) * 0x22d8 + 0x4796);
                do {
                    if (team_player_3[25] >= 0 && (s8)(((T *)team_player_3)->get_player_flags() & 1) == 0) {
                        distance_3 = ((T *)team_player_3)->get_distance_to_square(*(s32 *)&frame.out_penalty[90], *(s32 *)&frame.out_penalty[86]);
                        if (distance_3 != 0.0) {
                            if (distance_3 < *(float *)&frame.out_penalty[62]) {
                                *(float *)&frame.out_penalty[62] = distance_3;
                            }
                        } else {
                            *(s32 *)&frame.out_penalty[6] = 0;
                            goto go_on_4;
                        }
                    }
                    value_103 = value_9 + 1;
                    value_9 = (u8)value_103;
                    team_player_3 += 446;
                } while (value_103 < 20);
                *(s32 *)&frame.out_penalty[6] = *(s32 *)&frame.out_penalty[62];
                go_on_4:;
                frame.result = 0;
                if (flag != 54 && flag != 55) {
                    pitch_column_2 = match_pl_2->pitch_column;
                    frame.out_penalty[94] = match_pl_2->pitch_row;
                    nearness = *(float *)&frame.out_penalty[6];
                    frame.out_penalty[98] = pitch_column_2;
                    if (self->ball_carrier->is_square_in_view(*(s32 *)&frame.out_penalty[98], *(s32 *)&frame.out_penalty[94], 1, *(float *)&frame.out_penalty[78], nearness, (u32)&frame.result) != 0) {
                        match_pl_2 = (MatchPl *)*(s32 *)&frame.out_penalty[14];
                    } else {
                        count++;
                        *(s32 *)&frame.out_penalty[14] += 446;
                        continue;
                    }
                }
                position_slot = match_pl_2->position_slot;
                if (position_slot >= 0 && position_slot <= 10) {
                    value_70 = 0;
                    value_101 = ((s16 *)((s32 *)self)[match_pl_2->team_side + 9135])[position_slot];
                    *(s32 *)&frame.out_penalty[58] = (u16)value_101;
                } else {
                    value_70 = 0;
                    value_101 = 0;
                    *(s32 *)&frame.out_penalty[58] = 0;
                }
                *(s32 *)&frame.out_penalty[26] = (s32)(5000.0 - ((double)*(float *)&frame.out_penalty[6] * *(float *)&frame.out_penalty[6]) * -50.0);
                if (match_pl_2->is_in_attacking_end() != 0) {
                    value_102 = *(s32 *)&frame.out_penalty[26] - 1500;
                } else if (match_pl_2->is_in_own_half() != 0) {
                    restart_team_2 = self->restart_team;
                    pitch_row_4 = match_pl_2->pitch_row;
                    if ((s8)(restart_team_2 == 0) == 1) {
                        if (!(pitch_row_4 < 3)) {
                            value_102 = *(s32 *)&frame.out_penalty[26] + 3000;
                        } else {
                            value_102 = *(s32 *)&frame.out_penalty[26] + 0x2710;
                        }
                    } else if (!(restart_team_2 != 0 && pitch_row_4 > 8)) {
                        value_102 = *(s32 *)&frame.out_penalty[26] + 3000;
                    } else {
                        value_102 = *(s32 *)&frame.out_penalty[26] + 0x2710;
                    }
                } else {
                    goto go_on_6;
                }
                *(s32 *)&frame.out_penalty[26] = value_102;
                go_on_6:;
                if (value_101 != 1) {
                    condition = match_pl_2->condition;
                    *(s32 *)&frame.out_penalty[74] = match_pl_2->rating_points;
                    *(s32 *)&frame.out_penalty[2] = (s32)(((condition + (double)*(s32 *)&frame.out_penalty[74]) - 15000.0) * 0.25);
                } else {
                    *(s32 *)&frame.out_penalty[2] = value_70;
                }
                if (match_pl_2->is_in_own_half() == 0) {
                    clear_run = self->get_clear_run_on_goal(match_pl_2);
                    if (clear_run == 1) {
                        value_99 = *(s32 *)&frame.out_penalty[2] + 2000;
                        *(s32 *)&frame.out_penalty[26] -= 2000;
                        match_pl_9 = self->ball_carrier;
                        *(s32 *)&frame.out_penalty[2] = value_99;
                        if ((((T *)match_pl_9)->get_player_instructions() & 0x100000000i64) != 0) {
                            value_98 = *(s32 *)&frame.out_penalty[26] - 2000;
                            *(s32 *)&frame.out_penalty[2] += 2000;
                            *(s32 *)&frame.out_penalty[26] = value_98;
                        }
                    } else if (clear_run == 2) {
                        value_97 = *(s32 *)&frame.out_penalty[2] + 4000;
                        *(s32 *)&frame.out_penalty[26] -= 4000;
                        match_pl_8 = self->ball_carrier;
                        *(s32 *)&frame.out_penalty[2] = value_97;
                        if ((((T *)match_pl_8)->get_player_instructions() & 0x100000000i64) != 0) {
                            value_96 = *(s32 *)&frame.out_penalty[26] - 4000;
                            *(s32 *)&frame.out_penalty[2] += 4000;
                            *(s32 *)&frame.out_penalty[26] = value_96;
                        }
                    } else if ((((T *)self->ball_carrier)->get_player_instructions() & 0x100000000i64) != 0) {
                        value_95 = *(s32 *)&frame.out_penalty[26] - 500;
                        *(s32 *)&frame.out_penalty[2] += 500;
                        *(s32 *)&frame.out_penalty[26] = value_95;
                    }
                }
                fixture_2 = self->fixture;
                *(s32 *)&frame.out_penalty[42] = value_70;
                *(s32 *)&frame.out_penalty[50] = value_70;
                *(s32 *)&frame.out_penalty[54] = value_70;
                competition_2 = fixture_2->competition;
                if ((s32)competition_2 != value_70) {
                    value_70 = competition_2->reputation * 25 - 300;
                }
                team_side_4 = match_pl_2->team_side;
                value_67 = -(value_70 * 4);
                *(s32 *)&frame.out_penalty[34] = value_70;
                *(s32 *)&frame.out_penalty[22] = value_67;
                *(s32 *)&frame.out_penalty[30] = 0;
                if (team_side_4 != 0) {
                    reserve_3 = fixture_2->field_41 == 0;
                    if (team_side_4 != 0) {
                        club_3 = fixture_2->away_club;
                    } else {
                        club_3 = fixture_2->home_club;
                    }
                } else {
                    reserve_3 = fixture_2->field_40 == 0;
                    if (team_side_4 != 0) {
                        club_3 = fixture_2->away_club;
                    } else {
                        club_3 = fixture_2->home_club;
                    }
                }
                if (match_pl_2->person == tactics_manager->get_penalty_order_taker(club_3, 0, reserve_3)) {
                    *(s32 *)&frame.out_penalty[2] += 1000;
                } else {
                    team_side_3 = match_pl_2->team_side;
                    fixture_4 = self->fixture;
                    if (team_side_3 != 0) {
                        reserve_2 = fixture_4->field_41 == 0;
                        if (team_side_3 != 0) {
                            club_2 = fixture_4->away_club;
                        } else {
                            club_2 = fixture_4->home_club;
                        }
                    } else {
                        reserve_2 = fixture_4->field_40 == 0;
                        if (team_side_3 != 0) {
                            club_2 = fixture_4->away_club;
                        } else {
                            club_2 = fixture_4->home_club;
                        }
                    }
                    if (match_pl_2->person == tactics_manager->get_penalty_order_taker(club_2, 1, reserve_2)) {
                        team_side_2 = match_pl_2->team_side;
                        fixture_3 = self->fixture;
                        if (team_side_2 != 0) {
                            reserve = fixture_3->field_41 == 0;
                            if (team_side_2 != 0) {
                                club = fixture_3->away_club;
                            } else {
                                club = fixture_3->home_club;
                            }
                        } else {
                            reserve = fixture_3->field_40 == 0;
                            if (team_side_2 != 0) {
                                club = fixture_3->away_club;
                            } else {
                                club = fixture_3->home_club;
                            }
                        }
                        squad_player = ((MatchMan *)(self->ball_carrier->team_side * 208 + (s32)self + 0x9032))->find_squad_player(tactics_manager->get_penalty_order_taker(club, 0, reserve));
                        if (squad_player == 0 || squad_player->position_slot < 0) {
                            *(s32 *)&frame.out_penalty[2] += 1000;
                        }
                    } else {
                        value_89 = (s32)(((double)match_pl_2->match_vision * match_pl_2->match_vision) * -5.0);
                        value_70 -= value_89;
                        value_92 = -value_89;
                        *(s32 *)&frame.out_penalty[34] = value_70;
                        *(s32 *)&frame.out_penalty[30] = value_92;
                    }
                }
                if (((T *)match_pl_2)->is_in_goalmouth((s8)(match_pl_2->team_side == 0)) != 0) {
                    value_88 = (s32)(((double)match_pl_2->match_finishing * match_pl_2->match_finishing) * 5.0) - (s32)(((double)match_pl_2->match_technique * match_pl_2->match_pace) * -5.0);
                    value_67 = *(s32 *)&frame.out_penalty[22];
                    value_70 += value_88;
                    value_91 = *(s32 *)&frame.out_penalty[30] + value_88;
                    *(s32 *)&frame.out_penalty[34] = value_70;
                    *(s32 *)&frame.out_penalty[30] = value_91;
                }
                if (self->ball_carrier->is_in_attacking_end() == 0) {
                    if ((u8)(((T *)self->ball_carrier)->get_player_instructions() & 1) != 0) {
                        value_90 = *(s32 *)(self->restart_team * 0x18e3 + (s32)self + 0x9766);
                        if ((s8)(value_90 & 8) == 0) {
                            if ((s8)(value_90 & 4) == 0) {
                                if ((s8)(value_90 & 2) != 0) {
                                    value_67 -= 250;
                                    *(s32 *)&frame.out_penalty[34] = value_70 + 250;
                                    *(s32 *)&frame.out_penalty[22] = value_67;
                                }
                                goto go_on_11;
                            }
                            value_67 += 500;
                            *(s32 *)&frame.out_penalty[34] = value_70 - 750;
                            *(s32 *)&frame.out_penalty[22] = value_67;
                            goto go_on_11;
                        }
                    } else if ((u8)(((T *)self->ball_carrier)->get_player_instructions() & 16) == 0) {
                        if ((u8)(((T *)self->ball_carrier)->get_player_instructions() & 8) != 0) {
                            value_67 += 500;
                            *(s32 *)&frame.out_penalty[34] = value_70 - 750;
                            *(s32 *)&frame.out_penalty[22] = value_67;
                            goto go_on_11;
                        }
                        if ((u8)(((T *)self->ball_carrier)->get_player_instructions() & 4) != 0) {
                            value_67 -= 250;
                            *(s32 *)&frame.out_penalty[34] = value_70 + 250;
                            *(s32 *)&frame.out_penalty[22] = value_67;
                        }
                        goto go_on_11;
                    }
                    value_67 += 1000;
                    *(s32 *)&frame.out_penalty[34] = value_70 - 1000;
                    *(s32 *)&frame.out_penalty[22] = value_67;
                }
                go_on_11:;
                if (*(s16 *)&frame.out_penalty[58] != 1) {
                    *(s32 *)&frame.out_penalty[74] = match_pl_2->field_105 * match_pl_2->field_104 * self->ball_carrier->field_10b * 38;
                    limit = *(s32 *)&frame.out_penalty[26] * 6;
                    *(double *)&frame.out_penalty[106] = (double)*(s32 *)&frame.out_penalty[74] * 0.1;
                    *(s32 *)&frame.out_penalty[74] = random_below(limit);
                    if ((double)*(s32 *)&frame.out_penalty[74] <= *(double *)&frame.out_penalty[106] && ((T *)self)->fn_006bce80((s32)match_pl_2, (u32)&frame.value_3, (u32)&frame.value_4, 0) != 0) {
                        value_86 = frame.value_3;
                        if (value_86 < 0) {
                            value_86 = 0;
                            frame.value_3 = value_86;
                        } else if (value_86 > 8) {
                            value_86 = 8;
                            frame.value_3 = value_86;
                        }
                        value_87 = frame.value_4;
                        if (value_87 < 0) {
                            value_87 = 0;
                            frame.value_4 = value_87;
                        } else if (value_87 > 11) {
                            value_87 = 11;
                            frame.value_4 = value_87;
                        }
                        pitch_column = match_pl_2->pitch_column;
                        value_67 = (u8)pitch_column;
                        if (value_86 == pitch_column) {
                            pitch_row_3 = match_pl_2->pitch_row;
                            if (value_87 == pitch_row_3) {
                                value_5 = 0;
                                frame.out_penalty[38] = pitch_column;
                                frame.out_penalty[18] = pitch_row_3;
                                goto go_on_15;
                            }
                        }
                        frame.out_penalty[18] = value_87;
                        restart_team_22 = self->restart_team;
                        frame.out_penalty[38] = value_86;
                        *(s32 *)&frame.out_penalty[66] = 0x459c4000;
                        value_67 = 0;
                        team_player_2 = (s8 *)((s32)self + (restart_team_22 == 0) * 0x22d8 + 0x4796);
                        do {
                            if (team_player_2[25] >= 0 && (s8)(((T *)team_player_2)->get_player_flags() & 1) == 0) {
                                distance_2 = ((T *)team_player_2)->get_distance_to_square(*(s32 *)&frame.out_penalty[38], *(s32 *)&frame.out_penalty[18]);
                                if (distance_2 != 0.0) {
                                    if (distance_2 < *(float *)&frame.out_penalty[66]) {
                                        *(float *)&frame.out_penalty[66] = distance_2;
                                    }
                                } else {
                                    *(s32 *)&frame.out_penalty[6] = 0;
                                    value_5 = 1;
                                    if ((s8)(((T *)match_pl_2)->get_player_flags() & 64) != 0) {
                                        *(s32 *)&frame.out_penalty[2] += match_pl_2->field_104 * match_pl_2->field_105 * 50;
                                        value_5 = 1;
                                    }
                                    goto go_on_15;
                                }
                            }
                            value_73 = value_67 + 1;
                            value_67 = (u8)value_73;
                            team_player_2 += 446;
                        } while (value_73 < 20);
                        *(s32 *)&frame.out_penalty[6] = *(s32 *)&frame.out_penalty[66];
                        value_5 = 1;
                        if ((s8)(((T *)match_pl_2)->get_player_flags() & 64) != 0) {
                            *(s32 *)&frame.out_penalty[2] += match_pl_2->field_104 * match_pl_2->field_105 * 50;
                            value_5 = 1;
                        }
                        goto go_on_15;
                    }
                }
                pitch_row_2 = match_pl_2->pitch_row;
                value_5 = 0;
                frame.out_penalty[38] = match_pl_2->pitch_column;
                frame.out_penalty[18] = pitch_row_2;
                go_on_15:;
                team_side = match_pl_2->team_side;
                pitch_row = match_pl_2->pitch_row;
                if (team_side == 1) {
                    value_36 = self->lower_offside_line - pitch_row;
                } else {
                    value_36 = pitch_row - self->upper_offside_line;
                }
                value_37 = value_36 + 1;
                value_34 = (u8)value_37;
                if (value_37 > -2 && (*(s32 *)((s32)self + (team_side == 0) * 0x18e3 + 0x9766) & 1024) != 0 && self->ball_carrier->field_106 != 0) {
                    value_69 = match_pl_2->field_107;
                    value_67 = (u8)value_69;
                    if (value_69 < random_below(50)) {
                        value_34 = (u8)(value_36 + 2);
                    }
                }
                if (flag == 54) {
                    value_34 = 252;
                } else if ((s8)value_34 >= 0) {
                    value_35 = value_34 * value_34 + 1;
                    value_68 = match_pl_2->field_107;
                    value_67 = (u8)value_68;
                    value_84 = value_35;
                    value_34 = (u8)value_35;
                    if (value_68 < random_below(value_84 * 10 + 10)) {
                        *(s32 *)&frame.out_penalty[2] -= (self->ball_carrier->field_10b * 400 + 500) * value_84 * value_84;
                    }
                }
                restart_team_19 = self->restart_team;
                out_penalty_9 = frame.out_penalty[38];
                if (restart_team_19 == 0) {
                    if (out_penalty_9 >= 2 && out_penalty_9 <= 6) {
                        out_penalty_8 = frame.out_penalty[18];
                        out_penalty_6 = (u8)out_penalty_8;
                        if (out_penalty_8 >= 10 && out_penalty_8 <= 11) {
                            value_49 = 1;
                        } else {
                            value_49 = 0;
                        }
                    } else {
                        out_penalty_6 = (u8)frame.out_penalty[18];
                        value_49 = 0;
                    }
                } else if (out_penalty_9 >= 2 && out_penalty_9 <= 6) {
                    out_penalty_7 = frame.out_penalty[18];
                    out_penalty_6 = (u8)out_penalty_7;
                    if (out_penalty_7 >= 0 && out_penalty_7 <= 1) {
                        value_49 = 1;
                    } else {
                        value_49 = 0;
                    }
                } else {
                    out_penalty_6 = (u8)frame.out_penalty[18];
                    value_49 = 0;
                }
                if (restart_team_19 == 1) {
                    if (out_penalty_9 >= 2 && out_penalty_9 <= 6 && (s8)out_penalty_6 >= 10 && (s8)out_penalty_6 <= 11) {
                        restart_team_18 = restart_team_19;
                    } else {
                        restart_team_18 = 0;
                    }
                } else if (out_penalty_9 >= 2 && out_penalty_9 <= 6 && (s8)out_penalty_6 >= 0) {
                    restart_team_18 = 1;
                    if (!((s8)out_penalty_6 <= 1)) {
                        restart_team_18 = 0;
                    }
                } else {
                    restart_team_18 = 0;
                }
                value_79 = value - out_penalty_9;
                *(s32 *)&frame.out_penalty[74] = value_2;
                value_78 = abs(value_79);
                out_penalty_10 = (s8)out_penalty_6;
                value_82 = value_2 - out_penalty_10;
                *(s32 *)&frame.out_penalty[26] = out_penalty_10;
                *(s32 *)&frame.out_penalty[70] = value_82;
                value_81 = abs(value_82);
                if ((s8)value_78 >= 0 && (s8)value_78 <= 8 && (s8)value_81 >= 0 && (s8)value_81 <= 11) {
                    *(float *)&frame.out_penalty[10] = *(float *)((u32)distance_table + ((s8)value_81 * 36 + (s8)value_78 * 4));
                } else {
                    *(s32 *)&frame.out_penalty[10] = 0x447a0000;
                }
                value_9 = 0;
                team_player = (s8 *)((s32)self + (self->restart_team == 0) * 0x22d8 + 0x4796);
                for (left = 20; left != 0; left--) {
                    if (team_player[25] >= 0 && ((T *)team_player)->get_player_flags() != 1) {
                        distance = ((T *)team_player)->get_distance_to_square(*(s32 *)&frame.out_penalty[38], *(s32 *)&frame.out_penalty[18]);
                        if (distance == 0.0) {
                            value_9 = (u8)(value_9 + 3);
                        } else if (distance <= 1.5) {
                            value_9 = (u8)(value_9 + 1);
                        }
                    }
                    team_player += 446;
                }
                value_77 = (s8)value_9;
                *(s32 *)&frame.out_penalty[106] = value_77;
                value_76 = *(s32 *)&frame.out_penalty[2] += -(value_77 * 400) + 2000;
                if ((s8)value_49 != 0 && (s8)value_9 < 3 && (s8)value_34 < 1) {
                    *(s32 *)&frame.out_penalty[102] = -value_77 + 3;
                    *(s32 *)&frame.out_penalty[2] = value_76 + (s32)(pow((double)*(s32 *)&frame.out_penalty[102], 3.0) * 100.0);
                }
                aim_column = *(s32 *)&frame.out_penalty[38];
                match_pl_7 = self->ball_carrier;
                if (match_pl_7->field_2c != ((T *)match_pl_7)->check_turn_to_square(93, value, value_2, aim_column, *(s32 *)&frame.out_penalty[18], *(float *)&frame.out_penalty[10], (u32)frame.out_penalty)) {
                    *(s32 *)&frame.out_penalty[2] -= random_below(match_pl_7->field_2d * 400);
                }
                if (flag == 52 || flag == 55) {
                    if ((s8)value_49 != 0) {
                        match_pl_6 = (MatchPl *)*(s32 *)&frame.out_penalty[14];
                        number_17 = (4000.0 - match_pl_6->get_distance_to_opposing_goal() * 1000.0) + match_pl_6->match_jumping * 100.0;
                        *(s32 *)&frame.out_penalty[2] += (s32)number_17;
                    } else if (*(float *)&frame.out_penalty[10] < 3.0) {
                        if ((s8)value_9 == 0) {
                            number_17 = ((*(float *)(*(s32 *)&frame.out_penalty[14] + 157) * 100.0 + *(float *)(*(s32 *)&frame.out_penalty[14] + 153) * 50.0) + *(float *)(*(s32 *)&frame.out_penalty[14] + 141) * 50.0) + 3000.0;
                            *(s32 *)&frame.out_penalty[2] += (s32)number_17;
                        } else if ((double)*(s32 *)&frame.out_penalty[106] < 3.0) {
                            number_17 = ((*(float *)(*(s32 *)&frame.out_penalty[14] + 157) * 100.0 + *(float *)(*(s32 *)&frame.out_penalty[14] + 153) * 50.0) + *(float *)(*(s32 *)&frame.out_penalty[14] + 141) * 50.0) + 2000.0;
                            *(s32 *)&frame.out_penalty[2] += (s32)number_17;
                        }
                    }
                }
                if (*(float *)&frame.out_penalty[6] > 1.5 && (s8)value_49 == 0) {
                    value_65 = self->ball_carrier->field_106 + 5;
                    *(s32 *)&frame.out_penalty[106] = -(value_65 * 700);
                    value_64 = -(value_65 * 5);
                    *(s32 *)&frame.out_penalty[22] += (s32)((double)*(s32 *)&frame.out_penalty[106] / *(float *)&frame.out_penalty[46]);
                    *(s32 *)&frame.out_penalty[106] = value_64 * 100;
                    number_15 = (double)*(s32 *)&frame.out_penalty[106] / *(float *)&frame.out_penalty[46];
                    *(s32 *)&frame.out_penalty[42] = (s32)number_15;
                } else if ((s8)value_5 == 0) {
                    *(s32 *)&frame.out_penalty[106] = -self->ball_carrier->field_10b + 30;
                    number_16 = ((double)*(s32 *)&frame.out_penalty[106] * (10.0 - *(float *)(*(s32 *)&frame.out_penalty[14] + 173))) * *(float *)&frame.out_penalty[46];
                    number_15 = number_16 * -20.0;
                    *(s32 *)&frame.out_penalty[22] += (s32)(number_16 * -40.0);
                    *(s32 *)&frame.out_penalty[42] = (s32)number_15;
                }
                if (*(s16 *)&frame.out_penalty[58] == 1) {
                    if (self->ball_carrier->is_in_own_half() == 0 && random_below(0x186a0) != 0) {
                        count++;
                        *(s32 *)&frame.out_penalty[14] += 446;
                        continue;
                    }
                    if (self->ball_carrier->is_in_own_defensive_end() == 0) {
                        *(s32 *)&frame.out_penalty[106] = -(self->ball_carrier->field_106 * 1000);
                        *(s32 *)&frame.out_penalty[2] += (s32)((double)*(s32 *)&frame.out_penalty[106] * (*(float *)&frame.out_penalty[6] + 0.1));
                    }
                    value_62 = self->ball_carrier->field_106;
                    value_63 = value_62 * 5;
                    *(s32 *)&frame.out_penalty[42] += -(value_62 * 2200) - 1000;
                    value_61 = value_62 * 15;
                    *(s32 *)&frame.out_penalty[22] += -(value_63 * 1000) - 2000;
                    *(s32 *)&frame.out_penalty[30] += -(value_61 * 100);
                }
                ball_carrier_2 = (s8 *)self->ball_carrier;
                position_slot_3 = ball_carrier_2[25];
                if (position_slot_3 >= 0 && position_slot_3 <= 10 && ((s16 *)((s32 *)self)[ball_carrier_2[39] + 9135])[position_slot_3] == 1) {
                    *(s32 *)&frame.out_penalty[2] -= 1000;
                }
                if ((s8)restart_team_20 != 0) {
                    if (*(float *)&frame.out_penalty[6] < 2.0 && ((T *)ball_carrier_2)->get_player_flags() == 1 && ((MatchPl *)*(s32 *)&frame.out_penalty[14])->is_in_own_half() != 0) {
                        *(s32 *)&frame.out_penalty[2] -= 2000;
                    }
                    if ((s8)restart_team_18 != 0) {
                        ball_carrier_2 = (s8 *)self->ball_carrier;
                        *(s32 *)&frame.out_penalty[106] = ball_carrier_2[262];
                        *(s32 *)&frame.out_penalty[2] += (s32)((((double)*(s32 *)&frame.out_penalty[106] * *(float *)&frame.out_penalty[6]) * *(float *)&frame.out_penalty[6]) * -20000.0);
                    } else {
                        goto go_on_21;
                    }
                }
                if ((s8)restart_team_18 != 0) {
                    *(s32 *)&frame.out_penalty[106] = ball_carrier_2[262] * 32 + 200;
                    *(s32 *)&frame.out_penalty[2] -= (s32)((double)*(s32 *)&frame.out_penalty[106] * *(float *)&frame.out_penalty[6]);
                }
                go_on_21:;
                is_crossing_position_2 = self->is_crossing_position(self->ball_carrier, aim_column, *(s32 *)&frame.out_penalty[18]);
                if (is_crossing_position_2 != 0) {
                    match_pl_5 = self->ball_carrier;
                    *(s32 *)&frame.out_penalty[106] = match_pl_5->field_106;
                    number_13 = (double)*(s32 *)&frame.out_penalty[106];
                    number_14 = *(float *)(*(s32 *)&frame.out_penalty[14] + 173) * 100.0;
                    number_12 = match_pl_5->match_crossing * 100.0;
                    *(s32 *)&frame.out_penalty[50] = (s32)(((number_14 + 500.0) * number_13) * 0.10000000149011612 + number_12);
                    *(s32 *)&frame.out_penalty[54] = (s32)(((3000.0 - number_14) * number_13) * 0.10000000149011612 + number_12);
                    if ((((T *)match_pl_5)->get_player_instructions() & 0x400000000i64) != 0) {
                        value_55 = (s32)(self->ball_carrier->match_teamwork * 100.0 + 500.0);
                        value_54 = *(s32 *)&frame.out_penalty[54] + value_55;
                        *(s32 *)&frame.out_penalty[50] += value_55;
                        *(s32 *)&frame.out_penalty[54] = value_54;
                    }
                    value_53 = *(s32 *)&frame.out_penalty[30] - 2000;
                    value_52 = *(s32 *)&frame.out_penalty[34] - 2000;
                    *(s32 *)&frame.out_penalty[22] -= 2000;
                    *(s32 *)&frame.out_penalty[30] = value_53;
                    *(s32 *)&frame.out_penalty[34] = value_52;
                }
                if ((u8)(((T *)self->ball_carrier)->get_player_instructions() & 64) != 0) {
                    restart_team_17 = self->restart_team;
                    match_pl_4 = (MatchPl *)*(s32 *)&frame.out_penalty[14];
                    if (restart_team_17 == 0 && match_pl_4->pitch_column <= 2 || restart_team_17 == 1 && match_pl_4->pitch_column >= 6) {
                        *(s32 *)&frame.out_penalty[2] += 1000;
                    }
                } else {
                    match_pl_4 = (MatchPl *)*(s32 *)&frame.out_penalty[14];
                }
                if ((((T *)self->ball_carrier)->get_player_instructions() & 256) != 0) {
                    restart_team_16 = self->restart_team;
                    if (restart_team_16 == 0 && match_pl_4->pitch_column >= 6 || restart_team_16 == 1 && match_pl_4->pitch_column <= 2) {
                        *(s32 *)&frame.out_penalty[2] += 1000;
                    }
                }
                if ((u8)(((T *)self->ball_carrier)->get_player_instructions() & 128) != 0 && match_pl_4->is_in_wide_column() == 0 && is_crossing_position_2 == 0) {
                    *(s32 *)&frame.out_penalty[2] += 1000;
                }
                if ((s8)value_46 != 0) {
                    if ((s8)value_49 == 0) {
                        *(s32 *)&frame.out_penalty[6] = 0;
                        value_43 = *(s32 *)&frame.out_penalty[2] - 4000;
                        goto go_on_26;
                    }
                } else if ((s8)value_49 != 0) {
                    *(float *)&frame.out_penalty[6] = (double)*(float *)&frame.out_penalty[6] * *(float *)&frame.out_penalty[6] + 1.0;
                    goto go_on_27;
                }
                if (value > 2) {
                    if ((s8)value_46 == 0) {
                        restart_team_15 = self->restart_team;
                        if (restart_team_15 == 1) {
                            if (value_2 >= 3) {
                                goto go_on_22;
                            }
                        } else if (restart_team_15 != 0 || value_2 <= 8) {
                            goto go_on_22;
                        }
                        if (value < 6) {
                            goto go_on_23;
                        }
                    }
                    restart_team_14 = self->restart_team;
                    if (restart_team_14 == 1) {
                        if (!(frame.out_penalty[18] >= 3)) {
                            if (frame.out_penalty[38] < 2) {
                                goto go_on_25;
                            }
                        }
                    } else if (!(restart_team_14 != 0 || frame.out_penalty[18] <= 8)) {
                        if (frame.out_penalty[38] < 2) {
                            goto go_on_25;
                        }
                    }
                }
                go_on_22:;
                if (value < 6) {
                    if ((s8)value_46 == 0) {
                        go_on_23:;
                        restart_team_13 = self->restart_team;
                        if (restart_team_13 == 1) {
                            if (value_2 >= 3) {
                                goto go_on_27;
                            }
                        } else if (restart_team_13 != 0 || value_2 <= 8) {
                            goto go_on_27;
                        }
                        if (value > 2) {
                            goto go_on_27;
                        }
                    }
                } else {
                    goto go_on_27;
                }
                restart_team_12 = self->restart_team;
                if (restart_team_12 == 1) {
                    if (frame.out_penalty[18] >= 3) {
                        goto go_on_27;
                    }
                } else if (restart_team_12 != 0 || frame.out_penalty[18] <= 8) {
                    goto go_on_27;
                }
                if (frame.out_penalty[38] <= 6) {
                    goto go_on_27;
                }
                go_on_25:;
                *(s32 *)&frame.out_penalty[6] = 0;
                value_43 = *(s32 *)&frame.out_penalty[2] - 2000;
                go_on_26:;
                *(s32 *)&frame.out_penalty[2] = value_43;
                go_on_27:;
                restart_team_11 = self->restart_team;
                if ((restart_team_11 == 0 && value_2 >= frame.out_penalty[18] || restart_team_11 == 1 && value_2 <= frame.out_penalty[18]) && match_pl_4->is_in_own_half() != 0) {
                    value_41 = *(s32 *)&frame.out_penalty[30] - 3000;
                    value_40 = *(s32 *)&frame.out_penalty[42] - 3000;
                    *(s32 *)&frame.out_penalty[22] -= 0x1388;
                    *(s32 *)&frame.out_penalty[30] = value_41;
                    *(s32 *)&frame.out_penalty[42] = value_40;
                }
                restart_team_10 = self->restart_team;
                if (restart_team_10 == 0 && value_2 > frame.out_penalty[18]) {
                    number_11 = *(float *)&frame.out_penalty[6] - ((double)*(s32 *)&frame.out_penalty[70] - 0.5);
                    *(float *)&frame.out_penalty[6] = number_11;
                    if (number_11 < 0.0) {
                        number_10 = *(float *)&frame.out_penalty[6];
                        number_9 = *(float *)&frame.out_penalty[6];
                        *(s32 *)&frame.out_penalty[6] = 0;
                        *(s32 *)&frame.out_penalty[2] += (s32)((number_10 * number_9) * -500.0);
                    }
                } else {
                    if (restart_team_10 == 1 && value_2 < frame.out_penalty[18]) {
                        value_25 = *(s32 *)&frame.out_penalty[26];
                        number_8 = *(float *)&frame.out_penalty[6];
                        *(s32 *)&frame.out_penalty[106] = value_25 - *(s32 *)&frame.out_penalty[74];
                        number_7 = number_8 - ((double)*(s32 *)&frame.out_penalty[106] - 0.5);
                        *(float *)&frame.out_penalty[6] = number_7;
                        if (number_7 < 0.0) {
                            number_6 = *(float *)&frame.out_penalty[6];
                            number_5 = *(float *)&frame.out_penalty[6];
                            *(s32 *)&frame.out_penalty[6] = 0;
                            *(s32 *)&frame.out_penalty[2] += (s32)((number_6 * number_5) * -500.0);
                        }
                        goto go_on_29;
                    }
                    pointer = (s8 *)((s32)self + restart_team_10 * 0x22d8 + 0x4899);
                    count_2 = 0;
                    count_3 = 20;
                    while (count_3 != 0) {
                        if (pointer[-234] >= 0) {
                            if (restart_team_10 == 1) {
                                if (!(*pointer >= frame.out_penalty[18])) {
                                    count_2++;
                                }
                            } else if (!(restart_team_10 != 0 || *pointer <= frame.out_penalty[18])) {
                                count_2++;
                            }
                        }
                        pointer += 446;
                        count_3--;
                    }
                    if (count_2 == 0) {
                        number_4 = (double)*(float *)&frame.out_penalty[6] + *(float *)&frame.out_penalty[6];
                        *(float *)&frame.out_penalty[6] = number_4 + 1.0;
                    } else {
                        out_penalty_5 = frame.out_penalty[38];
                        if (!(out_penalty_5 >= 2 && out_penalty_5 <= 6)) {
                            match_pl_3 = (MatchPl *)*(s32 *)&frame.out_penalty[14];
                            if (match_pl_3->is_in_own_half() == 0 && (((T *)match_pl_3)->get_player_instructions() & 0x400000000i64) != 0) {
                                number_4 = *(float *)&frame.out_penalty[6] * 1.5;
                                *(float *)&frame.out_penalty[6] = number_4 + 1.0;
                            }
                        }
                    }
                }
                value_25 = *(s32 *)&frame.out_penalty[26];
                go_on_29:;
                if ((s8)value_34 >= 0) {
                    *(s32 *)&frame.out_penalty[106] = (s8)value_34;
                    number_3 = *(float *)&frame.out_penalty[6] - (double)*(s32 *)&frame.out_penalty[106];
                    *(float *)&frame.out_penalty[6] = number_3;
                    if (number_3 < 0.0) {
                        number_2 = *(float *)&frame.out_penalty[6];
                        number = *(float *)&frame.out_penalty[6];
                        *(s32 *)&frame.out_penalty[6] = 0;
                        *(s32 *)&frame.out_penalty[2] += (s32)((number_2 * number) * -200.0);
                    }
                }
                restart_team_9 = self->restart_team;
                out_penalty_4 = frame.out_penalty[18];
                value_23 = *(s32 *)&frame.out_penalty[2] += (s32)(((double)*(float *)&frame.out_penalty[6] * *(float *)&frame.out_penalty[6]) * 100.0);
                if ((restart_team_9 == 0 && value_2 >= out_penalty_4 || restart_team_9 == 1 && value_2 <= out_penalty_4) && *(float *)&frame.out_penalty[6] < 3.1) {
                    if (restart_team_9 == 1) {
                        if (!(out_penalty_4 >= 3)) {
                            goto go_on_30;
                        }
                    } else if (restart_team_9 == 0 && out_penalty_4 > 8) {
                        goto go_on_30;
                    }
                    match_pl = self->ball_carrier;
                    if (match_pl->field_106 != 0 || match_pl->field_10b != 0) {
                        if (((MatchPl *)*(s32 *)&frame.out_penalty[14])->is_in_own_defensive_end() != 0) {
                            value_24 = (s32)(1500.0 - *(float *)&frame.out_penalty[6] * 375.0);
                            restart_team_8 = self->restart_team;
                            if (restart_team_8 != 0) {
                                if (restart_team_8 == 1) {
                                    value_23 -= (value_25 - *(s32 *)&frame.out_penalty[74] + 1) * value_24;
                                    *(s32 *)&frame.out_penalty[2] = value_23;
                                }
                                goto go_on_34;
                            }
                        } else {
                            value_24 = (s32)(1000.0 - *(float *)&frame.out_penalty[6] * 250.0);
                            restart_team_7 = self->restart_team;
                            if (restart_team_7 != 0) {
                                if (restart_team_7 == 1) {
                                    value_23 -= (value_25 - *(s32 *)&frame.out_penalty[74] + 1) * value_24;
                                    *(s32 *)&frame.out_penalty[2] = value_23;
                                }
                                goto go_on_34;
                            }
                        }
                        value_23 -= (*(s32 *)&frame.out_penalty[70] + 1) * value_24;
                        *(s32 *)&frame.out_penalty[2] = value_23;
                        goto go_on_34;
                    }
                }
                go_on_30:;
                if (*(float *)&frame.out_penalty[6] < 2.0 && ((MatchPl *)*(s32 *)&frame.out_penalty[14])->is_in_own_half() != 0) {
                    value_23 -= 1500;
                    *(s32 *)&frame.out_penalty[2] = value_23;
                } else if (*(s16 *)&frame.out_penalty[58] != 1) {
                    *(s32 *)&frame.out_penalty[106] = self->ball_carrier->field_10b + 10;
                    value_29 = value_23 + (s32)(((double)*(s32 *)&frame.out_penalty[106] * *(float *)&frame.out_penalty[6]) * *(float *)&frame.out_penalty[6]);
                    restart_team_6 = self->restart_team;
                    *(s32 *)&frame.out_penalty[2] = value_29;
                    if (restart_team_6 == 1) {
                        if (out_penalty_4 < 3) {
                            goto otherwise_7;
                        }
                    } else if (restart_team_6 == 0 && out_penalty_4 > 8) {
                        goto otherwise_7;
                    }
                    player = (MatchPl *)*(s32 *)&frame.out_penalty[14];
                    if (player->is_in_own_half() == 0) {
                        if (self->is_space_ahead_of_player(player) != 0) {
                            value_28 = value_29 + self->ball_carrier->field_10b * 8 + 80;
                            goto go_on_32;
                        }
                        if (self->is_path_ahead_clear(player, 0) != 0) {
                            goto go_on_31;
                        }
                    }
                    goto go_on_33;
                    otherwise_7:;
                    player_2 = (MatchPl *)*(s32 *)&frame.out_penalty[14];
                    if (self->is_space_ahead_of_player(player_2) == 0) {
                        if (self->is_path_ahead_clear(player_2, 0) != 0) {
                            value_28 = value_29 + self->ball_carrier->field_10b * 50 + 500;
                            goto go_on_32;
                        }
                        goto go_on_33;
                    }
                    go_on_31:;
                    value_28 = value_29 + self->ball_carrier->field_10b * 20 + 200;
                    go_on_32:;
                    *(s32 *)&frame.out_penalty[2] = value_28;
                    go_on_33:;
                    restart_team_5 = self->restart_team;
                    if ((restart_team_5 != 0 || out_penalty_4 <= value_2) && (restart_team_5 != 1 || out_penalty_4 >= value_2)) {
                        value_23 = *(s32 *)&frame.out_penalty[2];
                    } else {
                        *(s32 *)&frame.out_penalty[106] = self->ball_carrier->field_10b + 10;
                        value_23 = *(s32 *)&frame.out_penalty[2] += (s32)(((double)*(s32 *)&frame.out_penalty[106] * *(float *)&frame.out_penalty[6]) * *(float *)&frame.out_penalty[6]);
                    }
                }
                go_on_34:;
                value_22 = *(s8 *)(*(s32 *)&frame.out_penalty[14] + 43);
                if (value_22 > 1) {
                    *(s32 *)&frame.out_penalty[2] = value_23 - (self->ball_carrier->field_10b + 4) * value_22 * value_22 * 50;
                }
                frame.result = random_below(frame.result);
                value_14 = frame.result * frame.result;
                value_21 = value_14 * 155;
                *(s32 *)&frame.out_penalty[42] -= value_21;
                value_13 = *(s32 *)&frame.out_penalty[34] - value_14 * 500;
                *(s32 *)&frame.out_penalty[30] -= value_21;
                value_10 = *(s32 *)&frame.out_penalty[22] - value_14 * 25;
                if (random_below(self->ball_carrier->person->professionalism + 1) == 0) {
                    value_9 = *(s32 *)&frame.out_penalty[14];
                    if (is_disliked_person_of((Person *)*(s32 *)(value_9 + 105), self->ball_carrier->person) == 0) {
                        if (is_favourite_person_of((Person *)*(s32 *)(value_9 + 105), self->ball_carrier->person) != 0) {
                            value_9 = *(s32 *)&frame.out_penalty[2] + 1000;
                        } else {
                            value_9 = *(s32 *)&frame.out_penalty[2];
                        }
                    } else {
                        count++;
                        *(s32 *)&frame.out_penalty[14] += 446;
                        continue;
                    }
                } else {
                    value_9 = *(s32 *)&frame.out_penalty[2];
                }
                value_8 = -0x186a0;
                if (flag > -1) {
                    value_20 = flag - 6;
                    switch ((s32)value_20) {
                    case 48:
                        if (self->ball_carrier->match_throw_ins * 0.1 + 1.0 >= *(float *)&frame.out_penalty[10]) {
                            flag_2 = flag;
                            value_8 = value_9;
                            goto go_on_37;
                        }
                        flag_2 = flag;
                        goto go_on_37;
                    case 24:
                    case 84:
                        if (5.0 - (21.0 - self->ball_carrier->match_strength) * 0.16666666666666666 >= *(float *)&frame.out_penalty[10] && *(float *)&frame.out_penalty[10] >= 4.0) {
                            value_8 = value_10 + value_9;
                            flag_2 = flag;
                            goto go_on_37;
                        }
                        flag_2 = flag;
                        goto go_on_37;
                    case 49:
                        if (5.0 - (21.0 - self->ball_carrier->match_strength) * 0.16666666666666666 >= *(float *)&frame.out_penalty[10] && *(float *)&frame.out_penalty[10] >= 4.0) {
                            value_8 = value_10 + value_9;
                            flag_2 = flag;
                            goto go_on_37;
                        }
                        break;
                    case 25:
                        if (*(float *)&frame.out_penalty[10] <= 3.0 && *(float *)&frame.out_penalty[10] >= 1.5) {
                            value_8 = *(s32 *)&frame.out_penalty[42] + value_9;
                            flag_2 = flag;
                            goto go_on_37;
                        }
                        flag_2 = flag;
                        goto go_on_37;
                    case 54:
                        if (*(float *)&frame.out_penalty[10] <= 4.0 && *(float *)&frame.out_penalty[10] >= 3.0) {
                            value_8 = *(s32 *)&frame.out_penalty[30] + value_9;
                            flag_2 = flag;
                            goto go_on_37;
                        }
                        flag_2 = flag;
                        goto go_on_37;
                    case 46:
                        if (*(float *)&frame.out_penalty[10] <= 5.5 && *(float *)&frame.out_penalty[10] >= 3.0) {
                            out_penalty_3 = frame.out_penalty[38];
                            if (out_penalty_3 > 1 && out_penalty_3 < 7) {
                                out_penalty_2 = frame.out_penalty[18];
                                if (out_penalty_2 < 3 || out_penalty_2 > 8) {
                                    value_8 = *(s32 *)&frame.out_penalty[30] + value_9;
                                    flag_2 = flag;
                                    goto go_on_37;
                                }
                            }
                        }
                        break;
                    case 5:
                        if (*(float *)&frame.out_penalty[10] > 2.0) {
                            flag_2 = flag;
                            goto go_on_37;
                        }
                        break;
                    case 0:
                    case 2:
                        if (*(float *)&frame.out_penalty[10] <= 5.0 && *(float *)&frame.out_penalty[10] >= 1.0) {
                            value_8 = *(s32 *)&frame.out_penalty[50] + value_9;
                            flag_2 = flag;
                            goto go_on_37;
                        }
                        flag_2 = flag;
                        goto go_on_37;
                    case 1:
                        if (*(float *)&frame.out_penalty[10] <= 5.0 && *(float *)&frame.out_penalty[10] >= 1.0) {
                            value_8 = *(s32 *)&frame.out_penalty[54] + value_9;
                            flag_2 = flag;
                            goto go_on_37;
                        }
                        flag_2 = flag;
                        goto go_on_37;
                    case 55:
                        if (*(float *)&frame.out_penalty[10] <= 2.0) {
                            value_8 = value_9;
                            flag_2 = flag;
                            goto go_on_37;
                        }
                        flag_2 = flag;
                        goto go_on_37;
                    default:
                        value_8 = value_9;
                        flag_2 = flag;
                        goto go_on_37;
                    }
                    value_8 = value_9 + value_13;
                    flag_2 = flag;
                } else {
                    value_17 = self->field_8ea9;
                    if (value_17 == 4) {
                        if (*(float *)&frame.out_penalty[10] <= 2.0) {
                            flag_2 = 61;
                            value_8 = value_9;
                            goto go_on_38;
                        }
                        count++;
                        *(s32 *)&frame.out_penalty[14] += 446;
                        continue;
                    }
                    flag_2 = -1;
                    if (5.0 - (21.0 - self->ball_carrier->match_strength) * 0.16666666666666666 >= *(float *)&frame.out_penalty[10]) {
                        flag_2 = -1;
                        if (*(float *)&frame.out_penalty[10] >= 4.0) {
                            flag_2 = 30;
                        } else {
                            value_10 = -0x186a0;
                        }
                    } else {
                        value_10 = -0x186a0;
                    }
                    if (is_crossing_position_2 != 0) {
                        if (*(float *)&frame.out_penalty[10] <= 5.0 && *(float *)&frame.out_penalty[10] >= 1.0) {
                            value_16 = *(s32 *)&frame.out_penalty[50];
                            if (value_16 > value_10) {
                                flag_2 = 8;
                                value_10 = value_16;
                            }
                        }
                        if (*(float *)&frame.out_penalty[10] <= 5.0 && *(float *)&frame.out_penalty[10] >= 1.0) {
                            value_15 = *(s32 *)&frame.out_penalty[54];
                            if (value_15 > value_10) {
                                flag_2 = 7;
                                value_10 = value_15;
                            }
                        }
                    }
                    if (*(float *)&frame.out_penalty[10] <= 2.0 && value_13 > value_10 && value_17 < 3) {
                        flag_2 = 11;
                        value_10 = value_13;
                    }
                    if (*(float *)&frame.out_penalty[10] <= 4.0 && *(float *)&frame.out_penalty[10] >= 3.0) {
                        value_12 = *(s32 *)&frame.out_penalty[30];
                        if (value_12 > value_10) {
                            flag_2 = 60;
                            value_10 = value_12;
                        }
                    }
                    if (*(float *)&frame.out_penalty[10] <= 3.0 && *(float *)&frame.out_penalty[10] >= 1.5) {
                        value_11 = *(s32 *)&frame.out_penalty[42];
                        if (value_11 > value_10) {
                            flag_2 = 31;
                            value_10 = value_11;
                        }
                    }
                    value_8 = value_10 + value_9;
                }
                go_on_37:;
                if (!(flag_2 <= -1)) {
                    go_on_38:;
                    if (value_8 > *(s32 *)out_score) {
                        *(s32 *)out_score = value_8;
                        value_6 = *(s32 *)&frame.out_penalty[14];
                        *(s8 *)out_action = flag_2;
                        *(s32 *)&frame.out_penalty[82] = value_6;
                        *(s8 *)out_target_x = value_5;
                        *(s8 *)out_target_y = frame.out_penalty[38];
                        *(s8 *)out_extra = frame.out_penalty[18];
                    }
                }
            }
        }
        count++;
        *(s32 *)&frame.out_penalty[14] += 446;
    }
    return (MatchPl *)*(s32 *)&frame.out_penalty[82];
}

// fn_006c87e0 plays alone
#include "match.h"
#include "records.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 match_eng_source[];  // g_00a15884
extern "C" u8 g_00a15954[];
extern "C" u8 distance_table[];  // g_00a15e44
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" u8 text_buffer[];  // g_00de1f64
extern "C" s32 abs(s32);
s16 get_reputation_seen_by(s32, s32, s32);  // fn_005407e0
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 random_below(s32);  // fn_0090cfc0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" double pow(double, double);
struct T {
    s32 find_interceptor(s32, s8, s8, s32, s32, s32, s32, s32, s8);  // fn_006c87e0
    s8 get_clear_run_on_goal(s32);  // fn_006cb780
    void drain_player_energy(float, s32);  // fn_006f56c0
    s8 fn_006f5b20(s32);  // is_in_goalmouth
    s16 get_action_skill(s32, s32, s32);  // fn_0070d690
    s8 is_in_own_defensive_end();  // fn_0070def0
    s8 is_in_wide_column();  // fn_0070df20
    s8 is_in_attacking_end();  // fn_0070df40
    s8 get_team_index();  // fn_00714d30
    s64 get_player_instructions();  // fn_007163c0
    s8 get_player_weighted_score(s32);  // fn_007165b0
    s16 get_player_flags();  // fn_00717410
};

#pragma optimize("p", on)
s32 T::find_interceptor(s32 passer, s8 team, s8 action, s32 value, s32 value_2, s32 out_score, s32 out_move, s32 flag, s8 value_3)
{
    u8 whole_frame[568];
    MatchEng *self = (MatchEng *)((s32)this);
    s32 best;
    s32 candidate;
    s32 count;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s32 value_8;
    s16 score;
    s8 result;
    s8 value_9;
    s32 value_10;
    s32 value_11;
    s16 result_2;
    s8 value_12;
    s32 value_13;
    s8 value_14;
    s8 is_in_goalmouth;
    s8 is_in_goalmouth_2;
    s16 reputation_seen_by;
    s32 result_3;
    s8 value_15;
    s32 value_16;
    s8 value_17;
    s32 value_18;
    s32 value_19;
    s8 value_20;
    s32 value_21;
    s8 team_index;
    s8 value_22;
    s32 count_2;
    s8 value_23;
    s32 value_24;
    s8 team_index_2;
    s32 value_25;
    s32 value_26;
    u32 result_4;
    s32 value_27;
    u32 result_5;
    s32 value_28;
    u32 result_6;
    s32 value_29;
    s16 value_30;
    s32 value_31;
    s16 value_32;
    s16 value_33;
    s16 value_34;
    s16 value_35;
    s16 value_36;
    s16 value_37;
    s16 value_38;
    s32 value_39;
    s32 value_40;
    u32 result_7;
    s8 value_41;
    s32 value_42;
    s8 value_43;
    u32 result_8;
    s8 value_44;
    s32 value_45;
    s8 value_46;
    u32 result_9;
    float number;
    double number_2;
    s32 value_47;
    s32 value_48;
    s8 clear_run;
    s32 limit;
    s32 value_49;
    s32 value_50;
    s8 value_51;
    s32 limit_2;
    s8 value_52;
    u32 value_53;
    double number_3;
    s16 result_10;
    s16 value_54;
    s32 limit_3;
    s8 value_55;
    s32 result_11;
    s32 value_56;
    double number_4;
    double goal_distance;
    s8 value_57;
    s32 value_58;
    s32 value_59;
    s32 value_60;
    s8 value_61;
    *(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 18) = (s32)self;
    best = 0;
    *(s8 *)((*(u8 (*)[30])(whole_frame + 6)) + 25) = 0;
    *(s8 *)((*(u8 (*)[30])(whole_frame + 6)) + 24) = 1;
    *(s8 *)((*(u8 (*)[30])(whole_frame + 6)) + 1) = 0;
    *(s8 *)flag = 0;
    if (passer != 0) {
        team = ((T *)passer)->get_team_index();
    }
    value_61 = self->field_8ea9;
    *(s8 *)((*(u8 (*)[30])(whole_frame + 6)) + 26) = team == 0;
    if (value_61 == -1 && (passer == (s32)self->first_team_keeper || passer == (s32)self->second_team_keeper)) {
        return 0;
    }
    value_7 = self->ball_column;
    value_58 = value_7 - 4;
    if ((s8)(team == 0) == 1) {
        value_8 = self->ball_row;
        value_57 = abs(value_58);
        value_60 = value_8 - 11;
    } else {
        value_8 = self->ball_row;
        value_57 = abs(value_58);
        value_60 = value_8;
    }
    value_59 = abs(value_60);
    if (value_57 >= 0 && value_57 <= 8 && (s8)value_59 >= 0 && (s8)value_59 <= 11) {
        goal_distance = *(float *)((u32)distance_table + ((s8)value_59 * 36 + value_57 * 4));
    } else {
        goal_distance = 1000.0;
    }
    *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 14) = goal_distance + 0.5;
    if (*(float *)((*(u8 (*)[30])(whole_frame + 6)) + 14) > 1.0) {
        number_4 = *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 14) * 0.5;
        *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 14) = number_4 * number_4 + number_4 + 1.0;
    }
    value_5 = *(s8 *)((*(u8 (*)[30])(whole_frame + 6)) + 26);
    value_6 = *(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 18) + value_8 * 90 + value_7 * 1080 + 0x215e;
    count = 0;
    if (*(s8 *)(value_5 + value_6 + 88) > 0) {
        value_4 = value_5 * 11;
        do {
            candidate = *(s32 *)(value_6 + value_4 * 4 + count * 4);
            if (candidate == 0) {
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    split_path((u32)match_eng_source, 0, 0, (s32)file_name, (s32)file_type);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x2d9a);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
                shut_down_game();
                do_nothing_finland_awards();
                exit_program(-1);
            }
            if (*(s8 *)(candidate + 25) >= 0 && *(s8 *)(candidate + 43) < 2) {
                if (*(s8 *)(*(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 18) + 0x8ea9) == 4) {
                    number_3 = 3.5;
                } else if ((((T *)candidate)->get_player_instructions() & 512) != 0) {
                    value_56 = *(s32 *)(*(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 18) + value_5 * 0x18e3 + 0x9766);
                    if ((s8)(value_56 & 32) != 0) {
                        number_3 = 0.5;
                    } else if ((s8)(value_56 & 64) != 0) {
                        number_3 = 4.0;
                    } else {
                        number_3 = 2.0;
                    }
                } else if ((((T *)candidate)->get_player_instructions() & 2048) != 0) {
                    number_3 = 0.5;
                } else if ((((T *)candidate)->get_player_instructions() & 0x1000) != 0) {
                    number_3 = 4.0;
                } else {
                    number_3 = 2.0;
                }
                *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 2) = number_3;
                if (*(float *)((*(u8 (*)[30])(whole_frame + 6)) + 14) > 5.0) {
                    number_3 = number_3 * 0.05000000074505806;
                    *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 2) = number_3;
                }
                if (passer != 0) {
                    if (passer == *(s32 *)(candidate + 422)) {
                        number_3 = number_3 * 2.25;
                        *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 2) = number_3;
                    }
                    if (*(s32 *)(candidate + 426) == passer) {
                        number_3 += number_3;
                        *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 2) = number_3;
                    }
                    if (*(s8 *)(*(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 18) + 0x8ea9) < 4) {
                        value_55 = *(s8 *)(candidate + 262);
                        value_54 = ((MatchPl *)passer)->confidence;
                        result_11 = random_below(-value_55 + 30);
                        limit_3 = -value_55 + 30;
                        *(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 6) = result_11;
                        result_10 = random_below(limit_3);
                        *(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 6) = (s16)(value_54 + result_10 * 6 - *(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 6) * 6);
                        number_3 = ((double)*(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 6) * 0.0025 + 1.0) * *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 2);
                    }
                }
                *(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 6) = *(s8 *)(candidate + 36) * *(s8 *)(candidate + 262);
                *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 2) = ((0.075 - (double)*(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 6) * 0.0025) * *(float *)(candidate + 117) + 0.5) * number_3;
                if (((T *)candidate)->get_player_flags() != 1) {
                    *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 2) = *(float *)(candidate + 77) * (*(float *)(candidate + 77) * 1e-08) * *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 2);
                }
                if (*(s8 *)(value_5 + *(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 18) + 427) == 5) {
                    *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 2) = *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 2) * 0.25;
                }
                if (*(float *)((*(u8 (*)[30])(whole_frame + 6)) + 2) < 0.05) {
                    *(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 2) = 0x3d4ccccd;
                }
                value_53 = action - 12;
                switch ((s32)value_53) {
                case 9:
                case 25:
                case 34:
                case 44:
                    if (((T *)candidate)->get_player_flags() == 1) {
                        if (*(s8 *)(candidate + 258) == 4) {
                            value_52 = *(s8 *)(candidate + 259);
                            if (value_52 == 0 || value_52 == 11) {
                                *(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 6) = *(s8 *)(value_5 + value_6 + 88);
                                value_50 = *(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 6);
                                *(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 6) = *(s8 *)(candidate + 262);
                                limit = (s32)(pow((double)value_50, 5.0) * (double)*(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 6) + 10.0);
                                goto go_on_2;
                            }
                        }
                        *(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 6) = *(s8 *)(value_5 + value_6 + 88);
                        value_49 = *(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 6);
                        *(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 6) = *(s8 *)(candidate + 262);
                        limit = (s32)(pow((double)value_49, 5.0) * (double)*(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 6) + 3.0);
                    } else {
                        limit_2 = 100;
                        if (*(float *)((*(u8 (*)[30])(whole_frame + 6)) + 14) >= 2.0) {
                            limit_2 = 10;
                        }
                        *(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 6) = random_below(limit_2);
                        if ((double)*(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 6) <= *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 14)) {
                            if ((s16)(*(s16 *)(candidate + 408) & 256) == 0 && (passer == 0 || ((T *)passer)->get_player_flags() != 1)) {
                                limit = 3;
                            } else {
                                limit = 1;
                            }
                        } else {
                            value_10 = 21;
                            value_13 = 46;
                            value_11 = (u8)(random_below(5) != 0 ? -1 : 47);
                            break;
                        }
                    }
                    go_on_2:;
                    value_51 = *(s8 *)(candidate + 266);
                    *(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 6) = random_below((s32)((double)*(float *)(candidate + 173) + *(float *)(candidate + 173))) + value_51;
                    if (*(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 6) <= random_below((s16)limit)) {
                        goto next_round_2;
                    }
                    value_10 = 21;
                    value_13 = 46;
                    value_11 = (u8)(random_below(5) != 0 ? -1 : 47);
                    break;
                case 3:
                case 4:
                case 91:
                    if (passer != 0 && ((T *)passer)->get_player_flags() == 1) {
                        value_48 = 3;
                    } else {
                        value_48 = (s16)(*(s16 *)(candidate + 408) & 256) != 0 ? 5 : 10;
                    }
                    *(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 6) = *(s8 *)(candidate + 269) + *(s8 *)(candidate + 266);
                    value_47 = *(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 6);
                    number_2 = *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 14);
                    *(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 6) = (s16)value_48;
                    number = (double)value_47 - number_2;
                    *(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 6) = random_below((s32)((double)*(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 6) / *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 2)));
                    if ((double)*(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 6) < number) {
                        result_9 = random_below(4);
                        switch ((s32)result_9) {
                        case 3:
                            value_10 = 33;
                            value_13 = 46;
                            value_11 = 44;
                            goto again;
                        case 2:
                            value_10 = 33;
                            value_13 = 43;
                            value_11 = 44;
                            goto again;
                        case 1:
                            value_10 = 33;
                            value_13 = 45;
                            value_11 = 44;
                            goto again;
                        case 0:
                            value_10 = 33;
                            value_13 = 42;
                            value_11 = 44;
                            goto again;
                        default:
                            {
                                u8 file_name_1[256];
                                u8 file_type_2[256];
                                split_path((u32)match_eng_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 0x2f8a);
                                show_message((u32)error_title, (u32)message_text, 0);
                                *(s32 *)left_button_down = 0;
                            }
                            shut_down_game();
                            do_nothing_finland_awards();
                            exit_program(-1);
                        }
                    } else {
                        goto next_round_2;
                    }
                    break;
                case 5:
                    if (((T *)candidate)->get_player_flags() == 1) {
                        if (best == 0 && *(s8 *)(value_5 + value_6 + 88) <= 1) {
                            value_46 = *(s8 *)((*(u8 (*)[30])(whole_frame + 6)) + 26);
                            if (value_46 == 0) {
                                if (*(s8 *)(candidate + 259) <= 0) {
                                    if (*(s8 *)(candidate + 258) != 4) {
                                        goto go_on_4;
                                    }
                                } else {
                                    goto go_on_4;
                                }
                            } else if (value_46 == 1 && (*(s8 *)(candidate + 259) < 11 || *(s8 *)(candidate + 258) != 4)) {
                                goto go_on_4;
                            }
                            value_45 = 2;
                        } else {
                            value_45 = 12;
                        }
                    } else if (value_3 != 0) {
                        value_45 = 2;
                    } else if (passer != 0 && ((T *)passer)->get_player_flags() == 1) {
                        value_45 = 3;
                    } else {
                        value_45 = (u32)((s16)~*(s16 *)(candidate + 408) & 256 | 512) >> 6;
                    }
                    value_44 = ((MatchPl *)passer)->field_104;
                    *(double *)((*(u8 (*)[30])(whole_frame + 6)) + 6) = (double)(*(s8 *)(candidate + 269) + *(s8 *)(candidate + 266)) - *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 14) * 0.5;
                    if ((double)(random_below((s32)((double)(s16)value_45 / *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 2))) + value_44) >= *(double *)((*(u8 (*)[30])(whole_frame + 6)) + 6)) {
                        goto next_round_2;
                    }
                    go_on_4:;
                    result_8 = random_below(4);
                    switch ((s32)result_8) {
                    case 3:
                        value_10 = 19;
                        value_13 = 46;
                        value_11 = 44;
                        goto again;
                    case 2:
                        value_10 = 19;
                        value_13 = 43;
                        value_11 = 44;
                        goto again;
                    case 1:
                        value_10 = 19;
                        value_13 = 45;
                        value_11 = 44;
                        goto again;
                    case 0:
                        value_10 = 19;
                        value_13 = 42;
                        value_11 = 44;
                        goto again;
                    default:
                        {
                            u8 file_name_3[256];
                            u8 file_type_4[256];
                            split_path((u32)match_eng_source, 0, 0, (s32)file_name_3, (s32)file_type_4);
                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 0x2f8a);
                            show_message((u32)error_title, (u32)message_text, 0);
                            *(s32 *)left_button_down = 0;
                        }
                        shut_down_game();
                        do_nothing_finland_awards();
                        exit_program(-1);
                    }
                    break;
                case 6:
                    if (((T *)candidate)->get_player_flags() == 1) {
                        if (best == 0 && *(s8 *)(value_5 + value_6 + 88) <= 1) {
                            value_43 = *(s8 *)((*(u8 (*)[30])(whole_frame + 6)) + 26);
                            if (value_43 == 0) {
                                if (*(s8 *)(candidate + 259) <= 0) {
                                    if (*(s8 *)(candidate + 258) != 4) {
                                        goto go_on_5;
                                    }
                                } else {
                                    goto go_on_5;
                                }
                            } else if (value_43 == 1 && (*(s8 *)(candidate + 259) < 11 || *(s8 *)(candidate + 258) != 4)) {
                                goto go_on_5;
                            }
                            value_42 = 2;
                        } else {
                            value_42 = 12;
                        }
                    } else if (value_3 != 0) {
                        value_42 = 2;
                    } else if (passer != 0 && ((T *)passer)->get_player_flags() == 1) {
                        value_42 = 3;
                    } else {
                        value_42 = (s16)(*(s16 *)(candidate + 408) & 256) != 0 ? 4 : 8;
                    }
                    value_41 = ((MatchPl *)passer)->field_104;
                    *(double *)((*(u8 (*)[30])(whole_frame + 6)) + 6) = (double)(*(s8 *)(candidate + 269) + *(s8 *)(candidate + 266)) - *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 14) * 0.5;
                    if ((double)(random_below((s32)((double)(s16)value_42 / *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 2))) + value_41) >= *(double *)((*(u8 (*)[30])(whole_frame + 6)) + 6)) {
                        goto next_round_2;
                    }
                    go_on_5:;
                    result_7 = random_below(4);
                    switch ((s32)result_7) {
                    case 3:
                        value_10 = 19;
                        value_13 = 46;
                        value_11 = 44;
                        goto again;
                    case 2:
                        value_10 = 19;
                        value_13 = 43;
                        value_11 = 44;
                        goto again;
                    case 1:
                        value_10 = 19;
                        value_13 = 45;
                        value_11 = 44;
                        goto again;
                    case 0:
                        value_10 = 19;
                        value_13 = 42;
                        value_11 = 44;
                        goto again;
                    default:
                        {
                            u8 file_name_5[256];
                            u8 file_type_6[256];
                            split_path((u32)match_eng_source, 0, 0, (s32)file_name_5, (s32)file_type_6);
                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_5, file_type_6, 0x2f8a);
                            show_message((u32)error_title, (u32)message_text, 0);
                            *(s32 *)left_button_down = 0;
                        }
                        shut_down_game();
                        do_nothing_finland_awards();
                        exit_program(-1);
                    }
                    break;
                case 96:
                    if (passer != 0 && ((T *)passer)->get_player_flags() == 1) {
                        value_31 = 10;
                    } else {
                        value_31 = (s16)(*(s16 *)(candidate + 408) & 256) != 0 ? 500 : 1000;
                    }
                    value_32 = value_31;
                    value_33 = value_31;
                    value_34 = value_31;
                    value_35 = value_31;
                    value_36 = value_31;
                    value_37 = value_31;
                    value_38 = value_31;
                    value_30 = value_31;
                    value_29 = *(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 18);
                    value_39 = value_29 + 0x8ea8;
                    value_40 = value_29 + 0x8ea7;
                    if (*(s8 *)((*(u8 (*)[30])(whole_frame + 6)) + 26) == 1) {
                        if (*(s8 *)value_40 >= 2) {
                            value_30 = value_38;
                            if (*(s8 *)value_40 <= 6) {
                                value_30 = value_37;
                                if (*(s8 *)value_39 >= 10) {
                                    if (*(s8 *)value_39 > 11) {
                                        value_30 = value_36;
                                    } else {
                                        value_30 = value_31 + 1300;
                                    }
                                }
                            }
                        }
                    } else {
                        value_30 = value_35;
                        if (*(s8 *)value_40 >= 2) {
                            value_30 = value_34;
                            if (*(s8 *)value_40 <= 6) {
                                value_30 = value_33;
                                if (*(s8 *)value_39 >= 0) {
                                    value_30 = value_32;
                                    if (!(*(s8 *)value_39 > 1)) {
                                        value_30 = value_31 + 1300;
                                    }
                                }
                            }
                        }
                    }
                    *(double *)((*(u8 (*)[30])(whole_frame + 6)) + 6) = (10.5 - *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 14)) * *(float *)(candidate + 117) + (double)(*(s8 *)(candidate + 269) + *(s8 *)(candidate + 266));
                    if ((double)random_below((s32)((double)value_30 / *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 2))) < *(double *)((*(u8 (*)[30])(whole_frame + 6)) + 6) && *(s8 *)(value_29 + 0x8ea9) < 4) {
                        result_6 = random_below(4);
                        switch ((s32)result_6) {
                        case 3:
                            value_10 = 34;
                            value_13 = 46;
                            value_11 = 44;
                            goto again;
                        case 2:
                            value_10 = 34;
                            value_13 = 43;
                            value_11 = 44;
                            goto again;
                        case 1:
                            value_10 = 34;
                            value_13 = 45;
                            value_11 = 44;
                            goto again;
                        case 0:
                            value_10 = 34;
                            value_13 = 42;
                            value_11 = 44;
                            goto again;
                        default:
                            {
                                u8 file_name_7[256];
                                u8 file_type_8[256];
                                split_path((u32)match_eng_source, 0, 0, (s32)file_name_7, (s32)file_type_8);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_7, file_type_8, 0x2f8a);
                                show_message((u32)error_title, (u32)message_text, 0);
                                *(s32 *)left_button_down = 0;
                            }
                            shut_down_game();
                            do_nothing_finland_awards();
                            exit_program(-1);
                        }
                    } else {
                        goto next_round_2;
                    }
                    break;
                case 97:
                    if (((T *)candidate)->get_player_flags() == 1) {
                        if (((T *)candidate)->fn_006f5b20(*(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 26)) != 0) {
                            if (*(s8 *)(*(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 18) + 0x8eb3) != 0) {
                                value_28 = 5;
                            } else {
                                value_28 = value_3 != 0 ? 6 : 30;
                            }
                        } else {
                            goto go_on_7;
                        }
                    } else if (value_3 != 0) {
                        if (*(s8 *)(candidate + 261) == 0) {
                            value_28 = 2;
                        } else {
                            goto go_on_7;
                        }
                    } else {
                        value_28 = (s16)(*(s16 *)(candidate + 408) & 256) != 0 ? 2 : 4;
                    }
                    *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 6) = (double)(*(s8 *)(candidate + 269) + *(s8 *)(candidate + 266)) - *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 14);
                    if ((double)random_below((s32)((double)(s16)value_28 / *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 2))) >= *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 6)) {
                        goto next_round_2;
                    }
                    go_on_7:;
                    if (*(s8 *)(*(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 18) + 0x8ea9) < 2) {
                        result_5 = random_below(4);
                        switch ((s32)result_5) {
                        case 3:
                            value_10 = 34;
                            value_13 = 46;
                            value_11 = 44;
                            goto again;
                        case 2:
                            value_10 = 34;
                            value_13 = 43;
                            value_11 = 44;
                            goto again;
                        case 1:
                            value_10 = 34;
                            value_13 = 45;
                            value_11 = 44;
                            goto again;
                        case 0:
                            value_10 = 34;
                            value_13 = 42;
                            value_11 = 44;
                            goto again;
                        default:
                            {
                                u8 file_name_9[256];
                                u8 file_type_10[256];
                                split_path((u32)match_eng_source, 0, 0, (s32)file_name_9, (s32)file_type_10);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_9, file_type_10, 0x2f8a);
                                show_message((u32)error_title, (u32)message_text, 0);
                                *(s32 *)left_button_down = 0;
                            }
                            shut_down_game();
                            do_nothing_finland_awards();
                            exit_program(-1);
                        }
                    } else {
                        value_10 = 12;
                        value_13 = 46;
                        value_11 = 46;
                    }
                    break;
                case 0:
                case 1:
                case 2:
                    if (passer != 0 && ((T *)passer)->get_player_flags() == 1) {
                        value_27 = 3;
                    } else {
                        value_27 = (s16)(*(s16 *)(candidate + 408) & 256) != 0 ? 10 : 20;
                    }
                    *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 6) = (double)(*(s8 *)(candidate + 269) + *(s8 *)(candidate + 266)) - *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 14);
                    if ((double)random_below((s32)((double)(s16)value_27 / *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 2))) < *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 6)) {
                        result_4 = random_below(4);
                        switch ((s32)result_4) {
                        case 3:
                            value_10 = 34;
                            value_13 = 46;
                            value_11 = 44;
                            goto again;
                        case 2:
                            value_10 = 34;
                            value_13 = 43;
                            value_11 = 44;
                            goto again;
                        case 1:
                            value_10 = 34;
                            value_13 = 45;
                            value_11 = 44;
                            goto again;
                        case 0:
                            value_10 = 34;
                            value_13 = 42;
                            value_11 = 44;
                            goto again;
                        default:
                            {
                                u8 file_name_11[256];
                                u8 file_type_12[256];
                                split_path((u32)match_eng_source, 0, 0, (s32)file_name_11, (s32)file_type_12);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_11, file_type_12, 0x2f8a);
                                show_message((u32)error_title, (u32)message_text, 0);
                                *(s32 *)left_button_down = 0;
                            }
                            shut_down_game();
                            do_nothing_finland_awards();
                            exit_program(-1);
                        }
                    } else {
                        goto next_round_2;
                    }
                    break;
                case 47:
                    if (passer != 0 && ((T *)passer)->get_player_flags() == 1) {
                        value_26 = 3;
                    } else {
                        value_26 = (s16)(*(s16 *)(candidate + 408) & 256) != 0 ? 20 : 60;
                    }
                    *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 6) = (double)(*(s8 *)(candidate + 269) + *(s8 *)(candidate + 266)) - *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 14);
                    if ((double)random_below((s32)((double)(s16)value_26 / *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 2))) < *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 6)) {
                        value_10 = 12;
                        value_13 = 50;
                        value_11 = 50;
                    } else {
                        goto next_round_2;
                    }
                    break;
                default:
                    print_to_text((u32)text_buffer, (u32)g_00a15954, action);
                    {
                        u8 file_name_13[256];
                        u8 file_type_14[256];
                        split_path((u32)match_eng_source, 0, 0, (s32)file_name_13, (s32)file_type_14);
                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_13, file_type_14, 0x2eff);
                        show_message((u32)error_title, (u32)message_text, 0);
                        *(s32 *)left_button_down = 0;
                    }
                    goto next_round_2;
                }
                again:;
                if (passer != 0 && *(s8 *)((*(u8 (*)[30])(whole_frame + 6)) + 1) == 0 && action != 59 && action != 21) {
                    value_25 = *(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 18);
                    clear_run = ((T *)value_25)->get_clear_run_on_goal(passer);
                    value_23 = ((MatchPl *)passer)->pitch_row;
                    *(s8 *)((*(u8 (*)[30])(whole_frame + 6)) + 25) = clear_run;
                    team_index_2 = ((T *)passer)->get_team_index();
                    *(s8 *)((*(u8 (*)[30])(whole_frame + 6)) + 1) = 0;
                    value_24 = value_25 + team_index_2 * 0x22d8 + 0x4899;
                    count_2 = 20;
                    while (count_2 != 0) {
                        if (*(s8 *)(value_24 - 234) >= 0) {
                            if (team_index_2 == 1) {
                                if (!(*(s8 *)value_24 >= value_23)) {
                                    *(s8 *)((*(u8 (*)[30])(whole_frame + 6)) + 1) += 1;
                                }
                            } else if (!(team_index_2 != 0 || *(s8 *)value_24 <= value_23)) {
                                *(s8 *)((*(u8 (*)[30])(whole_frame + 6)) + 1) += 1;
                            }
                        }
                        value_24 += 446;
                        count_2--;
                    }
                    value_22 = *(s8 *)((*(u8 (*)[30])(whole_frame + 6)) + 1);
                    *(s8 *)((*(u8 (*)[30])(whole_frame + 6)) + 1) = 1;
                    *(s8 *)((*(u8 (*)[30])(whole_frame + 6)) + 24) = value_22;
                }
                if (*(s8 *)((*(u8 (*)[30])(whole_frame + 6)) + 25) != 0) {
                    *(s8 *)flag = 1;
                } else {
                    team_index = ((T *)candidate)->get_team_index();
                    value_19 = candidate + 259;
                    value_16 = *(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 18);
                    if (team_index == 0) {
                        value_21 = *(s32 *)(value_16 + 0xf58e);
                        if (value_21 != 0) {
                            value_20 = *(s8 *)(value_21 + 259);
                        } else {
                            value_20 = 12;
                        }
                        if (!(*(s8 *)value_19 > value_20)) {
                            if (random_below(10) == 0) {
                                goto go_on_9;
                            }
                        }
                    } else {
                        value_18 = *(s32 *)(value_16 + 0xf592);
                        if (value_18 != 0) {
                            value_17 = *(s8 *)(value_18 + 259);
                        } else {
                            value_17 = -1;
                        }
                        if (!(*(s8 *)value_19 < value_17)) {
                            if (random_below(10) == 0) {
                                goto go_on_9;
                            }
                        }
                    }
                    value_15 = *(s8 *)(candidate + 25);
                    if (!(value_15 < 0 || value_15 > 10 || *(s16 *)(*(s32 *)(value_16 + *(s8 *)(candidate + 39) * 4 + 0x8ebc) + value_15 * 2) != 1 || random_below(2) != 0)) {
                        go_on_9:;
                        if (*(s8 *)((*(u8 (*)[30])(whole_frame + 6)) + 24) == 0 && (((T *)candidate)->is_in_wide_column() == 0 || ((T *)candidate)->is_in_own_defensive_end() == 0)) {
                            *(s8 *)flag = 1;
                        }
                    }
                }
                result_2 = random_below(((T *)candidate)->get_player_weighted_score(passer));
                if (passer != 0 && ((T *)passer)->is_in_attacking_end() == 0 && *(s8 *)flag == 0 && *(s8 *)(candidate + 36) == 0) {
                    result_3 = random_below((s32)*(float *)(candidate + 117));
                    if (result_3 > random_below(12)) {
                        if (((MatchPl *)passer)->rating_points <= random_below(1000) + 0x1d4c) {
                            reputation_seen_by = get_reputation_seen_by((s32)((MatchPl *)passer)->person, *(s32 *)(candidate + 105), 0);
                            if (reputation_seen_by <= random_below(0x2710)) {
                                goto go_on_11;
                            }
                        }
                        result_2 += random_below(10);
                        if (*(s8 *)(candidate + 262) != 0) {
                            value_11 = 255;
                        }
                    }
                }
                go_on_11:;
                if (action == 21) {
                    is_in_goalmouth_2 = ((T *)candidate)->fn_006f5b20(*(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 26));
                    if (random_below(*(s8 *)(*(s32 *)(candidate + 105) + 92) * 200 + is_in_goalmouth_2 * 1500 + 250) == 0) {
                        *(s8 *)(*(u8 (*)[30])(whole_frame + 6)) = 37;
                        goto go_on_13;
                    }
                }
                value_14 = *(s8 *)(candidate + 262);
                is_in_goalmouth = ((T *)candidate)->fn_006f5b20(*(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 26));
                if (result_2 > random_below((value_14 + 5) * *(s8 *)(candidate + 36) * 25 + is_in_goalmouth * value_14 * 350 + value_14 * *(s8 *)flag * 500 + 20)) {
                    *(s8 *)(*(u8 (*)[30])(whole_frame + 6)) = value_13;
                } else {
                    if ((s8)value_11 > -1) {
                        value_12 = *(s8 *)(candidate + 262);
                        if (result_2 * result_2 > random_below(((T *)candidate)->fn_006f5b20(*(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 26)) * (value_12 + 10) * 500 + (*(s8 *)(*(s32 *)(candidate + 105) + 92) + 100) * value_12 * *(s8 *)flag * 80 + 0x1388)) {
                            value_9 = value_11;
                            *(s8 *)(*(u8 (*)[30])(whole_frame + 6)) = value_9;
                            goto go_on_13;
                        }
                    }
                    if (*(s8 *)flag != 0 && ((T *)candidate)->get_player_flags() != 1 && *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 14) >= 2.0 && *(s8 *)(*(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 18) + 0x8ea9) != 4 && *(s8 *)(candidate + 262) != 0) {
                        goto next_round_2;
                    }
                    value_9 = value_10;
                    *(s8 *)(*(u8 (*)[30])(whole_frame + 6)) = value_9;
                }
                go_on_13:;
                score = random_below(((T *)candidate)->get_action_skill((u32)(*(u8 (*)[30])(whole_frame + 6)), value, value_2));
                if (action == 17) {
                    if (*(s8 *)(*(u8 (*)[30])(whole_frame + 6)) != 41) {
                        score += random_below((s32)((double)*(s8 *)(candidate + 260) * *(float *)(candidate + 113)));
                    }
                } else if (action == 18 && *(s8 *)(*(u8 (*)[30])(whole_frame + 6)) != 41) {
                    score += *(s8 *)(candidate + 260) * *(s8 *)(candidate + 260);
                }
                if (score <= 0 && ((T *)candidate)->fn_006f5b20(*(s8 *)(candidate + 39)) == 0) {
                    if (*(s8 *)(candidate + 262) == 0) {
                        result = *(s8 *)(candidate + 269);
                        if (result <= random_below(100)) {
                            goto next_round_2;
                        }
                    } else {
                        goto next_round_2;
                    }
                }
                if (!(best != 0 && score <= *(s16 *)out_score)) {
                    *(s8 *)out_move = *(s8 *)(*(u8 (*)[30])(whole_frame + 6));
                    *(s16 *)out_score = score;
                    best = candidate;
                }
            }
            next_round_2:;
            count++;
        } while (count < *(s8 *)(value_5 + value_6 + 88));
        if (best != 0) {
            ((T *)best)->drain_player_energy(-1.0, *(s8 *)out_move);
        }
    }
    return best;
}

// fn_006c9cd0 plays
struct T {
    void put_ball_out_of_play(s32);  // fn_006cd490
    void add_match_event(s32, s32, s32, s32, s32, s32, s32);  // fn_006d6f70
    s16 get_facing_direction();  // fn_006f4a30
    s8 is_in_goalmouth(s32);  // fn_006f5b20
    s16 get_player_flags();  // fn_00717410
};
#include "never_set.h"
extern "C" s32 abs(s32);
#pragma optimize("p", on)
#pragma pack(1)
// Emulator: differs, but only in the upper half of arguments that the callee reads the lower half of (6cfe10)

MatchPl *MatchEng::attempt_pass_to_square(s32 value, s8 value_2)
{
    struct Frame {
        u8 unused[5];
        s8 result;
        s8 value_3;
        s8 value_4;
        s8 value_5;
        s8 value_6;
        s8 part_a;
        s8 part_b;
        s8 part_c;
        u8 unused_2[1];
        s8 part_e;
        u8 part_f[5];
        s32 severity;
        char out_decision[8];
        char out_delay[8];
        s32 value_7;
        char text[36];
    } frame;
    MatchPl *receiver;
    MatchPl *challenger;
    s16 confidence_2;
    s8 to_row;
    s8 value_9;
    s8 turn_range_2;
    s8 value_11;
    s8 value_12;
    s8 team_index;
    s32 other_player;
    s8 team_index_2;
    s32 other_player_2;
    s8 team_index_3;
    s32 other_player_3;
    s8 squad_index;
    s8 squad_index_2;
    s8 squad_index_3;
    s32 left;
    MatchPl *match_pl;
    float factor;
    double number;
    s32 extra_4;
    s32 event_id;
    s8 value_13;
    s32 extra_5;
    s32 extra_6;
    u32 value_14;
    MatchEng2 *commentary;
    s8 team_index_4;
    s8 value_15;
    s32 random_roll;
    MatchEng2 *commentary_2;
    s8 team_index_5;
    MatchEng2 *commentary_3;
    MatchEng2 *commentary_4;
    s32 random_roll_2;
    s32 value_16;
    u32 value_17;
    MatchOfficial *match_official;
    s32 count;
    MatchPl *match_pl_2;
    float factor_2;
    double number_2;
    s32 extra_7;
    s8 value_18;
    s32 extra_8;
    s32 extra_9;
    u32 value_19;
    MatchEng2 *commentary_5;
    s8 team_index_6;
    s8 value_20;
    s32 event_id_2;
    s32 random_roll_3;
    MatchEng2 *commentary_6;
    s8 team_index_7;
    s16 value_21;
    s8 team_index_8;
    MatchEng2 *commentary_7;
    MatchEng2 *commentary_8;
    s32 random_roll_4;
    u32 value_22;
    s8 team_index_9;
    s32 other_player_4;
    s8 team_index_10;
    s32 other_player_5;
    s8 team_index_11;
    s32 other_player_6;
    s8 team_index_12;
    s32 other_player_7;
    s8 team_index_13;
    s32 other_player_8;
    s8 squad_index_4;
    s8 squad_index_5;
    s8 squad_index_6;
    s8 squad_index_7;
    s8 squad_index_8;
    u32 value_23;
    MatchOfficial *officials_3;
    s8 foul_severity;
    s8 out_decision_2;
    s8 pending_foul_type;
    s8 foul_severity_2;
    s8 out_decision_3;
    s8 pending_foul_type_2;
    s32 count_2;
    MatchPl *match_pl_3;
    float factor_3;
    double number_3;
    s32 extra;
    s8 value_26;
    s32 extra_2;
    s32 extra_3;
    u32 value_27;
    MatchEng2 *commentary_9;
    s8 team_index_14;
    s8 value_28;
    s32 random_roll_5;
    MatchEng2 *commentary_10;
    s8 team_index_15;
    s32 value_29;
    MatchEng2 *commentary_11;
    MatchEng2 *commentary_12;
    s32 random_roll_6;
    s32 value_30;
    u32 value_31;
    s8 team_index_16;
    s32 other_player_9;
    s8 team_index_17;
    s32 other_player_10;
    s8 team_index_18;
    s32 other_player_11;
    s8 team_index_19;
    s32 other_player_12;
    s8 team_index_20;
    s32 other_player_13;
    s8 squad_index_9;
    s8 squad_index_10;
    s8 squad_index_11;
    s8 squad_index_12;
    s8 squad_index_13;
    u32 value_32;
    s32 out_decision_4;
    s8 foul_severity_3;
    s8 out_decision_5;
    s8 pending_foul_type_3;
    s8 foul_severity_4;
    s8 out_decision_6;
    s8 pending_foul_type_4;
    s8 foul_severity_5;
    s8 out_decision_7;
    s8 pending_foul_type_5;
    MatchEng2 *commentary_13;
    s8 team_index_21;
    u32 value_37;
    s16 out_delay_2;
    s16 out_decision_8;
    s8 value_40;
    s32 value_41;
    s32 value_42;
    s32 value_43;
    s32 value_44;
    MatchPl *match_pl_4;
    *(s32 *)frame.text = 0;
    frame.value_7 = 0;
    NEVER_SET(frame.part_a, 0xc0);
    frame.value_4 = -1;
    frame.value_3 = -1;
    if ((s8)value >= 0 && value_2 >= 0 && (s8)value < 9 && value_2 < 12) {
        receiver = find_interceptor(0, 1, 21, (u32)&frame.part_e, (u32)&frame.part_b, (u32)frame.text, (Block96 *)(u32)&frame.value_4, (u32)&frame.value_6, 0);
        if (receiver != 0) {
            value_44 = abs(((T *)receiver)->get_facing_direction() - this->ball_direction);
            if ((s16)value_44 > 180) {
                value_44 = -value_44 + 360;
            }
            *(s32 *)frame.text = *(s32 *)frame.text + value_44 * 2 - 360;
        }
        challenger = find_interceptor(0, 0, 21, (u32)frame.part_f, (u32)&frame.part_c, (u32)&frame.value_7, (Block96 *)(u32)&frame.value_3, (u32)&frame.value_5, 0);
        if (challenger != 0) {
            value_43 = abs(((T *)challenger)->get_facing_direction() - this->ball_direction);
            if ((s16)value_43 > 180) {
                value_43 = -value_43 + 360;
            }
            frame.value_7 = frame.value_7 + value_43 * 2 - 360;
        }
        value_42 = frame.value_7;
        value_41 = *(s32 *)frame.text;
        if ((s16)value_41 > (s16)value_42) {
            *(s32 *)&frame.text[20] = value_42;
            frame.out_decision[4] = frame.value_4;
            *(s32 *)&frame.text[4] = value_41;
            frame.out_delay[4] = frame.value_3;
            value_40 = frame.value_5;
            frame.text[24] = frame.part_b;
            frame.text[8] = frame.value_6;
        } else {
            *(s32 *)&frame.text[4] = value_42;
            frame.out_decision[4] = frame.value_3;
            *(s32 *)&frame.text[20] = value_41;
            frame.out_delay[4] = frame.value_4;
            value_40 = frame.value_6;
            frame.text[24] = frame.part_c;
            frame.text[8] = frame.value_5;
            match_pl_4 = receiver;
            receiver = challenger;
            challenger = match_pl_4;
        }
        frame.text[12] = value_40;
        if (receiver != 0) {
            out_delay_2 = frame.out_delay[4];
            out_decision_8 = frame.out_decision[4];
            *(s16 *)&frame.part_f[1] = out_decision_8;
            *(s16 *)&frame.text[16] = out_delay_2;
            check_for_injuries(receiver, out_decision_8, challenger, out_delay_2, 0);
            if (challenger != 0) {
                receiver->rating_points += 4;
                officials_3 = (MatchOfficial *)((s32)this + 0xf5b2);
                frame.result = officials_3->judge_foul_attempt(receiver, challenger, *(s32 *)&frame.out_decision[4], -1, (u32)frame.out_decision, (u32)&frame.severity, (u32)&frame.part_a);
                if (this->field_8ebb != 0 && ((T *)receiver)->is_in_goalmouth(receiver->get_team_index()) != 0) {
                    value_37 = frame.out_decision[4] - 37;
                    switch ((s32)value_37) {
                    default:
                        if (frame.part_a == 0 && random_below(receiver->match_mood) >= -10) {
                            goto go_on;
                        }
                        break;
                    case 0:
                    case 5:
                    case 6:
                    case 7:
                    case 8:
                    case 9:
                    case 10:
                    case 11:
                    case 12:
                    case 13:
                    case 59:
                    case 60:
                        break;
                    }
                    if (random_below(3) != 0) {
                        frame.text[32] = receiver->squad_index;
                        team_index_21 = receiver->get_team_index();
                        commentary_13 = this->commentary;
                        frame.text[28] = team_index_21;
                        ((T *)commentary_13)->add_match_event(0x2168, (s32)this, *(s32 *)&frame.text[32], *(s32 *)&frame.text[28], -1, -1, 0);
                    }
                }
            go_on:;
                if (frame.result != 0) {
                    if (random_below((s32)(receiver->get_distance_to_opposing_goal() * 10.0 + 2.0)) == 0 && frame.text[8] == 0) {
                        if (this->offending_player == 0) {
                            pending_foul_type_5 = frame.result;
                            this->foul_action = *(s16 *)&frame.part_f[1];
                            this->pending_foul_type = pending_foul_type_5;
                            out_decision_7 = frame.out_decision[0];
                            this->foul_spot_column = value;
                            foul_severity_5 = *(s8 *)&frame.severity;
                            this->offending_player = receiver;
                            this->fouled_player = challenger;
                            this->offside_player = 0;
                            this->foul_spot_row = value_2;
                            this->field_475d = out_decision_7;
                            this->foul_severity = foul_severity_5;
                        }
                    } else {
                        officials_3->judge_dirty_play(receiver, challenger, (u32)&frame.result, *(s32 *)frame.out_decision, frame.severity, *(s32 *)&frame.text[8], (u32)frame.out_delay, 0);
                        goto go_on_5;
                    }
                } else {
                    frame.result = officials_3->judge_offside(receiver, *(s32 *)&frame.part_f[1], (u32)frame.out_decision, (u32)&frame.severity);
                    if (frame.result == 0) {
                        goto go_on_2;
                    }
                    if (random_below(10) == 0) {
                        if (this->offending_player == 0) {
                            pending_foul_type_3 = frame.result;
                            this->foul_action = *(s16 *)&frame.part_f[1];
                            this->pending_foul_type = pending_foul_type_3;
                            out_decision_5 = frame.out_decision[0];
                            this->foul_spot_column = value;
                            foul_severity_3 = *(s8 *)&frame.severity;
                            this->offending_player = receiver;
                            this->fouled_player = 0;
                            this->offside_player = 0;
                            this->foul_spot_row = value_2;
                            this->field_475d = out_decision_5;
                            this->foul_severity = foul_severity_3;
                        }
                    } else {
                        officials_3->judge_tackle_foul(receiver, (u32)&frame.result, *(s32 *)frame.out_decision, frame.severity, 0, (u32)frame.out_delay);
                        goto go_on_5;
                    }
                }
                frame.result = 0;
            go_on_2:;
                frame.result = officials_3->judge_foul_attempt(challenger, receiver, *(s32 *)&frame.out_delay[4], -1, (u32)frame.out_decision, (u32)&frame.severity, (u32)&frame.part_a);
                if (frame.result != 0) {
                    if (random_below((s32)(challenger->get_distance_to_opposing_goal() * 10.0 + 2.0)) == 0 && frame.text[12] == 0) {
                        if (this->offending_player == 0) {
                            pending_foul_type_4 = frame.result;
                            this->foul_action = *(s16 *)&frame.text[16];
                            this->pending_foul_type = pending_foul_type_4;
                            out_decision_6 = frame.out_decision[0];
                            this->foul_spot_column = value;
                            foul_severity_4 = *(s8 *)&frame.severity;
                            this->offending_player = challenger;
                            this->fouled_player = receiver;
                            this->offside_player = 0;
                            this->foul_spot_row = value_2;
                            this->field_475d = out_decision_6;
                            this->foul_severity = foul_severity_4;
                        }
                    } else {
                        officials_3->judge_dirty_play(challenger, receiver, (u32)&frame.result, *(s32 *)frame.out_decision, frame.severity, *(s32 *)&frame.text[12], (u32)frame.out_delay, 0);
                        goto otherwise;
                    }
                } else {
                    frame.result = officials_3->judge_offside(challenger, *(s32 *)&frame.text[16], (u32)frame.out_decision, (u32)&frame.severity);
                    if (frame.result != 0) {
                        if (random_below(10) == 0) {
                            if (this->offending_player == 0) {
                                pending_foul_type_2 = frame.result;
                                this->foul_action = *(s16 *)&frame.text[16];
                                this->pending_foul_type = pending_foul_type_2;
                                out_decision_3 = frame.out_decision[0];
                                this->foul_spot_column = value;
                                foul_severity_2 = *(s8 *)&frame.severity;
                                this->offending_player = challenger;
                                this->fouled_player = 0;
                                this->offside_player = 0;
                                this->foul_spot_row = value_2;
                                this->field_475d = out_decision_3;
                                this->foul_severity = foul_severity_2;
                            }
                        } else {
                            officials_3->judge_tackle_foul(challenger, (u32)&frame.result, *(s32 *)frame.out_decision, frame.severity, 0, (u32)frame.out_delay);
                            goto otherwise;
                        }
                    } else {
                        if (challenger == 0) {
                            goto go_on_7;
                        }
                        goto go_on_9;
                    }
                }
                frame.result = 0;
            again:;
                if (challenger == 0) {
                    goto go_on_7;
                }
                goto go_on_9;
            otherwise:;
                if (frame.result == 0) {
                    goto again;
                }
                value_23 = frame.out_delay[4] - 1;
                switch ((s32)value_23) {
                case 0:
                    squad_index_8 = challenger->squad_index;
                    frame.text[32] = receiver->squad_index;
                    frame.text[28] = squad_index_8;
                    team_index_13 = receiver->get_team_index();
                    other_player_8 = *(s32 *)&frame.text[32];
                    ((T *)this->commentary)->add_match_event(0x1ff1, (s32)this, *(s32 *)&frame.text[28], challenger->get_team_index(), other_player_8, team_index_13, 0);
                    break;
                case 20:
                    squad_index_7 = receiver->squad_index;
                    frame.text[28] = challenger->squad_index;
                    frame.text[32] = squad_index_7;
                    team_index_12 = receiver->get_team_index();
                    other_player_7 = *(s32 *)&frame.text[32];
                    ((T *)this->commentary)->add_match_event(0x1ff0, (s32)this, *(s32 *)&frame.text[28], challenger->get_team_index(), other_player_7, team_index_12, 0);
                    break;
                case 36:
                    frame.text[28] = challenger->squad_index;
                    frame.text[32] = challenger->get_team_index();
                    ((T *)this->commentary)->add_match_event(0x1fe8, (s32)this, *(s32 *)&frame.text[28], *(s32 *)&frame.text[32], -1, -1, 0);
                    break;
                case 45:
                    squad_index_6 = challenger->squad_index;
                    frame.text[32] = receiver->squad_index;
                    frame.text[28] = squad_index_6;
                    team_index_11 = receiver->get_team_index();
                    other_player_6 = *(s32 *)&frame.text[32];
                    ((T *)this->commentary)->add_match_event(0x1ff3, (s32)this, *(s32 *)&frame.text[28], challenger->get_team_index(), other_player_6, team_index_11, 0);
                    break;
                case 11:
                    squad_index_5 = challenger->squad_index;
                    frame.text[32] = receiver->squad_index;
                    frame.text[28] = squad_index_5;
                    team_index_10 = receiver->get_team_index();
                    other_player_5 = *(s32 *)&frame.text[32];
                    ((T *)this->commentary)->add_match_event(0x1ff4, (s32)this, *(s32 *)&frame.text[28], challenger->get_team_index(), other_player_5, team_index_10, 0);
                    break;
                default:
                    squad_index_4 = receiver->squad_index;
                    frame.text[28] = challenger->squad_index;
                    frame.text[32] = squad_index_4;
                    team_index_9 = receiver->get_team_index();
                    other_player_4 = *(s32 *)&frame.text[32];
                    ((T *)this->commentary)->add_match_event(0x1fe9, (s32)this, *(s32 *)&frame.text[28], challenger->get_team_index(), other_player_4, team_index_9, 0);
                    break;
                }
                value_22 = frame.result - 2;
                event_id_2 = -1;
                *(s32 *)&frame.part_f[1] = -1;
                switch ((s32)value_22) {
                case 4:
                    event_id_2 = 0x1ff5;
                    break;
                case 3:
                    event_id_2 = 0x1ff6;
                    break;
                case 1:
                    event_id_2 = 0x1ff7;
                    break;
                case 0:
                    event_id_2 = 0x1ff9;
                    break;
                case 2:
                    event_id_2 = 0x1ff8;
                    break;
                default:
                    if (*(s8 *)&frame.severity > random_below(7) + 2) {
                        event_id_2 = 0x210a;
                    } else {
                        goto go_on_3;
                    }
                    break;
                }
                *(s32 *)&frame.part_f[1] = event_id_2;
            go_on_3:;
                if (frame.result == 7) {
                    *(s32 *)&frame.out_decision[4] = 0x1f79;
                    this->restart_type = 7;
                } else if (((T *)challenger)->is_in_goalmouth(challenger->get_team_index()) != 0) {
                    if ((s16)event_id_2 == -1) {
                        random_roll_4 = random_below(4);
                        switch (random_roll_4) {
                        case 1:
                            commentary_8 = this->commentary;
                            frame.text[32] = challenger->get_team_index() == 0;
                            ((T *)commentary_8)->add_match_event(0x20ec, (s32)this, -1, *(s32 *)&frame.text[32], -1, -1, 0);
                            break;
                        case 0:
                            commentary_7 = this->commentary;
                            frame.text[32] = challenger->get_team_index() == 0;
                            ((T *)commentary_7)->add_match_event(0x20e9, (s32)this, -1, *(s32 *)&frame.text[32], -1, -1, 0);
                            break;
                        default:
                            goto go_on_4;
                        }
                        event_id_2 = *(s32 *)&frame.part_f[1];
                    }
                go_on_4:;
                    this->restart_type = 5;
                    this->field_478a = receiver;
                    challenger->rating_points -= 500;
                    *(s32 *)&frame.out_decision[4] = 0x1f7a;
                } else {
                    *(s32 *)&frame.out_decision[4] = 0x1f79;
                    this->restart_type = 6;
                }
                this->ball_row = value_2;
                this->ball_column = value;
                team_index_8 = challenger->get_team_index();
                value_21 = *(s16 *)&frame.out_decision[4];
                this->restart_team = team_index_8 == 0;
                this->ball_carrier = 0;
                if (value_21 == 0x1f7a) {
                    commentary_6 = this->commentary;
                    team_index_7 = challenger->get_team_index();
                    ((T *)commentary_6)->add_match_event(0x1f7a, (s32)this, -1, (s8)(team_index_7 == 0), -1, -1, 0);
                }
                if ((s16)event_id_2 > -1) {
                    if (random_below(4) == 0) {
                        random_roll_3 = random_below(*(s8 *)&frame.severity);
                        if (random_roll_3 > random_below(20)) {
                            ((T *)this->commentary)->add_match_event(0x20f5, (s32)this, 0, 0, -1, -1, 0);
                        }
                        ((T *)this->commentary)->add_match_event(0x2109, (s32)this, challenger->squad_index, challenger->team_side, -1, -1, 0);
                    }
                    ((T *)this->commentary)->add_match_event(event_id_2, (s32)this, challenger->squad_index, challenger->team_side, -1, -1, 0);
                    value_20 = frame.result;
                    if (value_20 == 6 || value_20 == 3 || value_20 == 4 || value_20 == 5) {
                        remove_player_from_pitch(challenger, 0);
                    }
                }
                if (*(s16 *)&frame.out_decision[4] != 0x1f7a) {
                    commentary_5 = this->commentary;
                    team_index_6 = challenger->get_team_index();
                    ((T *)commentary_5)->add_match_event(*(s32 *)&frame.out_decision[4], (s32)this, -1, (s8)(team_index_6 == 0), -1, -1, 0);
                }
                value_19 = frame.out_delay[4] - 37;
                switch ((s32)value_19) {
                default:
                    extra_9 = random_below(9);
                    if (extra_9 == 0) {
                        ((T *)this->commentary)->add_match_event(0x20df, (s32)this, -1, challenger->team_side, -1, -1, extra_9);
                        extra_8 = random_below(3);
                        if (extra_8 == 0) {
                            ((T *)this->commentary)->add_match_event(0x20e0, (s32)this, -1, challenger->team_side, -1, -1, extra_8);
                        }
                        value_18 = frame.result;
                        if (value_18 == 6 || value_18 == 3 || value_18 == 4 || value_18 == 5 || *(s16 *)&frame.out_decision[4] == 0x1f7a) {
                            challenger->field_16 = 1;
                            extra_7 = random_below(7);
                            if (extra_7 == 0) {
                                ((T *)this->commentary)->add_match_event(0x20d9, (s32)this, -1, challenger->team_side, -1, -1, extra_7);
                            }
                        }
                    }
                    factor_2 = *(float *)frame.out_delay;
                    number_2 = *(float *)frame.out_delay;
                    match_pl_2 = (MatchPl *)((s32)this + challenger->team_side * 0x22d8 + 0x4796);
                    for (count = 20; count != 0; count--) {
                        if (match_pl_2->person != 0) {
                            if (match_pl_2 != challenger) {
                                if (match_pl_2->position_slot < 0) {
                                    match_pl_2->scale_composure(number_2 * 0.16666666666666666 + 0.83);
                                } else {
                                    match_pl_2->scale_composure((number_2 + 1.0) * 0.5);
                                }
                            } else {
                                match_pl_2->scale_composure(factor_2);
                            }
                        }
                        match_pl_2 = (MatchPl *)&match_pl_2->markers[4];
                    }
                    challenger->discipline_for_offence(0);
                    return 0;
                case 0:
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                case 10:
                case 11:
                case 12:
                case 13:
                case 59:
                case 60:
                    return 0;
                }
            go_on_5:;
                if (frame.result == 0) {
                    goto go_on_2;
                }
                out_decision_4 = frame.out_decision[4];
                *(s32 *)&frame.text[24] = out_decision_4;
                value_32 = out_decision_4 - 1;
                switch ((s32)value_32) {
                case 0:
                    squad_index_13 = receiver->squad_index;
                    frame.text[32] = challenger->squad_index;
                    frame.text[28] = squad_index_13;
                    team_index_20 = challenger->get_team_index();
                    other_player_13 = *(s32 *)&frame.text[32];
                    ((T *)this->commentary)->add_match_event(0x1ff1, (s32)this, *(s32 *)&frame.text[28], receiver->get_team_index(), other_player_13, team_index_20, 0);
                    break;
                case 20:
                    squad_index_12 = challenger->squad_index;
                    frame.text[28] = receiver->squad_index;
                    frame.text[32] = squad_index_12;
                    team_index_19 = challenger->get_team_index();
                    other_player_12 = *(s32 *)&frame.text[32];
                    ((T *)this->commentary)->add_match_event(0x1ff0, (s32)this, *(s32 *)&frame.text[28], receiver->get_team_index(), other_player_12, team_index_19, 0);
                    break;
                case 45:
                    squad_index_11 = receiver->squad_index;
                    frame.text[32] = challenger->squad_index;
                    frame.text[28] = squad_index_11;
                    team_index_18 = challenger->get_team_index();
                    other_player_11 = *(s32 *)&frame.text[32];
                    ((T *)this->commentary)->add_match_event(0x1ff3, (s32)this, *(s32 *)&frame.text[28], receiver->get_team_index(), other_player_11, team_index_18, 0);
                    break;
                case 36:
                    frame.text[28] = receiver->squad_index;
                    frame.text[32] = receiver->get_team_index();
                    ((T *)this->commentary)->add_match_event(0x1fe8, (s32)this, *(s32 *)&frame.text[28], *(s32 *)&frame.text[32], -1, -1, 0);
                    break;
                case 11:
                    squad_index_10 = receiver->squad_index;
                    frame.text[32] = challenger->squad_index;
                    frame.text[28] = squad_index_10;
                    team_index_17 = challenger->get_team_index();
                    other_player_10 = *(s32 *)&frame.text[32];
                    ((T *)this->commentary)->add_match_event(0x1ff4, (s32)this, *(s32 *)&frame.text[28], receiver->get_team_index(), other_player_10, team_index_17, 0);
                    break;
                default:
                    squad_index_9 = challenger->squad_index;
                    frame.text[28] = receiver->squad_index;
                    frame.text[32] = squad_index_9;
                    team_index_16 = challenger->get_team_index();
                    other_player_9 = *(s32 *)&frame.text[32];
                    ((T *)this->commentary)->add_match_event(0x1fe9, (s32)this, *(s32 *)&frame.text[28], receiver->get_team_index(), other_player_9, team_index_16, 0);
                    break;
                }
                value_31 = frame.result - 2;
                value_30 = -1;
                *(s32 *)&frame.part_f[1] = -1;
                switch ((s32)value_31) {
                case 4:
                    value_30 = 0x1ff5;
                    break;
                case 3:
                    value_30 = 0x1ff6;
                    break;
                case 1:
                    value_30 = 0x1ff7;
                    break;
                case 0:
                    value_30 = 0x1ff9;
                    break;
                case 2:
                    value_30 = 0x1ff8;
                    break;
                default:
                    if (*(s8 *)&frame.severity > random_below(7) + 2) {
                        value_30 = 0x210a;
                    } else {
                        goto go_on_6;
                    }
                    break;
                }
                *(s32 *)&frame.part_f[1] = value_30;
            go_on_6:;
                if (frame.result == 7) {
                    value_29 = 0x1f79;
                    this->restart_type = 7;
                    *(s32 *)&frame.out_decision[4] = 0x1f79;
                } else if (((T *)receiver)->is_in_goalmouth(receiver->get_team_index()) != 0) {
                    if ((s16)value_30 == -1) {
                        random_roll_6 = random_below(4);
                        switch (random_roll_6) {
                        case 1:
                            commentary_12 = this->commentary;
                            frame.text[32] = challenger->get_team_index();
                            ((T *)commentary_12)->add_match_event(0x20ec, (s32)this, -1, *(s32 *)&frame.text[32], -1, -1, 0);
                            break;
                        case 0:
                            commentary_11 = this->commentary;
                            frame.text[32] = challenger->get_team_index();
                            ((T *)commentary_11)->add_match_event(0x20e9, (s32)this, -1, *(s32 *)&frame.text[32], -1, -1, 0);
                            break;
                        }
                    }
                    value_29 = 0x1f7a;
                    this->restart_type = 5;
                    this->field_478a = challenger;
                    receiver->rating_points -= 500;
                    *(s32 *)&frame.out_decision[4] = 0x1f7a;
                } else {
                    value_29 = 0x1f79;
                    this->restart_type = 6;
                    *(s32 *)&frame.out_decision[4] = 0x1f79;
                }
                this->ball_column = value;
                this->ball_row = value_2;
                this->restart_team = receiver->get_team_index() == 0;
                this->ball_carrier = 0;
                if ((s16)value_29 == 0x1f7a) {
                    commentary_10 = this->commentary;
                    team_index_15 = challenger->get_team_index();
                    ((T *)commentary_10)->add_match_event(0x1f7a, (s32)this, -1, team_index_15, -1, -1, 0);
                }
                if (*(s16 *)&frame.part_f[1] > -1) {
                    if (random_below(4) == 0) {
                        random_roll_5 = random_below(*(s8 *)&frame.severity);
                        if (random_roll_5 > random_below(20)) {
                            ((T *)this->commentary)->add_match_event(0x20f5, (s32)this, 0, 0, -1, -1, 0);
                        }
                        ((T *)this->commentary)->add_match_event(0x2109, (s32)this, receiver->squad_index, receiver->team_side, -1, -1, 0);
                    }
                    ((T *)this->commentary)->add_match_event(*(s32 *)&frame.part_f[1], (s32)this, receiver->squad_index, receiver->team_side, -1, -1, 0);
                    value_28 = frame.result;
                    if (value_28 == 6 || value_28 == 3 || value_28 == 4 || value_28 == 5) {
                        remove_player_from_pitch(receiver, 0);
                    }
                }
                if (*(s16 *)&frame.out_decision[4] != 0x1f7a) {
                    commentary_9 = this->commentary;
                    team_index_14 = challenger->get_team_index();
                    ((T *)commentary_9)->add_match_event(*(s32 *)&frame.out_decision[4], (s32)this, -1, team_index_14, -1, -1, 0);
                }
                value_27 = *(s32 *)&frame.text[24] - 37;
                switch ((s32)value_27) {
                default:
                    extra_3 = random_below(9);
                    if (extra_3 == 0) {
                        ((T *)this->commentary)->add_match_event(0x20df, (s32)this, -1, (s8)(challenger->team_side == 0), -1, -1, extra_3);
                        extra_2 = random_below(3);
                        if (extra_2 == 0) {
                            ((T *)this->commentary)->add_match_event(0x20e0, (s32)this, -1, (s8)(challenger->team_side == 0), -1, -1, extra_2);
                        }
                        value_26 = frame.result;
                        if (value_26 == 6 || value_26 == 3 || value_26 == 4 || value_26 == 5 || *(s16 *)&frame.out_decision[4] == 0x1f7a) {
                            challenger->field_16 = 1;
                            extra = random_below(7);
                            if (extra == 0) {
                                ((T *)this->commentary)->add_match_event(0x20d9, (s32)this, -1, (s8)(challenger->team_side == 0), -1, -1, extra);
                            }
                        }
                    }
                    factor_3 = *(float *)frame.out_delay;
                    number_3 = *(float *)frame.out_delay;
                    match_pl_3 = (MatchPl *)((s32)this + receiver->team_side * 0x22d8 + 0x4796);
                    for (count_2 = 20; count_2 != 0; count_2--) {
                        if (match_pl_3->person != 0) {
                            if (match_pl_3 != receiver) {
                                if (match_pl_3->position_slot < 0) {
                                    match_pl_3->scale_composure(number_3 * 0.16666666666666666 + 0.83);
                                } else {
                                    match_pl_3->scale_composure((number_3 + 1.0) * 0.5);
                                }
                            } else {
                                match_pl_3->scale_composure(factor_3);
                            }
                        }
                        match_pl_3 = (MatchPl *)&match_pl_3->markers[4];
                    }
                    receiver->discipline_for_offence(0);
                    return 0;
                case 0:
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                case 10:
                case 11:
                case 12:
                case 13:
                case 59:
                case 60:
                    return 0;
                }
            }
        go_on_7:;
            match_official = (MatchOfficial *)((s32)this + 0xf5b2);
            frame.result = match_official->judge_offside(receiver, *(s32 *)&frame.part_f[1], (u32)frame.out_decision, (u32)&frame.severity);
            if (frame.result != 0) {
                if (random_below(10) == 0) {
                    if (this->offending_player == 0) {
                        pending_foul_type = frame.result;
                        this->foul_action = *(s16 *)&frame.part_f[1];
                        this->pending_foul_type = pending_foul_type;
                        out_decision_2 = frame.out_decision[0];
                        this->foul_spot_column = value;
                        foul_severity = *(s8 *)&frame.severity;
                        this->offending_player = receiver;
                        this->fouled_player = 0;
                        this->offside_player = 0;
                        this->foul_spot_row = value_2;
                        this->field_475d = out_decision_2;
                        this->foul_severity = foul_severity;
                    }
                    frame.result = 0;
                } else {
                    match_official->judge_tackle_foul(receiver, (u32)&frame.result, *(s32 *)frame.out_decision, frame.severity, 0, (u32)frame.out_delay);
                    if (frame.result != 0) {
                        frame.text[28] = receiver->squad_index;
                        frame.text[32] = receiver->get_team_index();
                        ((T *)this->commentary)->add_match_event(0x1fe8, (s32)this, *(s32 *)&frame.text[28], *(s32 *)&frame.text[32], -1, -1, 0);
                        value_17 = frame.result - 2;
                        value_16 = -1;
                        *(s32 *)&frame.part_f[1] = -1;
                        switch ((s32)value_17) {
                        case 4:
                            value_16 = 0x1ff5;
                            break;
                        case 1:
                            value_16 = 0x1ff7;
                            break;
                        case 0:
                            value_16 = 0x1ff9;
                            break;
                        case 2:
                            value_16 = 0x1ff8;
                            break;
                        default:
                            if (*(s8 *)&frame.severity > random_below(7) + 2) {
                                value_16 = 0x210a;
                            } else {
                                goto go_on_8;
                            }
                            break;
                        }
                        *(s32 *)&frame.part_f[1] = value_16;
                    go_on_8:;
                        if (frame.result == 7) {
                            event_id = 0x1f79;
                            this->restart_type = 7;
                        } else if (((T *)receiver)->is_in_goalmouth(receiver->get_team_index()) != 0) {
                            if ((s16)value_16 == -1) {
                                random_roll_2 = random_below(4);
                                switch (random_roll_2) {
                                case 1:
                                    commentary_4 = this->commentary;
                                    frame.text[32] = receiver->get_team_index() == 0;
                                    ((T *)commentary_4)->add_match_event(0x20ec, (s32)this, -1, *(s32 *)&frame.text[32], -1, -1, 0);
                                    break;
                                case 0:
                                    commentary_3 = this->commentary;
                                    frame.text[32] = receiver->get_team_index() == 0;
                                    ((T *)commentary_3)->add_match_event(0x20e9, (s32)this, -1, *(s32 *)&frame.text[32], -1, -1, 0);
                                    break;
                                }
                            }
                            this->restart_type = 5;
                            this->field_478a = 0;
                            receiver->rating_points -= 500;
                            event_id = 0x1f7a;
                        } else {
                            event_id = 0x1f79;
                            this->restart_type = 6;
                        }
                        this->ball_column = value;
                        this->ball_row = value_2;
                        this->restart_team = receiver->get_team_index() == 0;
                        this->ball_carrier = 0;
                        if ((s16)event_id == 0x1f7a) {
                            commentary_2 = this->commentary;
                            team_index_5 = receiver->get_team_index();
                            ((T *)commentary_2)->add_match_event(0x1f7a, (s32)this, -1, (s8)(team_index_5 == 0), -1, -1, 0);
                        }
                        if (*(s16 *)&frame.part_f[1] > -1) {
                            if (random_below(4) == 0) {
                                random_roll = random_below(*(s8 *)&frame.severity);
                                if (random_roll > random_below(20)) {
                                    ((T *)this->commentary)->add_match_event(0x20f5, (s32)this, 0, 0, -1, -1, 0);
                                }
                                ((T *)this->commentary)->add_match_event(0x2109, (s32)this, receiver->squad_index, receiver->team_side, -1, -1, 0);
                            }
                            ((T *)this->commentary)->add_match_event(*(s32 *)&frame.part_f[1], (s32)this, receiver->squad_index, receiver->team_side, -1, -1, 0);
                            value_15 = frame.result;
                            if (value_15 == 6 || value_15 == 3 || value_15 == 4 || value_15 == 5) {
                                remove_player_from_pitch(receiver, 0);
                            }
                        }
                        if ((s16)event_id != 0x1f7a) {
                            commentary = this->commentary;
                            team_index_4 = receiver->get_team_index();
                            ((T *)commentary)->add_match_event(event_id, (s32)this, -1, (s8)(team_index_4 == 0), -1, -1, 0);
                        }
                        value_14 = frame.out_decision[4] - 37;
                        switch ((s32)value_14) {
                        default:
                            extra_6 = random_below(9);
                            if (extra_6 == 0) {
                                ((T *)this->commentary)->add_match_event(0x20df, (s32)this, -1, receiver->team_side, -1, -1, extra_6);
                                extra_5 = random_below(3);
                                if (extra_5 == 0) {
                                    ((T *)this->commentary)->add_match_event(0x20e0, (s32)this, -1, receiver->team_side, -1, -1, extra_5);
                                }
                                value_13 = frame.result;
                                if (value_13 == 6 || value_13 == 3 || value_13 == 4 || value_13 == 5 || (s16)event_id == 0x1f7a) {
                                    receiver->field_16 = 1;
                                    extra_4 = random_below(7);
                                    if (extra_4 == 0) {
                                        ((T *)this->commentary)->add_match_event(0x20d9, (s32)this, -1, receiver->team_side, -1, -1, extra_4);
                                    }
                                }
                            }
                            factor = *(float *)frame.out_delay;
                            number = *(float *)frame.out_delay;
                            match_pl = (MatchPl *)((s32)this + receiver->team_side * 0x22d8 + 0x4796);
                            for (left = 20; left != 0; left--) {
                                if (match_pl->person != 0) {
                                    if (match_pl != receiver) {
                                        if (match_pl->position_slot < 0) {
                                            match_pl->scale_composure(number * 0.16666666666666666 + 0.83);
                                        } else {
                                            match_pl->scale_composure((number + 1.0) * 0.5);
                                        }
                                    } else {
                                        match_pl->scale_composure(factor);
                                    }
                                }
                                match_pl = (MatchPl *)&match_pl->markers[4];
                            }
                            receiver->discipline_for_offence(0);
                            return 0;
                        case 0:
                        case 5:
                        case 6:
                        case 7:
                        case 8:
                        case 9:
                        case 10:
                        case 11:
                        case 12:
                        case 13:
                        case 59:
                        case 60:
                            return 0;
                        }
                    }
                }
            }
        go_on_9:;
            if (frame.out_decision[4] == 1) {
                if (challenger == 0) {
                    if (receiver->attempt_catch_ball((s16)(*(s32 *)&frame.text[4] + 17)) == 0) {
                        return 0;
                    }
                } else if (receiver->attempt_catch_ball((s16)(*(s32 *)&frame.text[4] - *(s32 *)&frame.text[20])) == 0) {
                    return 0;
                }
            } else if (challenger != 0) {
                *(s32 *)&frame.text[32] = random_below(6);
                if ((double)*(s32 *)&frame.text[32] + receiver->match_jumping + 3.0 < challenger->match_jumping) {
                    squad_index_3 = receiver->squad_index;
                    frame.text[32] = challenger->squad_index;
                    frame.text[28] = squad_index_3;
                    team_index_3 = challenger->get_team_index();
                    other_player_3 = *(s32 *)&frame.text[32];
                    ((T *)this->commentary)->add_match_event(0x2164, (s32)this, *(s32 *)&frame.text[28], receiver->get_team_index(), other_player_3, team_index_3, 0);
                } else if (((T *)challenger)->get_player_flags() == 1 && random_below(5) != 0) {
                    squad_index_2 = receiver->squad_index;
                    frame.text[32] = challenger->squad_index;
                    frame.text[28] = squad_index_2;
                    team_index_2 = challenger->get_team_index();
                    other_player_2 = *(s32 *)&frame.text[32];
                    ((T *)this->commentary)->add_match_event(0x214f, (s32)this, *(s32 *)&frame.text[28], receiver->get_team_index(), other_player_2, team_index_2, 0);
                } else {
                    squad_index = challenger->squad_index;
                    frame.text[28] = receiver->squad_index;
                    frame.text[32] = squad_index;
                    team_index = challenger->get_team_index();
                    other_player = *(s32 *)&frame.text[32];
                    ((T *)this->commentary)->add_match_event(0x1f5d, (s32)this, *(s32 *)&frame.text[28], receiver->get_team_index(), other_player, team_index, 0);
                }
                receiver->rating_points += 40;
                value_12 = (s8)receiver->field_8 + 1;
                receiver->field_7++;
                receiver->field_8 = value_12;
                challenger->field_7++;
                challenger->rating_points += (s16)(((T *)challenger)->get_player_flags() - 1) != 0 ? -10 : -600;
                if (receiver->is_in_scoring_position() != 0) {
                    value_11 = receiver->field_9 + 1;
                    receiver->rating_points += 300;
                    receiver->field_9 = value_11;
                }
            }
            receiver->current_action = *(s16 *)&frame.part_f[1];
            value_9 = receiver->field_105;
            turn_range_2 = receiver->turn_range;
            if (turn_range_2 * value_9 <= random_below(200) && receiver->get_distance_to_opposing_goal() >= 2.0 && is_path_ahead_clear(receiver, 0) == 0) {
                receiver->turn_player_towards(value, value_2, this->field_1c8, this->field_1c9);
            } else if (receiver->team_side == 0) {
                if (value_2 < 9) {
                    receiver->turn_player_towards(value, value_2, 4, (s8)(value_2 + 3));
                } else {
                    receiver->turn_player_towards(value, value_2, 4, 11);
                }
            } else {
                if (value_2 > 3) {
                    to_row = value_2 - 3;
                } else {
                    to_row = 0;
                }
                receiver->turn_player_towards(value, value_2, 4, to_row);
            }
            receiver->take_ball_possession();
            confidence_2 = *(s32 *)&frame.text[4] - *(s32 *)&frame.text[20] - 225;
            receiver->confidence = confidence_2;
            if (confidence_2 > 200) {
                receiver->confidence = 200;
            } else if (confidence_2 < -200) {
                receiver->confidence = -200;
            }
            if (challenger != 0) {
                challenger->add_busy_time(*(s32 *)&frame.text[24]);
            }
            receiver->decide_off_ball_move();
            return receiver;
        }
        this->ball_column = value;
        this->ball_row = value_2;
        this->last_passer = 0;
        return receiver;
    }
    ((T *)this)->put_ball_out_of_play(this->last_action);
    return 0;
}

// fn_006cb650 exact
struct T {
    u8 is_shot_action(s8);  // fn_006cb650
};

u8 T::is_shot_action(s8 action)
{
    u32 action_index = action - 37;
    switch ((s32)action_index) {
    case 0:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 59:
    case 60:
        return 1;
    default:
        return 0;
    }
}

// fn_006cb6c0 exact
s16 MatchEng::get_direction_to_square(s8 from_x, s8 from_y, s8 to_x, s8 to_y)
{
    s8 dx = to_x - from_x;
    s8 dy = to_y - from_y;
    if (dx == 0 && dy == 0) {
        return this->ball_direction;
    }
    return *(s16 *)((u32)direction_table + (dy * 2 + dx * 48));
}

// fn_006cb700 exact
u8 MatchEng::count_players_beyond_row(s8 row, s8 team, s8 skip_holder)
{
    s8 count = 0;
    s32 ball_carrier = (s32)this + team * 0x22d8 + 0x4796;
    for (s32 i = 0; i < 20; i++, ball_carrier += 446) {
        if (((MatchPl *)ball_carrier)->position_slot >= 0 && (skip_holder == 0 || ball_carrier != (s32)this->ball_carrier)) {
            if (team == 1 && ((MatchPl *)ball_carrier)->pitch_row < row || team == 0 && ((MatchPl *)ball_carrier)->pitch_row > row) count++;
        }
    }
    return count;
}

// fn_006cb780 exact
struct T {
    s16 get_player_flags();  // fn_00717410
};

u8 MatchEng::get_clear_run_on_goal(MatchPl *player)
{
    s8 *teammate;
    s8 *opponent;
    if (player->is_in_own_half() == 0 && *(s8 *)((s32)this + (player->team_side == 0) + player->pitch_row * 90 + player->pitch_column * 1080 + 0x21b6) == 0) {
        float goal_distance = (float)(player->get_distance_to_opposing_goal() + 0.5);
        if (player->is_facing_goal() == 0) {
            goal_distance += 1.0;
        }
        opponent = (s8 *)((s32)this + (player->team_side == 0) * 0x22d8 + 0x4796);
        s8 count = 0;
        while (1) {
            if (opponent[25] >= 0 && ((T *)opponent)->get_player_flags() != 1) {
                if (player->team_side == 0) {
                    if (((MatchPl *)opponent)->get_distance_to_square(4, 11) <= goal_distance) {
                        break;
                    }
                } else {
                    if (((MatchPl *)opponent)->get_distance_to_square(4, 0) <= goal_distance) {
                        break;
                    }
                }
            }
            count++;
            opponent += 446;
            if (count >= 20) {
                teammate = (s8 *)((s32)this + player->team_side * 0x22d8 + 0x4796);
                s8 count_2 = 0;
                while (count_2 < 20) {
                    if (teammate[25] >= 0 && ((T *)teammate)->get_player_flags() != 1) {
                        if (player->team_side == 0) {
                            if (((MatchPl *)teammate)->get_distance_to_square(4, 11) < goal_distance) {
                                return 2;
                            }
                        } else {
                            if (((MatchPl *)teammate)->get_distance_to_square(4, 0) < goal_distance) {
                                return 2;
                            }
                        }
                    }
                    count_2++;
                    teammate += 446;
                }
                return 1;
                return 2;
            }
        }
    }
    return 0;
}

// fn_006cb910 exact
u8 __stdcall fn_006cb910(s8 column)
{
    if (column >= 2) {
        if (column <= 6) {
            return 0;
        }
    }
    return 1;
}

// fn_006cb930 exact
u8 __stdcall fn_006cb930(s8 side, s8 row)
{
    if ((side == 1 && row < 3) || (side == 0 && row > 8)) {
        return 1;
    }
    return 0;
}

// fn_006cb960 exact
u8 __stdcall fn_006cb960(s8 side, s8 value, s8 value_2)
{
    if (side == 1) {
        if (value >= 2) {
            if (value <= 6) {
                if (value_2 >= 10) {
                    if (value_2 <= 11) {
                        return 1;
                    }
                }
            }
        }
        return 0;
    }
    if (value >= 2) {
        if (value <= 6) {
            if (value_2 >= 0) {
                if (value_2 <= 1) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

// fn_006cb9b0 exact
extern "C" s32 abs(s32);

u8 MatchEng::is_crossing_position(MatchPl *player, s8 target_column, s8 target_row)
{
    float distance;
    s32 column_gap;
    s8 column;
    s32 row_gap;
    s8 pitch_row;
    s8 pitch_row_2;
    s8 direction;
    direction = player->get_team_index();
    if (direction == 0) {
        if (!(target_column >= 2 && target_column <= 6 && target_row >= 10)) {
            return 0;
        }
        pitch_row_2 = target_row;
        if (target_row > 11) {
            return 0;
        }
    } else {
        if (!(target_column >= 2 && target_column <= 6 && target_row >= 0 && target_row <= 1)) {
            return 0;
        }
        pitch_row_2 = target_row;
    }
    column = player->pitch_column;
    if (column != 4) {
        if (direction == 0) {
            if (column < 6 && column > 2 && pitch_row_2 < player->pitch_row) {
                return 0;
            }
            pitch_row = player->pitch_row;
            if (pitch_row < 9) {
                return 0;
            }
        } else {
            if (column < 6 && column > 2 && pitch_row_2 > player->pitch_row) {
                return 0;
            }
            pitch_row = player->pitch_row;
            if (pitch_row > 2) {
                return 0;
            }
        }
        if (target_column > 2 && target_column < 6 && abs(column - target_column) > 1) {
            column_gap = abs(target_column - column);
            row_gap = abs(target_row - pitch_row);
            if ((s8)column_gap >= 0 && (s8)column_gap <= 8 && (s8)row_gap >= 0 && (s8)row_gap <= 11) {
                distance = *(float *)((u32)distance_table + ((s8)row_gap * 36 + (s8)column_gap * 4));
            } else {
                distance = 1000.0f;
            }
            if (distance > 1.5) {
                return 1;
            }
        }
    }
    return 0;
}

// fn_006cbad0 exact
u8 MatchEng::is_space_ahead_of_player(MatchPl *player)
{
    s8 next_row;
    s8 column = player->pitch_column;
    s8 side = player->get_team_index() == 0;
    s32 value = (s32)&player->pitch_row;
    if (player->get_team_index() == 1) {
        next_row = *(s8 *)value - 1;
        if (next_row < 0) {
            return 0;
        }
    } else {
        next_row = *(s8 *)value + 1;
        if (next_row > 11) {
            return 0;
        }
    }
    if (column < 8) {
        if (*(s8 *)((s32)this + side + next_row * 90 + column * 1080 + 0x25ee) == 0) {
            return 1;
        }
    }
    if (column > 0 && *(s8 *)((s32)this + side + next_row * 90 + column * 1080 + 0x1d7e) == 0) {
        return 1;
    }
    s8 result = *(s8 *)((s32)this + side + next_row * 90 + column * 1080 + 0x21b6) == 0;
    return result;
}

// fn_006cbbb0 exact alone
#include "match.h"

#pragma pack(push, 1)
struct Item { u8 p[0x19]; s8 f; u8 q[446 - 0x1a]; };
#pragma pack(pop)
struct T {
    u8 count_active_players(s8);  // fn_006cbbb0
};

u8 T::count_active_players(s8 team)
{
    s32 self = (s32)this;
    s8 count = 0;
    Item *it = (Item *)(self + team * 0x22d8 + 0x4796); for (s32 i = 0; i < 20; i++, it++) { if (it->f >= 0) count++; }
    *(s8 *)(team + self + 4) = count;
    return count;
}

// fn_006cbc00 plays alone
#include "game.h"
struct T {
    s8 try_interception_in_square(s32, s32, float, s32, s32, s32, s32);  // fn_006cd330
};
extern "C" s32 abs(s32);
#pragma optimize("p", on)

u8 MatchEng::count_players_on_line(s8 value, s8 y1, s8 value_2, s8 y2)
{
    s8 count;
    s8 count_2;
    double distance;
    s32 value_3;
    s8 value_4;
    s8 value_5;
    s8 value_6;
    s32 value_7;
    s8 dy_2;
    s8 dy_3;
    s32 dy;
    s8 value_10;
    s32 dx;
    s8 count_3;
    double distance_2;
    s32 value_11;
    s32 value_12;
    s8 y1_2;
    s8 value_14;
    s8 value_15;
    s8 value_16;
    s8 count_4;
    s8 value_17;
    s8 count_5;
    s8 value_18;
    s8 y2_2;
    s8 value_20;
    s8 value_21;
    s8 y2_3;
    count = 0;
    dx = abs(value_2 - value);
    dy = abs(y2 - y1);
    dy_2 = dy;
    dy_3 = dy;
    if ((s8)dx == 0) {
        if (y1 > y2) {
            y2_2 = y2;
            y2 = y1;
            y1 = y2_2;
        }
        if (y1 < y2) {
            count_5 = y1;
            value_18 = value;
            while (1) {
                if (value_18 >= 0 && value_18 <= 8 && count_5 >= 0 && count_5 <= 11) {
                    count += ((T *)this)->try_interception_in_square((s8)(this->restart_team == 0), (s32)this + count_5 * 90 + value * 1080 + 0x215e, (double)(count_5 - y1), -1, -1, -1, 2);
                    count_5++;
                    if (count_5 >= y2) {
                        return count;
                    }
                    value_18 = value;
                } else {
                    break;
                }
            }
        }
    } else if ((s8)dy == 0) {
        if (value > value_2) {
            value_20 = value_2;
            value_2 = value;
            value = value_20;
        }
        if (value < value_2) {
            count_4 = value;
            value_17 = value;
            while (1) {
                if (count_4 >= 0 && count_4 <= 8 && y1 >= 0 && y1 <= 11) {
                    count += ((T *)this)->try_interception_in_square((s8)(this->restart_team == 0), (s32)this + y1 * 90 + count_4 * 1080 + 0x215e, (double)(count_4 - value_17), -1, -1, -1, 2);
                    count_4++;
                    if (count_4 >= value_2) {
                        return count;
                    }
                    value_17 = value;
                } else {
                    break;
                }
            }
        }
    } else {
        if ((s8)dx < (s8)dy || value > value_2) {
            if ((s8)dx >= (s8)dy || y1 > y2) {
                value_21 = value_2;
                value_2 = value;
                value = value_21;
                y2_3 = y2;
                y2 = y1;
                y1 = y2_3;
            }
            if ((s8)dx < dy_2) {
                value_10 = 0;
                value_6 = value_2 - value < 0 ? -1 : 1;
                if (y1 <= y2) {
                    count_2 = y1;
                    value_4 = value;
                    value_5 = value_6;
                    while (1) {
                        if (value_10 >= dy_2) {
                            value_10 -= dy_2;
                            value_4 += value_5;
                        }
                        if (value_4 >= 0 && value_4 <= 8 && count_2 >= 0 && count_2 <= 11) {
                            value_3 = abs(value_4 - value);
                            value_7 = abs(count_2 - y1);
                            if ((s8)value_3 >= 0 && (s8)value_3 <= 8 && (s8)value_7 >= 0 && (s8)value_7 <= 11) {
                                distance = *(float *)((u32)distance_table + ((s8)value_7 * 36 + (s8)value_3 * 4));
                            } else {
                                distance = 1000.0;
                            }
                            count += ((T *)this)->try_interception_in_square((s8)(this->restart_team == 0), (s32)this + count_2 * 90 + value_4 * 1080 + 0x215e, distance, -1, -1, -1, 2);
                            count_2++;
                            value_10 += dx;
                            if (count_2 > y2) {
                                break;
                            }
                            dy_2 = dy_3;
                            value_5 = value_6;
                        } else {
                            break;
                        }
                    }
                }
                return count;
            }
        }
        value_15 = y2 - y1 < 0 ? -1 : 1;
        value_16 = 0;
        if (value <= value_2) {
            count_3 = value;
            y1_2 = y1;
            value_14 = value_15;
            while (1) {
                if (value_16 >= (s8)dx) {
                    value_16 -= dx;
                    y1_2 += value_14;
                }
                if (count_3 >= 0 && count_3 <= 8 && y1_2 >= 0 && y1_2 <= 11) {
                    value_11 = abs(count_3 - value);
                    value_12 = abs(y1_2 - y1);
                    if ((s8)value_11 >= 0 && (s8)value_11 <= 8 && (s8)value_12 >= 0 && (s8)value_12 <= 11) {
                        distance_2 = *(float *)((u32)distance_table + ((s8)value_12 * 36 + (s8)value_11 * 4));
                    } else {
                        distance_2 = 1000.0;
                    }
                    count += ((T *)this)->try_interception_in_square((s8)(this->restart_team == 0), (s32)this + y1_2 * 90 + count_3 * 1080 + 0x215e, distance_2, -1, -1, -1, 2);
                    value_16 += dy_3;
                    count_3++;
                    if (count_3 > value_2) {
                        return count;
                    }
                    value_14 = value_15;
                } else {
                    break;
                }
            }
        }
    }
    return count;
}

// fn_006cc070 plays alone
#include "game.h"
struct T {
    s8 try_block_in_square(s32, s32, float, s32, s32, s32, s32);  // fn_006cd3d0
};
extern "C" s32 abs(s32);
#pragma optimize("p", on)

u8 MatchEng::find_receiver_on_line(s32 value, s32 y1, s8 count_6, s8 y2)
{
    s8 result;
    s8 count;
    double distance;
    s32 value_3;
    s8 count_2;
    s8 count_10;
    s8 value_5;
    s8 value_6;
    s32 value_7;
    s8 dy_2;
    s8 dy_3;
    s32 dy;
    s32 count_3;
    s8 value_11;
    s8 dx;
    s32 count_4;
    double distance_2;
    s32 value_13;
    s32 value_14;
    s8 count_5;
    s8 value_16;
    s8 value_17;
    s8 dx_2;
    s8 value_19;
    s8 value_20;
    s8 value_21;
    s8 count_7;
    s8 count_8;
    s8 count_9;
    s8 y2_2;
    count_2 = value;
    count_4 = count_2;
    count = y1;
    result = 0;
    dx = abs(count_6 - count_4);
    count_3 = count;
    dy = abs(y2 - count_3);
    dy_2 = dy;
    dy_3 = dy;
    if (dx == 0) {
        if (count > y2) {
            y1 = (u8)y2;
            count_7 = count;
            count = y2;
            y2 = count_7;
        }
        if (count <= y2) {
            value_21 = count;
            while (1) {
                if (count_2 >= 0 && count_2 <= 8 && count >= 0 && count <= 11) {
                    result += ((T *)this)->try_block_in_square((s8)(this->restart_team == 0), (s32)this + count * 90 + count_4 * 1080 + 0x215e, (double)(count - value_21), 0, 2, 6, 0);
                    count++;
                    if (count > y2) {
                        return result;
                    }
                    count_2 = value;
                    value_21 = y1;
                } else {
                    break;
                }
            }
        }
    } else if ((s8)dy == 0) {
        if (count_2 > count_6) {
            value = (u8)count_6;
            count_8 = count_6;
            count_6 = count_2;
            count_2 = count_8;
        }
        if (count_2 <= count_6) {
            value_20 = count_2;
            while (1) {
                if (count_2 >= 0 && count_2 <= 11 && (s8)y1 >= 0 && (s8)y1 <= 11) {
                    result += ((T *)this)->try_block_in_square((s8)(this->restart_team == 0), (s32)this + count_3 * 90 + count_2 * 1080 + 0x215e, (double)(count_2 - value_20), 0, 2, 6, 0);
                    count_2++;
                    if (count_2 > count_6) {
                        return result;
                    }
                    value_20 = value;
                } else {
                    break;
                }
            }
        }
    } else {
        if ((dx >= (s8)dy && count_2 > count_6) || (dx < (s8)dy && count > y2)) {
            y1 = (u8)y2;
            value = (u8)count_6;
            count_9 = count_6;
            count_6 = count_2;
            count_2 = count_9;
            y2_2 = y2;
            y2 = count;
            count = y2_2;
        }
        if (dx < (s8)dy) {
            value_6 = count_6 - count_2 < 0 ? -1 : 1;
            value_11 = 0;
            if (count <= y2) {
                count_10 = count_2;
                value_5 = value_6;
                while (1) {
                    if (value_11 >= dy_2) {
                        value_11 -= dy_2;
                        count_10 += value_5;
                    }
                    if (count_10 >= 0 && count_10 <= 8 && count >= 0 && count <= 11) {
                        value_3 = abs(count_10 - count_2);
                        value_7 = abs(count - (s8)y1);
                        if ((s8)value_3 >= 0 && (s8)value_3 <= 8 && (s8)value_7 >= 0 && (s8)value_7 <= 11) {
                            distance = *(float *)((u32)distance_table + ((s8)value_7 * 36 + (s8)value_3 * 4));
                        } else {
                            distance = 1000.0;
                        }
                        result += ((T *)this)->try_block_in_square((s8)(this->restart_team == 0), (s32)this + count * 90 + count_10 * 1080 + 0x215e, distance, 0, 2, 6, 0);
                        count++;
                        value_11 += dx;
                        if (count > y2) {
                            break;
                        }
                        dy_2 = dy_3;
                        value_5 = value_6;
                    } else {
                        break;
                    }
                }
            }
            return result;
        }
        value_19 = 0;
        value_17 = y2 - count < 0 ? -1 : 1;
        if (count_2 <= count_6) {
            dx_2 = dx;
            value_16 = value_17;
            count_5 = count;
            while (1) {
                if (value_19 >= dx_2) {
                    value_19 -= dx_2;
                    count_5 += value_16;
                }
                if (count_2 >= 0 && count_2 <= 8 && count_5 >= 0 && count_5 <= 11) {
                    value_13 = abs(count_2 - (s8)value);
                    value_14 = abs(count_5 - count);
                    if ((s8)value_13 >= 0 && (s8)value_13 <= 8 && (s8)value_14 >= 0 && (s8)value_14 <= 11) {
                        distance_2 = *(float *)((u32)distance_table + ((s8)value_14 * 36 + (s8)value_13 * 4));
                    } else {
                        distance_2 = 1000.0;
                    }
                    result += ((T *)this)->try_block_in_square((s8)(this->restart_team == 0), (s32)this + count_5 * 90 + count_2 * 1080 + 0x215e, distance_2, 0, 2, 6, 0);
                    value_19 += dy_3;
                    count_2++;
                    if (count_2 > count_6) {
                        return result;
                    }
                    dx_2 = dx;
                    value_16 = value_17;
                } else {
                    break;
                }
            }
        }
    }
    return result;
}

// fn_006cc4e0 exact
extern "C" s32 abs(s32);

float MatchEng::get_square_distance(s8 value, s8 y1, s8 value_2, s8 y2)
{
    s32 dx = abs(value - value_2);
    s32 dy = abs(y1 - y2);
    if ((s8)dx >= 0 && (s8)dx <= 8 && (s8)dy >= 0 && (s8)dy <= 11) {
        return *(float *)((u32)distance_table + ((s8)dy * 36 + (s8)dx * 4));
    }
    return 1000.0f;
}

// fn_006cc540 plays alone
#include "game.h"
struct T {
    s32 try_block_in_square(s32, s32, float, s32, s32, s32, s32);  // fn_006cd3d0
};
extern "C" s32 abs(s32);
#pragma optimize("p", on)

u32 MatchEng::find_blocker_towards_goal(s8 value, s8 value_2, s32 height, s8 side, s32 extra_a, s32 extra_b)
{
    s32 value_3;
    s32 value_4;
    s8 value_5;
    s8 value_6;
    s32 result;
    s32 value_7;
    s32 dy;
    s8 goal_row;
    s32 count_5;
    s8 count;
    s32 value_9;
    s32 value_10;
    s32 result_2;
    s32 value_11;
    s32 result_3;
    s32 count_4;
    s8 count_2;
    s32 value_13;
    s32 value_14;
    s32 result_4;
    s32 result_5;
    s32 result_6;
    s32 result_7;
    s32 result_8;
    double distance;
    s32 value_15;
    s8 value_16;
    s8 value_17;
    s8 value_18;
    s32 dx;
    s32 value_19;
    s32 square;
    s8 side_5;
    s8 value_20;
    s8 value_21;
    double distance_2;
    s32 value_22;
    s32 value_23;
    s8 value_24;
    s32 square_2;
    s8 side_2;
    s8 value_25;
    s8 value_26;
    s8 count_3;
    double distance_3;
    s32 value_27;
    s8 value_28;
    s8 value_29;
    s8 value_30;
    s32 value_31;
    s32 square_3;
    s8 side_3;
    s8 value_32;
    double distance_4;
    s32 value_33;
    s32 value_34;
    s8 value_35;
    s32 square_4;
    s8 side_4;
    s8 value_36;
    s8 value_37;
    goal_row = side == 1 ? 11 : 0;
    dx = -value + 4;
    this->blocking_player = 0;
    value_21 = abs(dx);
    dy = goal_row - value_2;
    value_3 = abs(dy);
    if (value_21 != 0 || (s8)value_3 != 0) {
        if (value_21 >= (s8)value_3 && value >= 4) {
            value_10 = ((u8)(dy >= 0) - 1 & 0xfffffffeu) + 1;
            value_26 = 0;
            if (value >= 4) {
                value_25 = value_21;
                count = value;
                value_9 = value_10;
                value_24 = value_2;
                while (1) {
                    if (value_26 >= value_25) {
                        value_26 -= value_25;
                        value_24 += value_9;
                    }
                    count_5 = (u8)count;
                    if (count < 0) {
                        value_3 = count_5;
                        return 0;
                    }
                    if (count > 8) {
                        value_3 = count_5;
                        return 0;
                    }
                    if (value_24 < 0) {
                        value_3 = count_5;
                        return 0;
                    }
                    if (value_24 > 11) {
                        value_3 = count_5;
                        return 0;
                    }
                    square_2 = (s32)this + value_24 * 90 + count * 1080 + 0x215e;
                    value_22 = abs(count - value);
                    value_23 = abs(value_24 - value_2);
                    if ((s8)value_22 >= 0 && (s8)value_22 <= 8 && (s8)value_23 >= 0 && (s8)value_23 <= 11) {
                        distance_2 = *(float *)((u32)distance_table + ((s8)value_23 * 36 + (s8)value_22 * 4));
                    } else {
                        distance_2 = 1000.0;
                    }
                    side_2 = random_below(2);
                    result_6 = ((T *)this)->try_block_in_square(side_2, square_2, distance_2, height, 1, extra_a, extra_b);
                    if ((s8)result_6 == 0) {
                        result_2 = ((T *)this)->try_block_in_square((s8)(side_2 == 0), square_2, distance_2, height, 1, extra_a, extra_b);
                        if ((s8)result_2 == 0) {
                            count--;
                            value_26 += value_3;
                            if (count < 4) {
                                break;
                            }
                            value_9 = (u8)value_10;
                            value_25 = value_21;
                        } else {
                            return result_2;
                        }
                    } else {
                        return result_6;
                    }
                }
                return 0;
            }
            value_3 = value_10;
        } else if (value_21 < (s8)value_3 && value_2 >= goal_row) {
            value_18 = dx < 0 ? -1 : 1;
            value_20 = 0;
            value_6 = value_2;
            value_17 = value_18;
            value_7 = value_3;
            value_16 = value;
            while (1) {
                if (value_20 >= (s8)value_7) {
                    value_20 -= value_7;
                    value_16 += value_17;
                }
                if (value_16 < 0) {
                    value_3 = value_7;
                    return 0;
                }
                if (value_16 > 8) {
                    value_3 = value_7;
                    return 0;
                }
                if (value_6 < 0) {
                    value_3 = value_7;
                    return 0;
                }
                if (value_6 > 11) {
                    value_3 = value_7;
                    return 0;
                }
                square = (s32)this + value_6 * 90 + value_16 * 1080 + 0x215e;
                value_15 = abs(value_16 - value);
                value_19 = abs(value_6 - value_2);
                if ((s8)value_15 >= 0 && (s8)value_15 <= 8 && (s8)value_19 >= 0 && (s8)value_19 <= 11) {
                    distance = *(float *)((u32)distance_table + ((s8)value_19 * 36 + (s8)value_15 * 4));
                } else {
                    distance = 1000.0;
                }
                side_5 = random_below(2);
                result_5 = ((T *)this)->try_block_in_square(side_5, square, distance, height, 1, extra_a, extra_b);
                if ((s8)result_5 == 0) {
                    result = ((T *)this)->try_block_in_square((s8)(side_5 == 0), square, distance, height, 1, extra_a, extra_b);
                    if ((s8)result == 0) {
                        value_20 += value_21;
                        value_5 = value_6 - 1;
                        value_4 = (u8)value_5;
                        if (value_5 < goal_row) {
                            break;
                        }
                        value_7 = (u8)value_3;
                        value_17 = value_18;
                        value_6 = value_5;
                    } else {
                        return result;
                    }
                } else {
                    return result_5;
                }
            }
            value_3 = value_4;
            return 0;
        } else if (value_21 >= (s8)value_3) {
            value_14 = ((u8)(dy >= 0) - 1 & 0xfffffffeu) + 1;
            value_37 = 0;
            if (value <= 4) {
                value_36 = value_21;
                count_2 = value;
                value_13 = value_14;
                value_35 = value_2;
                while (1) {
                    if (value_37 >= value_36) {
                        value_37 -= value_36;
                        value_35 += value_13;
                    }
                    count_4 = (u8)count_2;
                    if (count_2 < 0) {
                        value_3 = count_4;
                        return 0;
                    }
                    if (count_2 > 8) {
                        value_3 = count_4;
                        return 0;
                    }
                    if (value_35 < 0) {
                        value_3 = count_4;
                        return 0;
                    }
                    if (value_35 > 11) {
                        value_3 = count_4;
                        return 0;
                    }
                    square_4 = (s32)this + value_35 * 90 + count_2 * 1080 + 0x215e;
                    value_33 = abs(count_2 - value);
                    value_34 = abs(value_35 - value_2);
                    if ((s8)value_33 >= 0 && (s8)value_33 <= 8 && (s8)value_34 >= 0 && (s8)value_34 <= 11) {
                        distance_4 = *(float *)((u32)distance_table + ((s8)value_34 * 36 + (s8)value_33 * 4));
                    } else {
                        distance_4 = 1000.0;
                    }
                    side_4 = random_below(2);
                    result_8 = ((T *)this)->try_block_in_square(side_4, square_4, distance_4, height, 1, extra_a, extra_b);
                    if ((s8)result_8 == 0) {
                        result_4 = ((T *)this)->try_block_in_square((s8)(side_4 == 0), square_4, distance_4, height, 1, extra_a, extra_b);
                        if ((s8)result_4 == 0) {
                            count_2++;
                            value_37 += value_3;
                            if (count_2 > 4) {
                                break;
                            }
                            value_13 = (u8)value_14;
                            value_36 = value_21;
                        } else {
                            return result_4;
                        }
                    } else {
                        return result_8;
                    }
                }
                return 0;
            }
            value_3 = value_14;
            return 0;
        } else {
            value_30 = dx < 0 ? -1 : 1;
            value_32 = 0;
            if (value_2 <= goal_row) {
                value_28 = value;
                value_11 = value_3;
                count_3 = value_2;
                value_29 = value_30;
                while (1) {
                    if (value_32 >= (s8)value_11) {
                        value_32 -= value_11;
                        value_28 += value_29;
                    }
                    if (value_28 < 0) {
                        value_3 = value_11;
                        return 0;
                    }
                    if (value_28 > 8) {
                        value_3 = value_11;
                        return 0;
                    }
                    if (count_3 < 0) {
                        value_3 = value_11;
                        return 0;
                    }
                    if (count_3 > 11) {
                        value_3 = value_11;
                        return 0;
                    }
                    square_3 = (s32)this + count_3 * 90 + value_28 * 1080 + 0x215e;
                    value_27 = abs(value_28 - value);
                    value_31 = abs(count_3 - value_2);
                    if ((s8)value_27 >= 0 && (s8)value_27 <= 8 && (s8)value_31 >= 0 && (s8)value_31 <= 11) {
                        distance_3 = *(float *)((u32)distance_table + ((s8)value_31 * 36 + (s8)value_27 * 4));
                    } else {
                        distance_3 = 1000.0;
                    }
                    side_3 = random_below(2);
                    result_7 = ((T *)this)->try_block_in_square(side_3, square_3, distance_3, height, 1, extra_a, extra_b);
                    if ((s8)result_7 == 0) {
                        result_3 = ((T *)this)->try_block_in_square((s8)(side_3 == 0), square_3, distance_3, height, 1, extra_a, extra_b);
                        if ((s8)result_3 == 0) {
                            value_32 += value_21;
                            count_3++;
                            if (count_3 > goal_row) {
                                break;
                            }
                            value_11 = (u8)value_3;
                            value_29 = value_30;
                        } else {
                            return result_3;
                        }
                    } else {
                        return result_7;
                    }
                }
                return 0;
            }
        }
    }
    return 0;
}

// fn_006ccb60 plays alone
#include "game.h"
struct T {
    s8 try_interception_in_square(s32, s32, float, s32, s32, s32, s32);  // fn_006cd330
};
extern "C" s32 abs(s32);
#pragma optimize("p", on)

u8 MatchEng::is_line_intercepted(s8 value, s8 y1, s8 value_2, s8 y2, s8 action, s32 power, s32 extra)
{
    s8 difficulty;
    double distance;
    double distance_2;
    double distance_3;
    double distance_4;
    u32 value_34 = action - 6;
    switch ((s32)value_34) {
    case 3:
    case 56:
    case 84:
        difficulty = random_below((s16)power + 3000) != 0 ? 5 : 4;
        break;
    case 0:
    case 2:
    case 24:
    case 46:
    case 49:
    case 85:
    case 86:
    case 88:
        difficulty = 4;
        break;
    case 25:
    case 48:
    case 54:
    case 55:
        difficulty = random_below(4) + 1;
        break;
    default:
        difficulty = 0;
        break;
    }
    s32 value_7 = value_2 - value;
    s8 dx = abs(value_7);
    s32 value_9 = y2 - y1;
    s32 dy = abs(value_9);
    if (dx >= (s8)dy) {
        if (value >= value_2) {
            s8 value_16 = value_9 < 0 ? -1 : 1;
            s8 value_18 = 0;
            if (value >= value_2) {
                s8 dx_2 = dx;
                s8 y1_3 = y1;
                s8 count_2 = value;
                s8 y1_2 = y1;
                s8 value_15 = value_16;
                while (1) {
                    if (count_2 >= 0 && count_2 <= 8 && y1_3 >= 0 && y1_3 <= 11) {
                        if (value_18 >= dx_2) {
                            value_18 -= dx_2;
                            y1_2 += value_15;
                        }
                        if (count_2 == value_2 && y1_2 == y2) {
                            y1_3 = y1_2;
                        }
                        if (!(count_2 == value_2 && y1_2 == y2 && (dx_2 != 0 || (s8)dy != 0))) {
                            if (y1_2 >= 0 && y1_2 <= 11) {
                                s32 square_2 = (s32)this + y1_2 * 90 + count_2 * 1080 + 0x215e;
                                s8 side = random_below(2);
                                s32 value_12 = abs(count_2 - value);
                                s32 value_13 = abs(y1_2 - y1);
                                if ((s8)value_12 >= 0 && (s8)value_12 <= 8 && (s8)value_13 >= 0 && (s8)value_13 <= 11) {
                                    distance_2 = *(float *)((u32)distance_table + ((s8)value_13 * 36 + (s8)value_12 * 4));
                                } else {
                                    distance_2 = 1000.0;
                                }
                                if (((T *)this)->try_interception_in_square(side, square_2, distance_2, power, difficulty, extra, 1) != 0 || ((T *)this)->try_interception_in_square((s8)(side == 0), square_2, distance_2, power, difficulty, extra, 1) != 0) {
                                    return 1;
                                }
                                y1_3 = y1_2;
                                value_15 = value_16;
                            } else {
                                break;
                            }
                        }
                        count_2--;
                        value_18 += dy;
                        if (count_2 < value_2) {
                            return 0;
                        }
                        dx_2 = dx;
                    } else {
                        break;
                    }
                }
            }
            return 0;
        }
        s8 value_31 = value_9 < 0 ? -1 : 1;
        if (value <= value_2) {
            s8 value_33 = 0;
            s8 count_4 = value;
            s8 value_30 = value_31;
            s8 value_29 = y1;
            s8 value_32 = y1;
            while (1) {
                if (count_4 >= 0 && count_4 <= 8 && value_29 >= 0 && value_29 <= 11) {
                    if (value_33 >= dx) {
                        value_33 -= dx;
                        value_29 += value_30;
                        value_32 = value_29;
                    }
                    if (count_4 != value_2 || value_29 != y2 || dx == 0 && (s8)dy == 0) {
                        if (value_29 >= 0 && value_29 <= 11) {
                            s32 square_4 = (s32)this + value_29 * 90 + count_4 * 1080 + 0x215e;
                            s32 value_27 = abs(count_4 - value);
                            s32 value_28 = abs(value_29 - y1);
                            if ((s8)value_27 >= 0 && (s8)value_27 <= 8 && (s8)value_28 >= 0 && (s8)value_28 <= 11) {
                                distance_4 = *(float *)((u32)distance_table + ((s8)value_28 * 36 + (s8)value_27 * 4));
                            } else {
                                distance_4 = 1000.0;
                            }
                            s8 side_3 = random_below(2);
                            if (((T *)this)->try_interception_in_square(side_3, square_4, distance_4, power, difficulty, extra, 1) == 0 && ((T *)this)->try_interception_in_square((s8)(side_3 == 0), square_4, distance_4, power, difficulty, extra, 1) == 0) {
                                value_29 = value_32;
                            } else {
                                break;
                            }
                        } else {
                            return 0;
                        }
                    }
                    value_33 += dy;
                    count_4++;
                    if (count_4 > value_2) {
                        return 0;
                    }
                    value_30 = value_31;
                } else {
                    return 0;
                }
            }
        } else {
            return 0;
        }
    } else if (y1 >= y2) {
        s8 value_6 = value_7 < 0 ? -1 : 1;
        s8 value_10 = 0;
        s8 value_4 = value;
        s8 value_5 = value_6;
        s8 count = y1;
        s8 value_11 = value;
        do {
            if (value_11 < 0 || value_11 > 8 || count < 0 || count > 11) {
                break;
            }
            if (value_10 >= (s8)dy) {
                value_10 -= dy;
                value_4 += value_5;
            }
            if (value_4 == value_2 && count == y2) {
                value_11 = value_4;
            }
            if (!(value_4 == value_2 && count == y2 && (dx != 0 || (s8)dy != 0))) {
                if (value_4 >= 0 && value_4 <= 8) {
                    s32 square = (s32)this + count * 90 + value_4 * 1080 + 0x215e;
                    s8 result = random_below(2);
                    s32 value_3 = abs(value_4 - value);
                    s32 value_8 = abs(count - y1);
                    if ((s8)value_3 >= 0 && (s8)value_3 <= 8 && (s8)value_8 >= 0 && (s8)value_8 <= 11) {
                        distance = *(float *)((u32)distance_table + ((s8)value_8 * 36 + (s8)value_3 * 4));
                    } else {
                        distance = 1000.0;
                    }
                    if (((T *)this)->try_interception_in_square(result, square, distance, power, difficulty, extra, 1) != 0 || ((T *)this)->try_interception_in_square((s8)(result == 0), square, distance, power, difficulty, extra, 1) != 0) {
                        return 1;
                    }
                    value_11 = value_4;
                    value_5 = value_6;
                } else {
                    break;
                }
            }
            count--;
            value_10 += dx;
        } while (count >= y2);
        return 0;
    } else {
        s8 value_23 = value_7 < 0 ? -1 : 1;
        if (y1 <= y2) {
            s8 value_25 = 0;
            s8 value_26 = value;
            s8 count_3 = y1;
            s8 value_21 = value;
            s8 value_22 = value_23;
            while (1) {
                if (value_26 >= 0 && value_26 <= 8 && count_3 >= 0 && count_3 <= 11) {
                    if (value_25 >= (s8)dy) {
                        value_25 -= dy;
                        value_21 += value_22;
                    }
                    if (value_21 == value_2 && count_3 == y2) {
                        value_26 = value_21;
                    }
                    if (!(value_21 == value_2 && count_3 == y2 && (dx != 0 || (s8)dy != 0))) {
                        if (value_21 >= 0 && value_21 <= 8) {
                            s32 square_3 = (s32)this + count_3 * 90 + value_21 * 1080 + 0x215e;
                            s8 side_2 = random_below(2);
                            s32 value_20 = abs(value_21 - value);
                            s32 value_24 = abs(count_3 - y1);
                            if ((s8)value_20 >= 0 && (s8)value_20 <= 8 && (s8)value_24 >= 0 && (s8)value_24 <= 11) {
                                distance_3 = *(float *)((u32)distance_table + ((s8)value_24 * 36 + (s8)value_20 * 4));
                            } else {
                                distance_3 = 1000.0;
                            }
                            if (((T *)this)->try_interception_in_square(side_2, square_3, distance_3, power, difficulty, extra, 1) != 0 || ((T *)this)->try_interception_in_square((s8)(side_2 == 0), square_3, distance_3, power, difficulty, extra, 1) != 0) {
                                break;
                            }
                            value_22 = value_23;
                            value_26 = value_21;
                        } else {
                            return 0;
                        }
                    }
                    value_25 += dx;
                    count_3++;
                    if (count_3 > y2) {
                        return 0;
                    }
                } else {
                    return 0;
                }
            }
        } else {
            return 0;
        }
    }
    return 1;
}

// fn_006cd330 exact
struct T {
    s8 attempt_first_touch_action(s16, s8, s32, s8);  // fn_006f5c30
};

u8 MatchEng::try_interception_in_square(s8 side, s32 square, s32 distance, s16 power, s8 difficulty, s8 extra, s8 mode)
{
    MatchPl *player;
    s8 count = 0;
    count = 0;
    for (s32 i = 0; i < *(s8 *)(side + square + 88); i++) {
        player = (MatchPl *)*(s32 *)(square + side * 44 + i * 4);
        if (player->busy_ticks <= 1 && player->position_slot >= 0) {
            if (mode == 2) {
                count++;
            } else {
                if (((T *)player)->attempt_first_touch_action(power, difficulty, distance, extra) != 0) {
                    this->field_1a6 = 0;
                    this->field_1a5 = 0;
                    return 1;
                }
            }
        }
    }
    return count;
}

// fn_006cd3d0 exact
struct T {
    s8 attempt_aerial_challenge(s16, s32, s8, u8);  // fn_0070dfd0
};

u8 MatchEng::try_block_in_square(s8 side, s32 square, s32 distance, s16 power, s8 mode, s8 extra_a, s8 extra_b)
{
    MatchPl *player;
    s8 count = 0;
    count = 0;
    for (s32 i = 0; i < *(s8 *)(side + square + 88); i++) {
        player = (MatchPl *)*(s32 *)(square + side * 44 + i * 4);
        if (player->busy_ticks <= 1 && player->position_slot >= 0) {
            if (mode == 2) {
                count++;
            } else {
                s8 outcome = ((T *)player)->attempt_aerial_challenge(power, distance, extra_a, extra_b);
                switch (outcome) {
                default:
                    break;
                case 2:
                    this->blocking_player = player;
                    return 2;
                case 1:
                    player->field_12++;
                    this->blocking_player = player;
                    return 1;
                }
            }
        }
    }
    return count;
}

// fn_006cd490 exact
u8 MatchEng::put_ball_out_of_play(s8 last_team)
{
    MatchPl *holder;
    if (this->restart_type == 0) {
        if (this->restart_team != -1) {
            this->restart_team = -1;
        }
        holder = this->ball_carrier;
        if (holder != 0) {
            holder->release_ball();
        }
        s8 ball_x = this->ball_column;
        if (ball_x >= 0 && ball_x < 9) {
            s8 ball_y = this->ball_row;
            if (ball_y < 0) {
                if (last_team == 1) {
                    this->restart_type = 4;
                    this->restart_team = 0;
                    this->commentary->add_match_event(0x1f77, this, -1, 0, -1, -1, 0);
                    return 1;
                }
                this->restart_type = 3;
                this->restart_team = 1;
                this->commentary->add_match_event(0x1f75, this, -1, 1, -1, -1, 0);
                return 1;
            }
            if (ball_y >= 12) {
                if (last_team == 1) {
                    this->restart_type = 3;
                    this->restart_team = 0;
                    this->commentary->add_match_event(0x1f75, this, -1, 0, -1, -1, 0);
                    return 1;
                }
                this->restart_type = 4;
                this->restart_team = 1;
                this->commentary->add_match_event(0x1f77, this, -1, 1, -1, -1, 0);
                return 1;
            }
            return 0;
        }
        this->restart_type = 2;
        this->restart_team = last_team == 0;
        this->commentary->add_match_event(0x1f76, this, -1, (s8)(last_team == 0), -1, -1, 0);
    }
    return 1;
}

// fn_006cd5f0 plays
u8 MatchEng::is_player_in_offside_position(MatchPl *player)
{
    s32 row_ptr = (s32)&player->pitch_row;
    if (player->get_team_index() == 0) {
        s32 last_defender = this->field_f58e;
        if (last_defender != 0) {
            s8 result = *(s8 *)row_ptr <= *(s8 *)(last_defender + 259);
            return result;
        }
        s8 result_2 = *(s8 *)row_ptr <= 12;
        return result_2;
    }
    s32 other_defender = this->field_f592;
    if (other_defender != 0) {
        s8 result_3 = *(s8 *)row_ptr >= *(s8 *)(other_defender + 259);
        return result_3;
    }
    s8 result_4 = *(s8 *)row_ptr >= -1;
    return result_4;
}

// fn_006cd660 exact
void __fastcall fn_006cd660(void *object, u32 edx_in)
{
    u8 *entry;
    u32 *table;
    u16 *word;
    u32 i;
    s8 age;
    s8 index;
    u32 pointer;
    s8 entry_limit;
    s8 bl = 0x0c;
    s8 dl = -1;
    entry = (u8 *)object + 0x4796;
    for (i = 0; i != 0x14; ++i, entry += 446) {
        age = (s8)entry[0x19];
        if (age < 0) {
            continue;
        }
        if (age <= 10) {
            index = (s8)entry[0x27];
            table = (u32 *)((u8 *)object + 0x8ebc) + index;
            pointer = *table;
            word = (u16 *)pointer + age;
            if (*word == 1) {
                continue;
            }
        }
        entry_limit = (s8)entry[0x103];
        if (bl > entry_limit) {
            bl = entry_limit;
            *(u32 *)((u8 *)object + 0xf58e) = (u32)entry;
        }
        age = (s8)entry[0x19];
        if (age < 0) {
            continue;
        }
        if (age <= 10) {
            index = (s8)entry[0x27];
            table = (u32 *)((u8 *)object + 0x8ebc) + index;
            pointer = *table;
            word = (u16 *)pointer + age;
            if (*word == 1) {
                continue;
            }
        }
        entry_limit = (s8)entry[0x103];
        if (dl < entry_limit) {
            dl = entry_limit;
            *(u32 *)((u8 *)object + 0xf596) = (u32)entry;
        }
    }
    bl = -1;
    dl = 0x0c;
    entry = (u8 *)object + 0x6a6e;
    for (i = 0; i != 0x14; ++i, entry += 446) {
        age = (s8)entry[0x19];
        if (age < 0) {
            continue;
        }
        if (age <= 10) {
            index = (s8)entry[0x27];
            table = (u32 *)((u8 *)object + 0x8ebc) + index;
            pointer = *table;
            word = (u16 *)pointer + age;
            if (*word == 1) {
                continue;
            }
        }
        entry_limit = (s8)entry[0x103];
        if (bl < entry_limit) {
            bl = entry_limit;
            *(u32 *)((u8 *)object + 0xf592) = (u32)entry;
        }
        age = (s8)entry[0x19];
        if (age < 0) {
            continue;
        }
        if (age <= 10) {
            index = (s8)entry[0x27];
            table = (u32 *)((u8 *)object + 0x8ebc) + index;
            pointer = *table;
            word = (u16 *)pointer + age;
            if (*word == 1) {
                continue;
            }
        }
        entry_limit = (s8)entry[0x103];
        if (dl > entry_limit) {
            dl = entry_limit;
            *(u32 *)((u8 *)object + 0xf59a) = (u32)entry;
        }
    }
}

// fn_006cd770 exact alone
#include "game.h"
struct T {
    void kick_toward_bottom_goal(s32);  // fn_0070a910
    void kick_toward_top_goal(s32);  // fn_0070c040
    void knock_ball_loose(s8, s8, s8, s8, s8, s8, s32);  // fn_006cd770
};

void T::knock_ball_loose(s8 new_column, s8 new_row, s8 spread, s8 team, s8 keep_on_pitch, s8 scramble_players, s32 shooter)
{
    MatchEng *self = (MatchEng *)this;
    s8 current_row;
    s8 ball_row_2;
    s8 team_index;
    s32 left;
    MatchPl *player;
    s8 team_stamina;
    s8 new_y;
    s8 new_x;
    s16 direction;
    s8 x_delta;
    s8 y_delta;
    s32 ball_power;
    s8 current_column;
    MatchPl *match_pl;
    match_pl = self->ball_carrier;
    if (match_pl != 0) {
        match_pl->release_ball();
    }
    self->ball_column = new_column;
    self->ball_row = new_row;
    if (self->restart_team != -1) {
        self->restart_team = -1;
    }
    if (team == -1) {
        team = random_below(2) == 0;
    }
    if (keep_on_pitch == 0) {
        current_column = self->ball_column;
        if ((current_column < 2 || current_column > 6) && random_below(4) != 0) {
            new_x = self->ball_column < 2 ? -1 : 9;
            new_y = self->ball_row - (s8)random_below(spread + 1) + random_below(spread + 1);
            goto loop_done;
        }
    }
    do {
        new_x = self->ball_column - (s8)random_below(spread + 1) + random_below(spread + 1);
        new_y = self->ball_row - (s8)random_below(spread + 1) + random_below(spread + 1);
    } while (keep_on_pitch != 0 && (new_y < 0 || new_y > 11));
loop_done:;
    if (spread == 0) {
        ball_power = 0;
    } else {
        ball_power = random_below(spread + 1) + 1;
    }
    self->loose_ball_power = ball_power;
    x_delta = new_x - self->ball_column;
    y_delta = new_y - self->ball_row;
    if (x_delta == 0 && y_delta == 0) {
        direction = self->ball_direction;
    } else {
        direction = *(s16 *)((u32)direction_table + (y_delta * 2 + x_delta * 48));
    }
    self->ball_direction = direction;
    self->field_8ea9 = random_below(4);
    self->ball_column = new_x;
    self->ball_row = new_y;
    self->last_action = team;
    if (team != -1) {
        *(s8 *)(team + (s32)self + 0x8d46) += 1;
        team_stamina = *(s8 *)((team == 0) + (s32)self + 0x8d46);
        if (team_stamina > 0) {
            *(s8 *)((team == 0) + (s32)self + 0x8d46) = team_stamina - 10;
        }
    }
    team_index = 0;
    while (team_index < 2) {
        if (scramble_players == 0) {
            break;
        }
        player = (MatchPl *)((s32)self + team_index * 0x22d8 + 0x4796);
        for (left = 20; left != 0; left--) {
            if (player->position_slot >= 0 && player->field_105 == 0 && random_below(3) == 0) {
                player->add_busy_time((s8)random_below(2));
            }
            player = (MatchPl *)&player->markers[4];
        }
        team_index++;
    }
    if (shooter != 0 && self->ball_column == 4) {
        ball_row_2 = self->ball_row;
        if ((ball_row_2 == -1 || ball_row_2 == 12) && random_below(4) != 0) {
            current_row = self->ball_row;
            if (current_row != -1) {
                if (current_row == 12) {
                    if (((MatchPl *)shooter)->team_side != 0) {
                        ((T *)shooter)->kick_toward_top_goal(0x3f800000);
                    } else {
                        ((T *)shooter)->kick_toward_bottom_goal(0x3f800000);
                    }
                }
            } else if (((MatchPl *)shooter)->team_side == 0) {
                ((T *)shooter)->kick_toward_top_goal(0x3f800000);
            } else {
                ((T *)shooter)->kick_toward_bottom_goal(0x3f800000);
            }
            if (self->restart_type != 0) {
                return;
            }
        }
    }
    self->put_ball_out_of_play(team);
}

// fn_006cda20 plays alone
#include "game.h"
struct T {
    void set_captain_from_shirt(s32, s32, s32);  // fn_00897760
    void remove_player_from_pitch(s32, s8);  // fn_006cda20
};

void T::remove_player_from_pitch(s32 player, s8 is_injury)
{
    MatchEng *self = (MatchEng *)this;
    s8 value;
    MatchFixture *fixture_2;
    Club *club;
    s8 reserve;
    MatchFixture *fixture_3;
    Club *club_2;
    MatchEng *match_eng;
    Club *club_3;
    Person *person;
    s32 capped_minute;
    s8 is_keeper = 0;
    if (is_injury == 0) {
        ((MatchPl *)player)->field_23 += 1;
        s8 minute = self->match_clock / 11;
        ((MatchPl *)player)->removal_minute = minute;
        s32 period_end = self->period_end_clock;
        switch (period_end) {
        case 495:
            capped_minute = minute;
            if (minute >= 45) {
                capped_minute = 45;
            }
            ((MatchPl *)player)->removal_minute = capped_minute;
            break;
        case 990:
            capped_minute = minute;
            if (minute >= 90) {
                capped_minute = 90;
            }
            ((MatchPl *)player)->removal_minute = capped_minute;
            break;
        case 1155:
            capped_minute = minute;
            if (minute >= 105) {
                capped_minute = 105;
            }
            ((MatchPl *)player)->removal_minute = capped_minute;
            break;
        case 1320:
            capped_minute = minute;
            if (minute >= 120) {
                capped_minute = 120;
            }
            ((MatchPl *)player)->removal_minute = capped_minute;
            break;
        }
        self->take_player_off_square((MatchPl *)player, -3);
    }
    s16 player_flags = ((MatchScreens *)player)->get_player_flags();
    if (player_flags == 1) {
        is_keeper = player_flags;
    }
    ((MatchPl *)player)->position_slot = -3;
    if (self->match_mode == 0) {
        s8 team_side_4 = ((MatchPl *)player)->team_side;
        s32 side_offset = team_side_4 * 208;
        person = (Person *)*(s32 *)(side_offset + (s32)self + 0x904d);
        match_eng = (MatchEng *)(side_offset + (s32)self);
        if (person != 0) {
            s32 person_id = person->id;
            if (person_id >= person_count - 16 && person_id < person_count && person->classification != 0 && human_managers->get_holiday_value(person) == 0) {
                if (match_eng->field_904b != 0) {
                    if (team_side_4 == 0) {
                        club_3 = (Club *)((Preferences *)self->fixture)->favourite_staff[0];
                    } else {
                        club_3 = (Club *)((Preferences *)self->fixture)->favourite_staff[1];
                    }
                    if (is_human_club(club_3) != 0 || human_managers->is_first_option_set(match_eng->field_904d) != 0) {
                        return;
                    }
                } else {
                    return;
                }
            }
        }
    }
    if (self->field_1a3 == 0) {
        s32 side_base = ((MatchPl *)player)->team_side * 208 + (s32)self;
        if (*(s8 *)(side_base + 0x9049) != 0 && is_keeper != 0) {
            ((MatchMan *)(side_base + 0x9032))->pick_starting_eleven(1);
            if (self->match_mode == 0) {
                ((s16 *)self)[((MatchPl *)player)->team_side + 18278] = self->match_clock;
            }
        } else if (self->match_mode == 0) {
            ((MatchMan *)(side_base + 0x9032))->reorder_starting_eleven();
            ((MatchMan *)(((MatchPl *)player)->team_side * 208 + (s32)self + 0x9032))->pick_starting_eleven(0);
            s8 team_side_3 = ((MatchPl *)player)->team_side;
            fixture_3 = self->fixture;
            if (team_side_3 != 0) {
                club_2 = fixture_3->away_club;
                reserve = fixture_3->field_41 == 0;
            } else {
                club_2 = fixture_3->home_club;
                reserve = fixture_3->field_40 == 0;
            }
            s8 own_player_shirt = tactics_manager->find_own_player_shirt(club_2, reserve, 0);
            if (player == (s32)self + own_player_shirt * 446 + team_side_3 * 0x22d8 + 0x4796) {
                s8 team_side_2 = ((MatchPl *)player)->team_side;
                fixture_2 = self->fixture;
                if (team_side_2 != 0) {
                    value = fixture_2->field_41;
                } else {
                    value = fixture_2->field_40;
                }
                if (team_side_2 != 0) {
                    club = fixture_2->away_club;
                } else {
                    club = fixture_2->home_club;
                }
                ((T *)tactics_manager)->set_captain_from_shirt((s32)club, ((MatchMan *)(team_side_2 * 208 + (s32)self + 0x9032))->find_best_captain_slot(), value == 0);
            }
            if (((MatchPl *)player)->team_side == 0) {
                self->first_team_keeper = 0;
            } else {
                self->second_team_keeper = 0;
            }
            self->get_goalkeeper(((MatchPl *)player)->team_side);
            ((s16 *)self)[((MatchPl *)player)->team_side + 18278] = self->match_clock;
        }
        self->update_team_morale(((MatchPl *)player)->team_side);
        self->assign_formation_markers();
    }
}

// fn_006cdd00 exact
void MatchEng::add_player_to_square(MatchPl *object)
{
    MatchEng *self = this;
    s32 index = object->team_side;
    object->pitch_column = 8;
    object->pitch_row = 6;
    s32 count = *(s8 *)((u32)self + (u32)index + 0x4592);
    self->field_453a[count + index * 11] = (u32)object;
    index = object->team_side;
    u32 counter_address = (u32)self + (u32)index + 0x4592;
    u8 square_count = *(u8 *)counter_address;
    object->field_28 = square_count;
    square_count = *(u8 *)counter_address;
    ++square_count;
    *(u8 *)counter_address = square_count;
    (u32)object & 0xffffff00u | square_count;
}

// fn_006cdd50 plays
struct T {
    s8 has_marker(s32);  // fn_00714c60
    void remove_marker(s32);  // fn_00714ca0
    s16 get_player_flags();  // fn_00717410
    void take_player_off_square(s32, s8);  // fn_006cdd50
};
extern "C" __declspec(noreturn) void fn_00945934(s32);

void T::take_player_off_square(s32 player, s8 replace_mode)
{
    u8 whole_frame[512];
    MatchEng *self = (MatchEng *)this;
    s32 score;
    Club *club;
    s8 shirt_slot = ((MatchPl *)player)->position_slot;
    s32 square = (s32)self + ((MatchPl *)player)->pitch_row * 90 + ((MatchPl *)player)->pitch_column * 1080 + 0x215e;
    s32 best_score = -0x2710;
    if (shirt_slot >= 0) {
        *(s32 *)(square + ((MatchPl *)player)->field_28 * 4 + ((MatchPl *)player)->team_side * 44) = *(s32 *)(square + *(s8 *)(((MatchPl *)player)->team_side + square + 88) * 4 + ((MatchPl *)player)->team_side * 44 - 4);
        *(s8 *)(((MatchPl *)player)->team_side + square + 88) -= 1;
        s8 square_index = ((MatchPl *)player)->field_28;
        s32 moved_player = *(s32 *)(square + ((MatchPl *)player)->team_side * 44 + square_index * 4);
        if (moved_player != 0) {
            *(s8 *)(moved_player + 40) = square_index;
        }
        MatchPl *partner = ((MatchPl *)player)->field_1aa;
        if (partner != 0) {
            if (((T *)partner)->has_marker(player) != 0) {
                ((T *)((MatchPl *)player)->field_1aa)->remove_marker(player);
            }
            ((MatchPl *)player)->field_1aa = 0;
        }
        s8 value = ((MatchPl *)player)->marker_count;
        if (value != 0) {
            s8 count = 0;
            if (value > 0) {
                do {
                    MatchPl *marker_player = ((MatchPl *)player)->markers[count];
                    if ((s32)marker_player->field_1aa == player) {
                        marker_player->field_1aa = 0;
                    }
                    count++;
                } while (count < ((MatchPl *)player)->marker_count);
            }
            ((MatchPl *)player)->marker_count = 0;
        }
        if (replace_mode != -1 && (replace_mode == -3 || player == (s32)self->second_team_keeper || player == (s32)self->first_team_keeper) && (s8)(((T *)player)->get_player_flags() & 64) == 0 && (s8)(((T *)player)->get_player_flags() & 32) == 0) {
            s8 team_side_2 = ((MatchPl *)player)->team_side;
            s32 team_offset = team_side_2 * 208;
            Person *person = (Person *)*(s32 *)(team_offset + (s32)self + 0x904d);
            s32 value_5 = team_offset + (s32)self;
            if (person != 0) {
                s32 person_count_2 = person_count;
                s32 person_id = person->id;
                if (person_id >= person_count_2 - 16 && person_id < person_count_2 && person->classification != 0 && human_managers->get_holiday_value(person) == 0) {
                    if (*(s8 *)(value_5 + 0x904b) != 0) {
                        if (team_side_2 == 0) {
                            club = self->fixture->home_club;
                        } else {
                            club = self->fixture->away_club;
                        }
                        if (is_human_club(club) != 0 || human_managers->is_first_option_set((Person *)*(s32 *)(value_5 + 0x904d)) != 0) {
                            return;
                        }
                    } else {
                        return;
                    }
                }
            }
            s8 team_side_3 = ((MatchPl *)player)->team_side;
            s8 *candidate_player = (s8 *)((s32)self + team_side_3 * 0x22d8 + 0x4796);
            MatchPl *best_replacement = 0;
            for (s32 left = 20; left != 0; left--) {
                if (candidate_player[25] >= 0 && player != (s32)candidate_player && (best_replacement == 0 || (s8)(((T *)candidate_player)->get_player_flags() & 1) == 0 && (s8)(((T *)candidate_player)->get_player_flags() & 4) == 0 && (s8)(((T *)candidate_player)->get_player_flags() & 2) == 0)) {
                    if ((s8)(((T *)candidate_player)->get_player_flags() & 64) != 0) {
                        score = 0x11170;
                    } else if ((s8)(((T *)candidate_player)->get_player_flags() & 32) != 0) {
                        score = 0xc350;
                    } else {
                        score = (s8)(((T *)candidate_player)->get_player_flags() & 16) != 0 ? 0x3a98 : -0x1388;
                    }
                    if ((s8)(((T *)candidate_player)->get_player_flags() & 128) != 0 || (s16)(((T *)candidate_player)->get_player_flags() & 2048) != 0) {
                        score += 0x1388;
                    }
                    if (score > best_score || best_replacement == 0) {
                        best_score = score;
                        best_replacement = (MatchPl *)candidate_player;
                    }
                }
                candidate_player += 446;
            }
            if (best_replacement == 0) {
                REPORT_ERROR(match_eng_source, 0x3b0d);
                shut_down_game();
                do_nothing_finland_awards();
                fn_00945934(-1);
            }
            best_replacement->position_slot = shirt_slot;
            if (((T *)player)->get_player_flags() == 1) {
                if (team_side_3 == 0) {
                    self->first_team_keeper = best_replacement;
                    return;
                }
                self->second_team_keeper = best_replacement;
            }
        }
    }
}

// fn_006ce0f0 exact
void MatchEng::clear_set_piece_keeper(u32 selector)
{
    MatchEng *self = this;
    if ((u8)selector == 0) {
        self->first_team_keeper = 0;
    } else {
        self->second_team_keeper = 0;
    }
    0;
}

// fn_006ce110 plays
struct T {
    u32 get_goalkeeper(s8);  // fn_006ce110
};

u32 T::get_goalkeeper(s8 team)
{
    MatchPl *match_pl;
    MatchPl *match_pl_2;
    MatchPl *match_pl_3;
    MatchPl *match_pl_4;
    MatchPl *match_pl_5;
    MatchPl *match_pl_6;
    match_pl_6 = ((MatchEng *)this)->first_team_keeper;
    MatchPl *goalkeeper = 0;
    if (match_pl_6 != 0 && match_pl_6->position_slot < 0) {
        ((MatchEng *)this)->first_team_keeper = 0;
    }
    if (((MatchEng *)this)->first_team_keeper == 0) {
        match_pl_5 = (MatchPl *)((s32)this + 0x4796);
        match_pl_4 = match_pl_5;
        for (s32 left = 20; left != 0; left--) {
            if (((MatchEng *)this)->first_team_keeper == 0) {
                s8 position_slot = match_pl_4->position_slot;
                if (position_slot >= 0 && position_slot <= 10 && ((s16 *)((s32 *)this)[match_pl_4->team_side + 9135])[position_slot] == 1) {
                    ((MatchEng *)this)->first_team_keeper = match_pl_4;
                }
            }
            s8 saved_slot = match_pl_4->saved_position_slot;
            if (saved_slot >= 0 && saved_slot <= 10 && ((s16 *)((s32 *)this)[match_pl_4->team_side + 9135])[saved_slot] == 1 && match_pl_4->position_slot == -2 && match_pl_4->minute_went_off == -1) {
                goalkeeper = match_pl_4;
            }
            match_pl_4 = (MatchPl *)&match_pl_4->markers[4];
        }
        if (((MatchEng *)this)->first_team_keeper == 0) {
            s8 position_slot_2 = 0;
            s8 count = 0;
            while (count < 20) {
                if (match_pl_5->position_slot >= 0) {
                    if (goalkeeper != 0) {
                        position_slot_2 = goalkeeper->saved_position_slot;
                        goalkeeper->saved_position_slot = match_pl_5->position_slot;
                    }
                    ((MatchEng *)this)->first_team_keeper = match_pl_5;
                    if (((s16 *)((s32 *)this)[match_pl_5->team_side + 9135])[position_slot_2] == 1) {
                        match_pl_5->position_slot = position_slot_2;
                        break;
                    }
                    break;
                }
                count++;
                match_pl_5 = (MatchPl *)&match_pl_5->markers[4];
            }
        }
    }
    match_pl_3 = ((MatchEng *)this)->second_team_keeper;
    MatchPl *candidate = 0;
    if (match_pl_3 != 0 && match_pl_3->position_slot < 0) {
        ((MatchEng *)this)->second_team_keeper = 0;
    }
    if (((MatchEng *)this)->second_team_keeper == 0) {
        match_pl_2 = (MatchPl *)((s32)this + 0x6a6e);
        match_pl = match_pl_2;
        for (s32 count_3 = 20; count_3 != 0; count_3--) {
            if (((MatchEng *)this)->second_team_keeper == 0) {
                s8 position_slot_3 = match_pl->position_slot;
                if (position_slot_3 >= 0 && position_slot_3 <= 10 && ((s16 *)((s32 *)this)[match_pl->team_side + 9135])[position_slot_3] == 1) {
                    ((MatchEng *)this)->second_team_keeper = match_pl;
                }
            }
            s8 saved_position_slot_2 = match_pl->saved_position_slot;
            if (saved_position_slot_2 >= 0 && saved_position_slot_2 <= 10 && ((s16 *)((s32 *)this)[match_pl->team_side + 9135])[saved_position_slot_2] == 1 && match_pl->position_slot == -2 && match_pl->minute_went_off == -1) {
                candidate = match_pl;
            }
            match_pl = (MatchPl *)&match_pl->markers[4];
        }
        if (((MatchEng *)this)->second_team_keeper == 0) {
            s8 position_slot_4 = 0;
            s8 count_2 = 0;
            while (count_2 < 20) {
                if (match_pl_2->position_slot >= 0) {
                    if (candidate != 0) {
                        position_slot_4 = candidate->saved_position_slot;
                        candidate->saved_position_slot = match_pl_2->position_slot;
                    }
                    ((MatchEng *)this)->second_team_keeper = match_pl_2;
                    if (((s16 *)((s32 *)this)[match_pl_2->team_side + 9135])[position_slot_4] == 1) {
                        match_pl_2->position_slot = position_slot_4;
                        break;
                    }
                    break;
                }
                count_2++;
                match_pl_2 = (MatchPl *)&match_pl_2->markers[4];
            }
        }
    }
    if (team == 1) {
        return (s32)((MatchEng *)this)->second_team_keeper;
    }
    return (s32)((MatchEng *)this)->first_team_keeper;
}

// fn_006ce310 plays
u32 MatchEng::get_match_score(s8 team, s32 own_goals, s32 other_goals, Block119 *is_behind_on_aggregate, s32 is_second_leg, Block77 *away_goals_apply, s8 add_away_bonus)
{
    s32 value;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    *(s8 *)own_goals = 0;
    *(s8 *)other_goals = 0;
    is_behind_on_aggregate->field_0 = 0;
    *(s8 *)is_second_leg = 0;
    away_goals_apply->field_0 = 0;
    if (team == 0) {
        value = 0;
        value_2 = 0;
        value_4 = own_goals;
        value_3 = other_goals;
        if (add_away_bonus != 0) {
            value_2 = 1;
            value = 0;
            value_3 = other_goals;
            value_4 = own_goals;
        }
    } else {
        value = 0;
        value_2 = 0;
        value_4 = other_goals;
        value_3 = own_goals;
        if (add_away_bonus != 0) {
            value = 1;
            value_2 = 0;
            value_3 = own_goals;
            value_4 = other_goals;
        }
    }
    *(s8 *)value_4 = this->home_goals;
    *(s8 *)value_3 = this->away_goals;
    Block77 *stage_code_digit = (Block77 *)get_stage_code_digit(this->fixture->field_30);
    if ((s8)(s32)stage_code_digit == 3) {
        away_goals_apply->field_0 = 1;
        stage_code_digit = away_goals_apply;
    }
    s8 home_first_leg_goals_2 = this->fixture->home_first_leg_goals;
    s32 value_6 = (u8)home_first_leg_goals_2;
    if (home_first_leg_goals_2 != -1) {
        *(s8 *)value_4 += home_first_leg_goals_2;
        *(s8 *)value_3 += this->fixture->away_first_leg_goals;
        value_6 = (s8)value;
        *(s8 *)is_second_leg = 1;
        s32 value_7 = (s8)value_2;
        if (*(s8 *)value_4 + value_7 == *(s8 *)value_3 + value_6) {
            MatchFixture *fixture = this->fixture;
            s16 rule_flags = fixture->match_rule_flags;
            if ((s8)(rule_flags & 4) == 0 && ((s16)(rule_flags & 0x4000) == 0 || this->period_end_clock > 990)) {
                if (team == 0) {
                    value_6 = (u8)this->away_goals + value_7;
                    if (value_6 < fixture->home_first_leg_goals) {
                        is_behind_on_aggregate->field_0 = 1;
                    }
                } else if ((u8)this->away_goals + value_6 > fixture->home_first_leg_goals) {
                    is_behind_on_aggregate->field_0 = 1;
                    value_6 = (s32)is_behind_on_aggregate;
                }
            }
        }
    }
    if (is_behind_on_aggregate->field_0 != 0) {
        return 1;
    }
    return (u8)*(s8 *)own_goals - (u8)*(s8 *)other_goals;
}

// fn_006ce460 plays
struct T {
    s32 calculate_territory_percentages(s32);  // fn_006ce9c0
};
#pragma optimize("p", on)

u32 MatchEng::update_period_statistics(s16 minute)
{
    s8 period_kind;
    s32 left;
    PeriodRating *rating_entry;
    s32 period_totals;
    s32 value_4;
    s32 count_4;
    Block159 *value_5;
    s32 value_6;
    s32 value_7;
    s32 count_5;
    Block162 *value_8;
    s32 value_9;
    s16 period_end_clock = this->period_end_clock;
    if (period_end_clock == 495) {
        period_kind = 0;
    } else {
        period_kind = period_end_clock != 990 ? 2 : 1;
    }
    switch (minute) {
    case 990:
        value_8 = (Block162 *)((s32)this + 0x47b1);
        value_9 = (s32)this + 0xf5c0;
        for (count_5 = 2; count_5 != 0; count_5--) {
            ((PeriodStatistics2 *)value_9)->field_2 = 0;
            ((PeriodStatistics2 *)value_9)->field_0 = 0;
            ((PeriodStatistics2 *)value_9)->field_1 = 0;
            *(s8 *)(value_9 - 2) = 0;
            *(s8 *)(value_9 - 1) = 0;
            ((PeriodStatistics2 *)value_9)->field_22 = 0;
            ((PeriodStatistics2 *)value_9)->field_24 = 0;
            ((PeriodStatistics2 *)value_9)->field_26 = 0;
            ((PeriodStatistics2 *)value_9)->field_28 = 0;
            ((PeriodStatistics2 *)value_9)->field_2a = 0;
            ((PeriodStatistics2 *)value_9)->field_2c = 0;
            ((PeriodStatistics2 *)value_9)->field_2e = 0;
            ((PeriodStatistics2 *)value_9)->field_30 = 0;
            ((PeriodStatistics2 *)value_9)->field_b = 0;
            ((PeriodStatistics2 *)value_9)->field_c = 0;
            s32 count = 20;
            Block162 *value_10 = value_8;
            do {
                s8 rounded_rating = (value_10->field_1a + 500) / 1000;
                value_10->rating = rounded_rating;
                if (rounded_rating > 10) {
                    value_10->rating = 10;
                }
                if (value_10->rating < 1) {
                    value_10->rating = 1;
                }
                value_8 = (Block162 *)((s32)value_10 + 446);
                ((PeriodStatistics2 *)value_9)->field_2 += *(s8 *)((s32)value_10 - 12);
                ((PeriodStatistics2 *)value_9)->field_0 += *(s8 *)((s32)value_8 - 460);
                ((PeriodStatistics2 *)value_9)->field_1 += *(s8 *)((s32)value_8 - 459);
                *(s8 *)(value_9 - 2) += *(s8 *)((s32)value_8 - 463);
                *(s8 *)(value_9 - 1) += *(s8 *)((s32)value_8 - 462);
                ((PeriodStatistics2 *)value_9)->field_22 += *(u8 *)((s32)value_8 - 472);
                ((PeriodStatistics2 *)value_9)->field_24 += *(u8 *)((s32)value_8 - 471);
                ((PeriodStatistics2 *)value_9)->field_26 += *(u8 *)((s32)value_8 - 469);
                ((PeriodStatistics2 *)value_9)->field_28 += *(u8 *)((s32)value_8 - 468);
                ((PeriodStatistics2 *)value_9)->field_2a += *(u8 *)((s32)value_8 - 466);
                ((PeriodStatistics2 *)value_9)->field_2c += *(u8 *)((s32)value_8 - 465);
                ((PeriodStatistics2 *)value_9)->field_2e += *(u8 *)((s32)value_8 - 464);
                ((PeriodStatistics2 *)value_9)->field_30 += *(u8 *)((s32)value_8 - 455);
                ((PeriodStatistics2 *)value_9)->field_b += *(s8 *)((s32)value_8 - 438);
                count--;
                ((PeriodStatistics2 *)value_9)->field_c += *(s8 *)((s32)value_8 - 437);
                value_10 = value_8;
            } while (count != 0);
            value_9 += 54;
        }
        break;
    case 1:
        this->field_f628 = (double)(s8)(random_below(7) + 3);
        this->field_f62c = (double)(s8)(random_below(7) + 3);
        if (random_below(5) + (u8)this->home_goals + (u8)this->away_goals < 10) {
            value_7 = 10;
        } else {
            value_7 = random_below(5) + (u8)this->home_goals + (u8)this->away_goals;
        }
        value_5 = (Block159 *)((s32)this + 0x47b1);
        value_6 = (s32)this + 0xf5c0;
        this->field_f630 = (double)(s8)value_7;
        for (count_4 = 2; count_4 != 0; count_4--) {
            ((PeriodStatistics *)value_6)->field_2 = 0;
            ((PeriodStatistics *)value_6)->field_0 = 0;
            ((PeriodStatistics *)value_6)->field_1 = 0;
            *(s8 *)(value_6 - 2) = 0;
            *(s8 *)(value_6 - 1) = 0;
            ((PeriodStatistics *)value_6)->field_22 = 0;
            ((PeriodStatistics *)value_6)->field_24 = 0;
            ((PeriodStatistics *)value_6)->field_26 = 0;
            ((PeriodStatistics *)value_6)->field_28 = 0;
            ((PeriodStatistics *)value_6)->field_2a = 0;
            ((PeriodStatistics *)value_6)->field_2c = 0;
            ((PeriodStatistics *)value_6)->field_2e = 0;
            ((PeriodStatistics *)value_6)->field_30 = 0;
            ((PeriodStatistics *)value_6)->field_b = 0;
            ((PeriodStatistics *)value_6)->field_c = 0;
            s32 count_2 = 20;
            Block159 *value_12 = value_5;
            do {
                s8 value_13 = (value_12->field_1a + 500) / 1000;
                value_12->field_0 = value_13;
                if (value_13 > 10) {
                    value_12->field_0 = 10;
                }
                if (value_12->field_0 < 1) {
                    value_12->field_0 = 1;
                }
                value_5 = (Block159 *)((s32)value_12 + 446);
                ((PeriodStatistics *)value_6)->field_2 += *(s8 *)((s32)value_12 - 12);
                ((PeriodStatistics *)value_6)->field_0 += *(s8 *)((s32)value_5 - 460);
                ((PeriodStatistics *)value_6)->field_1 += *(s8 *)((s32)value_5 - 459);
                *(s8 *)(value_6 - 2) += *(s8 *)((s32)value_5 - 463);
                *(s8 *)(value_6 - 1) += *(s8 *)((s32)value_5 - 462);
                ((PeriodStatistics *)value_6)->field_22 += *(u8 *)((s32)value_5 - 472);
                ((PeriodStatistics *)value_6)->field_24 += *(u8 *)((s32)value_5 - 471);
                ((PeriodStatistics *)value_6)->field_26 += *(u8 *)((s32)value_5 - 469);
                ((PeriodStatistics *)value_6)->field_28 += *(u8 *)((s32)value_5 - 468);
                ((PeriodStatistics *)value_6)->field_2a += *(u8 *)((s32)value_5 - 466);
                ((PeriodStatistics *)value_6)->field_2c += *(u8 *)((s32)value_5 - 465);
                ((PeriodStatistics *)value_6)->field_2e += *(u8 *)((s32)value_5 - 464);
                ((PeriodStatistics *)value_6)->field_30 += *(u8 *)((s32)value_5 - 455);
                ((PeriodStatistics *)value_6)->field_b += *(s8 *)((s32)value_5 - 438);
                count_2--;
                ((PeriodStatistics *)value_6)->field_c += *(s8 *)((s32)value_5 - 437);
                value_12 = value_5;
            } while (count_2 != 0);
            value_6 += 54;
        }
        break;
    case 0:
        this->field_f628 = (double)(s8)(random_below(7) + 3);
        this->field_f62c = (double)(s8)(random_below(7) + 3);
        if (random_below(5) + (u8)this->home_goals + (u8)this->away_goals < 10) {
            value_4 = 10;
        } else {
            value_4 = random_below(5) + (u8)this->home_goals + (u8)this->away_goals;
        }
        rating_entry = (PeriodRating *)((s32)this + 0x47b1);
        period_totals = (s32)this + 0xf5c0;
        this->field_f630 = (double)(s8)value_4;
        for (left = 2; left != 0; left--) {
            ((PeriodStats *)period_totals)->field_2 = 0;
            ((PeriodStats *)period_totals)->field_0 = 0;
            ((PeriodStats *)period_totals)->field_1 = 0;
            *(s8 *)(period_totals - 2) = 0;
            *(s8 *)(period_totals - 1) = 0;
            ((PeriodStats *)period_totals)->field_22 = 0;
            ((PeriodStats *)period_totals)->field_24 = 0;
            ((PeriodStats *)period_totals)->field_26 = 0;
            ((PeriodStats *)period_totals)->field_28 = 0;
            ((PeriodStats *)period_totals)->field_2a = 0;
            ((PeriodStats *)period_totals)->field_2c = 0;
            ((PeriodStats *)period_totals)->field_2e = 0;
            ((PeriodStats *)period_totals)->field_30 = 0;
            ((PeriodStats *)period_totals)->field_b = 0;
            ((PeriodStats *)period_totals)->field_c = 0;
            s32 count_3 = 20;
            PeriodRating *rating_entry_2 = rating_entry;
            do {
                s8 rating_2 = (rating_entry_2->field_1a + 500) / 1000;
                rating_entry_2->rating = rating_2;
                if (rating_2 > 10) {
                    rating_entry_2->rating = 10;
                }
                if (rating_entry_2->rating < 1) {
                    rating_entry_2->rating = 1;
                }
                rating_entry = (PeriodRating *)((s32)rating_entry_2 + 446);
                ((PeriodStats *)period_totals)->field_2 += *(s8 *)((s32)rating_entry_2 - 12);
                ((PeriodStats *)period_totals)->field_0 += *(s8 *)((s32)rating_entry - 460);
                ((PeriodStats *)period_totals)->field_1 += *(s8 *)((s32)rating_entry - 459);
                *(s8 *)(period_totals - 2) += *(s8 *)((s32)rating_entry - 463);
                *(s8 *)(period_totals - 1) += *(s8 *)((s32)rating_entry - 462);
                ((PeriodStats *)period_totals)->field_22 += *(u8 *)((s32)rating_entry - 472);
                ((PeriodStats *)period_totals)->field_24 += *(u8 *)((s32)rating_entry - 471);
                ((PeriodStats *)period_totals)->field_26 += *(u8 *)((s32)rating_entry - 469);
                ((PeriodStats *)period_totals)->field_28 += *(u8 *)((s32)rating_entry - 468);
                ((PeriodStats *)period_totals)->field_2a += *(u8 *)((s32)rating_entry - 466);
                ((PeriodStats *)period_totals)->field_2c += *(u8 *)((s32)rating_entry - 465);
                ((PeriodStats *)period_totals)->field_2e += *(u8 *)((s32)rating_entry - 464);
                ((PeriodStats *)period_totals)->field_30 += *(u8 *)((s32)rating_entry - 455);
                ((PeriodStats *)period_totals)->field_b += *(s8 *)((s32)rating_entry - 438);
                count_3--;
                ((PeriodStats *)period_totals)->field_c += *(s8 *)((s32)rating_entry - 437);
                rating_entry_2 = rating_entry;
            } while (count_3 != 0);
            period_totals += 54;
        }
        break;
    default:
        ;
    }
    return ((T *)this)->calculate_territory_percentages(period_kind);
}

// fn_006ce9c0 plays
#pragma optimize("p", on)

u32 MatchEng::calculate_territory_percentages(u8 value)
{
    s8 *team_ptr;
    value = value;
    s32 result = 3;
    *(s8 *)(&value + 1) = 3;
    *(s8 *)(&value + 2) = 4;
    s8 default_percent = 50;
    team_ptr = (s8 *)&value;
    do {
        s32 team = *team_ptr;
        s32 value_3 = this->field_8f52[team];
        s32 total = value_3 + this->field_8f16[team];
        if (total > 0) {
            s8 percent = (s32)((double)value_3 / (double)total * 100.0);
            *(s8 *)(team + (s32)this + 0xf5dd) = percent;
            *(s8 *)(team + (s32)this + 0xf609) = 100 - percent;
        } else {
            *(s8 *)(team + (s32)this + 0xf5dd) = default_percent;
            *(s8 *)(team + (s32)this + 0xf609) = default_percent;
        }
        s32 value_6 = this->field_8f2a[team];
        s32 value_7 = value_6 + this->field_8f3e[team];
        if (value_7 > 0) {
            s8 territory_percent = (s32)((double)value_6 / (double)value_7 * 100.0);
            *(s8 *)(team + (s32)this + 0xf5d8) = territory_percent;
            *(s8 *)(team + (s32)this + 0xf60e) = 100 - territory_percent;
        } else {
            *(s8 *)(team + (s32)this + 0xf5d8) = default_percent;
            *(s8 *)(team + (s32)this + 0xf60e) = default_percent;
        }
        s32 value_9 = this->field_8f66[team];
        s32 value_10 = value_9 + this->field_8f02[team];
        if (value_10 > 0) {
            s8 territory_percent_2 = (s32)((double)value_9 / (double)value_10 * 100.0);
            *(s8 *)(team + (s32)this + 0xf613) = territory_percent_2;
            *(s8 *)(team + (s32)this + 0xf5d3) = 100 - territory_percent_2;
        } else {
            *(s8 *)(team + (s32)this + 0xf613) = default_percent;
            *(s8 *)(team + (s32)this + 0xf5d3) = default_percent;
        }
        s32 value_12 = this->field_8f2a[team];
        s32 value_13 = this->field_8f02[team];
        s32 value_14 = this->field_8f52[team];
        s32 value_15 = value_13 + value_12 + value_14 + this->field_8f66[team] + this->field_8f3e[team] + this->field_8f16[team];
        if (value_15 > 0) {
            s8 territory_percent_3 = (s32)((double)(value_13 + value_12 + value_14) / (double)value_15 * 100.0);
            *(s8 *)(team + (s32)this + 0xf5ce) = territory_percent_3;
            default_percent = 50;
            *(s8 *)(team + (s32)this + 0xf604) = 100 - territory_percent_3;
        } else {
            default_percent = 50;
            *(s8 *)(team + (s32)this + 0xf5ce) = 50;
            *(s8 *)(team + (s32)this + 0xf604) = 50;
        }
        team_ptr++;
        result--;
    } while (result != 0);
    return result;
}

// fn_006ceb90 plays
struct T {
    s32 get_squad_order_entry(s32, s32);  // fn_00601070
    double get_distance_to_square(s32, s32);  // fn_006f09b0
    u32 pick_set_piece_taker(s8, s8, s32);  // fn_006ceb90
};
extern "C" s32 abs(s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
#pragma optimize("p", on)

u32 T::pick_set_piece_taker(s8 team, s8 restart_kind, s32 excluded)
{
    u8 whole_frame[512];
    MatchEng *self = (MatchEng *)this;
    MatchPl *best_player;
    MatchPl *player;
    s32 value;
    s32 i;
    s32 team_offset;
    s32 best_score;
    s32 score;
    double number;
    float distance;
    s16 value_3;
    double number_2;
    s32 set_piece_score;
    Player *player_2;
    s16 value_6;
    double number_3;
    s32 set_piece_score_2;
    Player *player_3;
    s16 value_9;
    double number_4;
    s32 match_penalties_2;
    s8 slot;
    s8 position_slot_2;
    s8 column;
    double distance_2;
    s32 value_12;
    s32 value_13;
    s8 value_14;
    s32 set_piece_taker;
    s8 value_15;
    MatchFixture *fixture_2;
    Club *club;
    s8 team_side_2;
    s8 value_18;
    MatchFixture *fixture_3;
    Club *club_2;
    s8 team_side_3;
    s8 value_21;
    s32 set_piece_taker_2;
    s8 value_22;
    MatchFixture *fixture_4;
    Club *club_3;
    s8 team_side_4;
    s8 value_25;
    MatchFixture *fixture_5;
    Club *club_4;
    s8 team_side_5;
    double number_5;
    s32 value_28;
    s32 value_29;
    s8 limit;
    s8 *person_2;
    s8 value_31;
    s32 value_32;
    s32 team_offset_2;
    Club *club_5;
    Person *person;
    s32 person_count_2;
    s32 person_id;
    s8 value_36;
    s8 position_slot_3;
    s8 value_38;
    MatchFixture *fixture_6;
    Club *club_6;
    s8 team_side_6;
    s8 value_41;
    MatchFixture *fixture_7;
    Club *club_7;
    s8 team_side_7;
    s8 value_44;
    s8 position_slot_4;
    s8 value_46;
    MatchFixture *fixture_8;
    Club *club_8;
    s8 team_side_8;
    s8 value_49;
    MatchFixture *fixture_9;
    Club *club_9;
    s8 team_side_9;
    s8 team_2;
    u32 value_53;
    s8 ball_row_2;
    s8 ball_column_2;
    s8 value_56;
    i = 0;
    team_offset = team * 20;
    best_player = 0;
    best_score = -1;
    while (i < 20) {
        value = (team_offset + i) * 446 + (s32)self;
        value_56 = *(s8 *)(value + 0x47af);
        player = (MatchPl *)(value + 0x4796);
        if ((restart_kind != 5 || excluded == 0 || *(s8 *)(team_offset + i + excluded) == 0) && value_56 >= 0) {
            if (team == 0) {
                if (player != self->first_team_keeper) {
                    team_2 = team;
                    goto go_on;
                }
            } else {
                team_2 = team;
                if (team == 1) {
                    team_2 = team;
                    if (player != self->second_team_keeper) {
                        goto go_on;
                    }
                } else {
                    goto go_on;
                }
            }
            if (restart_kind != 2 && restart_kind != 1 && restart_kind != 3 && restart_kind != 8) {
                if (restart_kind != 6) {
                    team_2 = team;
                    if (restart_kind != 7) {
                        goto go_on;
                    }
                }
                ball_row_2 = self->ball_row;
                ball_column_2 = self->ball_column;
                if (team == 1) {
                    if (ball_column_2 >= 2 && ball_column_2 <= 6 && ball_row_2 >= 10) {
                        if (ball_row_2 > 11) {
                            i++;
                            continue;
                        }
                    } else {
                        i++;
                        continue;
                    }
                } else if (ball_column_2 < 2 || ball_column_2 > 6 || ball_row_2 < 0 || ball_row_2 > 1) {
                    i++;
                    continue;
                }
                team_2 = team;
            } else {
                i++;
                continue;
            }
            go_on:;
            if (player->position_slot > 10) {
                player->position_slot = -1;
            } else if (player->player == 0) {
                player->position_slot = -1;
            } else {
                value_53 = restart_kind - 1;
                switch ((s32)value_53) {
                case 0:
                    distance_2 = ((T *)player)->get_distance_to_square(self->ball_column, self->ball_row);
                    number = player->match_tackling - (distance_2 + distance_2);
                    break;
                case 1:
                    distance_2 = ((T *)player)->get_distance_to_square(self->ball_column, self->ball_row);
                    number = player->match_throw_ins - (distance_2 + distance_2);
                    break;
                case 2:
                    if (team_2 == 0) {
                        if (self->ball_column < 4) {
                            goto otherwise;
                        }
                    } else if (team_2 == 1 && self->ball_column > 4) {
                        goto otherwise;
                    }
                    team_side_7 = player->team_side;
                    fixture_7 = self->fixture;
                    if (team_side_7 != 0) {
                        value_41 = fixture_7->field_41;
                    } else {
                        value_41 = fixture_7->field_40;
                    }
                    if (team_side_7 != 0) {
                        club_7 = fixture_7->away_club;
                    } else {
                        club_7 = fixture_7->home_club;
                    }
                    if (player->person == tactics_manager->get_set_piece_taker(club_7, 3, 0, value_41 == 0)) {
                        score = -random_below(1000) + 0x2710;
                        if (best_player == 0 || (s16)score > (s16)best_score) {
                            best_score = score;
                            best_player = player;
                        }
                        i++;
                        continue;
                    }
                    team_side_6 = player->team_side;
                    fixture_6 = self->fixture;
                    if (team_side_6 != 0) {
                        value_38 = fixture_6->field_41;
                    } else {
                        value_38 = fixture_6->field_40;
                    }
                    if (team_side_6 != 0) {
                        club_6 = fixture_6->away_club;
                    } else {
                        club_6 = fixture_6->home_club;
                    }
                    if (player->person == tactics_manager->get_set_piece_taker(club_6, 3, 1, value_38 == 0)) {
                        score = random_below(500) + 0x2328;
                        if (best_player == 0 || (s16)score > (s16)best_score) {
                            best_score = score;
                            best_player = player;
                        }
                        i++;
                        continue;
                    }
                    score = (s32)(player->match_corners - player->match_jumping * 0.5);
                    position_slot_3 = player->position_slot;
                    if (position_slot_3 >= 0 && position_slot_3 <= 10) {
                        value_36 = ((s16 *)((s32 *)self)[player->team_side + 9135])[position_slot_3];
                    } else {
                        value_36 = 0;
                    }
                    if ((s8)(value_36 & 64) != 0) {
                        if ((s16)score > 0) {
                            score = (s32)((double)(s16)score * 0.75);
                        } else {
                            score = (s32)((double)(s16)score * 1.25);
                        }
                    }
                    if (best_player == 0 || (s16)score > (s16)best_score) {
                        best_score = score;
                        best_player = player;
                    }
                    i++;
                    continue;
                    otherwise:;
                    team_side_9 = player->team_side;
                    fixture_9 = self->fixture;
                    if (team_side_9 != 0) {
                        value_49 = fixture_9->field_41;
                    } else {
                        value_49 = fixture_9->field_40;
                    }
                    if (team_side_9 != 0) {
                        club_9 = fixture_9->away_club;
                    } else {
                        club_9 = fixture_9->home_club;
                    }
                    if (player->person == tactics_manager->get_set_piece_taker(club_9, 2, 0, value_49 == 0)) {
                        score = 0x2710;
                        goto go_on_8;
                    }
                    team_side_8 = player->team_side;
                    fixture_8 = self->fixture;
                    if (team_side_8 != 0) {
                        value_46 = fixture_8->field_41;
                    } else {
                        value_46 = fixture_8->field_40;
                    }
                    if (team_side_8 != 0) {
                        club_8 = fixture_8->away_club;
                    } else {
                        club_8 = fixture_8->home_club;
                    }
                    if (player->person == tactics_manager->get_set_piece_taker(club_8, 2, 1, value_46 == 0)) {
                        score = 0x2328;
                        goto go_on_8;
                    }
                    score = (s32)(player->match_corners - player->match_jumping * 0.5);
                    position_slot_4 = player->position_slot;
                    if (position_slot_4 >= 0 && position_slot_4 <= 10) {
                        value_44 = ((s16 *)((s32 *)self)[player->team_side + 9135])[position_slot_4];
                    } else {
                        value_44 = 0;
                    }
                    if ((s8)(value_44 & 64) != 0) {
                        if ((s16)score > 0) {
                            score = (s32)((double)(s16)score * 0.75);
                        } else {
                            score = (s32)((double)(s16)score * 1.25);
                        }
                    }
                    goto go_on_8;
                case 3:
                    position_slot_2 = player->position_slot;
                    if (position_slot_2 >= 0 && position_slot_2 <= 10) {
                        score = (s16)(((s16 *)((s32 *)self)[player->team_side + 9135])[position_slot_2] - 1) != 0 ? 0 : 100;
                        goto go_on_8;
                    }
                    score = -1 != 0 ? 0 : 100;
                    goto go_on_8;
                case 4:
                    team_offset_2 = team * 208;
                    person = (Person *)*(s32 *)(team_offset_2 + (s32)self + 0x904d);
                    value_32 = team_offset_2 + (s32)self;
                    if (person != 0) {
                        person_count_2 = person_count;
                        person_id = person->id;
                        if (person_id >= person_count_2 - 16 && person_id < person_count_2 && person->classification != 0 && human_managers->get_holiday_value(person) == 0) {
                            if (*(s8 *)(value_32 + 0x904b) != 0) {
                                if (team == 0) {
                                    club_5 = self->fixture->home_club;
                                } else {
                                    club_5 = self->fixture->away_club;
                                }
                                if (is_human_club(club_5) == 0 && human_managers->is_first_option_set((Person *)*(s32 *)(value_32 + 0x904d)) == 0) {
                                    goto go_on_2;
                                }
                            }
                            if (excluded == 0) {
                                score = (s32)(player->match_penalties - (double)(player->player->goalkeeper * 20 - 20));
                                slot = 0;
                                while (slot < 50) {
                                    if (((T *)human_managers)->get_squad_order_entry(slot, *(s32 *)(value_32 + 0x904d)) == (s32)player->person) {
                                        score = -(u16)slot + 0x2710;
                                        break;
                                    }
                                    slot++;
                                }
                                goto go_on_8;
                            }
                        }
                    }
                    go_on_2:;
                    if (player != self->first_team_keeper && player != self->second_team_keeper) {
                        match_penalties_2 = (s32)player->match_penalties;
                        value_9 = match_penalties_2;
                        score = match_penalties_2;
                        if ((s16)match_penalties_2 > 0) {
                            person_2 = (s8 *)player->person;
                            value_31 = person_2[24];
                            if (value_31 < 20) {
                                number_4 = (double)(s16)match_penalties_2 * 0.35;
                                value_9 = (s32)number_4;
                            } else if (value_31 < 24) {
                                number_4 = (double)(s16)match_penalties_2 * 0.75;
                                value_9 = (s32)number_4;
                            }
                            limit = person_2[90];
                            if (limit != 0 && random_below(limit) == 0) {
                                value_9 = (s32)((double)value_9 * 0.35);
                            }
                            number = ((double)player->player->current_reputation * 2.5e-05 + 0.75) * (double)value_9;
                        } else {
                            goto go_on_8;
                        }
                    } else {
                        score = -0x2710;
                        goto go_on_8;
                    }
                    break;
                case 5:
                case 6:
                    column = self->ball_column;
                    if (column >= 2) {
                        if (column <= 6) {
                            value_28 = abs(column - 4);
                            value_29 = abs(self->ball_row - (s8)(team != 0 ? 0 : 11));
                            if ((s8)value_28 >= 0 && (s8)value_28 <= 8 && (s8)value_29 >= 0 && (s8)value_29 <= 11) {
                                number_5 = *(float *)((u32)distance_table + ((s8)value_29 * 36 + (s8)value_28 * 4));
                            } else {
                                number_5 = 1000.0;
                            }
                            if (number_5 < 4.1) {
                                if (team == 0) {
                                    if (column < 4) {
                                        goto otherwise_2;
                                    }
                                } else if (team == 1 && column > 4) {
                                    goto otherwise_2;
                                }
                                team_side_3 = player->team_side;
                                fixture_3 = self->fixture;
                                if (team_side_3 != 0) {
                                    value_18 = fixture_3->field_41;
                                } else {
                                    value_18 = fixture_3->field_40;
                                }
                                if (team_side_3 != 0) {
                                    club_2 = fixture_3->away_club;
                                } else {
                                    club_2 = fixture_3->home_club;
                                }
                                if (player->person == tactics_manager->get_set_piece_taker(club_2, 1, 0, value_18 == 0)) {
                                    score = 0x2710;
                                    goto go_on_8;
                                }
                                team_side_2 = player->team_side;
                                fixture_2 = self->fixture;
                                if (team_side_2 != 0) {
                                    value_15 = fixture_2->field_41;
                                } else {
                                    value_15 = fixture_2->field_40;
                                }
                                if (team_side_2 != 0) {
                                    club = fixture_2->away_club;
                                } else {
                                    club = fixture_2->home_club;
                                }
                                set_piece_taker = (s32)player->person;
                                if (set_piece_taker == (s32)tactics_manager->get_set_piece_taker(club, 1, 1, value_15 == 0)) {
                                    score = 0x2328;
                                    goto go_on_8;
                                }
                                player_2 = player->player;
                                set_piece_score = (u16)player_2->free_kicks * 5 + (u16)player->field_109 * 2;
                                value_3 = set_piece_score;
                                score = set_piece_score;
                                if ((s16)set_piece_score > 0) {
                                    value_14 = *(s8 *)(set_piece_taker + 24);
                                    if (value_14 < 20) {
                                        number_2 = (double)(s16)set_piece_score * 0.85;
                                        value_3 = (s32)number_2;
                                    } else if (value_14 < 24) {
                                        number_2 = (double)(s16)set_piece_score * 0.95;
                                        value_3 = (s32)number_2;
                                    }
                                    number = ((double)player_2->current_reputation * 2.5e-05 + 0.75) * (double)value_3;
                                    break;
                                }
                                goto go_on_8;
                                otherwise_2:;
                                team_side_5 = player->team_side;
                                fixture_5 = self->fixture;
                                if (team_side_5 != 0) {
                                    value_25 = fixture_5->field_41;
                                } else {
                                    value_25 = fixture_5->field_40;
                                }
                                if (team_side_5 != 0) {
                                    club_4 = fixture_5->away_club;
                                } else {
                                    club_4 = fixture_5->home_club;
                                }
                                if (player->person == tactics_manager->get_set_piece_taker(club_4, 0, 0, value_25 == 0)) {
                                    score = 0x2710;
                                    goto go_on_8;
                                }
                                team_side_4 = player->team_side;
                                fixture_4 = self->fixture;
                                if (team_side_4 != 0) {
                                    value_22 = fixture_4->field_41;
                                } else {
                                    value_22 = fixture_4->field_40;
                                }
                                if (team_side_4 != 0) {
                                    club_3 = fixture_4->away_club;
                                } else {
                                    club_3 = fixture_4->home_club;
                                }
                                set_piece_taker_2 = (s32)player->person;
                                if (set_piece_taker_2 == (s32)tactics_manager->get_set_piece_taker(club_3, 0, 1, value_22 == 0)) {
                                    score = 0x2328;
                                    goto go_on_8;
                                }
                                player_3 = player->player;
                                set_piece_score_2 = (u16)player_3->free_kicks * 5 + (u16)player->field_109 * 2;
                                value_6 = set_piece_score_2;
                                score = set_piece_score_2;
                                if ((s16)set_piece_score_2 > 0) {
                                    value_21 = *(s8 *)(set_piece_taker_2 + 24);
                                    if (value_21 < 20) {
                                        number_3 = (double)(s16)set_piece_score_2 * 0.85;
                                        value_6 = (s32)number_3;
                                    } else if (value_21 < 24) {
                                        number_3 = (double)(s16)set_piece_score_2 * 0.95;
                                        value_6 = (s32)number_3;
                                    }
                                    number = ((double)player_3->current_reputation * 2.5e-05 + 0.75) * (double)value_6;
                                    break;
                                }
                                goto go_on_8;
                            }
                        }
                        if (column >= 2 && column <= 6) {
                            distance = ((T *)player)->get_distance_to_square(column, self->ball_row);
                            distance_2 = ((T *)player)->get_distance_to_square(self->ball_column, self->ball_row) * distance;
                            number = player->match_free_kicks - distance_2;
                            break;
                        }
                    }
                    value_12 = abs(column - 4);
                    value_13 = abs(self->ball_row - (s8)(team != 0 ? 0 : 11));
                    if ((s8)value_12 >= 0 && (s8)value_12 <= 8 && (s8)value_13 >= 0 && (s8)value_13 <= 11) {
                        distance_2 = *(float *)((u32)distance_table + ((s8)value_13 * 36 + (s8)value_12 * 4));
                    } else {
                        distance_2 = 1000.0;
                    }
                    if (distance_2 < 6.1) {
                        number = (double)player->match_free_kicks + player->match_free_kicks - player->match_jumping * 0.5;
                        break;
                    }
                    distance = ((T *)player)->get_distance_to_square(column, self->ball_row);
                    distance_2 = ((T *)player)->get_distance_to_square(self->ball_column, self->ball_row) * distance;
                    number = player->match_free_kicks - distance_2;
                    break;
                case 7:
                    number = 100.0 - ((T *)player)->get_distance_to_square(self->ball_column, self->ball_row);
                    break;
                default:
                    REPORT_ERROR(match_eng_source, 0x3e74);
                    shut_down_game();
                    do_nothing_finland_awards();
                    fn_00945934(-1);
                }
                score = (s32)number;
                go_on_8:;
                if (best_player == 0 || (s16)score > (s16)best_score) {
                    best_score = score;
                    best_player = player;
                }
            }
        }
        i++;
    }
    if (best_player == 0) {
        if (excluded == 0) {
            REPORT_ERROR(match_eng_source, 0x3e89);
            shut_down_game();
            do_nothing_finland_awards();
            fn_00945934(-1);
        } else {
            return 0;
        }
    }
    return (s32)best_player;
}

// fn_006cf710 exact alone
#include "match.h"

#pragma pack(push, 1)
struct E { u8 pad[25]; s8 b; u8 pad2[27]; s16 w; u8 pad3[391]; };
#pragma pack(pop)
struct T {
    void add_stat_to_team(s8, s16);  // fn_006cf710
};

void T::add_stat_to_team(s8 team, s16 amount)
{
    s32 self = (s32)this;
    E *p = (E *)(self + team * 0x22d8 + 0x4796);
    for (s32 i = 0; i < 20; i++, p++) {
        if (p->b >= 0) {
            p->w += amount;
        }
    }
}

// fn_006cf750 exact
void MatchEng::record_possession_square(s8 team, s8 add_entry)
{
    s8 period;
    s8 *pointer;
    s16 period_end_clock = this->period_end_clock;
    if (period_end_clock == 495) {
        period = 0;
    } else {
        period = period_end_clock != 990 ? 2 : 1;
    }
    this->field_214[period]++;
    this->field_21a++;
    if (add_entry != 0) {
        s8 possession_index = this->field_8e9b;
        this->field_1fe -= *(s8 *)(possession_index + (s32)this + 10);
        pointer = (s8 *)(possession_index + (s32)this);
        s32 value_2 = this->field_8f12;
        this->field_208 -= pointer[65];
        this->field_212 -= pointer[120];
        this->field_8f12 = value_2 - pointer[36177];
        this->field_8f26 -= pointer[36232];
        this->field_8f3a -= pointer[36287];
        this->field_8f4e -= pointer[36342];
        this->field_8f62 -= pointer[36397];
        this->field_8f76 -= pointer[36452];
        pointer[36177] = 0;
        *(s8 *)(this->field_8e9b + (s32)this + 0x8d88) = 0;
        *(s8 *)(this->field_8e9b + (s32)this + 0x8dbf) = 0;
        *(s8 *)(this->field_8e9b + (s32)this + 0x8df6) = 0;
        *(s8 *)(this->field_8e9b + (s32)this + 0x8e2d) = 0;
        *(s8 *)(this->field_8e9b + (s32)this + 0x8e64) = 0;
        s8 ball_row = this->ball_row;
        if (ball_row <= 3) {
            if (team == 0) {
                this->field_8f52[period]++;
                this->field_8f5e++;
                this->field_8f62++;
                *(s8 *)(this->field_8e9b + (s32)this + 0x8e2d) = 1;
            } else {
                if (team == 1) {
                    this->field_8f16[period]++;
                    this->field_8f22++;
                    this->field_8f26++;
                    *(s8 *)(this->field_8e9b + (s32)this + 0x8d88) = 1;
                }
            }
            this->team_strengths[period + 6] += 1;
            this->field_1fc++;
            this->field_1fe++;
            *(s8 *)(this->field_8e9b + (s32)this + 10) = 1;
            *(s8 *)(this->field_8e9b + (s32)this + 65) = 0;
            *(s8 *)(this->field_8e9b + (s32)this + 120) = 0;
        } else {
            if (ball_row < 8) {
                if (team == 0) {
                    this->field_8f2a[period]++;
                    this->field_8f36++;
                    this->field_8f3a++;
                    *(s8 *)(this->field_8e9b + (s32)this + 0x8dbf) = 1;
                } else {
                    if (team == 1) {
                        this->field_8f3e[period]++;
                        this->field_8f4a++;
                        this->field_8f4e++;
                        *(s8 *)(this->field_8e9b + (s32)this + 0x8df6) = 1;
                    }
                }
                this->field_200[period]++;
                this->field_206++;
                this->field_208++;
                *(s8 *)(this->field_8e9b + (s32)this + 10) = 0;
                *(s8 *)(this->field_8e9b + (s32)this + 65) = 1;
                *(s8 *)(this->field_8e9b + (s32)this + 120) = 0;
            } else {
                if (team == 0) {
                    this->field_8f02[period]++;
                    this->field_8f0e++;
                    this->field_8f12++;
                    *(s8 *)(this->field_8e9b + (s32)this + 0x8d51) = 1;
                } else {
                    if (team == 1) {
                        this->field_8f66[period]++;
                        this->field_8f72++;
                        this->field_8f76++;
                        *(s8 *)(this->field_8e9b + (s32)this + 0x8e64) = 1;
                    }
                }
                this->field_20a[period]++;
                this->field_210++;
                this->field_212++;
                *(s8 *)(this->field_8e9b + (s32)this + 10) = 0;
                *(s8 *)(this->field_8e9b + (s32)this + 65) = 0;
                *(s8 *)(this->field_8e9b + (s32)this + 120) = 1;
            }
        }
        this->field_8e9b++;
        if (this->field_8e9b >= 55) {
            this->field_8e9b = 0;
            return;
        }
    } else {
        if (team != -1) {
            s8 ball_row_2 = this->ball_row;
            if (ball_row_2 <= 3) {
                if (team == 0) {
                    this->field_8f52[period]++;
                    this->field_8f5e++;
                } else if (team == 1) {
                    this->field_8f16[period]++;
                    this->field_8f22++;
                }
                this->team_strengths[period + 6] += 1;
                this->field_1fc++;
            } else if (ball_row_2 < 8) {
                if (team == 0) {
                    this->field_8f2a[period]++;
                    this->field_8f36++;
                } else if (team == 1) {
                    this->field_8f3e[period]++;
                    this->field_8f4a++;
                }
                this->field_200[period]++;
                this->field_206++;
            } else {
                if (team == 0) {
                    this->field_8f02[period]++;
                    this->field_8f0e++;
                } else if (team == 1) {
                    this->field_8f66[period]++;
                    this->field_8f72++;
                }
                this->field_20a[period]++;
                this->field_210++;
            }
        }
    }
}

// fn_006cfc60 exact
u8 MatchEng::check_tackle_foul(MatchPl *tackler, MatchPl *victim, s32 action, s32 extra, s32 out_decision, s32 out_severity, s32 out_was_unnoticed)
{
    MatchEng *self = this;
    return ((MatchOfficial *)((u32)self + 0xf5b2u))->judge_foul_attempt(tackler, victim, action, extra, out_decision, out_severity, out_was_unnoticed);
}

// fn_006cfca0 exact
u8 MatchEng::check_player_offside(MatchPl *a, u32 b, u32 c, u32 d)
{
    MatchEng *self = this;
    return ((MatchOfficial *)((u32)self + 0xf5b2u))->judge_offside(a, b, c, d);
}

// fn_006cfcd0 exact
void MatchEng::judge_foul(MatchPl *fouler, MatchPl *victim, s32 decision, s32 reason, s32 severity, s32 is_violent, s32 out_delay, s32 is_reported)
{
    MatchEng *self = this;
    ((MatchOfficial *)((u32)self + 0xf5b2u))->judge_dirty_play(fouler, victim, decision, reason, severity, is_violent, out_delay, is_reported);
}

// fn_006cfd10 exact
struct T {
    u32 judge_tackle_foul(u32, u32, u32, u32, u32, u32);  // fn_006e9630
};

u32 MatchEng::judge_handball(MatchPl *player, u32 decision, u32 reason, u32 severity, u32 is_penalised, u32 out_delay)
{
    MatchEng *self = this;
    return ((T *)((u32)self + 0xf5b2u))->judge_tackle_foul((u32)player, decision, reason, severity, is_penalised, out_delay);
}

// fn_006cfd40 exact
u32 MatchEng::judge_advantage(MatchPl *a, s32 b, s32 c, s32 d)
{
    MatchEng *self = this;
    return ((MatchOfficial *)((u32)self + 0xf5b2u))->judge_booking(a, b, c, d);
}

// fn_006cfd70 exact
MatchPl *MatchEng::find_offside_player(u32 a, u32 b, u32 c, MatchPl *d)
{
    MatchEng *self = this;
    return ((MatchOfficial *)((u32)self + 0xf5b2u))->find_offside_receiver(a, b, c, d);
}

// fn_006cfda0 exact
u8 MatchEng::is_set_piece_keeper(u8 *record)
{
    u8 *self = (u8 *)this;
    if ((u16)((MatchScreens *)record)->get_player_flags() == 1) {
        if (((MatchPl *)record)->get_team_index() == 1) {
            return self[0x8ead];
        }
        if (((MatchPl *)record)->get_team_index() == 0) {
            return self[0x8eac];
        }
    }
    if (((MatchPl *)record)->get_team_index() == 1) {
        return (u32)record == (u32)((MatchEng *)self)->field_f58a;
    }
    return (u32)record == (u32)((MatchEng *)self)->field_f586;
}

// fn_006cfe10 plays
struct T {
    void fn_006d0980(s32, s32, s32, s32);
    void check_for_injuries(s32, u32, u32, u32, s8);  // fn_006cfe10
};
#pragma optimize("p", on)
#pragma pack(1)

void T::check_for_injuries(s32 player, u32 value, u32 other_player, u32 value_2, s8 value_3)
{
    struct Frame {
        u8 unused[2];
        s16 value_4;
        s32 severity;
        char text[8];
        s32 values[2];
    } frame;
    MatchEng *self = (MatchEng *)this;
    MatchPl *player_2;
    u32 result;
    u32 random_roll;
    u32 random_roll_2;
    double number;
    double number_2;
    double number_3;
    double number_4;
    double number_5;
    double number_6;
    double number_7;
    double number_8;
    u32 random_roll_3;
    double number_10;
    Injury *injury;
    PlayerInjury *current_injury;
    double text_2;
    PlayerInjury *current_injury_2;
    *(s8 *)&frame.value_4 = -1;
    *(s8 *)((u8 *)&frame.value_4 + 1) = -1;
    *(s32 *)frame.text = 0x40800000;
    *(s32 *)&frame.text[4] = 0x40800000;
    s8 severity_2 = random_below(random_below(102));
    *(s8 *)&frame.severity = severity_2;
    if (severity_2 > 50 && random_below(3) != 0) {
        *(s8 *)&frame.severity = random_below(random_below(76));
        s8 injury_severity = *(s8 *)&frame.severity;
        severity_2 = injury_severity;
    }
    *(s8 *)((u8 *)&frame.severity + 1) = random_below(random_below(102));
    if (*(s8 *)((u8 *)&frame.severity + 1) > 50 && random_below(3) != 0) {
        *(s8 *)((u8 *)&frame.severity + 1) = random_below(random_below(76));
    }
    if (player != 0) {
        current_injury_2 = injury_manager->get_current_injury(((MatchPl *)player)->person);
        if (current_injury_2 != 0) {
            s8 injury_type_3 = current_injury_2->injury_type;
            *(s32 *)frame.text = 0x40c00000;
            *(s8 *)&frame.value_4 = injury_manager->get_injury_category(injury_type_3);
            if (random_below(25) != 0) {
                *(s8 *)&frame.severity = severity_2 * 2;
            }
        }
        double number_16 = ((MatchPl *)player)->condition * 0.5 + 5000.0;
        if (number_16 <= 1000.0) {
            number_16 = 1000.0;
        }
        s8 injury_proneness_2 = ((MatchPl *)player)->player->injury_proneness;
        double number_15 = 10000.0 / number_16 * *(float *)frame.text;
        if (injury_proneness_2 > 10) {
            text_2 = (double)injury_proneness_2 * number_15 * 0.10000000149011612;
        } else {
            text_2 = ((double)(injury_proneness_2 - 10) * 0.10000000149011612 + 1.0) * number_15;
        }
        *(float *)frame.text = text_2;
        if (injury_manager->get_recurring_level(((MatchPl *)player)->person) != 0) {
            double number_13 = (double)injury_manager->get_recurring_level(((MatchPl *)player)->person) * 0.5 + 1.5;
            if (number_13 > 3.0) {
                number_13 = 3.0;
            }
            *(float *)frame.text = number_13 * *(float *)frame.text;
        }
    }
    s32 value_11 = *(s32 *)(&value + 1);
    if (value_11 != 0) {
        current_injury = injury_manager->get_current_injury((Person *)*(s32 *)(value_11 + 105));
        if (current_injury != 0) {
            s8 injury_type_2 = current_injury->injury_type;
            injury = injury_manager;
            *(s32 *)&frame.text[4] = 0x40c00000;
            *(s8 *)((u8 *)&frame.value_4 + 1) = injury->get_injury_category(injury_type_2);
            if (random_below(25) != 0) {
                *(s8 *)((u8 *)&frame.severity + 1) = *(s8 *)((u8 *)&frame.severity + 1) * 2;
            }
        }
        double number_12 = *(float *)(value_11 + 77) * 0.5 + 5000.0;
        if (number_12 <= 1000.0) {
            number_12 = 1000.0;
        }
        double number_11 = 10000.0 / number_12 * *(float *)&frame.text[4];
        if (((MatchPl *)player)->player->injury_proneness > 10) {
            number_10 = (double)*(s8 *)(*(s32 *)(value_11 + 109) + 45) * number_11 * 0.10000000149011612;
        } else {
            number_10 = ((double)(*(s8 *)(*(s32 *)(value_11 + 109) + 45) - 10) * 0.10000000149011612 + 1.0) * number_11;
        }
        *(float *)&frame.text[4] = number_10;
        if (injury_manager->get_recurring_level((Person *)*(s32 *)(value_11 + 105)) != 0) {
            double number_9 = (double)injury_manager->get_recurring_level((Person *)*(s32 *)(value_11 + 105)) * 0.5 + 1.5;
            if (number_9 > 3.0) {
                number_9 = 3.0;
            }
            *(float *)&frame.text[4] = number_9 * *(float *)&frame.text[4];
        }
    }
    if (player != 0 && ((MatchPl *)player)->condition < 4000.0) {
        ((T *)self)->fn_006d0980(-1, 0, player, 0);
        return;
    }
    if (value_3 != 0 && player != 0) {
        if (random_below(0xc350) < (s32)(*(float *)frame.text * 10.0)) {
            u32 value_12 = *(s8 *)&frame.value_4 - 1;
            switch ((s32)value_12) {
            default:
                random_roll_3 = random_below(11);
                switch ((s32)random_roll_3) {
                case 0:
                case 1:
                case 2:
                    break;
                case 3:
                case 4:
                case 5:
                    ((T *)self)->fn_006d0980(3, frame.severity, player, 0);
                    return;
                case 6:
                case 7:
                    ((T *)self)->fn_006d0980(4, frame.severity, player, 0);
                    return;
                case 8:
                case 9:
                    ((T *)self)->fn_006d0980(2, frame.severity, player, 0);
                    return;
                case 10:
                    ((T *)self)->fn_006d0980(5, frame.severity, player, 0);
                    return;
                default:
                    return;
                }
                break;
            case 0:
                break;
            case 2:
                ((T *)self)->fn_006d0980(3, frame.severity, player, 0);
                return;
            case 3:
                ((T *)self)->fn_006d0980(4, frame.severity, player, 0);
                return;
            case 1:
                ((T *)self)->fn_006d0980(2, frame.severity, player, 0);
                return;
            case 4:
                ((T *)self)->fn_006d0980(5, frame.severity, player, 0);
                return;
            }
            ((T *)self)->fn_006d0980(1, frame.severity, player, 0);
            return;
        }
    } else {
        *(s16 *)((u8 *)&value + 2) = *(s16 *)(&value + 2);
        s8 count = 0;
        frame.values[0] = player;
        frame.values[1] = value_11;
        *(s16 *)&value = *(s16 *)&value;
        for (; count < 2; count++) {
            player_2 = (MatchPl *)frame.values[count];
            if (player_2 != 0) {
                if (player_2 == self->ball_carrier) {
                    s32 value_9 = frame.values[count == 0];
                    if (value_9 != 0) {
                        u32 value_10 = ((s16 *)&value)[count == 0] - 1;
                        switch ((s32)value_10) {
                        case 18:
                        case 32:
                        case 44:
                        case 45:
                            number_2 = *(float *)(value_9 + 217) * 0.1;
                            ((float *)frame.text)[count] = number_2 * ((float *)frame.text)[count];
                            break;
                        case 41:
                            number_2 = *(float *)(value_9 + 217) * 0.02;
                            ((float *)frame.text)[count] = number_2 * ((float *)frame.text)[count];
                            break;
                        case 46:
                            number_8 = *(float *)(value_9 + 217);
                            number_7 = ((float *)frame.text)[count];
                            *(s8 *)((u32)&frame.severity + count) = *(s8 *)((u32)&frame.severity + count) * 2;
                            ((float *)frame.text)[count] = number_7 * (number_8 * 0.47619047619047616);
                            break;
                        case 42:
                            number_2 = *(float *)(value_9 + 217) * 0.0625;
                            ((float *)frame.text)[count] = number_2 * ((float *)frame.text)[count];
                            break;
                        case 43:
                            number_6 = *(float *)(value_9 + 217);
                            number_5 = ((float *)frame.text)[count];
                            *(s8 *)((u32)&frame.severity + count) = *(s8 *)((u32)&frame.severity + count) * 2;
                            ((float *)frame.text)[count] = number_5 * (number_6 * 0.5555555555555556);
                            break;
                        case 33:
                            number_4 = *(float *)(value_9 + 217);
                            number_3 = ((float *)frame.text)[count];
                            *(s32 *)(&value + 2) = *(s8 *)((u32)&frame.severity + count);
                            ((float *)frame.text)[count] = number_3 * (number_4 * 0.125);
                            *(s8 *)((u32)&frame.severity + count) = (s32)((double)*(s32 *)(&value + 2) * 1.1);
                            break;
                        case 40:
                            number_2 = *(float *)(value_9 + 217) * 0.125;
                            ((float *)frame.text)[count] = number_2 * ((float *)frame.text)[count];
                            break;
                        case 0:
                            number_2 = *(float *)(value_9 + 217) * 0.03571428571428571;
                            ((float *)frame.text)[count] = number_2 * ((float *)frame.text)[count];
                            break;
                        case 20:
                            number_2 = *(float *)(value_9 + 217) * 0.06666666666666667;
                            ((float *)frame.text)[count] = number_2 * ((float *)frame.text)[count];
                            break;
                        case 11:
                            number_2 = *(float *)(value_9 + 217) * 0.09090909090909091;
                            ((float *)frame.text)[count] = number_2 * ((float *)frame.text)[count];
                            break;
                        default:
                            number_2 = *(float *)(value_9 + 217) * 0.2;
                            ((float *)frame.text)[count] = number_2 * ((float *)frame.text)[count];
                            break;
                        }
                    }
                }
                if (((s16 *)&value)[count] == 5) {
                    if (player_2->match_agility > 2.0) {
                        number = player_2->match_agility;
                    } else {
                        number = 2.0;
                    }
                    ((float *)frame.text)[count] = 10.0 / number * ((float *)frame.text)[count];
                }
                if (random_below(0xc350) < (s32)(((float *)frame.text)[count] * 10.0)) {
                    if (((s16 *)&value)[count] == 5) {
                        s32 value_8 = *(s8 *)((u32)&frame.value_4 + count);
                        switch (value_8) {
                        default:
                            random_roll_2 = random_below(5);
                            switch ((s32)random_roll_2) {
                            case 0:
                            case 1:
                            case 2:
                                ((T *)self)->fn_006d0980(9, *(s8 *)((u32)&frame.severity + count), (s32)player_2, 0);
                                break;
                            case 3:
                                ((T *)self)->fn_006d0980(6, *(s8 *)((u32)&frame.severity + count), (s32)player_2, 0);
                                break;
                            case 4:
                                ((T *)self)->fn_006d0980(10, *(s8 *)((u32)&frame.severity + count), (s32)player_2, 0);
                                break;
                            }
                            break;
                        case 10:
                            ((T *)self)->fn_006d0980(10, *(s8 *)((u32)&frame.severity + count), frame.values[count], 0);
                            return;
                        case 9:
                            ((T *)self)->fn_006d0980(9, *(s8 *)((u32)&frame.severity + count), frame.values[count], 0);
                            return;
                        case 6:
                            ((T *)self)->fn_006d0980(6, *(s8 *)((u32)&frame.severity + count), frame.values[count], 0);
                            return;
                        }
                    } else {
                        if (self->field_8ea9 == 4) {
                            s32 culprit_2 = frame.values[count == 0];
                            if (culprit_2 != 0) {
                                ((T *)self)->fn_006d0980(11, *(s8 *)((u32)&frame.severity + count), (s32)player_2, culprit_2);
                                continue;
                            }
                        }
                        s32 value_6 = *(s8 *)((u32)&frame.value_4 + count);
                        s32 culprit = frame.values[count == 0];
                        if (culprit == 0) {
                            u32 value_7 = value_6 - 1;
                            switch ((s32)value_7) {
                            default:
                                random_roll = random_below(11);
                                switch ((s32)random_roll) {
                                case 0:
                                case 9:
                                case 10:
                                    ((T *)self)->fn_006d0980(1, *(s8 *)((u32)&frame.severity + count), (s32)player_2, 0);
                                    continue;
                                case 1:
                                case 2:
                                case 3:
                                    ((T *)self)->fn_006d0980(3, *(s8 *)((u32)&frame.severity + count), (s32)player_2, 0);
                                    continue;
                                case 4:
                                case 5:
                                    ((T *)self)->fn_006d0980(4, *(s8 *)((u32)&frame.severity + count), (s32)player_2, 0);
                                    continue;
                                case 6:
                                    ((T *)self)->fn_006d0980(2, *(s8 *)((u32)&frame.severity + count), (s32)player_2, 0);
                                    break;
                                case 7:
                                    ((T *)self)->fn_006d0980(2, *(s8 *)((u32)&frame.severity + count), (s32)player_2, 0);
                                    break;
                                case 8:
                                    break;
                                default:
                                    continue;
                                }
                                ((T *)self)->fn_006d0980(5, *(s8 *)((u32)&frame.severity + count), (s32)player_2, 0);
                                break;
                            case 0:
                                ((T *)self)->fn_006d0980(1, *(s8 *)((u32)&frame.severity + count), frame.values[count], 0);
                                return;
                            case 2:
                                ((T *)self)->fn_006d0980(3, *(s8 *)((u32)&frame.severity + count), frame.values[count], 0);
                                return;
                            case 3:
                                ((T *)self)->fn_006d0980(4, *(s8 *)((u32)&frame.severity + count), frame.values[count], 0);
                                return;
                            case 1:
                                ((T *)self)->fn_006d0980(2, *(s8 *)((u32)&frame.severity + count), frame.values[count], 0);
                                return;
                            case 4:
                                ((T *)self)->fn_006d0980(5, *(s8 *)((u32)&frame.severity + count), frame.values[count], 0);
                                return;
                            }
                        } else {
                            u32 value_5 = value_6 - 1;
                            switch ((s32)value_5) {
                            default:
                                result = random_below(9);
                                switch ((s32)result) {
                                case 0:
                                    ((T *)self)->fn_006d0980(1, *(s8 *)((u32)&frame.severity + count), (s32)player_2, culprit);
                                    break;
                                case 1:
                                    ((T *)self)->fn_006d0980(2, *(s8 *)((u32)&frame.severity + count), (s32)player_2, culprit);
                                    break;
                                case 2:
                                    ((T *)self)->fn_006d0980(3, *(s8 *)((u32)&frame.severity + count), (s32)player_2, culprit);
                                    break;
                                case 3:
                                    ((T *)self)->fn_006d0980(4, *(s8 *)((u32)&frame.severity + count), (s32)player_2, culprit);
                                    break;
                                case 4:
                                    ((T *)self)->fn_006d0980(5, *(s8 *)((u32)&frame.severity + count), (s32)player_2, culprit);
                                    break;
                                case 5:
                                    ((T *)self)->fn_006d0980(6, *(s8 *)((u32)&frame.severity + count), (s32)player_2, culprit);
                                    break;
                                case 6:
                                    ((T *)self)->fn_006d0980(7, *(s8 *)((u32)&frame.severity + count), (s32)player_2, culprit);
                                    break;
                                case 7:
                                    ((T *)self)->fn_006d0980(8, *(s8 *)((u32)&frame.severity + count), (s32)player_2, culprit);
                                    break;
                                case 8:
                                    ((T *)self)->fn_006d0980(9, *(s8 *)((u32)&frame.severity + count), (s32)player_2, culprit);
                                    break;
                                }
                                break;
                            case 0:
                                ((T *)self)->fn_006d0980(1, *(s8 *)((u32)&frame.severity + count), frame.values[count], frame.values[count == 0]);
                                return;
                            case 2:
                                ((T *)self)->fn_006d0980(3, *(s8 *)((u32)&frame.severity + count), frame.values[count], frame.values[count == 0]);
                                return;
                            case 3:
                                ((T *)self)->fn_006d0980(4, *(s8 *)((u32)&frame.severity + count), frame.values[count], frame.values[count == 0]);
                                return;
                            case 1:
                                ((T *)self)->fn_006d0980(2, *(s8 *)((u32)&frame.severity + count), frame.values[count], frame.values[count == 0]);
                                return;
                            case 4:
                                ((T *)self)->fn_006d0980(5, *(s8 *)((u32)&frame.severity + count), frame.values[count], frame.values[count == 0]);
                                return;
                            case 5:
                                ((T *)self)->fn_006d0980(6, *(s8 *)((u32)&frame.severity + count), frame.values[count], frame.values[count == 0]);
                                return;
                            case 6:
                                ((T *)self)->fn_006d0980(7, *(s8 *)((u32)&frame.severity + count), frame.values[count], frame.values[count == 0]);
                                return;
                            case 7:
                                ((T *)self)->fn_006d0980(8, *(s8 *)((u32)&frame.severity + count), frame.values[count], frame.values[count == 0]);
                                return;
                            case 8:
                                ((T *)self)->fn_006d0980(9, *(s8 *)((u32)&frame.severity + count), frame.values[count], frame.values[count == 0]);
                                return;
                            }
                        }
                    }
                }
            }
        }
        return;
    }
}

// fn_006d0980 plays
#pragma optimize("p", on)
struct T {

};

u32 MatchEng::injure_player(u32 injury_type, u8 severity, MatchPl *player, u32 culprit)
{
    s32 result;
    s8 pending_injury;
    s32 random_roll;
    s16 limit;
    double condition;
    MatchPl *match_pl;
    float number;
    double condition_2;
    s8 severity_value;
    MatchPl *match_pl_2;
    number = 0.0;
    limit = this->injury_count;
    random_roll = limit;
    if (limit > 3) {
        random_roll = random_below(limit);
        if (random_roll != 0) {
            random_roll = random_below(500);
            if (random_roll != 0) {
                return random_roll;
            }
        }
    }
    if (this->injury_count <= 6) {
        match_pl = (MatchPl *)*(s32 *)(&severity + 4);
        if (*(s8 *)&injury_type > -1) {
            injury_manager->add_match_knock(match_pl->person, (u32)&injury_type, (u32)&severity);
        }
        match_pl_2 = (MatchPl *)*(s32 *)(&severity + 8);
        match_pl->injured_by_player = match_pl_2;
        if (match_pl_2 != 0) {
            match_pl_2->match_mood -= 10;
        }
        severity_value = severity;
        if (severity_value > 50) {
            match_pl->is_injured = 1;
            *(s32 *)(&severity + 4) = severity_value * severity_value;
            match_pl->condition -= (double)*(s32 *)(&severity + 4);
        } else {
            *(s32 *)(&severity + 4) = severity_value * severity_value;
            *(s32 *)(&severity + 4) = random_below((s32)((double)*(s32 *)(&severity + 4) * 0.5));
            number = (double)*(s32 *)(&severity + 4);
            match_pl->condition = (double)match_pl->condition - number;
            *(s32 *)(&severity + 4) = random_below((s32)(number * 0.5));
            match_pl->condition_recovery = (double)*(s32 *)(&severity + 4);
            match_pl->match_stamina = match_pl->match_stamina * 0.5;
        }
        if (match_pl->condition < 5000.0) {
            this->has_pending_injury = 1;
            match_pl->has_pending_injury = 1;
            match_pl->is_injured = 1;
        } else {
            condition_2 = match_pl->condition;
            *(s32 *)(&severity + 4) = match_pl->player->injury_proneness * 25;
            if ((double)*(s32 *)(&severity + 4) + 7100.0 > condition_2) {
                match_pl->set_busy_time(5);
                this->has_pending_injury = 1;
                match_pl->has_pending_injury = 1;
            } else {
                match_pl->set_busy_time(3);
                if (!(number < 500.0 || match_pl->is_injured == 0)) {
                    this->has_pending_injury = 1;
                    match_pl->has_pending_injury = 1;
                }
            }
        }
        if (match_pl->condition < 1.0) {
            condition = 1.0;
        } else if (match_pl->condition > 10000.0) {
            condition = 10000.0;
        } else {
            condition = match_pl->condition;
        }
        match_pl->condition = condition;
        pending_injury = this->has_pending_injury;
        result = (u8)pending_injury;
        if (pending_injury != 0) {
            this->injury_count++;
        }
        return result;
    }
    return random_roll;
}

// fn_006d0b60 plays alone
#include "game.h"
struct T {
    void take_player_off_square(s32, s32);  // fn_006cdd50
    void add_match_event(s32, s32, s32, s32, s32, s32, s32);  // fn_006d6f70
    void set_captain_from_shirt(s32, s32, s32);  // fn_00897760
};

u32 MatchEng::process_pending_injuries()
{
    s8 team;
    s32 left;
    s32 team_record;
    s32 team_offset;
    s8 reserve;
    MatchFixture *fixture;
    Club *club;
    MatchMan *match_man;
    s8 own_player_shirt;
    s8 reserve_2;
    MatchFixture *fixture_2;
    Club *club_2;
    Person *person;
    s8 injured_count;
    MatchPl *player;
    s8 team_index;
    s8 squad_index;
    MatchPl *match_pl;
    s8 squad_index_2;
    s8 team_index_2;
    s8 squad_index_3;
    s32 injury_minute;
    s8 minute;
    s32 period_end_clock;
    s32 injury_minute_2;
    s32 injury_minute_3;
    s32 injury_minute_4;
    s8 team_index_3;
    s8 squad_index_4;
    s8 team_index_4;
    s8 squad_index_5;
    s8 position_slot;
    team = 0;
    while (team < 2) {
        player = (MatchPl *)((s32)this + team * 0x22d8 + 0x4796);
        injured_count = 0;
        for (left = 20; left != 0; left--) {
            position_slot = player->position_slot;
            if ((position_slot >= 0 || position_slot == -3) && player->has_pending_injury != 0) {
                injured_count++;
                if (player->is_injured != 0) {
                    if (position_slot >= 0) {
                        squad_index_5 = player->squad_index;
                        team_index_4 = player->get_team_index();
                        ((T *)this->commentary)->add_match_event(0x1f56, (s32)this, squad_index_5, team_index_4, -1, -1, 0);
                        ((T *)this)->take_player_off_square((s32)player, (s8)(*(s8 *)(team * 208 + (s32)this + 0x9049) != 0 ? -1 : -2));
                        player->saved_position_slot = player->position_slot;
                        player->position_slot = -2;
                    } else {
                        squad_index_4 = player->squad_index;
                        team_index_3 = player->get_team_index();
                        ((T *)this->commentary)->add_match_event(0x1f57, (s32)this, squad_index_4, team_index_3, -1, -1, 0);
                        ((T *)this)->take_player_off_square((s32)player, 0);
                    }
                    minute = this->match_clock / 11;
                    player->injury_minute = minute;
                    period_end_clock = this->period_end_clock;
                    if (period_end_clock <= 1155) {
                        if (period_end_clock != 1155) {
                            if (period_end_clock != 495) {
                                if (period_end_clock == 990) {
                                    injury_minute_4 = minute;
                                    if (minute >= 90) {
                                        injury_minute_4 = 90;
                                    }
                                    player->injury_minute = injury_minute_4;
                                }
                            } else {
                                injury_minute_3 = minute;
                                if (minute >= 45) {
                                    injury_minute_3 = 45;
                                }
                                player->injury_minute = injury_minute_3;
                            }
                        } else {
                            injury_minute_2 = minute;
                            if (minute >= 105) {
                                injury_minute_2 = 105;
                            }
                            player->injury_minute = injury_minute_2;
                        }
                    } else if (period_end_clock == 1320) {
                        injury_minute = minute;
                        if (minute >= 120) {
                            injury_minute = 120;
                        }
                        player->injury_minute = injury_minute;
                    }
                } else if (random_below(4) == 0 || player->injured_by_player != 0) {
                    squad_index_3 = player->squad_index;
                    team_index_2 = player->get_team_index();
                    ((T *)this->commentary)->add_match_event(0x1f58, (s32)this, squad_index_3, team_index_2, -1, -1, 0);
                }
                match_pl = player->injured_by_player;
                if (match_pl != 0) {
                    squad_index = match_pl->squad_index;
                    squad_index_2 = player->squad_index;
                    team_index = match_pl->get_team_index();
                    ((T *)this->commentary)->add_match_event(0x20f6, (s32)this, squad_index_2, player->get_team_index(), squad_index, team_index, 0);
                }
                player->has_pending_injury = 0;
            }
            player = (MatchPl *)&player->markers[4];
        }
        if (injured_count != 0) {
            team_offset = team * 208;
            person = (Person *)*(s32 *)(team_offset + (s32)this + 0x904d);
            team_record = team_offset + (s32)this;
            if (person == 0 || !(person->id >= person_count - 16 && person->id < person_count && person->classification != 0 && human_managers->get_holiday_value(person) == 0)
                || *(s8 *)(team_record + 0x904b) != 0
                    && is_human_club((Club *)(team == 0 ? (s32)((Preferences *)this->fixture)->favourite_staff[0] : (s32)((Preferences *)this->fixture)->favourite_staff[1])) == 0
                    && human_managers->is_first_option_set((Person *)*(s32 *)(team_record + 0x904d)) == 0) {
                if (*(s8 *)(team_record + 0x9049) != 0) {
                    ((MatchMan *)(team_record + 0x9032))->pick_starting_eleven(0);
                    ((s16 *)this)[team + 18278] = this->match_clock;
                } else {
                    match_man = (MatchMan *)(team_record + 0x9032);
                    match_man->reorder_starting_eleven();
                    fixture_2 = this->fixture;
                    if (team != 0) {
                        club_2 = fixture_2->away_club;
                        reserve_2 = fixture_2->field_41 == 0;
                    } else {
                        club_2 = fixture_2->home_club;
                        reserve_2 = fixture_2->field_40 == 0;
                    }
                    own_player_shirt = tactics_manager->find_own_player_shirt(club_2, reserve_2, 0);
                    if (*(s8 *)((s32)this + own_player_shirt * 446 + team * 0x22d8 + 0x47af) < 0) {
                        fixture = this->fixture;
                        if (team != 0) {
                            club = fixture->away_club;
                            reserve = fixture->field_41 == 0;
                        } else {
                            club = fixture->home_club;
                            reserve = fixture->field_40 == 0;
                        }
                        ((T *)tactics_manager)->set_captain_from_shirt((s32)club, match_man->find_best_captain_slot(), reserve);
                    }
                    if (team == 0) {
                        this->first_team_keeper = 0;
                    } else {
                        this->second_team_keeper = 0;
                    }
                    get_goalkeeper(team);
                    ((s16 *)this)[team + 18278] = this->match_clock;
                }
                update_team_morale(team);
                left = assign_formation_markers();
            }
        }
        team++;
    }
    this->has_pending_injury = 0;
    return (u8)team;
}

// fn_006d0f80 plays
struct Bits0_4 {
    u8 field : 4;
};
#pragma optimize("p", on)

u32 MatchEng::pick_man_of_match()
{
    MatchPl *best_player;
    MatchPl *match_pl;
    MatchPl *team_players;
    team_players = (MatchPl *)((s32)this + 0x4796);
    s8 value = ((Bits0_4 *)&this->fixture->field_4d)->field + 11;
    s32 result = (u8)value;
    best_player = 0;
    s16 best_rating = 0;
    s16 best_score = 0;
    for (s32 left = 2; left != 0; left--) {
        if ((s8)result > 0) {
            s32 count = (s8)result;
            match_pl = team_players;
            do {
                if (match_pl->position_slot >= 0 || match_pl->minute_went_off != -1) {
                    s16 rating_points = match_pl->rating_points;
                    s16 rating_value = (s32)((double)rating_points * 0.001);
                    s16 player_score = match_pl->field_6 * 35 + (u8)match_pl->field_10 * 125 + (u8)match_pl->field_c * 250 + rating_points + (u8)match_pl->field_3 * 50;
                    if (best_player == 0 || player_score > best_score && rating_value >= best_rating) {
                        best_player = match_pl;
                        best_score = player_score;
                        best_rating = rating_value;
                    }
                }
                match_pl = (MatchPl *)&match_pl->markers[4];
                count--;
            } while (count != 0);
            result = (u8)value;
        }
        team_players = (MatchPl *)((s32)team_players + 0x22d8);
    }
    if (best_player != 0) {
        s32 person = best_player->person->id;
        this->man_of_match = person;
        return person;
    }
    return result;
}

// fn_006d10a0 exact
namespace here {
    void fn_00800000();
}

void MatchEng::push_strong_players_forward(s8 team)
{
    s32 player = (s32)this + team * 0x22d8 + 0x4796;
    for (s32 left = 20; left != 0; left--) {
        if (*(s8 *)(player + 25) >= 0) {
            s16 score = (s32)((float)(*(s8 *)(*(s32 *)(player + 109) + 67) * 10) + (float)(*(s8 *)(*(s32 *)(player + 109) + 51) * 10) + (float)(*(s8 *)(*(s32 *)(player + 109) + 39) * 10) + *(float *)(player + 77));
            if ((s8)(((MatchScreens *)player)->get_player_flags() & 1) == 0) {
                if ((s8)(((MatchScreens *)player)->get_player_flags() & 2) != 0) {
                    score += 500;
                } else {
                    if ((s8)(((MatchScreens *)player)->get_player_flags() & 4) != 0) {
                        if ((s16)(((MatchScreens *)player)->get_player_flags() & 2048) == 0 && (s8)(((MatchScreens *)player)->get_player_flags() & 128) == 0) {
                            score -= 1000;
                        } else {
                            score -= 500;
                        }
                    } else {
                        if ((s8)(((MatchScreens *)player)->get_player_flags() & 8) != 0) {
                            if ((s16)(((MatchScreens *)player)->get_player_flags() & 2048) == 0 && (s8)(((MatchScreens *)player)->get_player_flags() & 128) == 0) {
                                score -= 300;
                            }
                        } else {
                            if ((s8)(((MatchScreens *)player)->get_player_flags() & 16) != 0) {
                                score += 1000;
                            } else {
                                if ((s8)(((MatchScreens *)player)->get_player_flags() & 32) != 0) {
                                    score += 2000;
                                }
                            }
                        }
                    }
                }
                if (score > 0x2134) {
                    ((Formation *)(team * 0x18e3 + (s32)this + 0x91e2))->set_slot_flags(*(s8 *)(player + 25), (u32)here::fn_00800000, 0);
                }
            }
        }
        player += 446;
    }
}

// fn_006d1210 plays
struct T {
    void add_match_event(s32, s32, s32, s32, s32, s32, s32);  // fn_006d6f70
    void judge_dirty_play(s32, s32, s32, s32, s32, s32, s32, s32);  // fn_006ea4e0
    void set_captain_from_shirt(s32, s32, s32);  // fn_00897760
};
#pragma optimize("p", on)

void MatchEng::process_fouls(MatchPl *player)
{
    s32 judge_score;
    s8 team;
    s8 reserve;
    MatchFixture *fixture;
    Club *club;
    MatchMan *match_man;
    s32 team_block;
    s32 team_offset;
    s32 favourite_staff;
    Person *person;
    s32 person_count_2;
    s32 person_id;
    s8 i;
    PendingFoul *foul;
    PendingFoul *pending_foul;
    s32 value_6;
    s8 value_7;
    s8 value_8;
    s32 left;
    MatchPl *match_pl;
    MatchPl *match_pl_2;
    double factor;
    s32 result;
    s8 value_9;
    s32 extra;
    s32 extra_2;
    s32 commentary_id;
    u32 foul_case;
    s32 random_roll;
    s16 fouled_keeper;
    s32 decision;
    s8 severity;
    if (this->field_8eb4 == 0) {
        player->apply_temperament_incident(0);
        if (this->field_1a3 != 0) {
            this->field_8eb4 = 1;
            return;
        }
    } else {
        for (i = 0; i < this->field_1a3; i++) {
            value_6 = (s32)this + i;
            pending_foul = (PendingFoul *)(i * 10 + value_6);
            foul = pending_foul;
            fouled_keeper = ((MatchScreens *)pending_foul->field_b1)->get_player_flags();
            severity = foul->severity;
            *(s8 *)&player = 1;
            commentary_id = -1;
            ((T *)((s32)this + 0xf5b2))->judge_dirty_play((s32)foul->field_b1, (s32)foul->field_b5, (u32)&player, *(s8 *)((s32)this + i * 11 + 187), severity, 0, (u32)&judge_score, 0);
            decision = *(s8 *)&player;
            switch (decision) {
            default:
                if (foul->severity > random_below(7) + 2 && foul->field_b1->position_slot >= 0) {
                    commentary_id = 0x210a;
                    break;
                }
                goto go_on_2;
            case 4:
                commentary_id = 0x1ff8;
                *(s8 *)(foul->field_b1->team_side + (s32)this + 459) = fouled_keeper == 1;
                break;
            case 3:
                commentary_id = 0x1ff7;
                *(s8 *)(foul->field_b1->team_side + (s32)this + 459) = fouled_keeper == 1;
                break;
            case 2:
                commentary_id = 0x1ff9;
                break;
            }
            random_roll = random_below(foul->severity);
            if (random_roll > random_below(20)) {
                ((T *)this->commentary)->add_match_event(0x20f5, (s32)this, 0, (s8)(foul->field_b1->team_side == 0), -1, -1, 0);
            }
            ((T *)this->commentary)->add_match_event(0x2109, (s32)this, foul->field_b1->squad_index, foul->field_b1->team_side, -1, -1, 0);
            ((T *)this->commentary)->add_match_event(commentary_id, (s32)this, foul->field_b1->squad_index, foul->field_b1->team_side, -1, -1, 0);
        go_on_2:;
            foul_case = foul->field_ba - 37;
            switch ((s32)foul_case) {
            default:
                if ((s16)commentary_id > -1) {
                    extra_2 = random_below(9);
                    if (extra_2 == 0) {
                        ((T *)this->commentary)->add_match_event(0x20df, (s32)this, -1, foul->field_b1->team_side, -1, -1, extra_2);
                        extra = random_below(3);
                        if (extra == 0) {
                            ((T *)this->commentary)->add_match_event(0x20e0, (s32)this, -1, foul->field_b1->team_side, -1, -1, extra);
                        }
                        value_9 = *(s8 *)&player;
                        if (value_9 == 6 || value_9 == 3 || value_9 == 4 || value_9 == 5) {
                            foul->field_b1->field_16 = 1;
                            result = random_below(7);
                            if (result == 0) {
                                ((T *)this->commentary)->add_match_event(0x20d9, (s32)this, -1, foul->field_b1->team_side, -1, -1, result);
                            }
                        }
                    }
                    match_pl_2 = foul->field_b1;
                    factor = *(float *)&judge_score;
                    match_pl = (MatchPl *)((s32)this + match_pl_2->team_side * 0x22d8 + 0x4796);
                    for (left = 20; left != 0; left--) {
                        if (match_pl->person != 0) {
                            if (match_pl != match_pl_2) {
                                if (match_pl->position_slot < 0) {
                                    match_pl->scale_composure(factor * 0.16666666666666666 + 0.83);
                                } else {
                                    match_pl->scale_composure((factor + 1.0) * 0.5);
                                }
                            } else {
                                match_pl->scale_composure(factor);
                            }
                        }
                        match_pl = (MatchPl *)&match_pl->markers[4];
                    }
                    value_8 = *(s8 *)&player;
                    if (value_8 != 4 && value_8 != 3) {
                        foul->field_b1->discipline_for_offence(0);
                        continue;
                    }
                    foul->field_b1->discipline_for_offence(1);
                    remove_player_from_pitch(foul->field_b1, 0);
                    continue;
                }
                break;
            case 0:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 11:
            case 12:
            case 13:
            case 59:
            case 60:
                break;
            }
            value_7 = *(s8 *)&player;
            if (value_7 == 4 || value_7 == 3) {
                remove_player_from_pitch(foul->field_b1, 0);
            }
        }
        team = 0;
        this->field_1a3 = 0;
        while (team < 2) {
            if (*(s8 *)((s32)this + team + 459) != 0) {
                team_offset = team * 208;
                team_block = team_offset + (s32)this;
                person = (Person *)*(s32 *)(team_offset + (s32)this + 0x904d);
                if (person != 0) {
                    person_count_2 = person_count;
                    person_id = person->id;
                    if (person_id >= person_count_2 - 16 && person_id < person_count_2 && person->classification != 0 && human_managers->get_holiday_value(person) == 0) {
                        if (*(s8 *)(team_block + 0x904b) != 0) {
                            if (team == 0) {
                                favourite_staff = (s32)((Preferences *)this->fixture)->favourite_staff[0];
                            } else {
                                favourite_staff = (s32)((Preferences *)this->fixture)->favourite_staff[1];
                            }
                            if (is_human_club((Club *)favourite_staff) != 0 || human_managers->is_first_option_set((Person *)*(s32 *)(team_block + 0x904d)) != 0) {
                                *(s8 *)((s32)this + team + 459) = 0;
                                team++;
                                continue;
                            }
                        } else {
                            *(s8 *)((s32)this + team + 459) = 0;
                            team++;
                            continue;
                        }
                    }
                }
                if (*(s8 *)(team_block + 0x9049) != 0) {
                    ((MatchMan *)(team_block + 0x9032))->pick_starting_eleven(1);
                } else {
                    match_man = (MatchMan *)(team_block + 0x9032);
                    match_man->reorder_starting_eleven();
                    fixture = this->fixture;
                    if (team != 0) {
                        club = fixture->away_club;
                        reserve = fixture->field_41 == 0;
                    } else {
                        club = fixture->home_club;
                        reserve = fixture->field_40 == 0;
                    }
                    ((T *)tactics_manager)->set_captain_from_shirt((s32)club, match_man->find_best_captain_slot(), reserve);
                    if (team == 0) {
                        this->first_team_keeper = 0;
                    } else {
                        this->second_team_keeper = 0;
                    }
                    get_goalkeeper(team);
                }
                ((s16 *)this)[team + 18278] = this->match_clock;
                update_team_morale(team);
                assign_formation_markers();
            }
            *(s8 *)((s32)this + team + 459) = 0;
            team++;
        }
        this->field_8eb4 = 2;
    }
}

// fn_006d1770 plays
#pragma pack(1)
// Emulator: differs, but only with random numbers outside 0..2, which index past the nine places

void MatchEng::build_pitch_snapshot(s32 snapshot)
{
    struct Frame {
        u8 unused[4];
        char text[12];
        u8 unused_2[1040];
    } frame;
    s8 result;
    s8 random_roll;
    s8 *ball_carrier;
    MatchPl *ball_carrier_2;
    s8 value;
    s8 random_roll_2;
    s8 random_roll_3;
    s8 *ball_carrier_3;
    MatchPl *ball_carrier_4;
    s8 *pointer;
    s32 square_index = 0;
    if (snapshot == 0) {
        REPORT_ERROR(match_eng_source, 0x4383);
    }
    pointer = (s8 *)(snapshot + 7);
    *(s8 *)snapshot = this->ball_column;
    *(s8 *)(snapshot + 1) = this->ball_row;
    for (s32 left = 2; left != 0; left--) {
        s32 count = 11;
        do {
            *pointer = 0;
            pointer += 6;
            count--;
        } while (count != 0);
    }
    s8 column = 0;
    while (1) {
        s8 row = 0;
        s32 square_index_2 = square_index;
        do {
            s8 pitch_x = column * 27 / 9 + 1;
            s8 pitch_y = square_index_2 / 12 + 1;
            *(s32 *)frame.text = 0;
            s32 square = (s32)this + square_index * 90 + column * 12 * 90 + 0x215e;
            *(s32 *)&frame.text[4] = 0;
            frame.text[8] = 0;
            s8 first_team = random_below(2);
            s8 count_2 = 0;
            if (*(s8 *)(square + first_team + 88) > 0) {
                value = pitch_x;
                do {
                    s32 team_base = first_team * 11;
                    ball_carrier_3 = (s8 *)*(s32 *)(square + count_2 * 4 + team_base * 4);
                    s8 position_slot = ball_carrier_3[25];
                    if (position_slot < 0) {
                        REPORT_ERROR(match_eng_source, 0x43a7);
                    } else if ((s32)ball_carrier_3 == (s32)this->ball_carrier) {
                        s32 snapshot_slot = snapshot + position_slot * 6 + team_base * 6;
                        *(s8 *)(snapshot_slot + 2) = value;
                        *(s8 *)(snapshot_slot + 3) = pitch_y;
                        *(s8 *)(snapshot_slot + 4) = *ball_carrier_3;
                        *(s16 *)(snapshot_slot + 5) = ((MatchScreens *)ball_carrier_3)->get_player_flags();
                        *(s8 *)(snapshot_slot + 7) = 1;
                        frame.text[4] = 1;
                    } else {
                        s16 count_3 = 0;
                        do {
                            random_roll_2 = random_below(3);
                            random_roll_3 = random_below(3);
                            count_3++;
                            ball_carrier_4 = this->ball_carrier;
                        } while (ball_carrier_4 != 0 && ball_carrier_4->pitch_column == column && ball_carrier_4->pitch_row == row && random_roll_2 == 1 && random_roll_3 == random_roll_2 || *(s8 *)((u32)frame.text + random_roll_3 + random_roll_2 * 3) > count_3 / 50);
                        s32 value_8 = snapshot + position_slot * 6 + team_base * 6;
                        *(s8 *)(value_8 + 2) = random_roll_2 + pitch_x - 1;
                        *(s8 *)(value_8 + 3) = random_roll_3 + pitch_y - 1;
                        *(s8 *)(value_8 + 4) = *ball_carrier_3;
                        *(s16 *)(value_8 + 5) = ((MatchScreens *)ball_carrier_3)->get_player_flags();
                        *(s8 *)(value_8 + 7) = 1;
                        *(s8 *)((u32)frame.text + random_roll_3 + random_roll_2 * 3) = 1;
                        value = pitch_x;
                    }
                    count_2++;
                } while (count_2 < *(s8 *)(square + first_team + 88));
            } else {
                value = pitch_x;
            }
            for (s8 i = 0; i < *(s8 *)(square + (first_team == 0) + 88); i++) {
                s32 other_team_base = first_team == 0 ? 11 : 0;
                ball_carrier = (s8 *)*(s32 *)(square + i * 4 + other_team_base * 4);
                s8 position_slot_2 = ball_carrier[25];
                if (position_slot_2 < 0) {
                    REPORT_ERROR(match_eng_source, 0x43d0);
                } else if ((s32)ball_carrier == (s32)this->ball_carrier) {
                    s32 other_slot = snapshot + position_slot_2 * 6 + other_team_base * 6;
                    *(s8 *)(other_slot + 2) = value;
                    *(s8 *)(other_slot + 3) = pitch_y;
                    *(s8 *)(other_slot + 4) = *ball_carrier;
                    *(s16 *)(other_slot + 5) = ((MatchScreens *)ball_carrier)->get_player_flags();
                    *(s8 *)(other_slot + 7) = 1;
                    frame.text[4] = 1;
                } else {
                    s16 count_4 = 0;
                    do {
                        result = random_below(3);
                        random_roll = random_below(3);
                        count_4++;
                        ball_carrier_2 = this->ball_carrier;
                    } while (ball_carrier_2 != 0 && ball_carrier_2->pitch_column == column && ball_carrier_2->pitch_row == row && result == 1 && random_roll == result || *(s8 *)((u32)frame.text + random_roll + result * 3) > count_4 / 50);
                    s32 value_12 = snapshot + position_slot_2 * 6 + other_team_base * 6;
                    *(s8 *)(value_12 + 2) = result + pitch_x - 1;
                    *(s8 *)(value_12 + 3) = random_roll + pitch_y - 1;
                    *(s8 *)(value_12 + 4) = *ball_carrier;
                    *(s16 *)(value_12 + 5) = ((MatchScreens *)ball_carrier)->get_player_flags();
                    *(s8 *)(value_12 + 7) = 1;
                    *(s8 *)((u32)frame.text + random_roll + result * 3) = 1;
                    value = pitch_x;
                }
            }
            row++;
            square_index++;
            square_index_2 += 36;
        } while (row < 12);
        column++;
        if (column >= 9) {
            break;
        }
        square_index = 0;
    }
}

// fn_006d1cc0 plays
struct T {

};
#pragma optimize("p", on)
namespace here {
    s8 fn_00544410(s32, s32);
    void fn_006d26b0(s32, s32, s32, s32, s32, float, s32, s32);
    void fn_006d3610(s32, s32, s32, s32, float, s32, s32);
    s32 fn_006d3de0(s32, s32, float, s32, s32);
}

s32 rate_match_performances(MatchEng *engine)
{
    u8 text[28];
    s8 i;
    s32 is_human_club_2;
    float number;
    double number_2;
    double number_3;
    double number_4;
    s32 value;
    s8 value_2;
    s8 value_3;
    MatchPerformance *match_performance;
    s8 count;
    s8 count_3;
    s8 value_6;
    s8 value_7;
    s32 value_8;
    s32 favourite_staff;
    Preferences *fixture;
    Person *favourite_staff_2;
    s32 favourite_staff_3;
    Person *favourite_staff_4;
    Preferences *fixture_2;
    LinkedList *linked_list;
    s32 id_3;
    Person *person_4;
    Person *favourite_staff_5;
    s32 result;
    s32 value_11;
    s32 value_12;
    s8 value_13;
    s8 *pointer;
    s8 value_14;
    s32 favourite_staff_6;
    s32 favourite_staff_7;
    s32 favourite_staff_8;
    Club *favourite_staff_9;
    Club *favourite_staff_10;
    Preferences *fixture_3;
    Preferences *fixture_4;
    Club *club;
    Club *club_2;
    Club *club_3;
    Club *club_4;
    Club *club_5;
    Club *club_6;
    LinkedList *linked_list_2;
    s32 id_2;
    Person *person_5;
    Person *favourite_staff_11;
    Preferences *fixture_5;
    s32 random_roll;
    s8 limit;
    s8 *person_3;
    double number_5;
    s32 random_roll_2;
    s32 random_roll_3;
    MatchFixture *fixture_6;
    Club *contract;
    Club *disliked_club;
    Preferences *fixture_7;
    s32 favourite_staff_12;
    Person *favourite_staff_13;
    Club *club_7;
    MatchFixture *fixture_8;
    s32 favourite_staff_14;
    Preferences *fixture_9;
    Person *favourite_staff_15;
    s32 favourite_staff_16;
    Person *person;
    s8 j;
    RatedPerformer *item;
    s32 value_17;
    s8 *team_player;
    s8 team_index;
    s8 count_2;
    s16 value_19;
    s32 value_20;
    Person *person_2;
    s32 value_21;
    Person *assistant_manager_2;
    MatchFixture *fixture_10;
    NonPlayer *non_player;
    s8 home_goals_2;
    s8 away_goals_2;
    s16 current_reputation_2;
    s32 club_reputation;
    Person *assistant_manager_3;
    s32 random_roll_4;
    NonPlayer *non_player_2;
    s8 home_goals_3;
    s8 away_goals_3;
    LinkedList *linked_list_3;
    MatchFixture *fixture_11;
    value_17 = -1;
    linked_list_3 = engine->field_478e;
    if (linked_list_3 != 0 && match_incident_list != 0) {
        fixture_11 = engine->fixture;
        if (fixture_11 != 0 && fixture_11->field_40 != 0) {
            linked_list_3->current_node = linked_list_3->head_node;
            for (j = 0; j < engine->field_478e->item_count; j++) {
                item = (RatedPerformer *)engine->field_478e->next_item();
                if (item == 0) {
                    break;
                }
                value_19 = item->field_13;
                if (value_19 != 130) {
                    if (value_19 == 30) {
                        fixture_10 = engine->fixture;
                        if (item->field_d != 0) {
                            home_goals_3 = fixture_10->home_goals;
                            away_goals_3 = fixture_10->away_goals;
                            if (away_goals_3 >= home_goals_3 && (away_goals_3 != home_goals_3 || (double)fixture_10->away_club->reputation * 0.7 <= (double)fixture_10->home_club->reputation)) {
                                continue;
                            }
                            assistant_manager_3 = fixture_10->away_club->assistant_manager;
                            if (assistant_manager_3 != 0) {
                                non_player_2 = assistant_manager_3->non_player;
                                if (non_player_2 != 0) {
                                    random_roll_4 = random_below(here::fn_00544410((s32)non_player_2, non_player_2->judgement));
                                    if (random_roll_4 > random_below(20) && assistant_manager_3->non_player->discipline > 5) {
                                        item->field_e = 1;
                                        item->field_f = assistant_manager_3->id;
                                        value_17 = -1;
                                        match_incident_list->append_item((s32)item, 25);
                                        continue;
                                    }
                                    current_reputation_2 = persons[item->person_id].player->current_reputation;
                                    club_reputation = clubs[item->club_id].reputation - random_below(1000);
                                    if (current_reputation_2 <= club_reputation + random_below(1000) && current_reputation_2 <= 0x1b58) {
                                        value_17 = -1;
                                        continue;
                                    }
                                    item->field_e = 0;
                                    value_17 = -1;
                                    goto go_on_2;
                                }
                            }
                            continue;
                        }
                        away_goals_2 = fixture_10->away_goals;
                        home_goals_2 = fixture_10->home_goals;
                        if (away_goals_2 <= home_goals_2 && (away_goals_2 != home_goals_2 || (double)fixture_10->home_club->reputation * 0.6 <= (double)fixture_10->away_club->reputation)) {
                            continue;
                        }
                        assistant_manager_2 = fixture_10->home_club->assistant_manager;
                        if (assistant_manager_2 != 0) {
                            non_player = assistant_manager_2->non_player;
                            if (non_player != 0) {
                                if (random_below(here::fn_00544410((s32)non_player, non_player->judgement)) > 5 && assistant_manager_2->non_player->discipline > 5) {
                                    item->field_e = 1;
                                    item->field_f = assistant_manager_2->id;
                                    match_incident_list->append_item((s32)item, 25);
                                    continue;
                                }
                                if (persons[item->person_id].player->current_reputation <= clubs[item->club_id].reputation || random_below(4) != 0) {
                                    match_incident_list->append_item((s32)item, 25);
                                    continue;
                                }
                            } else {
                                continue;
                            }
                        } else {
                            continue;
                        }
                    } else {
                        person_2 = &persons[item->person_id];
                        if (person_2 != 0) {
                            count_2 = 0;
                            value_21 = (s32)engine + 0x47af;
                            while (count_2 < 20) {
                                if (*(s32 *)(value_21 + 80) == (s32)person_2 && *(s8 *)value_21 >= 0) {
                                    if (count_2 != -1) {
                                        team_index = 0;
                                        goto go_on;
                                    }
                                    break;
                                }
                                count_2++;
                                value_21 += 446;
                            }
                            if (person_2 != 0) {
                                count_2 = 0;
                                value_20 = (s32)&engine->field_6a87;
                                while (count_2 < 20) {
                                    if (*(s32 *)(value_20 + 80) == (s32)person_2 && *(s8 *)value_20 >= 0) {
                                        if (count_2 != -1) {
                                            team_index = 1;
                                            goto go_on;
                                        }
                                        break;
                                    }
                                    count_2++;
                                    value_20 += 446;
                                }
                            }
                            continue;
                            go_on:;
                            team_player = (s8 *)((s32)engine + count_2 * 446 + team_index * 0x22d8 + 0x4796);
                            if (team_player != 0) {
                                if (value_19 == 6) {
                                    if (team_player[36] != 2) {
                                        if (team_player[35] == 0) {
                                            continue;
                                        }
                                    }
                                } else if (team_player[27] >= 7 || random_below(team_player[23]) != 0) {
                                    continue;
                                }
                            } else {
                                continue;
                            }
                        } else {
                            continue;
                        }
                    }
                    item->field_e = 0;
                    go_on_2:;
                    item->field_f = value_17;
                }
                match_incident_list->append_item((s32)item, 25);
            }
        }
    }
    for (i = 0; i < 2; i++) {
        count = 0;
        value = 0;
        value_8 = 0;
        while (count < 20) {
            match_performance = (MatchPerformance *)((s32)engine + count * 446 + i * 0x22d8 + 0x4796);
            if (count <= 10 || match_performance->field_1f != -1) {
                person = match_performance->person;
                count_3 = count;
                if (person != 0) {
                    count_3 = count;
                    if (match_performance->field_6d != 0) {
                        count_3 = count;
                        if (person->id < person_count) {
                            fixture_9 = (Preferences *)engine->fixture;
                            if (i == 0) {
                                favourite_staff_15 = fixture_9->favourite_staff[1];
                                favourite_staff_16 = (s32)fixture_9->favourite_staff[0];
                            } else {
                                favourite_staff_15 = fixture_9->favourite_staff[0];
                                favourite_staff_16 = (s32)fixture_9->favourite_staff[1];
                            }
                            here::fn_006d26b0((s32)match_performance, (s32)person, favourite_staff_16, (s32)favourite_staff_15, (s32)fixture_9, (double)match_performance->rating, engine->match_mode, 1);
                            if (match_incident_list != 0) {
                                if (i != 0) {
                                    favourite_staff_14 = (s32)((Preferences *)engine->fixture)->favourite_staff[1];
                                } else {
                                    favourite_staff_14 = (s32)((Preferences *)engine->fixture)->favourite_staff[0];
                                }
                                if (is_human_club((Club *)favourite_staff_14) == 0) {
                                    fixture_8 = engine->fixture;
                                    if (fixture_8->field_40 != 0) {
                                        if (i != 0) {
                                            club_7 = fixture_8->away_club;
                                        } else {
                                            club_7 = fixture_8->home_club;
                                        }
                                        contract = (Club *)contract_manager_2->find_contract_with_club(match_performance->person, club_7);
                                        if (contract != 0) {
                                            fixture_7 = (Preferences *)engine->fixture;
                                            if (i != 0) {
                                                favourite_staff_13 = fixture_7->favourite_staff[1];
                                            } else {
                                                favourite_staff_13 = fixture_7->favourite_staff[0];
                                            }
                                            if (favourite_staff_13 != 0) {
                                                if (i != 0) {
                                                    favourite_staff_12 = (s32)fixture_7->favourite_staff[1];
                                                } else {
                                                    favourite_staff_12 = (s32)fixture_7->favourite_staff[0];
                                                }
                                                if ((s32)match_performance->person != *(s32 *)(favourite_staff_12 + 207)) {
                                                    disliked_club = fixture_7->disliked_clubs[1];
                                                    if (disliked_club != 0 && friendly_manager->is_friendly_club_valid((Competition *)disliked_club) == 0 && match_performance->field_20 != -1 && match_performance->field_22 == -1 && contract->short_name[5] > 0 && *(s16 *)(match_performance->field_6d + 11) > 0x109a) {
                                                        fixture_6 = engine->fixture;
                                                        if (fixture_6 != 0 && fixture_6->field_40 != 0) {
                                                            random_roll_3 = random_below((s32)match_performance->field_1a2);
                                                            if (random_roll_3 > random_below(100)) {
                                                                random_roll_2 = random_below(match_performance->person->temperament);
                                                                if (random_roll_2 < random_below(10)) {
                                                                    number_5 = match_performance->field_4d;
                                                                    if ((double)(random_below(1500) + 0x1d4c) < number_5) {
                                                                        person_3 = (s8 *)match_performance->person;
                                                                        limit = person_3[91];
                                                                        if (limit < 6 && person_3[87] > 10) {
                                                                            random_roll = random_below(person_3[87]);
                                                                            if (random_below(limit) < random_roll) {
                                                                                fixture_5 = (Preferences *)engine->fixture;
                                                                                *(s8 *)&text[14] = 0;
                                                                                *(s32 *)&text[15] = -1;
                                                                                if (i != 0) {
                                                                                    favourite_staff_11 = fixture_5->favourite_staff[1];
                                                                                } else {
                                                                                    favourite_staff_11 = fixture_5->favourite_staff[0];
                                                                                }
                                                                                person_5 = match_performance->person;
                                                                                *(s32 *)&text[4] = favourite_staff_11->id;
                                                                                *(s8 *)&text[12] = 0;
                                                                                id_2 = person_5->id;
                                                                                *(s8 *)&text[13] = i;
                                                                                linked_list_2 = match_incident_list;
                                                                                *(s32 *)text = id_2;
                                                                                *(s16 *)&text[19] = 10;
                                                                                *(s32 *)&text[8] = 0x4000000;
                                                                                linked_list_2->append_item((u32)text, 25);
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        value_12 = match_performance->field_31;
                                        value_11 = -value_12;
                                        if (i != 0) {
                                            fixture_4 = (Preferences *)engine->fixture;
                                            favourite_staff_9 = (Club *)fixture_4->favourite_staff[1];
                                            favourite_staff_10 = (Club *)fixture_4->favourite_staff[0];
                                            club_6 = favourite_staff_9;
                                            club_5 = favourite_staff_10;
                                        } else {
                                            fixture_3 = (Preferences *)engine->fixture;
                                            favourite_staff_10 = (Club *)fixture_3->favourite_staff[0];
                                            favourite_staff_9 = (Club *)fixture_3->favourite_staff[1];
                                            club_6 = favourite_staff_10;
                                            club_5 = favourite_staff_9;
                                        }
                                        if (club_6->rivals[0] != club_5) {
                                            if (i != 0) {
                                                club_3 = favourite_staff_10;
                                                club_4 = favourite_staff_9;
                                            } else {
                                                club_4 = favourite_staff_10;
                                                club_3 = favourite_staff_9;
                                            }
                                            if (club_4->rivals[1] != club_3) {
                                                if (i != 0) {
                                                    club_2 = favourite_staff_9;
                                                    club = favourite_staff_10;
                                                } else {
                                                    club_2 = favourite_staff_10;
                                                    club = favourite_staff_9;
                                                }
                                                if (club_2->rivals[2] == club) {
                                                    value_11 = -value_12 + 10;
                                                }
                                            } else {
                                                value_11 = -value_12 + 10;
                                            }
                                        } else {
                                            value_11 = -value_12 + 10;
                                        }
                                        if (i != 0) {
                                            favourite_staff_9 = favourite_staff_10;
                                        }
                                        if (does_club_dislike_person(match_performance->person, favourite_staff_9) != 0) {
                                            value_11 += 10;
                                        } else {
                                            if (i == 0) {
                                                favourite_staff_8 = (s32)((Preferences *)engine->fixture)->favourite_staff[1];
                                            } else {
                                                favourite_staff_8 = (s32)((Preferences *)engine->fixture)->favourite_staff[0];
                                            }
                                            if (does_club_favour_person(match_performance->person, (Club *)favourite_staff_8) != 0) {
                                                value_11 -= 10;
                                            }
                                        }
                                        if (i == 0) {
                                            favourite_staff_7 = (s32)((Preferences *)engine->fixture)->favourite_staff[1];
                                        } else {
                                            favourite_staff_7 = (s32)((Preferences *)engine->fixture)->favourite_staff[0];
                                        }
                                        if (is_disliked_club(match_performance->person, (Club *)favourite_staff_7) != 0) {
                                            value_11 += 10;
                                        } else {
                                            if (i == 0) {
                                                favourite_staff_6 = (s32)((Preferences *)engine->fixture)->favourite_staff[1];
                                            } else {
                                                favourite_staff_6 = (s32)((Preferences *)engine->fixture)->favourite_staff[0];
                                            }
                                            if (is_favourite_club(match_performance->person, (Club *)favourite_staff_6) != 0) {
                                                value_11 -= 20;
                                            }
                                        }
                                        pointer = (s8 *)match_performance->person;
                                        value_14 = pointer[91];
                                        if (value_14 < 6) {
                                            value_13 = pointer[93];
                                            if (value_13 < 10) {
                                                result = random_below(pointer[90] * value_14 * value_13 * 100 + 2000);
                                                if (result < random_below(value_11 + 50)) {
                                                    *(s8 *)&text[14] = 0;
                                                    *(s32 *)&text[15] = -1;
                                                    if (i != 0) {
                                                        favourite_staff_5 = ((Preferences *)engine->fixture)->favourite_staff[1];
                                                    } else {
                                                        favourite_staff_5 = ((Preferences *)engine->fixture)->favourite_staff[0];
                                                    }
                                                    person_4 = match_performance->person;
                                                    *(s32 *)&text[4] = favourite_staff_5->id;
                                                    *(s8 *)&text[12] = 0;
                                                    id_3 = person_4->id;
                                                    *(s8 *)&text[13] = i;
                                                    linked_list = match_incident_list;
                                                    *(s32 *)text = id_3;
                                                    *(s16 *)&text[19] = 11;
                                                    *(s32 *)&text[8] = 0;
                                                    linked_list->append_item((u32)text, 25);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            count_3 = count;
                        }
                    }
                }
                if (engine->match_mode != 0) {
                    if (count_3 < 11) {
                        value_2 = 90;
                        value += value_2;
                        value_8 += match_performance->rating * value_2;
                        count = count_3;
                        count++;
                        continue;
                    }
                } else if (count_3 < 11) {
                    value_2 = match_performance->field_21;
                    if (value_2 <= -1) {
                        value_2 = match_performance->field_20;
                        if (value_2 <= -1) {
                            value_2 = engine->match_clock / 11;
                            goto go_on_5;
                        }
                    }
                    count = count_3;
                    if (value_2 != 0) {
                        value += value_2;
                        value_8 += match_performance->rating * value_2;
                        count = count_3;
                    }
                    count++;
                    continue;
                }
                value_3 = match_performance->field_1f;
                if (value_3 == -1) {
                    count = count_3;
                    count++;
                    continue;
                }
                value_7 = match_performance->field_21;
                if (value_7 > -1) {
                    value_2 = value_7 - value_3;
                    count = count_3;
                    if (value_2 != 0) {
                        value += value_2;
                        value_8 += match_performance->rating * value_2;
                        count = count_3;
                    }
                    count++;
                    continue;
                }
                value_6 = match_performance->field_20;
                if (value_6 > -1) {
                    value_2 = value_6 - value_3;
                    count = count_3;
                    if (value_2 != 0) {
                        value += value_2;
                        value_8 += match_performance->rating * value_2;
                        count = count_3;
                    }
                    count++;
                    continue;
                }
                value_2 = engine->match_clock / 11 - value_3;
                go_on_5:;
                count_3 = count;
                count = count_3;
                if (value_2 != 0) {
                    value += value_2;
                    value_8 += match_performance->rating * value_2;
                    count = count_3;
                }
            }
            count++;
        }
        if (value != 0) {
            fixture_2 = (Preferences *)engine->fixture;
            if (i != 0) {
                favourite_staff_4 = fixture_2->favourite_staff[1];
            } else {
                favourite_staff_4 = fixture_2->favourite_staff[0];
            }
            number_4 = (double)value_8 / (double)value;
            if ((s32)fixture_2->disliked_clubs[2] == (s32)favourite_staff_4->non_player) {
                number_3 = number_4 - 0.1;
            } else {
                number_3 = number_4 + 0.2;
            }
            number_2 = number_3;
        }
        fixture = (Preferences *)engine->fixture;
        if (i == 0) {
            favourite_staff_2 = fixture->favourite_staff[1];
            favourite_staff_3 = (s32)fixture->favourite_staff[0];
        } else {
            favourite_staff_2 = fixture->favourite_staff[0];
            favourite_staff_3 = (s32)fixture->favourite_staff[1];
        }
        number = number_2;
        here::fn_006d3610(i * 208 + (s32)engine + 0x9032, favourite_staff_3, (s32)favourite_staff_2, (s32)fixture, number, engine->match_mode, 1);
        if (i != 0) {
            favourite_staff = (s32)((Preferences *)engine->fixture)->favourite_staff[1];
        } else {
            favourite_staff = (s32)((Preferences *)engine->fixture)->favourite_staff[0];
        }
        is_human_club_2 = is_human_club((Club *)favourite_staff);
        if (is_human_club_2 == 0) {
            is_human_club_2 = here::fn_006d3de0((s32)engine, i, number, engine->match_mode, 1);
        }
    }
    return (u8)i;
}

// fn_006d26b0 plays
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
extern "C" double fabs(double);
extern "C" double pow(double, double);
#pragma optimize("p", on)
struct T {
    s32 fn_0076d940(s32);
};

MatchPerformance *update_player_reputation(MatchPerformance *record, Person *person, Club *club, Person *opponent, SquadRegistrationRules *fixture, float rating, s8 extra_a, s8 extra_b)
{
    Player *player;
    s16 world_reputation;
    s16 value;
    s32 value_2;
    double number;
    float adjusted_rating;
    s16 value_3;
    double number_2;
    double number_3;
    s16 value_4;
    double number_4;
    s16 value_5;
    double number_5;
    s32 value_6;
    double number_6;
    float number_7;
    s16 value_7;
    s16 value_8;
    s32 value_9;
    s32 world_reputation_5;
    s16 world_reputation_2;
    Player *player_2;
    s16 home_reputation;
    s32 value_11;
    s32 importance_2;
    s8 importance;
    s16 stadium;
    s32 value_13;
    s8 value_14;
    s8 value_15;
    s8 value_16;
    s16 value_17;
    double number_8;
    double number_9;
    double number_10;
    double *player_stats_2;
    s32 world_reputation_3;
    Player *player_3;
    s16 value_18;
    double number_11;
    double *player_stats_3;
    double number_12;
    double *player_stats_4;
    s32 value_19;
    s32 current_ability;
    s32 value_20;
    float world_reputation_4;
    float number_14;
    s16 home_reputation_2;
    s16 value_21;
    s32 value_22;
    s32 value_23;
    double number_15;
    double number_16;
    s32 value_24;
    double number_17;
    float number_18;
    s16 value_25;
    s16 value_26;
    s16 value_27;
    s32 value_28;
    s32 value_29;
    s8 value_30;
    s8 value_31;
    s32 value_32;
    s16 value_33;
    s32 home_reputation_3;
    s32 value_34;
    s32 value_35;
    float home_reputation_4;
    float number_20;
    s16 current_reputation;
    s16 value_36;
    double number_21;
    double number_22;
    s32 value_37;
    double number_23;
    float number_24;
    s16 value_38;
    s16 value_39;
    s32 value_40;
    s32 current_reputation_5;
    s16 current_reputation_2;
    s32 value_42;
    s8 value_43;
    s16 value_44;
    s32 current_reputation_6;
    s16 current_reputation_3;
    s32 value_46;
    float current_reputation_4;
    float number_26;
    s16 value_47;
    float number_27;
    float year_of_birth;
    u32 value_48;
    Club *contract;
    s32 value_49;
    s32 value_50;
    s16 value_51;
    s32 value_52;
    s16 value_53;
    s16 value_54;
    s32 result;
    s32 limit;
    s16 value_55;
    double number_28;
    s32 value_56;
    double number_29;
    s32 current_reputation_7;
    s16 value_58;
    float number_30;
    s32 value_59;
    s16 disliked_staff;
    s16 value_60;
    s16 disliked_staff_2;
    s16 value_61;
    NationalTeams *competition_manager_2;
    Block150 *disliked_club;
    Nation *nation;
    NationalTeams *competition_manager_3;
    if (((Preferences *)fixture)->id == -2) {
        importance = 5;
    } else {
        if (fixture->field_40 != 0) {
            importance = (*(s16 *)((s32)opponent + 128) / 500 + *(s16 *)&((Preferences *)fixture)->disliked_clubs[1]->stadium) / 2;
        } else {
            competition_manager_3 = competition_manager;
            if (competition_manager_3 != 0 && ((T *)competition_manager_3)->fn_0076d940((s32)((Preferences *)fixture)->disliked_clubs[1]) != 0) {
                stadium = *(s16 *)&((Preferences *)fixture)->disliked_clubs[1]->stadium;
                importance = stadium;
                if (stadium <= 15) {
                    importance = 15;
                }
            } else {
                importance = *(s8 *)&((Preferences *)fixture)->disliked_clubs[1]->stadium;
            }
        }
        if (importance > 20) {
            importance = 20;
        }
    }
    adjusted_rating = rating;
    if (record != 0) {
        adjusted_rating = rating;
        if (rating >= 8.0) {
            adjusted_rating = rating;
            if (record->field_c == 0) {
                adjusted_rating = rating * 0.9090908765792847;
            }
            if (record->field_10 == 0) {
                adjusted_rating = adjusted_rating * 0.9523810148239136;
            }
            if (record->field_d - record->field_e != 0) {
                adjusted_rating = adjusted_rating * 0.9523810148239136;
            }
            if (record->field_23 != 0) {
                adjusted_rating = adjusted_rating * 0.9090908765792847;
            }
        }
    }
    value_43 = person->player->current_reputation / 1000 + 16;
    if (value_43 < 22) {
        value_43 = 22;
    }
    importance_2 = (u16)importance;
    value_42 = (u16)value_43 - importance;
    if (is_human_club(club) == 0) {
        if (((Preferences *)fixture)->id == -2) {
            nation = club->nation;
            if (nation != 0 && nation == person->nation) {
                goto go_on_2;
            }
        }
        disliked_club = (Block150 *)((Preferences *)fixture)->disliked_clubs[1];
        if ((disliked_club == 0 || disliked_club->nation != person->nation) && club->nation != person->nation) {
            value_31 = person->player->home_reputation / 1000 + 16;
            if (value_31 < 22) {
                value_31 = 22;
            }
            value_29 = ((s16)(-(importance * 10) + 202) + (s16)(value_31 - importance)) / 2;
            value_59 = 0;
            if ((s16)value_29 < 4) {
                value_29 = 4;
                value_59 = 0;
            }
            goto go_on_3;
        }
    }
    go_on_2:;
    value_59 = 1;
    value_30 = person->player->home_reputation / 1000 + 16;
    if (value_30 < 22) {
        value_30 = 22;
    }
    value_29 = (u16)value_30 - importance;
    go_on_3:;
    if (is_human_club(club) != 0) {
        value_16 = person->player->world_reputation / 1000 + 16;
        if (value_16 < 21) {
            value_16 = 21;
        }
        value_13 = (u16)value_16 - importance;
        value_2 = 1;
        value_22 = 1;
        value_23 = 1;
        if (fixture->field_3a == 10) {
            competition_manager_2 = competition_manager;
            value_2 = 1;
            value_22 = 1;
            value_23 = 1;
            if (competition_manager_2 != 0) {
                value_2 = 1;
                value_22 = 1;
                value_23 = 1;
                if (((T *)competition_manager_2)->fn_0076d940((s32)((Preferences *)fixture)->disliked_clubs[1]) != 0) {
                    value_2 = 1;
                    value_22 = 1;
                    value_23 = 1;
                    if (*(s16 *)&((Preferences *)fixture)->disliked_clubs[1]->stadium >= 17) {
                        value_2 = 1;
                        value_22 = 1;
                        value_23 = 1;
                        if (adjusted_rating >= 7.0) {
                            value_5 = *(s16 *)((s32)opponent + 128);
                            value_2 = 1;
                            value_22 = 1;
                            value_23 = 1;
                            if (value_5 > 0x157c) {
                                value_61 = fixture->field_32;
                                if (value_61 != 1055 && value_61 != 1056 && value_61 != 1057 && value_61 != 1058 && value_61 != 1059 && value_61 != 1060 && value_61 != 1061 && value_61 != 1062) {
                                    disliked_staff_2 = fixture->field_30;
                                    if (disliked_staff_2 != 140) {
                                        if (disliked_staff_2 == 20) {
                                            number_5 = (double)(value_5 - 0x1194) * (adjusted_rating - 6.5);
                                            if (number_5 >= 7500.0) {
                                                number_5 = 7500.0;
                                            }
                                        } else if (disliked_staff_2 == 120) {
                                            number_5 = (double)(value_5 - 4000) * (adjusted_rating - 6.5);
                                            if (number_5 >= 7750.0) {
                                                number_5 = 7750.0;
                                            }
                                        } else if (disliked_staff_2 == 130) {
                                            number_5 = (double)(value_5 - 4000) * (adjusted_rating - 6.5);
                                            if (number_5 >= 8000.0) {
                                                number_5 = 8000.0;
                                            }
                                        } else {
                                            value_2 = 1;
                                            value_22 = 1;
                                            value_23 = 1;
                                            if (disliked_staff_2 == 150) {
                                                number_5 = (double)(value_5 - 4000) * (adjusted_rating - 6.0);
                                                if (number_5 >= 8500.0) {
                                                    number_5 = 8500.0;
                                                }
                                            } else {
                                                goto go_on_6;
                                            }
                                        }
                                        value_2 = (s32)number_5;
                                        value_22 = value_2;
                                        value_23 = value_2;
                                        goto go_on_6;
                                    }
                                }
                                number_4 = (double)(value_5 - 0x1194) * (adjusted_rating - 7.0);
                                if (number_4 < 7000.0) {
                                    number_22 = number_4;
                                } else {
                                    number_22 = 7000.0;
                                }
                                value_23 = (s32)number_22;
                                if (value_59 != 0) {
                                    if (number_4 < 7000.0) {
                                        number_16 = number_4;
                                    } else {
                                        number_16 = 7000.0;
                                    }
                                } else {
                                    number_16 = number_4 * 0.6666666666666666;
                                    if (number_16 >= 5500.0) {
                                        number_16 = 5500.0;
                                    }
                                }
                                value_22 = (s32)number_16;
                                number_2 = number_4 * 0.6666666666666666;
                                if (!(number_2 >= 5500.0)) {
                                    value_2 = (s32)number_2;
                                } else {
                                    number_2 = 5500.0;
                                    value_2 = (s32)number_2;
                                }
                            }
                        }
                    }
                }
            }
        }
    } else {
        if (fixture->field_3a == 8) {
            value_60 = fixture->field_32;
            if (value_60 != 1085 && value_60 != 1086 && value_60 != 1087 && value_60 != 1088 && value_60 != 1089 && value_60 != 1090 && value_60 != 1091 && value_60 != 1092 && value_60 != 1093 && value_60 != 1094 && value_60 != 1095 && value_60 != 1096) {
                disliked_staff = fixture->field_30;
                if (disliked_staff == 120 || disliked_staff == 121 || disliked_staff == 122 || disliked_staff == 123 || disliked_staff == 124 || disliked_staff == 130 || disliked_staff == 131 || disliked_staff == 132 || disliked_staff == 133 || disliked_staff == 134 || disliked_staff == 135 || disliked_staff == 150 || disliked_staff == 151 || disliked_staff == 152 || disliked_staff == 153 || disliked_staff == 154 || disliked_staff == 155) {
                    value_15 = person->player->world_reputation / 1000 + 16;
                    if (value_15 < 21) {
                        value_15 = 21;
                    }
                    importance = *(s8 *)&((Preferences *)fixture)->disliked_clubs[1]->stadium;
                    value_13 = (u16)value_15 - (u16)importance;
                    importance_2 = (u16)importance;
                    value_2 = 1;
                    value_22 = 1;
                    value_23 = 1;
                    if (adjusted_rating >= 7.5) {
                        value_4 = *(s16 *)((s32)opponent + 128);
                        value_2 = 1;
                        value_22 = 1;
                        value_23 = 1;
                        if (value_4 > 0x157c) {
                            number_3 = (double)(value_4 - 0x1194) * (adjusted_rating - 7.0);
                            if (number_3 < 7000.0) {
                                number_21 = number_3;
                            } else {
                                number_21 = 7000.0;
                            }
                            value_23 = (s32)number_21;
                            if (value_59 != 0) {
                                if (number_3 < 7000.0) {
                                    number_15 = number_3;
                                } else {
                                    number_15 = 7000.0;
                                }
                            } else {
                                number_15 = number_3 * 0.6666666666666666;
                                if (number_15 >= 5500.0) {
                                    number_15 = 5500.0;
                                }
                            }
                            value_22 = (s32)number_15;
                            number_2 = number_3 * 0.6666666666666666;
                            if (number_2 >= 5500.0) {
                                number_2 = 5500.0;
                                value_2 = (s32)number_2;
                            } else {
                                value_2 = (s32)number_2;
                            }
                        }
                    }
                    goto go_on_6;
                }
            } else {
                value_14 = person->player->world_reputation / 1000 + 16;
                if (value_14 < 21) {
                    value_14 = 21;
                }
                value_13 = (u16)value_14 - importance + 1;
                value_2 = 1;
                value_22 = 1;
                value_23 = 1;
                if (adjusted_rating >= 8.0) {
                    value_3 = *(s16 *)((s32)opponent + 128);
                    value_2 = 1;
                    value_22 = 1;
                    value_23 = 1;
                    if (value_3 > 0x157c) {
                        number = (double)(value_3 - 0x157c) * (adjusted_rating - 8.0);
                        value_23 = (s32)(number * 0.5555555555555556);
                        value_22 = value_23;
                        if (value_59 == 0) {
                            value_22 = (s32)(number * 0.3333333333333333);
                        }
                        value_2 = (s32)(number * 0.3333333333333333);
                    }
                }
                goto go_on_6;
            }
        }
        value_13 = -(importance * 2) - importance * 8 + 202;
        value_2 = 1;
        value_22 = 1;
        value_23 = 1;
    }
    go_on_6:;
    value = value_2;
    value_21 = value_22;
    value_36 = value_23;
    player_stats_2 = (double *)player_stats;
    if (extra_a != 0 && player_stats_2[5] != 0.0) {
        number_10 = player_stats_2[4] / player_stats_2[5];
    } else if (extra_a == 0 && player_stats_2[3] != 0.0) {
        number_10 = player_stats_2[2] / player_stats_2[3];
    } else {
        number_10 = 6.8;
    }
    number_9 = rating - number_10;
    if (number_9 < 0.0) {
        number_9 = number_9 * fabs(number_9);
    }
    player_3 = person->player;
    home_reputation_3 = player_3->home_reputation;
    number_8 = ((double)importance * 0.5 + 5.0) * number_9 * 50.0;
    value_33 = (s32)((double)home_reputation_3 + number_8);
    current_reputation_3 = player_3->current_reputation;
    current_reputation_6 = current_reputation_3;
    value_44 = (s32)((double)current_reputation_6 + number_8);
    world_reputation_3 = player_3->world_reputation;
    value_17 = (s32)((double)world_reputation_3 + number_8);
    if (extra_b != 0) {
        player_stats_4 = (double *)player_stats;
        if (extra_a != 0 && player_stats_4[5] != 0.0) {
            number_12 = player_stats_4[4] / player_stats_4[5];
        } else if (extra_a == 0 && player_stats_4[3] != 0.0) {
            number_12 = player_stats_4[2] / player_stats_4[3];
        } else {
            number_12 = 6.8;
        }
        value_18 = (s32)((double)(importance * 250) * rating / number_12);
        if (number_9 < 0.0) {
            player_stats_3 = (double *)player_stats;
            if (extra_a != 0 && player_stats_3[5] != 0.0) {
                number_11 = player_stats_3[4] / player_stats_3[5];
            } else if (extra_a == 0 && player_stats_3[3] != 0.0) {
                number_11 = player_stats_3[2] / player_stats_3[3];
            } else {
                number_11 = 6.8;
            }
            value_18 = (s32)((double)value_18 * rating / number_11);
        }
        if (value_18 > value_44) {
            value_44 = value_18;
        }
        if (value_18 > value_33) {
            value_33 = value_18;
        }
        if (value_18 > value_17) {
            value_17 = value_18;
        }
    }
    value_40 = (((s16)value_42 - 1) * current_reputation_6 + value_44) / (s16)value_42;
    value_28 = (s16)value_29;
    value_32 = (value_28 - 1) * home_reputation_3 + value_33;
    value_9 = (((s16)value_13 - 1) * world_reputation_3 + value_17) / (s16)value_13;
    if (current_reputation_3 > 1) {
        current_reputation_7 = current_reputation_6;
    } else {
        current_reputation_7 = 1;
    }
    value_54 = value_40;
    value_56 = value_54 - current_reputation_6;
    value_58 = value_56;
    value_55 = (s32)((double)value_56 * 300.0 / (double)current_reputation_7 + (rating + 1.0) * 0.5);
    if (value_55 > 0) {
        if (value_55 < value_56) {
            value_58 = value_55;
        }
        value_55 = random_below(3) + value_58;
    } else if (value_55 < 0) {
        number_29 = (double)value_55 * 1.5;
        number_28 = (double)value_56;
        if (number_29 > number_28) {
            number_28 = number_29;
        }
        value_55 = (s32)(number_28 - (double)random_below(3));
    } else {
        goto go_on_10;
    }
    if (value_55 < 0) {
        number_30 = (double)value_55;
        value_55 = (s32)(number_30 / ((double)(random_below(person->determination) + 1) * 0.25));
    }
    go_on_10:;
    if (value_55 < -20) {
        limit = -20;
    } else if (value_55 > 20) {
        limit = 20;
    } else {
        limit = value_55;
    }
    result = random_below(limit);
    if (record != 0) {
        ((MatchPl *)record)->adjust_rating(result);
    } else {
        adjust_player_morale(person, result, 1);
    }
    player_2 = person->player;
    current_reputation_2 = player_2->current_reputation;
    current_reputation_5 = (u16)current_reputation_2;
    home_reputation = player_2->home_reputation;
    world_reputation_2 = player_2->world_reputation;
    world_reputation_5 = (u16)world_reputation_2;
    number_26 = 2.0 - (double)current_reputation_2 * 0.0001;
    number_20 = 2.0 - (double)home_reputation * 0.0001;
    number_14 = 2.0 - (double)world_reputation_2 * 0.0001;
    value_11 = importance_2 * 300 + 4000;
    value_27 = value_11;
    value_51 = value_11;
    value_53 = value_11;
    if ((s16)value_11 <= current_reputation_2) {
        value_53 = current_reputation_2;
    }
    if (value_54 >= value_53) {
        value_40 = value_11;
        if ((s16)value_11 <= current_reputation_2) {
            value_40 = current_reputation_5;
        }
    }
    current_ability = player_2->current_ability;
    value_39 = value_40;
    value_52 = value_39;
    value_35 = current_ability * 50 - 3750;
    value_25 = value_35;
    value_38 = value_35;
    if (value_35 <= value_52) {
        value_46 = current_ability * 50 + 2500;
        value_38 = value_46;
        if (value_46 >= value_52) {
            value_38 = value_39;
        }
    }
    current_reputation_4 = (double)current_reputation_2;
    number_23 = current_reputation_4 - number_26 * 250.0;
    number_24 = (double)value_38;
    if (number_23 <= number_24) {
        number_23 = number_26 * 300.0 + current_reputation_4;
        if (number_23 >= number_24) {
            number_23 = number_24;
        }
    }
    value_37 = (s32)number_23;
    if ((s16)value_11 <= home_reputation) {
        value_51 = home_reputation;
    }
    value_26 = value_32 / value_28;
    if (value_26 >= value_51) {
        value_26 = value_27;
        if ((s16)value_11 <= home_reputation) {
            value_26 = home_reputation;
        }
    }
    if (value_35 <= value_26) {
        value_34 = current_ability * 50 + 2500;
        value_25 = value_34;
        if (value_34 >= value_26) {
            value_25 = value_26;
        }
    }
    home_reputation_4 = (double)home_reputation;
    number_17 = home_reputation_4 - number_20 * 250.0;
    number_18 = (double)value_25;
    if (number_17 <= number_18) {
        number_17 = number_20 * 375.0 + home_reputation_4;
        if (number_17 >= number_18) {
            number_17 = number_18;
        }
    }
    value_24 = (s32)number_17;
    value_50 = value_11;
    if ((s16)value_11 <= world_reputation_2) {
        value_50 = world_reputation_5;
    }
    if ((s16)value_9 >= (s16)value_50) {
        value_9 = value_11;
        if ((s16)value_11 <= world_reputation_2) {
            value_9 = world_reputation_5;
        }
    }
    value_8 = value_9;
    value_49 = value_8;
    value_20 = current_ability * 50 - 0x2710;
    value_7 = value_20;
    if (value_20 <= value_49) {
        value_19 = current_ability * 50 + 1250;
        value_7 = value_19;
        if (value_19 >= value_49) {
            value_7 = value_8;
        }
    }
    world_reputation_4 = (double)world_reputation_2;
    number_6 = world_reputation_4 - number_14 * 500.0;
    number_7 = (double)value_7;
    if (number_6 <= number_7) {
        number_6 = (double)(importance * 100) * number_14 + world_reputation_4;
        if (number_6 >= number_7) {
            number_6 = number_7;
        }
    }
    value_6 = (s32)number_6;
    if (is_human_club(club) == 0 && importance > 10) {
        contract = (Club *)contract_manager_2->find_contract_with_club(person, club);
        if (contract != 0) {
            year_of_birth = (double)*(s8 *)&person->year_of_birth;
            if (19.0 < year_of_birth) {
                year_of_birth = 19.0;
            }
            number_27 = pow(year_of_birth * 0.05263157894736842, 3.0) * 0.5;
            value_48 = (s8)((Bits4_4 *)&contract->short_name[23])->field - 1;
            switch ((s32)value_48) {
            case 0:
                value_47 = (s32)((double)club->reputation * number_27 * 1.2);
                break;
            case 1:
                value_47 = (s32)((double)club->reputation * number_27 * 1.1);
                break;
            case 2:
                value_47 = (s32)((double)club->reputation * number_27);
                break;
            case 3:
                value_47 = (s32)((double)club->reputation * number_27 * 0.8);
                break;
            case 4:
                value_47 = (s32)((double)club->reputation * number_27);
                break;
            default:
                value_47 = 0;
                break;
            }
            if ((s16)value_37 < value_47) {
                value_37 = (s32)((double)value_47 * 0.1 + (double)(s16)value_37 * 0.9);
            }
        }
    }
    if ((s16)value_24 > 0x2710) {
        value_24 = 0x2710;
    }
    home_reputation_2 = value_24;
    if ((s16)value_24 < (s16)value_22) {
        home_reputation_2 = value_21;
    }
    if ((s16)value_37 > 0x2710) {
        value_37 = 0x2710;
    }
    current_reputation = value_37;
    if ((s16)value_37 < (s16)value_23) {
        current_reputation = value_36;
    }
    if ((s16)value_6 > 0x2710) {
        value_6 = 0x2710;
    }
    world_reputation = value_6;
    if ((s16)value_6 < (s16)value_2) {
        world_reputation = value;
    }
    if (record != 0) {
        record->field_4b = world_reputation;
        record->field_47 = current_reputation;
        record->field_49 = home_reputation_2;
        return record;
    }
    player = person->player;
    player->current_reputation = current_reputation;
    person->player->home_reputation = home_reputation_2;
    person->player->world_reputation = world_reputation;
    return (MatchPerformance *)player;
}

// fn_006d3610 plays alone
#include "game.h"
#pragma optimize("p", on)

void update_manager_reputation(MatchMan *record, Club *club, Person *opponent, Block241 *fixture, float rating, s8 is_league, s8 update_world)
{
    s16 value;
    s16 value_2;
    s16 world_reputation;
    NonPlayer *non_player;
    Person *person;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s8 stadium;
    s8 stadium_2;
    double number;
    float number_2;
    s16 value_6;
    s16 value_7;
    s16 stadium_4;
    s16 stadium_5;
    s16 stadium_3;
    s16 value_11;
    s8 value_12;
    s8 value_13;
    s8 value_14;
    s16 value_15;
    double number_3;
    double number_4;
    double number_5;
    double *player_stats_2;
    double world_reputation_2;
    s16 value_16;
    s32 value_17;
    double number_7;
    double *player_stats_3;
    double number_8;
    double *player_stats_4;
    float world_reputation_3;
    float number_10;
    s32 value_18;
    s32 value_19;
    s32 home_reputation_4;
    s16 home_reputation;
    s32 value_21;
    double number_11;
    float number_12;
    s16 value_22;
    s32 value_23;
    s8 value_24;
    s8 value_25;
    s16 value_26;
    s16 value_27;
    s32 value_28;
    double home_reputation_2;
    s16 value_29;
    float home_reputation_3;
    float number_15;
    s32 value_30;
    s32 value_31;
    s32 current_reputation_4;
    s16 current_reputation;
    double number_16;
    float number_17;
    s16 value_33;
    s32 value_34;
    s8 value_35;
    NonPlayer *non_player_2;
    s32 value_36;
    s32 value_37;
    double current_reputation_2;
    float current_reputation_3;
    float number_20;
    s16 value_38;
    s16 value_39;
    s16 value_40;
    s16 disliked_staff;
    s16 value_41;
    s32 disliked_club;
    Nation *nation;
    person = record->manager;
    if (person != 0) {
        non_player_2 = person->non_player;
        if (non_player_2 != 0) {
            if (((Preferences *)fixture)->id == -2) {
                stadium_2 = 5;
            } else {
                if (fixture->field_40 != 0) {
                    stadium_2 = (*(s16 *)((s32)opponent + 128) / 500 + *(s16 *)&((Preferences *)fixture)->disliked_clubs[1]->stadium) / 2;
                } else {
                    stadium_2 = *(s8 *)&((Preferences *)fixture)->disliked_clubs[1]->stadium;
                }
                if (stadium_2 > 20) {
                    stadium_2 = 20;
                }
            }
            value_35 = non_player_2->current_reputation / 1000 + 16;
            if (value_35 < 22) {
                value_35 = 22;
            }
            stadium_5 = stadium_2;
            stadium_3 = stadium_2;
            stadium_4 = stadium_2;
            if (is_human_club(club) == 0 && !(((Preferences *)fixture)->id == -2 && (nation = club->nation) != 0 && nation == person->nation) && ((disliked_club = (s32)((Preferences *)fixture)->disliked_clubs[1]) == 0 || *(s32 *)(disliked_club + 93) != (s32)person->nation) && club->nation != person->nation) {
                value_25 = person->non_player->home_reputation / 1000 + 16;
                if (value_25 < 22) {
                    value_25 = 22;
                }
                value_23 = ((s16)(-(stadium_2 * 10) + 202) + (s16)(value_25 - stadium_2)) / 2;
                value_21 = 2;
                if ((s16)value_23 < 4) {
                    value_23 = 4;
                    value_21 = 2;
                }
            } else {
                value_24 = person->non_player->home_reputation / 1000 + 16;
                if (value_24 < 22) {
                    value_24 = 22;
                }
                value_23 = (u16)value_24 - stadium_2;
                value_21 = 1;
            }
            if (is_human_club(club) != 0) {
                value_14 = person->non_player->world_reputation / 1000 + 16;
                if (value_14 < 21) {
                    value_14 = 21;
                }
                value_11 = value_14 - stadium_2;
                value_4 = 1;
                stadium = stadium_2;
            } else {
                value_4 = 2;
                if (fixture->field_3a == 8) {
                    value_41 = fixture->field_32;
                    value_4 = 1;
                    if (value_41 != 1055 && value_41 != 1056 && value_41 != 1057 && value_41 != 1058 && value_41 != 1059 && value_41 != 1060 && value_41 != 1061 && value_41 != 1062) {
                        disliked_staff = fixture->field_30;
                        if (disliked_staff != 120 && disliked_staff != 121 && disliked_staff != 122 && disliked_staff != 123 && disliked_staff != 124 && disliked_staff != 130 && disliked_staff != 131 && disliked_staff != 132 && disliked_staff != 133 && disliked_staff != 134 && disliked_staff != 135 && disliked_staff != 150 && disliked_staff != 151 && disliked_staff != 152 && disliked_staff != 153 && disliked_staff != 154 && disliked_staff != 155) {
                            value_4 = 1;
                            value_11 = -(stadium_2 * 10) + 202;
                            stadium = stadium_2;
                            stadium_4 = stadium_5;
                        } else {
                            value_13 = person->non_player->world_reputation / 1000 + 16;
                            if (value_13 < 21) {
                                value_13 = 21;
                            }
                            stadium = *(s8 *)&((Preferences *)fixture)->disliked_clubs[1]->stadium;
                            stadium_4 = stadium;
                            value_11 = value_13 - stadium_4;
                        }
                    } else {
                        value_12 = person->non_player->world_reputation / 1000 + 16;
                        if (value_12 < 21) {
                            value_12 = 21;
                        }
                        value_11 = value_12 - stadium_2 + 1;
                        stadium = stadium_2;
                        stadium_4 = stadium_3;
                    }
                } else {
                    value_11 = -(stadium_2 * 10) + 202;
                    stadium = stadium_2;
                    stadium_4 = stadium_5;
                }
            }
            player_stats_2 = (double *)player_stats;
            if (is_league != 0 && player_stats_2[5] != 0.0) {
                number_5 = player_stats_2[4] / player_stats_2[5];
            } else if (is_league == 0 && player_stats_2[3] != 0.0) {
                number_5 = player_stats_2[2] / player_stats_2[3];
            } else {
                number_5 = 6.8;
            }
            number_4 = (rating - number_5) * 1.2999999523162842;
            non_player = person->non_player;
            home_reputation = non_player->home_reputation;
            home_reputation_4 = (u16)home_reputation;
            number_3 = ((double)stadium * 0.5 + 5.0) * number_4 * 50.0;
            home_reputation_2 = (double)home_reputation;
            value_28 = (s32)(home_reputation_2 + number_3);
            value_27 = value_28;
            value_26 = value_28;
            current_reputation = non_player->current_reputation;
            current_reputation_4 = (u16)current_reputation;
            current_reputation_2 = (double)current_reputation;
            value_37 = (s32)(current_reputation_2 + number_3);
            world_reputation = non_player->world_reputation;
            world_reputation_2 = (double)world_reputation;
            value_15 = (s32)(world_reputation_2 + number_3);
            if (update_world != 0) {
                player_stats_4 = (double *)player_stats;
                if (is_league != 0 && player_stats_4[5] != 0.0) {
                    number_8 = player_stats_4[4] / player_stats_4[5];
                } else if (is_league == 0 && player_stats_4[3] != 0.0) {
                    number_8 = player_stats_4[2] / player_stats_4[3];
                } else {
                    number_8 = 6.8;
                }
                value_17 = (s32)((double)(stadium * 250) * rating / number_8);
                if (number_4 < 0.0) {
                    player_stats_3 = (double *)player_stats;
                    if (is_league != 0 && player_stats_3[5] != 0.0) {
                        number_7 = player_stats_3[4] / player_stats_3[5];
                    } else if (is_league == 0 && player_stats_3[3] != 0.0) {
                        number_7 = player_stats_3[2] / player_stats_3[3];
                    } else {
                        number_7 = 6.8;
                    }
                    value_17 = (s32)((double)(s16)value_17 * rating / number_7);
                }
                value_16 = value_17;
                value_29 = value_17;
                if ((s16)value_17 > (s16)value_37) {
                    value_37 = value_17;
                }
                if ((s16)value_17 > (s16)value_28) {
                    value_26 = value_29;
                }
                if ((s16)value_17 > value_15) {
                    value_15 = value_16;
                }
            } else {
                value_26 = value_27;
            }
            value_34 = (s16)(value_35 - stadium_2);
            number_20 = 2.0 - current_reputation_2 * 0.0001;
            number_15 = 2.0 - home_reputation_2 * 0.0001;
            value_36 = (value_34 - 1) * current_reputation + (s16)value_37;
            number_10 = 2.0 - world_reputation_2 * 0.0001;
            value_22 = (((s16)value_23 - 1) * home_reputation + value_26) / (s16)value_23;
            value_6 = ((value_11 - 1) * world_reputation + value_15) / value_11;
            value_7 = stadium_4 * 300 + 4000;
            value_40 = value_7;
            if (value_7 <= current_reputation) {
                value_40 = current_reputation;
            }
            value_33 = value_36 / value_34;
            if (value_33 >= value_40) {
                value_33 = current_reputation;
                if (value_7 > current_reputation) {
                    value_33 = value_7;
                }
            }
            current_reputation_3 = (double)current_reputation;
            number_16 = current_reputation_3 - number_20 * 250.0;
            number_17 = (double)value_33;
            if (number_16 <= number_17) {
                number_16 = number_20 * 300.0 + current_reputation_3;
                if (number_16 >= number_17) {
                    number_16 = number_17;
                }
            }
            value_30 = (s32)number_16;
            value_39 = value_7;
            if (value_7 <= home_reputation) {
                value_39 = home_reputation;
            }
            if (value_22 >= value_39) {
                value_22 = value_7;
                if (value_7 <= home_reputation) {
                    value_22 = home_reputation;
                }
            }
            home_reputation_3 = (double)home_reputation;
            number_11 = home_reputation_3 - number_15 * 250.0;
            number_12 = (double)value_22;
            if (number_11 <= number_12) {
                number_11 = number_15 * 375.0 + home_reputation_3;
                if (number_11 >= number_12) {
                    number_11 = number_12;
                }
            }
            value_18 = (s32)number_11;
            value_38 = value_7;
            if (value_7 <= world_reputation) {
                value_38 = world_reputation;
            }
            if (value_6 >= value_38) {
                value_6 = value_7;
                if (value_7 <= world_reputation) {
                    value_6 = world_reputation;
                }
            }
            world_reputation_3 = (double)world_reputation;
            number = world_reputation_3 - number_10 * 500.0;
            number_2 = (double)value_6;
            if (number <= number_2) {
                number = (double)(stadium * 100) * number_10 + world_reputation_3;
                if (number >= number_2) {
                    number = number_2;
                }
            }
            value = (s32)number;
            value_5 = stadium * 400;
            value_19 = value_5 / (s16)value_21;
            if (value_19 < 0x1388) {
                value_19 = 0x1388;
            } else if (value_19 > 0x2710) {
                value_19 = 0x2710;
            }
            if ((s16)value_19 <= home_reputation) {
                value_19 = home_reputation_4;
            }
            if ((s16)value_18 > (s16)value_19) {
                value_18 = value_19;
            }
            if ((s16)value_18 < 1) {
                value_18 = 1;
            }
            if (value_5 < 0x1388) {
                value_31 = 0x1388;
            } else {
                value_31 = 0x2710;
                if (value_5 <= 0x2710) {
                    value_31 = value_5;
                }
            }
            if ((s16)value_31 <= current_reputation) {
                value_31 = current_reputation_4;
            }
            if ((s16)value_30 > (s16)value_31) {
                value_30 = value_31;
            }
            if ((s16)value_30 < 1) {
                value_30 = 1;
            }
            value_3 = value_5 / (s16)value_4;
            if (value_3 < 3000) {
                value_3 = 3000;
            } else if (value_3 > 0x2710) {
                value_3 = 0x2710;
            }
            value_2 = value_3;
            if ((s16)value_3 <= world_reputation) {
                value_2 = world_reputation;
            }
            if (value > value_2) {
                value = value_2;
            }
            if (value < 1) {
                value = 1;
            }
            record->field_0 = value_30;
            record->field_2 = value_18;
            record->field_4 = value;
        }
    }
}

// fn_006d3de0 plays
extern "C" double fabs(double);
#pragma optimize("p", on)

u32 update_club_reputation(MatchEng *engine, s8 team, float rating, s8 is_league, s8 apply_bonus)
{
    s32 result;
    double number;
    float limit;
    s16 new_reputation;
    s16 reputation;
    Club *club;
    MatchFixture *fixture;
    s16 threshold;
    s16 importance_2;
    s8 importance;
    Club *fixture_club;
    s16 value_5;
    s8 club_level;
    s8 value_7;
    s8 value_8;
    s16 target;
    s16 rating_change;
    double average_rating;
    double number_4;
    double reputation_double;
    float rating_delta;
    double number_6;
    float reputation_float;
    float importance_bonus;
    s16 value_10;
    s16 competition_code;
    s16 stage_code;
    fixture = engine->fixture;
    if (team != 0) {
        club = fixture->away_club;
        fixture_club = fixture->home_club;
    } else {
        club = fixture->home_club;
        fixture_club = fixture->away_club;
    }
    if (fixture->fixture_type == -2) {
        importance = 5;
    } else {
        if (fixture->field_40 != 0) {
            importance = (fixture_club->reputation / 500 + fixture->competition->reputation) / 2;
        } else {
            importance = *(s8 *)((s32)fixture->competition + 105);
        }
        if (importance > 20) {
            importance = 20;
        }
    }
    if (is_human_club(club) != 0) {
        value_8 = club->reputation / 1000 + 16;
        if (value_8 < 21) {
            value_8 = 21;
        }
        importance_2 = importance;
        value_5 = value_8 - importance_2;
    } else if (fixture->field_3a == 8) {
        stage_code = fixture->field_32;
        if (stage_code != 1055 && stage_code != 1056 && stage_code != 1057 && stage_code != 1058 && stage_code != 1059 && stage_code != 1060 && stage_code != 1061 && stage_code != 1062) {
            competition_code = fixture->field_30;
            if (competition_code == 120 || competition_code == 121 || competition_code == 122 || competition_code == 123 || competition_code == 124 || competition_code == 130 || competition_code == 131 || competition_code == 132 || competition_code == 133 || competition_code == 134 || competition_code == 135 || competition_code == 150 || competition_code == 151 || competition_code == 152 || competition_code == 153 || competition_code == 154 || competition_code == 155) {
                value_7 = club->reputation / 1000 + 16;
                if (value_7 < 21) {
                    value_7 = 21;
                }
                importance = *(s8 *)((s32)fixture->competition + 105);
                importance_2 = importance;
                value_5 = value_7 - importance_2;
            } else {
                importance_2 = importance;
                value_5 = -(importance_2 * 10) + 202;
            }
        } else {
            club_level = club->reputation / 1000 + 16;
            if (club_level < 21) {
                club_level = 21;
            }
            importance_2 = importance;
            value_5 = club_level - importance_2 + 1;
        }
    } else {
        importance_2 = importance;
        value_5 = -(importance_2 * 10) + 202;
    }
    if (is_league != 0 && player_stats->field_28 != 0.0) {
        number_6 = player_stats->field_20 / player_stats->field_28;
    } else if (is_league == 0 && player_stats->rating_count != 0.0) {
        number_6 = player_stats->rating_total / player_stats->rating_count;
    } else {
        number_6 = 6.8;
    }
    rating_delta = rating - number_6;
    if (rating_delta < 0.0) {
        rating_delta = fabs(rating_delta) * rating_delta;
    }
    reputation = club->reputation;
    reputation_double = (double)reputation;
    target = (s32)(((double)importance * 0.5 + 5.0) * rating_delta * 50.0 + reputation_double);
    if (apply_bonus != 0) {
        if (is_league != 0 && player_stats->field_28 != 0.0) {
            number_4 = player_stats->field_20 / player_stats->field_28;
        } else if (is_league == 0 && player_stats->rating_count != 0.0) {
            number_4 = player_stats->rating_total / player_stats->rating_count;
        } else {
            number_4 = 6.8;
        }
        rating_change = (s32)((double)(importance * 250) * rating / number_4);
        if (rating_delta < 0.0) {
            if (is_league != 0 && player_stats->field_28 != 0.0) {
                average_rating = player_stats->field_20 / player_stats->field_28;
            } else if (is_league == 0 && player_stats->rating_count != 0.0) {
                average_rating = player_stats->rating_total / player_stats->rating_count;
            } else {
                average_rating = 6.8;
            }
            rating_change = (s32)((double)rating_change * rating / average_rating);
        }
        if (rating_change > target) {
            target = rating_change;
        }
    }
    new_reputation = ((value_5 - 1) * reputation + target) / value_5;
    threshold = importance_2 * 300 + 4000;
    value_10 = threshold;
    if (threshold <= reputation) {
        value_10 = reputation;
    }
    if (new_reputation >= value_10) {
        new_reputation = threshold;
        if (threshold <= reputation) {
            new_reputation = reputation;
        }
    }
    reputation_float = (double)reputation;
    importance_bonus = (double)(importance * 5) * (2.0 - reputation_double * 0.0001);
    number = (double)reputation_float - importance_bonus;
    limit = (double)new_reputation;
    if (number <= limit) {
        number = (double)importance_bonus + reputation_float;
        if (number >= limit) {
            number = limit;
        }
    }
    result = (s32)number;
    if ((s16)result > 0x2710) {
        result = 0x2710;
    } else if ((s16)result < 1) {
        result = 1;
    }
    ((s16 *)engine)[team + 235] = result;
    return result;
}

// fn_006d4250 exact
u32 MatchEng::is_extra_time_allowed()
{
    s16 period_end_clock = this->period_end_clock;
    if (period_end_clock != 495) {
        if (period_end_clock != 990) {
            if ((s8)(*(s8 *)((s32)this->fixture + 56) & 128) != 0) {
                return 1;
            }
        }
    }
    return 0;
}

// fn_006d4280 exact
u8 MatchEng::is_friendly_match()
{
    MatchEng *self = this;
    Preferences *pointer;
    pointer = (Preferences *)self->fixture;
    u32 pointer_id = pointer->id;
    return pointer_id == 0xfffffffeu;
}

// fn_006d42a0 exact
s8 MatchEng::should_team_defend_lead(s8 team)
{
    Club *club;
    MatchFixture *fixture = this->fixture;
    s8 fixture_state = fixture->field_3a;
    if (fixture_state != 1 && fixture_state != 9) {
        if (team != 0) {
            club = fixture->away_club;
        } else {
            club = fixture->home_club;
        }
        if (is_managed_by_human(club, 0, fixture->field_40, 0, 0) != 0) {
            if ((*(s32 *)((s32)this + team * 0x18e3 + 0x9766) & 0x4000) != 0) {
                return 1;
            }
        } else {
            s8 formation_code = *(s8 *)(team + (s32)this + 427);
            if (formation_code == 3 || formation_code == 4) {
                return 1;
            }
        }
    }
    return 0;
}

// fn_006d4330 plays
struct T {
    s16 get_player_flags();  // fn_00717410
};
extern "C" s32 abs(s32);
#pragma optimize("p", on)
#pragma pack(1)

u8 MatchEng::find_direct_opponent(s32 team, s32 slot)
{
    struct Frame {
        s16 value;
        s16 value_2;
        u8 unused[4];
    } frame;
    double number;
    s32 own_column;
    s8 *other_player;
    MatchScreens *match_screens;
    s32 slot_record = ((s8)slot + (s8)team * 20) * 446 + (s32)this;
    s32 player = slot_record + 0x4796;
    if (*(s8 *)(slot_record + 0x47af) >= 0 && (s8)(((T *)player)->get_player_flags() & 1) == 0) {
        other_player = (s8 *)((s32)this + ((s8)team == 0) * 0x22d8 + 0x4796);
        s8 i = 0;
        match_screens = (MatchScreens *)other_player;
        while (i < 20) {
            if (*(s8 *)(player + 25) >= 0 && ((s8)(((T *)player)->get_player_flags() & 2) == 0 && (s8)(((T *)player)->get_player_flags() & 4) == 0 || (s8)(((T *)match_screens)->get_player_flags() & 64) != 0) && ((s8)(((T *)player)->get_player_flags() & 8) == 0 || (s8)(((T *)match_screens)->get_player_flags() & 32) != 0) && ((s8)(((T *)player)->get_player_flags() & 16) == 0 || (s8)(((T *)match_screens)->get_player_flags() & 16) != 0) && ((s8)(((T *)player)->get_player_flags() & 32) == 0 || (s8)(((T *)match_screens)->get_player_flags() & 8) != 0) && ((s8)(((T *)player)->get_player_flags() & 64) == 0 || (s8)(((T *)match_screens)->get_player_flags() & 4) != 0 || (s8)(((T *)match_screens)->get_player_flags() & 2) != 0) && ((s8)(((T *)player)->get_player_flags() & 128) != 0 && (s16)(((T *)match_screens)->get_player_flags() & 2048) != 0 || (s16)(((T *)player)->get_player_flags() & 256) != 0 && (s16)(((T *)match_screens)->get_player_flags() & 1024) != 0 || (s16)(((T *)player)->get_player_flags() & 512) != 0 && (s16)(((T *)match_screens)->get_player_flags() & 512) != 0 || (s16)(((T *)player)->get_player_flags() & 1024) != 0 && (s16)(((T *)match_screens)->get_player_flags() & 256) != 0 || (s16)(((T *)player)->get_player_flags() & 2048) != 0 && (s8)(((T *)match_screens)->get_player_flags() & 128) != 0)) {
                return i;
            }
            i++;
            match_screens++;
        }
        split_position_mask(((T *)player)->get_player_flags(), (u32)&frame.value, (u32)&frame.value_2);
        u32 value_4 = frame.value - 2;
        switch ((s32)value_4) {
        case 0:
            team = 0;
            break;
        case 2:
            team = 1;
            break;
        case 6:
            team = 2;
            break;
        case 14:
            team = 3;
            break;
        case 30:
            team = 4;
            break;
        case 62:
            team = 5;
            break;
        }
        s32 position_flags = frame.value_2;
        if (position_flags <= 512) {
            if (position_flags != 512) {
                if (position_flags != 128) {
                    if (position_flags == 256) {
                        own_column = 3;
                    }
                } else {
                    own_column = 1;
                }
            } else {
                own_column = 4;
            }
        } else if (position_flags != 1024) {
            if (position_flags == 2048) {
                own_column = 7;
            }
        } else {
            own_column = 5;
        }
        s8 own_row = team;
        float best_distance = 1000.0;
        s32 best_index = 255;
        for (s8 j = 0; j < 20; j++) {
            if (other_player[25] >= 0 && (s8)(((T *)other_player)->get_player_flags() & 1) == 0) {
                split_position_mask(((T *)other_player)->get_player_flags(), (u32)&frame.value, (u32)&frame.value_2);
                u32 value_6 = frame.value - 2;
                switch ((s32)value_6) {
                case 0:
                    own_row = 6;
                    break;
                case 2:
                    own_row = 5;
                    break;
                case 6:
                    own_row = 4;
                    break;
                case 14:
                    own_row = 3;
                    break;
                case 30:
                    own_row = 2;
                    break;
                case 62:
                    own_row = 1;
                    break;
                }
                s32 value_7 = frame.value_2;
                if (value_7 <= 512) {
                    if (value_7 != 512) {
                        if (value_7 != 128) {
                            if (value_7 == 256) {
                                slot = 5;
                            }
                        } else {
                            slot = 7;
                        }
                    } else {
                        slot = 4;
                    }
                } else if (value_7 != 1024) {
                    if (value_7 == 2048) {
                        slot = 1;
                    }
                } else {
                    slot = 3;
                }
                s32 column_distance = abs((s8)own_column - (s8)slot);
                s32 row_distance = abs((s8)team - own_row);
                if ((s8)column_distance >= 0 && (s8)column_distance <= 8 && (s8)row_distance >= 0 && (s8)row_distance <= 11) {
                    number = *(float *)((u32)distance_table + ((s8)row_distance * 36 + (s8)column_distance * 4));
                } else {
                    number = 1000.0;
                }
                if ((s8)best_index == -1 || number < best_distance) {
                    best_distance = number;
                    best_index = (u8)j;
                }
            }
            other_player += 446;
        }
        return best_index;
    }
    return -1;
}

// fn_006d47e0 plays alone
#include "match.h"

/* Which of a person's three pairs of clubs comes first that is not of the nation: 1 to 3, 2 when a pair is missing, 1 when there is none. */
extern "C" u8 match_eng_source[];  // g_00a15884
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 error_title[];  // g_009870e0
extern "C" s32 COLOUR_WHITE;
extern "C" s32 colours;
extern "C" s32 left_button_down;  // g_00b67a34
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 print_to_text(s32, s32, ...);  // fn_00944c9f
s32 version_text();  // fn_0090d130
void show_message(s32, s32, s32);  // fn_005e8290
s32 return_zero(s32, s32);  // fn_0048ce70
void return_true(s32 *, s32 *);  // fn_0048ce90
s8 do_colours_clash(s32, s32);  // fn_00540490

inline s8 failed(s32 line)
{
    char name[256], ending[256];
    split_path((s32)match_eng_source, 0, 0, (s32)name, (s32)ending);
    print_to_text((s32)message_text, (s32)error_format, version_text(), (s32)name, (s32)ending, line);
    show_message((s32)error_title, (s32)message_text, 0);
    left_button_down = 0;
    return 0;
}

s8 fn_006d47e0(s32 person, s32 other, u8 first_only)
{
    s32 one, two, nation = 0;
    if (person == 0) {
        return failed(0x4a2c);
    }
    if (other == 0) {
        return failed(0x4a32);
    }
    if (!first_only) {
        nation = *(s32 *)(other + 0x87);
        if (nation == 0) {
            nation = colours + COLOUR_WHITE * 58;
        }
    }
    s8 pair = 0;
    do {
        switch (pair) {
        case 0:
            one = *(s32 *)(person + 0x83);
            two = *(s32 *)(person + 0x87);
            break;
        case 1:
            one = *(s32 *)(person + 0x8b);
            two = *(s32 *)(person + 0x8f);
            if (one == 0 || two == 0) return 2;
            break;
        case 2:
            one = *(s32 *)(person + 0x93);
            two = *(s32 *)(person + 0x97);
            if (one == 0 || two == 0) return 2;
            break;
        default:
            return 1;
        }
        if (return_zero(one, two)) {
            return_true(&one, &two);
        }
        pair++;
    } while (!first_only && (two == 0 || one == 0 || do_colours_clash(two, nation)));
    return one != 0 && two != 0 ? pair : 1;
}

// fn_006d4a20 plays
void MatchEng::record_referee_rating()
{
    u8 match_report[8];
    s32 value;
    s32 referee_record;
    s8 rating;
    s16 rating_raw;
    s8 fouls;
    s8 yellow_cards;
    Friendly *friendly;
    Club *disliked_club;
    Preferences *fixture;
    s32 referee;
    referee = this->referee;
    if (referee != 0 && *(s32 *)referee != -1) {
        fixture = (Preferences *)this->fixture;
        if (fixture != 0) {
            disliked_club = fixture->disliked_clubs[1];
            if (disliked_club != 0) {
                friendly = friendly_manager;
                if (friendly == 0 || friendly->is_friendly_club_valid((Competition *)disliked_club) == 0) {
                    yellow_cards = this->field_f601 + this->field_f5cb;
                    fouls = this->field_f602 + this->field_f5cc;
                    rating_raw = this->field_f5ba;
                    *(s8 *)&match_report[4] = yellow_cards;
                    rating = rating_raw / 1000;
                    *(s8 *)&match_report[5] = fouls;
                    *(s8 *)&match_report[6] = rating;
                    if (yellow_cards > 2) {
                        rating -= 2;
                        *(s8 *)&match_report[6] = rating;
                    } else if (yellow_cards > 1) {
                        rating--;
                        *(s8 *)&match_report[6] = rating;
                    } else if (yellow_cards == 0) {
                        rating++;
                        *(s8 *)&match_report[6] = rating;
                    }
                    if (fouls > 5) {
                        rating--;
                        *(s8 *)&match_report[6] = rating;
                    } else if (fouls < 3) {
                        rating++;
                        *(s8 *)&match_report[6] = rating;
                    }
                    if (rating < 4 && random_below(500) != 0) {
                        *(s8 *)&match_report[6] = 4;
                    } else if (rating > 8 && random_below(25) != 0) {
                        *(s8 *)&match_report[6] = 8;
                    } else if (rating < 1) {
                        *(s8 *)&match_report[6] = 1;
                    } else if (rating > 10) {
                        *(s8 *)&match_report[6] = 10;
                    }
                    referee_record = this->referee;
                    if (referee_record != 0) {
                        value = *(s32 *)referee_record;
                    } else {
                        value = -1;
                    }
                    *(s32 *)match_report = value;
                    officials_2->record_official_match((OfficialMatchReport *)match_report);
                }
            }
        }
    }
}

// fn_006d4b70 plays alone
#include "game.h"
struct T {
    Date fn_0054c8e0(s32);
    s8 get_match_score(s32, s32, s32, s32, s32, s32, s32);  // fn_006ce310
};
#pragma pack(1)
void before() {}

s32 MatchEng::should_show_crowd_comment(s8 team, s16 commentary_id, s32 out_count)
{
    struct Frame {
        u8 unused[7];
        s8 value;
        s8 value_2;
        s8 value_3;
        s8 part_a;
        s8 part_b;
        u8 unused_2[28];
    } frame;
    s32 value_4;
    s32 team_stats;
    s8 goal_difference;
    s32 result;
    s32 value_5;
    s32 value_6;
    s32 match_minute;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    s32 value_11;
    s32 match_minute_2;
    s32 value_13;
    s32 value_14;
    s32 value_15;
    s32 value_16;
    s32 count;
    s32 value_17;
    s32 value_18;
    s32 left;
    Person *favourite_staff;
    Person *favourite_staff_2;
    Preferences *fixture;
    s32 favourite_staff_3;
    Preferences *fixture_2;
    s32 favourite_staff_4;
    s32 count_2;
    s32 value_19;
    s32 value_20;
    s32 value_21;
    s32 value_22;
    s32 value_23;
    s32 count_7;
    Person *favourite_staff_5;
    Person *favourite_staff_6;
    Preferences *fixture_3;
    s32 favourite_staff_7;
    Preferences *fixture_4;
    s32 favourite_staff_8;
    s32 count_8;
    Person *favourite_staff_9;
    Preferences *fixture_5;
    s32 favourite_staff_10;
    Preferences *fixture_6;
    s32 favourite_staff_11;
    s32 count_9;
    Person *favourite_staff_12;
    Person *favourite_staff_13;
    Person *favourite_staff_14;
    Person *favourite_staff_15;
    Preferences *fixture_7;
    s32 favourite_staff_16;
    Preferences *fixture_8;
    s32 favourite_staff_17;
    s32 count_10;
    Person *favourite_staff_18;
    Preferences *fixture_9;
    s32 favourite_staff_19;
    Preferences *fixture_10;
    s32 favourite_staff_20;
    s32 count_3;
    s32 value_24;
    s32 value_25;
    s32 value_26;
    s32 value_27;
    s32 count_11;
    Person *favourite_staff_21;
    Preferences *fixture_11;
    s32 favourite_staff_22;
    Preferences *fixture_12;
    s32 favourite_staff_23;
    s32 count_12;
    Person *favourite_staff_24;
    Preferences *fixture_13;
    s32 favourite_staff_25;
    Preferences *fixture_14;
    s32 favourite_staff_26;
    s32 count_13;
    Person *favourite_staff_27;
    s8 team_2;
    s32 count_4;
    s32 value_29;
    s32 value_30;
    s32 count_14;
    Person *favourite_staff_28;
    s32 count_5;
    s32 value_31;
    s32 value_32;
    s32 count_6;
    Person *favourite_staff_29;
    Preferences *fixture_15;
    s32 favourite_staff_30;
    Preferences *fixture_16;
    s32 favourite_staff_31;
    u32 value_33;
    CompStats *comp_stats;
    s32 fixture_competition;
    Preferences *fixture_17;
    s32 favourite_staff_32;
    Date date = ((T *)&game_date)->fn_0054c8e0(10);
    team_stats = 0;
    Date date_2 = ((T *)&game_date)->fn_0054c8e0(30);
    if (commentary_id >= 0x1f40 && commentary_id <= 0x21e4 && *(s32 *)((s32)this + commentary_id * 4 + team * 4000 - 0x7ae2) == 0 && ((Preferences *)this->fixture)->disliked_clubs[1] != 0) {
        goal_difference = ((T *)this)->get_match_score(team, (u32)&frame.part_b, (u32)&frame.part_a, (u32)&frame.value_3, (u32)&frame.value_2, (u32)&frame.value, 0);
        fixture_17 = (Preferences *)this->fixture;
        fixture_competition = *(s32 *)((s32)competition_objects + fixture_17->id * 4);
        if (fixture_competition != 0) {
            comp_stats = (CompStats *)*(s32 *)(fixture_competition + 8);
            if (comp_stats != 0) {
                if (team != 0) {
                    favourite_staff_32 = (s32)fixture_17->favourite_staff[1];
                } else {
                    favourite_staff_32 = (s32)fixture_17->favourite_staff[0];
                }
                team_stats = (s32)comp_stats->find_club_record((Club *)favourite_staff_32);
            }
        }
        value_33 = commentary_id - 0x21a3;
        switch ((s32)value_33) {
        case 0:
            fixture_16 = (Preferences *)this->fixture;
            if (team != 0) {
                favourite_staff_31 = (s32)fixture_16->favourite_staff[1];
            } else {
                favourite_staff_31 = (s32)fixture_16->favourite_staff[0];
            }
            if (*(s32 *)(favourite_staff_31 + 87) == (s32)fixture_16->disliked_clubs[1] && goal_difference > random_below(3)) {
                fixture_15 = (Preferences *)this->fixture;
                if (team != 0) {
                    favourite_staff_30 = (s32)fixture_15->favourite_staff[1];
                } else {
                    favourite_staff_30 = (s32)fixture_15->favourite_staff[0];
                }
                if (((Comp2 *)*(s32 *)((s32)competition_objects + fixture_15->id * 4))->is_club_still_competing((Club *)favourite_staff_30) != 0) {
                    if (team != 0) {
                        favourite_staff_29 = ((Preferences *)this->fixture)->favourite_staff[1];
                    } else {
                        favourite_staff_29 = ((Preferences *)this->fixture)->favourite_staff[0];
                    }
                    team_2 = team;
                    if (media_manager->find_media_entry(0, (Club *)favourite_staff_29, -1, 97, (u32)&date) != 0) {
                        value_32 = (s32)this + team * 0x22d8 + 0x47cb;
                        count_5 = 0;
                        value_31 = 0;
                        for (count_6 = 20; count_6 != 0; count_6--) {
                            if (*(s8 *)(value_32 - 28) < 0) {
                                value_31 += *(s16 *)value_32;
                                count_5++;
                            }
                            value_32 += 446;
                        }
                        if (count_5 != 0 && (s16)(value_31 / count_5) > 0x1f40) {
                            result = 1;
                            return result;
                        }
                        team_2 = team;
                    }
                    if (team_2 != 0) {
                        favourite_staff_28 = ((Preferences *)this->fixture)->favourite_staff[1];
                    } else {
                        favourite_staff_28 = ((Preferences *)this->fixture)->favourite_staff[0];
                    }
                    if (media_manager->find_media_entry(0, (Club *)favourite_staff_28, -1, 98, (u32)&date) != 0) {
                        value_30 = (s32)this + team * 0x22d8 + 0x47cb;
                        count_4 = 0;
                        value_29 = 0;
                        for (count_14 = 20; count_14 != 0; count_14--) {
                            if (*(s8 *)(value_30 - 28) < 0) {
                                value_29 += *(s16 *)value_30;
                                count_4++;
                            }
                            value_30 += 446;
                        }
                        if (count_4 != 0 && (s16)(value_29 / count_4) > 0x1e46) {
                            result = 1;
                            return result;
                        }
                        team_2 = team;
                    }
                    if (team_2 != 0) {
                        favourite_staff_27 = ((Preferences *)this->fixture)->favourite_staff[1];
                    } else {
                        favourite_staff_27 = ((Preferences *)this->fixture)->favourite_staff[0];
                    }
                    if (media_manager->find_media_entry(0, (Club *)favourite_staff_27, -1, 99, (u32)&date) != 0) {
                        value_27 = (s32)this + team * 0x22d8 + 0x47cb;
                        count_3 = 0;
                        value_24 = 0;
                        for (count_13 = 20; count_13 != 0; count_13--) {
                            if (*(s8 *)(value_27 - 28) < 0) {
                                value_24 += *(s16 *)value_27;
                                count_3++;
                            }
                            value_27 += 446;
                        }
                    } else {
                        result = 0;
                        return result;
                    }
                } else {
                    result = 0;
                    return result;
                }
            } else {
                result = 0;
                return result;
            }
            break;
        case 1:
            fixture_14 = (Preferences *)this->fixture;
            if (team != 0) {
                favourite_staff_26 = (s32)fixture_14->favourite_staff[1];
            } else {
                favourite_staff_26 = (s32)fixture_14->favourite_staff[0];
            }
            if (*(s32 *)(favourite_staff_26 + 475) == fixture_14->id && goal_difference > random_below(frame.value + 3 != 0 ? 3 : 0)) {
                fixture_13 = (Preferences *)this->fixture;
                if (team != 0) {
                    favourite_staff_25 = (s32)fixture_13->favourite_staff[1];
                } else {
                    favourite_staff_25 = (s32)fixture_13->favourite_staff[0];
                }
                if (((Comp2 *)*(s32 *)((s32)competition_objects + fixture_13->id * 4))->is_club_still_competing((Club *)favourite_staff_25) != 0) {
                    if (team != 0) {
                        favourite_staff_24 = ((Preferences *)this->fixture)->favourite_staff[1];
                    } else {
                        favourite_staff_24 = ((Preferences *)this->fixture)->favourite_staff[0];
                    }
                    if (media_manager->find_media_entry(0, (Club *)favourite_staff_24, -1, 92, (u32)&date_2) != 0) {
                        value_26 = (s32)this + team * 0x22d8 + 0x47cb;
                        count_3 = 0;
                        value_24 = 0;
                        for (count_12 = 20; count_12 != 0; count_12--) {
                            if (*(s8 *)(value_26 - 28) < 0) {
                                value_24 += *(s16 *)value_26;
                                count_3++;
                            }
                            value_26 += 446;
                        }
                    } else {
                        result = 0;
                        return result;
                    }
                } else {
                    result = 0;
                    return result;
                }
            } else {
                result = 0;
                return result;
            }
            break;
        case 2:
            fixture_12 = (Preferences *)this->fixture;
            if (team != 0) {
                favourite_staff_23 = (s32)fixture_12->favourite_staff[1];
            } else {
                favourite_staff_23 = (s32)fixture_12->favourite_staff[0];
            }
            if (*(s32 *)(favourite_staff_23 + 87) == (s32)fixture_12->disliked_clubs[1] && goal_difference > random_below(3)) {
                fixture_11 = (Preferences *)this->fixture;
                if (team != 0) {
                    favourite_staff_22 = (s32)fixture_11->favourite_staff[1];
                } else {
                    favourite_staff_22 = (s32)fixture_11->favourite_staff[0];
                }
                if (((Comp2 *)*(s32 *)((s32)competition_objects + fixture_11->id * 4))->is_club_still_competing((Club *)favourite_staff_22) != 0) {
                    if (team != 0) {
                        favourite_staff_21 = ((Preferences *)this->fixture)->favourite_staff[1];
                    } else {
                        favourite_staff_21 = ((Preferences *)this->fixture)->favourite_staff[0];
                    }
                    if (media_manager->find_media_entry(0, (Club *)favourite_staff_21, -1, 95, (u32)&date) != 0) {
                        value_25 = (s32)this + team * 0x22d8 + 0x47cb;
                        count_3 = 0;
                        value_24 = 0;
                        for (count_11 = 20; count_11 != 0; count_11--) {
                            if (*(s8 *)(value_25 - 28) < 0) {
                                value_24 += *(s16 *)value_25;
                                count_3++;
                            }
                            value_25 += 446;
                        }
                    } else {
                        result = 0;
                        return result;
                    }
                } else {
                    result = 0;
                    return result;
                }
            } else {
                result = 0;
                return result;
            }
            break;
        case 3:
            fixture_10 = (Preferences *)this->fixture;
            if (team != 0) {
                favourite_staff_20 = (s32)fixture_10->favourite_staff[1];
            } else {
                favourite_staff_20 = (s32)fixture_10->favourite_staff[0];
            }
            if (*(s32 *)(favourite_staff_20 + 87) == (s32)fixture_10->disliked_clubs[1] && goal_difference < random_below(-3) && this->match_clock / 11 > 30) {
                fixture_9 = (Preferences *)this->fixture;
                if (team != 0) {
                    favourite_staff_19 = (s32)fixture_9->favourite_staff[1];
                } else {
                    favourite_staff_19 = (s32)fixture_9->favourite_staff[0];
                }
                if (((Comp2 *)*(s32 *)((s32)competition_objects + fixture_9->id * 4))->is_club_still_competing((Club *)favourite_staff_19) != 0) {
                    if (team != 0) {
                        favourite_staff_18 = ((Preferences *)this->fixture)->favourite_staff[1];
                    } else {
                        favourite_staff_18 = ((Preferences *)this->fixture)->favourite_staff[0];
                    }
                    if (media_manager->find_media_entry(0, (Club *)favourite_staff_18, -1, 63, (u32)&date) != 0) {
                        value_23 = (s32)this + team * 0x22d8 + 0x47cb;
                        count_2 = 0;
                        value_19 = 0;
                        for (count_10 = 20; count_10 != 0; count_10--) {
                            if (*(s8 *)(value_23 - 28) < 0) {
                                value_19 += *(s16 *)value_23;
                                count_2++;
                            }
                            value_23 += 446;
                        }
                        if (count_2 != 0) {
                            if ((s16)(value_19 / count_2) < 0x1a2c) {
                                result = 1;
                                return result;
                            }
                        } else {
                            result = 1;
                            return result;
                        }
                    }
                }
            }
            result = 0;
            return result;
        case 4:
            fixture_8 = (Preferences *)this->fixture;
            if (team != 0) {
                favourite_staff_17 = (s32)fixture_8->favourite_staff[1];
            } else {
                favourite_staff_17 = (s32)fixture_8->favourite_staff[0];
            }
            if (*(s32 *)(favourite_staff_17 + 87) == (s32)fixture_8->disliked_clubs[1] && goal_difference < random_below(-3) && this->match_clock / 11 > 30) {
                fixture_7 = (Preferences *)this->fixture;
                if (team != 0) {
                    favourite_staff_16 = (s32)fixture_7->favourite_staff[1];
                } else {
                    favourite_staff_16 = (s32)fixture_7->favourite_staff[0];
                }
                if (((Comp2 *)*(s32 *)((s32)competition_objects + fixture_7->id * 4))->is_club_still_competing((Club *)favourite_staff_16) != 0) {
                    if (team != 0) {
                        favourite_staff_15 = ((Preferences *)this->fixture)->favourite_staff[1];
                    } else {
                        favourite_staff_15 = ((Preferences *)this->fixture)->favourite_staff[0];
                    }
                    if (media_manager->find_media_entry(0, (Club *)favourite_staff_15, -1, 97, (u32)&date) == 0) {
                        if (team != 0) {
                            favourite_staff_14 = ((Preferences *)this->fixture)->favourite_staff[1];
                        } else {
                            favourite_staff_14 = ((Preferences *)this->fixture)->favourite_staff[0];
                        }
                        if (media_manager->find_media_entry(0, (Club *)favourite_staff_14, -1, 98, (u32)&date) == 0) {
                            if (team != 0) {
                                favourite_staff_13 = ((Preferences *)this->fixture)->favourite_staff[1];
                            } else {
                                favourite_staff_13 = ((Preferences *)this->fixture)->favourite_staff[0];
                            }
                            if (media_manager->find_media_entry(0, (Club *)favourite_staff_13, -1, 65, (u32)&date) == 0) {
                                if (team != 0) {
                                    favourite_staff_12 = ((Preferences *)this->fixture)->favourite_staff[1];
                                } else {
                                    favourite_staff_12 = ((Preferences *)this->fixture)->favourite_staff[0];
                                }
                                if (media_manager->find_media_entry(0, (Club *)favourite_staff_12, -1, 99, (u32)&date) == 0) {
                                    result = 0;
                                    return result;
                                }
                            }
                        }
                    }
                    value_22 = (s32)this + team * 0x22d8 + 0x47cb;
                    count_2 = 0;
                    value_19 = 0;
                    for (count_9 = 20; count_9 != 0; count_9--) {
                        if (*(s8 *)(value_22 - 28) < 0) {
                            value_19 += *(s16 *)value_22;
                            count_2++;
                        }
                        value_22 += 446;
                    }
                    if (count_2 != 0) {
                        if ((s16)(value_19 / count_2) < 0x1a2c) {
                            result = 1;
                            return result;
                        }
                    } else {
                        result = 1;
                        return result;
                    }
                }
            }
            result = 0;
            return result;
        case 5:
            fixture_6 = (Preferences *)this->fixture;
            if (team != 0) {
                favourite_staff_11 = (s32)fixture_6->favourite_staff[1];
            } else {
                favourite_staff_11 = (s32)fixture_6->favourite_staff[0];
            }
            if (*(s32 *)(favourite_staff_11 + 475) == fixture_6->id && goal_difference < random_below(-frame.value - 3 != 0 ? -3 : 0)) {
                fixture_5 = (Preferences *)this->fixture;
                if (team != 0) {
                    favourite_staff_10 = (s32)fixture_5->favourite_staff[1];
                } else {
                    favourite_staff_10 = (s32)fixture_5->favourite_staff[0];
                }
                if (((Comp2 *)*(s32 *)((s32)competition_objects + fixture_5->id * 4))->is_club_still_competing((Club *)favourite_staff_10) != 0) {
                    if (team != 0) {
                        favourite_staff_9 = ((Preferences *)this->fixture)->favourite_staff[1];
                    } else {
                        favourite_staff_9 = ((Preferences *)this->fixture)->favourite_staff[0];
                    }
                    if (media_manager->find_media_entry(0, (Club *)favourite_staff_9, -1, 92, (u32)&date_2) != 0) {
                        value_21 = (s32)this + team * 0x22d8 + 0x47cb;
                        count_2 = 0;
                        value_19 = 0;
                        for (count_8 = 20; count_8 != 0; count_8--) {
                            if (*(s8 *)(value_21 - 28) < 0) {
                                value_19 += *(s16 *)value_21;
                                count_2++;
                            }
                            value_21 += 446;
                        }
                        if (count_2 != 0) {
                            if ((s16)(value_19 / count_2) < 0x1a2c) {
                                result = 1;
                                return result;
                            }
                        } else {
                            result = 1;
                            return result;
                        }
                    }
                }
            }
            result = 0;
            return result;
        case 6:
            fixture_4 = (Preferences *)this->fixture;
            if (team != 0) {
                favourite_staff_8 = (s32)fixture_4->favourite_staff[1];
            } else {
                favourite_staff_8 = (s32)fixture_4->favourite_staff[0];
            }
            if (*(s32 *)(favourite_staff_8 + 87) == (s32)fixture_4->disliked_clubs[1] && goal_difference < random_below(-3) && this->match_clock / 11 > 30) {
                fixture_3 = (Preferences *)this->fixture;
                if (team != 0) {
                    favourite_staff_7 = (s32)fixture_3->favourite_staff[1];
                } else {
                    favourite_staff_7 = (s32)fixture_3->favourite_staff[0];
                }
                if (((Comp2 *)*(s32 *)((s32)competition_objects + fixture_3->id * 4))->is_club_still_competing((Club *)favourite_staff_7) != 0) {
                    if (team != 0) {
                        favourite_staff_6 = ((Preferences *)this->fixture)->favourite_staff[1];
                    } else {
                        favourite_staff_6 = ((Preferences *)this->fixture)->favourite_staff[0];
                    }
                    if (media_manager->find_media_entry(0, (Club *)favourite_staff_6, -1, 95, (u32)&date) == 0) {
                        if (team != 0) {
                            favourite_staff_5 = ((Preferences *)this->fixture)->favourite_staff[1];
                        } else {
                            favourite_staff_5 = ((Preferences *)this->fixture)->favourite_staff[0];
                        }
                        if (media_manager->find_media_entry(0, (Club *)favourite_staff_5, -1, 64, (u32)&date) == 0) {
                            result = 0;
                            return result;
                        }
                    }
                    value_20 = (s32)this + team * 0x22d8 + 0x47cb;
                    count_2 = 0;
                    value_19 = 0;
                    for (count_7 = 20; count_7 != 0; count_7--) {
                        if (*(s8 *)(value_20 - 28) < 0) {
                            value_19 += *(s16 *)value_20;
                            count_2++;
                        }
                        value_20 += 446;
                    }
                    if (count_2 != 0) {
                        if ((s16)(value_19 / count_2) < 0x1a2c) {
                            result = 1;
                            return result;
                        }
                    } else {
                        result = 1;
                        return result;
                    }
                }
            }
            result = 0;
            return result;
        case 7:
            fixture_2 = (Preferences *)this->fixture;
            if (team != 0) {
                favourite_staff_4 = (s32)fixture_2->favourite_staff[1];
            } else {
                favourite_staff_4 = (s32)fixture_2->favourite_staff[0];
            }
            if (*(s32 *)(favourite_staff_4 + 87) == (s32)fixture_2->disliked_clubs[1] && goal_difference > random_below(3) && this->match_clock / 11 > 30) {
                fixture = (Preferences *)this->fixture;
                if (team != 0) {
                    favourite_staff_3 = (s32)fixture->favourite_staff[1];
                } else {
                    favourite_staff_3 = (s32)fixture->favourite_staff[0];
                }
                if (((Comp2 *)*(s32 *)((s32)competition_objects + fixture->id * 4))->is_club_still_competing((Club *)favourite_staff_3) != 0) {
                    if (team != 0) {
                        favourite_staff_2 = ((Preferences *)this->fixture)->favourite_staff[1];
                    } else {
                        favourite_staff_2 = ((Preferences *)this->fixture)->favourite_staff[0];
                    }
                    if (media_manager->find_media_entry(0, (Club *)favourite_staff_2, -1, 63, (u32)&date) == 0) {
                        if (team != 0) {
                            favourite_staff = ((Preferences *)this->fixture)->favourite_staff[1];
                        } else {
                            favourite_staff = ((Preferences *)this->fixture)->favourite_staff[0];
                        }
                        if (media_manager->find_media_entry(0, (Club *)favourite_staff, -1, 96, (u32)&date) == 0) {
                            result = 0;
                            return result;
                        }
                    }
                    value_18 = (s32)this + team * 0x22d8 + 0x47cb;
                    count = 0;
                    value_17 = 0;
                    for (left = 20; left != 0; left--) {
                        if (*(s8 *)(value_18 - 28) < 0) {
                            value_17 += *(s16 *)value_18;
                            count++;
                        }
                        value_18 += 446;
                    }
                    if (count != 0 && (s16)(value_17 / count) > 0x1b58) {
                        result = 1;
                        return result;
                    }
                }
            }
            result = 0;
            return result;
        case 8:
            value_15 = (s32)&this->fixture;
            if (team != 0) {
                value_16 = *(s32 *)(*(s32 *)value_15 + 32);
            } else {
                value_16 = *(s32 *)(*(s32 *)value_15 + 28);
            }
            if (*(s32 *)(value_16 + 87) == *(s32 *)(*(s32 *)value_15 + 20) && goal_difference > random_below(2) + 1) {
                if (this->match_clock / 11 > 30) {
                    goto otherwise_2;
                }
            }
            result = 0;
            return result;
        case 9:
            value_13 = (s32)&this->fixture;
            if (team != 0) {
                value_14 = *(s32 *)(*(s32 *)value_13 + 32);
            } else {
                value_14 = *(s32 *)(*(s32 *)value_13 + 28);
            }
            if (*(s32 *)(value_14 + 87) == *(s32 *)(*(s32 *)value_13 + 20) && goal_difference < -random_below(2) - 1) {
                match_minute_2 = this->match_clock / 11;
                if (match_minute_2 > 30 && team_stats != 0 && *(s32 *)(team_stats + 45) > random_below(3) + 1) {
                    value_4 = *(s32 *)(team_stats + 85);
                    goto go_on;
                }
            }
            result = 0;
            return result;
        case 10:
            value_10 = (s32)&this->fixture;
            if (team != 0) {
                value_11 = *(s32 *)(*(s32 *)value_10 + 32);
            } else {
                value_11 = *(s32 *)(*(s32 *)value_10 + 28);
            }
            if (*(s32 *)(value_11 + 87) == *(s32 *)(*(s32 *)value_10 + 20) && goal_difference > random_below(3) + 1) {
                match_minute_2 = this->match_clock / 11;
                if (match_minute_2 > 30 && team_stats != 0 && *(s32 *)(team_stats + 45) > random_below(3) + 1) {
                    value_4 = *(s32 *)(team_stats + 85);
                    goto go_on;
                }
            }
            result = 0;
            return result;
        case 11:
            value_8 = (s32)&this->fixture;
            if (team != 0) {
                value_9 = *(s32 *)(*(s32 *)value_8 + 32);
            } else {
                value_9 = *(s32 *)(*(s32 *)value_8 + 28);
            }
            if (*(s32 *)(value_9 + 87) == *(s32 *)(*(s32 *)value_8 + 20) && goal_difference < random_below(-3)) {
                match_minute = this->match_clock / 11;
                if (match_minute > 30) {
                    if (match_minute > 75) {
                        if (goal_difference >= -1) {
                            goto otherwise_2;
                        }
                    } else {
                        goto otherwise_2;
                    }
                }
            }
            result = 0;
            return result;
        case 12:
            value_5 = (s32)&this->fixture;
            if (team != 0) {
                value_6 = *(s32 *)(*(s32 *)value_5 + 32);
            } else {
                value_6 = *(s32 *)(*(s32 *)value_5 + 28);
            }
            if (*(s32 *)(value_6 + 87) == *(s32 *)(*(s32 *)value_5 + 20)) {
                if (goal_difference == -1) {
                    if (this->match_clock / 11 <= 80) {
                        result = 0;
                        return result;
                    }
                    goto otherwise_2;
                }
                if (goal_difference == -2) {
                    if (this->match_clock / 11 > random_below(10) + 70) {
                        goto otherwise_2;
                    }
                }
            }
            result = 0;
            return result;
        default:
            result = 1;
            return result;
        }
        if (count_3 != 0 && (s16)(value_24 / count_3) > 0x1d4c) {
            result = 1;
            return result;
        }
        result = 0;
        return result;
        otherwise_2:;
        if (team_stats == 0 || *(s32 *)(team_stats + 25) <= random_below(3) + 1) {
            result = 0;
            return result;
        }
        value_4 = *(s32 *)(team_stats + 65);
        go_on:;
        if (value_4 <= random_below(5) + 8) {
            result = 0;
            return result;
        }
        if (out_count != 0) {
            *(s32 *)out_count = value_4;
        }
        result = 1;
        return result;
    }
    result = 0;
    return result;
}

// fn_006d58f0 exact alone
#include "match.h"

struct T {
    s8 h() { return *(s8 *)((s32)this + 0x8ea8); }
    s8 d() { return *(s8 *)((s32)this + 0x8ea7); }
    s32 am() { s8 m = h(); s8 w = d(); return w >= 2 && w <= 6 && m >= 0 && m <= 1; }
    s32 pm() { s8 m = h(); s8 w = d(); return w >= 2 && w <= 6 && m >= 10 && m <= 11; }
    s8 get_time_of_day_sign();  // fn_006d58f0
};

s8 T::get_time_of_day_sign()
{
    if (am()) return 1;
    if (pm()) return -1;
    return 0;
}

// fn_006d5930 plays
u8 MatchEng::is_past_alert_minute()
{
    s8 alert_minute = this->alert_minute;
    if (alert_minute == -1) {
        return 0;
    }
    s8 result = (s16)(alert_minute * 11) < this->match_clock;
    return result;
}

// fn_006d5950 exact
u8 MatchEng::is_team_not_winning(u32 team)
{
    s8 value;
    s8 value_2;
    s8 value_3;
    s8 value_4;
    get_match_score((s32)team, (u32)&team, (u32)&value, (Block119 *)&value_4, (u32)&value_2, (Block77 *)&value_3, 0);
    s8 team_side_value = *(s8 *)&team;
    s8 value_6 = value;
    if (team_side_value >= value_6 && (value_2 == 0 || value_3 != 0 || value_4 != 0 || team_side_value > value_6)) {
        return 0;
    }
    return 1;
}

// fn_006d59b0 exact
s8 MatchEng::count_players_marking(MatchPl *player)
{
    MatchPl *opponent;
    opponent = (MatchPl *)((s32)this + (player->get_team_index() == 0) * 0x22d8 + 0x4796);
    s8 count = 0;
    for (s32 left = 20; left != 0; left--) {
        if (opponent->position_slot >= 0 && opponent->get_marking_target() == player) {
            count++;
        }
        opponent = (MatchPl *)&opponent->markers[4];
    }
    return count;
}

// fn_006d5a10 exact
MatchPl *MatchEng::find_marker_of_player(MatchPl *object)
{
    MatchEng *self = this;
    u8 *entry;
    u32 group = object->get_team_index() == 0;
    entry = (u8 *)((u32)self + group * 8920u + 0x4796u);
    for (s8 index = 0; index < 20; ++index, entry += 446) {
        if ((s8)entry[25] >= 0 && ((MatchPl *)entry)->get_marking_target() == object) {
            return (MatchPl *)entry;
        }
    }
    return 0;
}

// fn_006d5a70 exact
struct T {
    u8 fn_006bcbd0(u32, u32 *, u32);
    u32 find_unmarked_team_mate(u32);  // fn_006d5a70
};

u32 T::find_unmarked_team_mate(u32 argument)
{
    MatchEng *self = (MatchEng *)this;
    u8 *entry;
    s32 group = (s8)((MatchPl *)argument)->get_team_index();
    entry = (u8 *)((u32)self + (u32)(group * 8920) + 0x4796u);
    for (s8 index = 0; index < 20; ++index, entry += 446) {
        if ((s8)entry[25] >= 0 && ((MatchPl *)entry)->is_in_attacking_end() && !((MatchPl *)entry)->is_in_wide_column() && !((T *)self)->fn_006bcbd0((u32)entry, &argument, 0)) {
            return (u32)entry;
        }
    }
    return 0;
}

// fn_006d5af0 exact
struct T {
    s8 fn_005b8960();
};

u8 MatchEng::get_team_formation_flag(s8 team)
{
    if (team != 0) {
        return ((T *)((s32)this + 0xaac5))->fn_005b8960();
    }
    return ((T *)((s32)this + 0x91e2))->fn_005b8960();
}

// fn_006d5b20 exact
struct T {
    s8 fn_005b8dc0();
};

u8 MatchEng::get_team_formation_flag_2(s8 team)
{
    if (team != 0) {
        return ((T *)((s32)this + 0xaac5))->fn_005b8dc0();
    }
    return ((T *)((s32)this + 0x91e2))->fn_005b8dc0();
}

// fn_006d5b50 plays
void free_commentary_texts()
{
    CommentaryTable *event_table = commentary_line_tables;
    do {
        s32 texts_ptr = event_table->event_texts;
        if (texts_ptr != (u32)match_events_sentinel && texts_ptr != 0) {
            for (s32 i = 0; i < event_table->field_4; i++) {
                s32 first_text = *(s32 *)(event_table->event_texts + i * 272 + 264);
                if (first_text != 0) {
                    free_memory(first_text);
                }
                s32 second_text = *(s32 *)(event_table->event_texts + i * 272 + 268);
                if (second_text != 0) {
                    free_memory(second_text);
                }
            }
            free_memory(event_table->event_texts);
            event_table->event_texts = 0;
        }
        event_table++;
    } while ((s32)event_table < (s32)g_00b6b72a);
    is_commentary_loaded = 0;
    commentary_language_cache = -1;
}

// fn_006d5bf0 exact
MatchEng2 *MatchEng2::init_match_events(s8 play_sound)
{
    MatchEng2 *self = this;
    s32 *sound_time;
    s8 *sound_slot;
    self->field_a = -1;
    self->field_2d68 = -1;
    self->field_6 = 0;
    self->event_count = 0;
    self->field_c = 0;
    self->field_e = 0;
    self->field_5 = 0;
    self->field_2 = 0;
    self->field_0 = 1;
    self->speed_setting = 125;
    self->event_team_side = -1;
    self->field_3 = 0;
    self->field_2dac = 0;
    self->field_4 = 0;
    *(s16 *)match_events_sentinel = 1;
    g_00b68672 = 700;
    g_00b68674 = 0;
    g_00b68778 = empty_text;
    g_00b6877c = empty_text;
    load_commentary_config();
    sound_slot = (s8 *)((s32)self + 32);
    sound_time = (s32 *)((s32)self + 0x2d6c);
    for (s32 left = 16; left != 0; left--) {
        sound_slot[-16] = -1;
        *sound_slot = -1;
        *sound_time = 0;
        sound_time++;
        sound_slot++;
    }
    if (play_sound != 0) {
        s16 current_page_2 = current_page;
        screens.create_progress_bar(current_page_2 + (s32)self + 32, 2, build_file_path(media_folder, init_match_events_text_1), 1);
    }
    return self;
}

// fn_006d5cd0 exact
u32 __stdcall fn_006d5cd0(u32 arg)
{
    u32 raw = (arg & 0x7fffu) - 0x1f40u;
    s16 index = (s16)raw;
    if (index < 0 || index >= 0x2a5) {
        return 0;
    }
    return (u32)(s32)*(s8 *)((u32)g_00b68788 + (u32)index * 18u);
}

// fn_006d5d00 exact
u32 MatchEng2::replace_last_event(s32 event_id, MatchEng *engine, s32 player, s32 team, s32 other_player, s32 other_team, s32 extra)
{
    if (this->event_count == 0) {
        this->event_count = 11;
    } else {
        this->event_count--;
    }
    if (this->field_6 > 0 && *(s16 *)((s32)this + this->field_6 * 14 + 1810) == *(s16 *)((s32)this + this->event_count * 14 + 48)) {
        this->field_6--;
    }
    return add_match_event(event_id, engine, player, team, other_player, other_team, extra);
}

// fn_006d5d80 exact
s16 MatchEng2::pick_event_variant(Block13 *event_record, u32 conditions, s8 match_type)
{
    s8 value = 0;
    if (random_below(3) != 0) {
        return event_record->field_0;
    }
    if ((s8)conditions == 4 || (s8)conditions == 3 || (s8)conditions == 2) {
        value = 1;
    }
    if (match_type == 1) {
        s16 event_code = event_record->field_0;
        if (event_code == 0x216f) {
            return 0x2199;
        }
        if (event_code == 0x2150) {
            return 0x2197;
        }
        if (event_code == 0x2112) {
            return 0x2195;
        }
        if (event_code == 0x1fee) {
            return 0x218d;
        }
        if (event_code == 0x1f49) {
            return 0x2182;
        }
        if (event_code == 0x205a) {
            return 0x2190;
        }
        if (event_code == 0x205b) {
            return 0x2191;
        }
        if (event_code == 0x2079) {
            return 0x2192;
        }
    } else {
        if (match_type == 2) {
            s16 event_code_2 = event_record->field_0;
            if (event_code_2 == 0x216f) {
                return 0x2199;
            }
            if (event_code_2 == 0x2150) {
                return 0x2197;
            }
            if (event_code_2 == 0x2112) {
                return 0x2195;
            }
            if (event_code_2 == 0x1fe6) {
                return 0x2193;
            }
            if (event_code_2 == 0x1fee) {
                return 0x218d;
            }
            if (event_code_2 == 0x1f48) {
                return 0x2181;
            }
            if (event_code_2 == 0x1f41) {
                return 0x2180;
            }
            if (event_code_2 == 0x1f44) {
                return 0x2187;
            }
            if (event_code_2 == 0x1f86) {
                return 0x2189;
            }
            if (event_code_2 == 0x1fa2) {
                return 0x218a;
            }
        } else {
            if (match_type == 8) {
                s16 event_code_3 = event_record->field_0;
                if (event_code_3 == 0x216f) {
                    return 0x2199;
                }
                if (event_code_3 == 0x2150) {
                    return 0x2197;
                }
                if (event_code_3 == 0x2112) {
                    return 0x2195;
                }
                if (event_code_3 == 0x1fe6) {
                    return 0x2193;
                }
                if (event_code_3 == 0x1fee) {
                    return 0x218d;
                }
                if (event_code_3 == 0x205a) {
                    return 0x218e;
                }
                if (event_code_3 == 0x205b) {
                    return 0x218f;
                }
                if (event_code_3 == 0x1f4b) {
                    return 0x2183;
                }
                if (event_code_3 == 0x1f41) {
                    return 0x2184;
                }
                if (event_code_3 == 0x1f4a) {
                    return 0x2188;
                }
            } else {
                if (match_type != 64) {
                    if (match_type == 16) {
                        if (event_record->field_0 == 0x1f48) {
                            return 0x2185;
                        }
                    } else {
                        if (match_type == 32 && random_below(3) == 0) {
                            s16 event_code_4 = event_record->field_0;
                            if (event_code_4 == 0x216f) {
                                return 0x2199;
                            }
                            if (event_code_4 == 0x1fee) {
                                return 0x218d;
                            }
                            if (event_code_4 == 0x1f42) {
                                return 0x217c;
                            }
                            if (event_code_4 == 0x1f4b) {
                                return 0x217d;
                            }
                            if (event_code_4 == 0x1f48) {
                                return 0x2186;
                            }
                        }
                    }
                }
            }
        }
    }
    if (value != 0) {
        s16 event_code_5 = event_record->field_0;
        if (event_code_5 == 0x2112) {
            return 0x2196;
        }
        if (event_code_5 == 0x1fa6) {
            return 0x2194;
        }
        if (event_code_5 == 0x1f8b) {
            return 0x218b;
        }
        if (event_code_5 == 0x1fbf) {
            return 0x218c;
        }
        if (event_code_5 == 0x211f) {
            return 0x217f;
        }
    }
    if ((((s8 *)&conditions)[1] == 3 || ((s8 *)&conditions)[1] == 4 || ((s8 *)&conditions)[1] == 5) && event_record->field_0 == 0x1f4b) {
        return 0x217e;
    }
    s16 result = event_record->field_0;
    return result;
}

// fn_006d60b0 plays
struct T {
    void fn_006cb960(s32, s32, s32);
};

s16 MatchEng2::combine_with_previous_event(Block13 *event_record, MatchEng *engine)
{
    s16 previous_id;
    s32 value;
    s8 value_2;
    Block13 *previous_record;
    s16 event_id;
    s32 value_3;
    s8 value_4;
    s32 value_5;
    s32 value_6;
    s8 value_7;
    s8 value_8;
    s8 value_9;
    s8 value_10;
    s8 value_11;
    s8 value_12;
    s8 value_13;
    s8 value_14;
    s8 value_15;
    s8 value_16;
    s8 value_17;
    s8 value_18;
    s8 value_19;
    s8 value_20;
    s8 value_21;
    s8 time_of_match;
    s8 value_22;
    s8 last_action;
    s16 event_count;
    last_action = (s32)engine;
    event_id = event_record->field_0;
    if (engine != 0) {
        last_action = engine->last_action;
        time_of_match = engine->get_time_of_day_sign();
        ((T *)engine)->fn_006cb960(0, engine->field_8eb9, engine->field_8ea6);
        ((T *)engine)->fn_006cb960(1, engine->field_8eb9, engine->field_8ea6);
    } else {
        time_of_match = 0;
    }
    event_count = this->event_count;
    if (event_count == this->field_6) {
        return 0;
    }
    if (event_count == 0) {
        value_2 = 11;
    } else {
        value_2 = *(s8 *)&this->event_count - 1;
    }
    value = value_2 * 14 + (s32)this;
    previous_id = *(s16 *)(value + 48);
    previous_record = (Block13 *)(value + 48);
    if (event_id == 0x1f6f) {
        if (last_action == event_record->field_6) {
            return 0x21bb;
        }
    } else if (event_id == 0x1f92 && (previous_id == 0x1f6c || previous_id == 0x1f6e)) {
        return -0x1f9c;
    }
    if (previous_id == 0x1f7d && event_record->field_6 != previous_record->field_6 && event_id == 0x1f46) {
        return -0x219d;
    }
    if (event_id <= 0x1f86 || event_id >= 0x1fbe) {
        if (event_id == 0x1f5f) {
            if (time_of_match == 0) {
                goto go_on_2;
            }
        } else {
            goto go_on;
        }
    }
    if (previous_id == 0x1f7e) {
        previous_record->field_0 = 0x219c;
        *(s16 *)((s32)previous_record + 2) = random_below(2);
        return 0;
    }
    go_on:;
    if (event_id > 0x1f86 && event_id < 0x1fbe && previous_id == 0x1f40) {
        previous_record->field_0 = 0x219b;
        return 0;
    }
    go_on_2:;
    if (previous_id == 0x1f44) {
        if (event_id == 0x1f43) {
            event_record->field_5 = previous_record->field_5;
            event_record->field_6 = previous_record->field_6;
            event_record->field_7 = previous_record->field_7;
            event_record->field_8 = previous_record->field_8;
            event_record->field_9 = previous_record->field_9;
            return 0x213f;
        }
    } else if (previous_id == 0x1f69) {
        if (event_id == 0x1f9d) {
            if (random_below(3) == 0) {
                return 0x2198;
            }
            return 0;
        }
    } else {
        if (previous_id >= 0x2021 && previous_id <= 0x20d0 && (event_id == 0x1f46 || event_id == 0x213e || event_id == 0x1f60 || event_id == 0x1f5f)) {
            value_21 = previous_record->field_6;
            if (event_record->field_6 != value_21) {
                if (time_of_match == -1) {
                    if (value_21 == 1) {
                        return -0x2178;
                    }
                } else if (!(time_of_match != 1 || value_21 != 0)) {
                    return -0x2178;
                }
            }
        }
        if (previous_id == 0x1f6f) {
            if (event_id == 0x1f46) {
                value_22 = event_record->field_6;
                if (value_22 != previous_record->field_6 && time_of_match != 0) {
                    event_record->field_8 = value_22;
                    event_record->field_7 = event_record->field_5;
                    event_record->field_5 = previous_record->field_5;
                    event_record->field_6 = previous_record->field_6;
                    return 0x2177;
                }
                return 0;
            }
        } else if (previous_id == 0x2111) {
            if (event_id == 0x1f46) {
                value_20 = previous_record->field_5;
                if (value_20 == event_record->field_5 && previous_record->field_6 == event_record->field_6) {
                    event_record->field_5 = value_20;
                    event_record->field_6 = previous_record->field_6;
                    event_record->field_7 = previous_record->field_7;
                    event_record->field_8 = previous_record->field_8;
                    event_record->field_9 = previous_record->field_9;
                    return 0x2140;
                }
                return 0;
            }
        } else if (previous_id == 0x210f) {
            if (event_id == 0x1f46) {
                value_19 = previous_record->field_5;
                if (value_19 == event_record->field_5 && previous_record->field_6 == event_record->field_6) {
                    event_record->field_5 = value_19;
                    event_record->field_6 = previous_record->field_6;
                    event_record->field_7 = previous_record->field_7;
                    event_record->field_8 = previous_record->field_8;
                    event_record->field_9 = previous_record->field_9;
                    return 0x2141;
                }
                return 0;
            }
        } else if (previous_id != 0x1fe6 && previous_id != 0x1fe7) {
            if ((previous_id == 0x213e || previous_id == 0x1f71) && event_id == 0x1f46) {
                value_17 = previous_record->field_5;
                if (value_17 == event_record->field_5 && previous_record->field_6 == event_record->field_6) {
                    event_record->field_5 = value_17;
                    event_record->field_6 = previous_record->field_6;
                    event_record->field_7 = previous_record->field_7;
                    event_record->field_8 = previous_record->field_8;
                    event_record->field_9 = previous_record->field_9;
                    return event_id;
                }
            }
            if (previous_id == 0x213e) {
                if (event_id == 0x1f41) {
                    event_record->field_5 = previous_record->field_5;
                    event_record->field_6 = previous_record->field_6;
                    event_record->field_7 = previous_record->field_7;
                    event_record->field_8 = previous_record->field_8;
                    event_record->field_9 = previous_record->field_9;
                    return previous_id;
                }
            } else {
                if (previous_id == 0x1f41) {
                    if (event_id == 0x1f46) {
                        event_record->field_5 = previous_record->field_5;
                        event_record->field_6 = previous_record->field_6;
                        event_record->field_7 = previous_record->field_7;
                        event_record->field_8 = previous_record->field_8;
                        event_record->field_9 = previous_record->field_9;
                        return event_id;
                    }
                    goto go_on_5;
                }
                if (previous_id == 0x2113) {
                    if (event_id >= 0x1f86 && event_id <= 0x1fbe && random_below(3) == 0) {
                        value_16 = previous_record->field_5;
                        if (value_16 == event_record->field_5 && previous_record->field_6 == event_record->field_6) {
                            event_record->field_5 = value_16;
                            event_record->field_6 = previous_record->field_6;
                            event_record->field_7 = previous_record->field_7;
                            event_record->field_8 = previous_record->field_8;
                            event_record->field_9 = previous_record->field_9;
                            return event_id;
                        }
                    }
                    if (event_id == 0x1f62 || event_id == 0x2150) {
                        return -0x2153;
                    }
                    goto go_on_5;
                }
                if (previous_id == 0x1f47) {
                    if (event_id == 0x1f44) {
                        value_15 = previous_record->field_5;
                        if (value_15 == event_record->field_5 && previous_record->field_6 == event_record->field_6) {
                            event_record->field_5 = value_15;
                            event_record->field_6 = previous_record->field_6;
                            event_record->field_7 = previous_record->field_7;
                            event_record->field_8 = previous_record->field_8;
                            event_record->field_9 = previous_record->field_9;
                            return event_id;
                        }
                        return 0;
                    }
                    if (event_id == 0x1f43) {
                        value_14 = previous_record->field_5;
                        if (value_14 == event_record->field_5 && previous_record->field_6 == event_record->field_6) {
                            event_record->field_5 = value_14;
                            event_record->field_6 = previous_record->field_6;
                            event_record->field_7 = previous_record->field_7;
                            event_record->field_8 = previous_record->field_8;
                            event_record->field_9 = previous_record->field_9;
                            return event_id;
                        }
                        return 0;
                    }
                    if (event_id != 0x1f45 && event_id != 0x20de) {
                        goto go_on_5;
                    }
                    value_11 = previous_record->field_5;
                    if (value_11 == event_record->field_5 && previous_record->field_6 == event_record->field_6) {
                        event_record->field_5 = value_11;
                        event_record->field_6 = previous_record->field_6;
                        event_record->field_7 = previous_record->field_7;
                        event_record->field_8 = previous_record->field_8;
                        event_record->field_9 = previous_record->field_9;
                        return event_id;
                    }
                    goto go_on_5;
                }
                if (previous_id == 0x1f4d) {
                    if (event_id == 0x1f4a) {
                        if (random_below(2) != 0) {
                            value_12 = previous_record->field_5;
                            value_13 = event_record->field_5;
                            if (value_12 == value_13 && (previous_record->field_6 == event_record->field_6 && previous_record->field_7 == event_record->field_7 && previous_record->field_8 == event_record->field_8 || value_12 == value_13 && previous_record->field_6 == event_record->field_6 && (previous_record->field_7 == -1 || event_record->field_7 == -1))) {
                                event_record->field_5 = value_12;
                                event_record->field_6 = previous_record->field_6;
                                event_record->field_7 = previous_record->field_7;
                                event_record->field_8 = previous_record->field_8;
                                event_record->field_9 = previous_record->field_9;
                                return 0x1f4a;
                            }
                        }
                        return 0;
                    }
                    goto go_on_5;
                }
                if (previous_id == 0x1f43) {
                    if (event_id == 0x1f9d) {
                        if (random_below(2) != 0) {
                            event_record->field_5 = previous_record->field_5;
                            event_record->field_6 = previous_record->field_6;
                            event_record->field_7 = previous_record->field_7;
                            event_record->field_8 = previous_record->field_8;
                            event_record->field_9 = previous_record->field_9;
                            return previous_id;
                        }
                        return 0;
                    }
                    goto go_on_5;
                }
                if ((previous_id == 0x1f62 || previous_id == 0x1f63 || previous_id == 0x2150) && event_id == 0x1f46) {
                    value_10 = previous_record->field_5;
                    if (value_10 == event_record->field_5 && previous_record->field_6 == event_record->field_6) {
                        event_record->field_5 = value_10;
                        event_record->field_6 = previous_record->field_6;
                        event_record->field_7 = previous_record->field_7;
                        event_record->field_8 = previous_record->field_8;
                        event_record->field_9 = previous_record->field_9;
                        return previous_id;
                    }
                }
                if (previous_id == 0x1f5d) {
                    if (event_id == 0x1f6f) {
                        event_record->field_5 = previous_record->field_5;
                        event_record->field_6 = previous_record->field_6;
                        event_record->field_7 = previous_record->field_7;
                        event_record->field_8 = previous_record->field_8;
                        event_record->field_9 = previous_record->field_9;
                        return 0x2143;
                    }
                    goto go_on_5;
                }
                if (previous_id >= 0x2021 && previous_id <= 0x20d0 && event_id == 0x1f46 && previous_record->field_7 == event_record->field_5 && previous_record->field_8 == event_record->field_6) {
                    event_record->field_5 = previous_record->field_5;
                    event_record->field_6 = previous_record->field_6;
                    event_record->field_7 = previous_record->field_7;
                    event_record->field_8 = previous_record->field_8;
                    event_record->field_9 = previous_record->field_9;
                    return previous_id;
                }
                if (previous_id == 0x1f60) {
                    if (event_id == 0x1f6f) {
                        event_record->field_5 = previous_record->field_5;
                        event_record->field_6 = previous_record->field_6;
                        event_record->field_7 = previous_record->field_7;
                        event_record->field_8 = previous_record->field_8;
                        event_record->field_9 = previous_record->field_9;
                        return event_id;
                    }
                    goto go_on_5;
                }
                if (previous_id == 0x1f46) {
                    if (event_id == 0x1f70) {
                        event_record->field_5 = previous_record->field_5;
                        event_record->field_6 = previous_record->field_6;
                        event_record->field_7 = previous_record->field_7;
                        event_record->field_8 = previous_record->field_8;
                        event_record->field_9 = previous_record->field_9;
                        return event_id;
                    }
                    goto go_on_5;
                }
                if (previous_id == 0x1f84) {
                    if (event_id == 0x1f75) {
                        if (random_below(3) != 0) {
                            event_record->field_5 = previous_record->field_5;
                            event_record->field_6 = previous_record->field_6;
                            event_record->field_7 = previous_record->field_7;
                            event_record->field_8 = previous_record->field_8;
                            event_record->field_9 = previous_record->field_9;
                            return 0x2144;
                        }
                        return 0;
                    }
                    goto go_on_5;
                }
                if (previous_id == 0x1f85) {
                    if (event_id == 0x1f75) {
                        if (random_below(3) != 0) {
                            event_record->field_5 = previous_record->field_5;
                            event_record->field_6 = previous_record->field_6;
                            event_record->field_7 = previous_record->field_7;
                            event_record->field_8 = previous_record->field_8;
                            event_record->field_9 = previous_record->field_9;
                            return 0x2145;
                        }
                        return 0;
                    }
                    goto go_on_5;
                }
                if (previous_id == 0x1f80) {
                    if (event_id == 0x1f46) {
                        if (random_below(2) != 0) {
                            value_9 = event_record->field_6;
                            if (previous_record->field_6 != value_9) {
                                event_record->field_8 = value_9;
                                event_record->field_7 = event_record->field_5;
                                event_record->field_5 = previous_record->field_5;
                                event_record->field_6 = previous_record->field_6;
                                event_record->field_9 = previous_record->field_9;
                                return 0x2146;
                            }
                        }
                        event_record->field_5 = previous_record->field_5;
                        event_record->field_6 = previous_record->field_6;
                        event_record->field_7 = previous_record->field_7;
                        event_record->field_8 = previous_record->field_8;
                        event_record->field_9 = previous_record->field_9;
                        return previous_id;
                    }
                    goto go_on_5;
                }
                if (previous_id != 0x1f5e) {
                    goto go_on_4;
                }
            }
            if (event_id == 0x1f46 && random_below(5) != 0) {
                value_7 = event_record->field_6;
                if (previous_record->field_6 == value_7) {
                    value_8 = event_record->field_5;
                    if (previous_record->field_5 != value_8) {
                        event_record->field_7 = value_8;
                        event_record->field_8 = value_7;
                        event_record->field_5 = previous_record->field_5;
                        event_record->field_6 = previous_record->field_6;
                        event_record->field_9 = previous_record->field_9;
                        return 0x2147;
                    }
                }
            }
            go_on_4:;
            if (previous_id == 0x2148) {
                if (event_id != 0x1f60 && event_id != 0x1f5f) {
                    goto go_on_5;
                }
                event_record->field_5 = previous_record->field_5;
                event_record->field_6 = previous_record->field_6;
                event_record->field_7 = previous_record->field_7;
                event_record->field_8 = previous_record->field_8;
                event_record->field_9 = previous_record->field_9;
                return 0x2149;
            }
            if (previous_id == 0x214a) {
                if (event_id != 0x1f60 && event_id != 0x1f5f) {
                    goto go_on_5;
                }
                event_record->field_5 = previous_record->field_5;
                event_record->field_6 = previous_record->field_6;
                event_record->field_7 = previous_record->field_7;
                event_record->field_8 = previous_record->field_8;
                event_record->field_9 = previous_record->field_9;
                return 0x214b;
            }
            if (previous_id == 0x214c) {
                if (event_id != 0x1f60 && event_id != 0x1f5f) {
                    goto go_on_5;
                }
                event_record->field_5 = previous_record->field_5;
                event_record->field_6 = previous_record->field_6;
                event_record->field_7 = previous_record->field_7;
                event_record->field_8 = previous_record->field_8;
                event_record->field_9 = previous_record->field_9;
                return 0x214d;
            }
            if (previous_id >= 0x2021 && previous_id <= 0x20d0) {
                if (event_id >= 0x2021 && event_id <= 0x20d0) {
                    value_6 = event_record->field_9;
                    if (value_6 >= 1 && value_6 <= 20) {
                        value_5 = previous_record->field_9;
                        if (value_5 >= 1 && value_5 <= 20 && event_record->field_5 == previous_record->field_7) {
                            value_4 = previous_record->field_5;
                            if (event_record->field_7 == value_4) {
                                event_record->field_5 = value_4;
                                event_record->field_6 = previous_record->field_6;
                                event_record->field_7 = previous_record->field_7;
                                event_record->field_8 = previous_record->field_8;
                                event_record->field_9 = previous_record->field_9;
                                return 0x214e;
                            }
                        }
                    }
                }
                if (previous_id <= 0x20d0 && event_id == 0x1f47) {
                    value_3 = previous_record->field_9;
                    if (value_3 >= 1 && value_3 <= 20 && random_below(-value_3 + 22) != 0 && previous_record->field_7 == event_record->field_5 && previous_record->field_8 == event_record->field_6) {
                        event_record->field_5 = previous_record->field_5;
                        event_record->field_6 = previous_record->field_6;
                        event_record->field_7 = previous_record->field_7;
                        event_record->field_8 = previous_record->field_8;
                        event_record->field_9 = previous_record->field_9;
                        return previous_id;
                    }
                }
            }
            if (previous_id == 0x214f) {
                if (event_id == 0x1f92) {
                    event_record->field_5 = previous_record->field_5;
                    event_record->field_6 = previous_record->field_6;
                    event_record->field_7 = previous_record->field_7;
                    event_record->field_8 = previous_record->field_8;
                    event_record->field_9 = previous_record->field_9;
                    return previous_id;
                }
            } else {
                if ((previous_id == 0x213e || previous_id == 0x1f71 || previous_id == 0x1f72) && event_id == 0x1f75) {
                    event_record->field_5 = previous_record->field_5;
                    event_record->field_6 = previous_record->field_6;
                    event_record->field_7 = previous_record->field_7;
                    event_record->field_8 = previous_record->field_8;
                    event_record->field_9 = previous_record->field_9;
                    return 0x2151;
                }
                if (previous_id == 0x1f40) {
                    if (event_id == 0x1f9d) {
                        event_record->field_5 = previous_record->field_5;
                        event_record->field_6 = previous_record->field_6;
                        event_record->field_7 = previous_record->field_7;
                        event_record->field_8 = previous_record->field_8;
                        event_record->field_9 = previous_record->field_9;
                        return event_id;
                    }
                    goto go_on_5;
                }
                if (previous_id == 0x2021) {
                    if (event_id == 0x1f62 || event_id == 0x1f63 || event_id == 0x2150) {
                        return -0x2153;
                    }
                } else {
                    if (previous_id == 0x1f55) {
                        if (event_id == 0x1f40) {
                            return -0x2152;
                        }
                        goto go_on_5;
                    }
                    if (previous_id == 0x2113) {
                        if (event_id == 0x1f62 || event_id == 0x2150) {
                            return -0x2153;
                        }
                        goto go_on_5;
                    }
                    if (previous_id < 0x2021 || previous_id > 0x20d0) {
                        goto go_on_5;
                    }
                }
                if (event_id == 0x1f70) {
                    if (previous_record->field_6 == event_record->field_6) {
                        return -0x2157;
                    }
                    goto go_on_6;
                }
            }
        } else if (event_id == 0x1f46) {
            value_18 = previous_record->field_5;
            if (value_18 == event_record->field_5 && previous_record->field_6 == event_record->field_6) {
                event_record->field_5 = value_18;
                event_record->field_6 = previous_record->field_6;
                event_record->field_7 = previous_record->field_7;
                event_record->field_8 = previous_record->field_8;
                event_record->field_9 = previous_record->field_9;
                return 0x2142;
            }
            return 0;
        }
    }
    go_on_5:;
    if (event_id >= 0x2076 && event_id <= 0x20d0 && previous_id == 0x2113) {
        if (previous_record->field_5 == event_record->field_5 && previous_record->field_6 == event_record->field_6) {
            return -0x2159;
        }
        return 0;
    }
    go_on_6:;
    if ((previous_id == 0x215b || previous_id == 0x215c || previous_id == 0x215a || previous_id == 0x215e || previous_id == 0x215f || previous_id == 0x215d) && event_id == 0x1f70) {
        return -0x2157;
    }
    if (previous_id == 0x1f70) {
        if (event_id == 0x1f76 && previous_record->field_6 != event_record->field_6) {
            event_record->field_5 = previous_record->field_5;
            event_record->field_6 = previous_record->field_6;
            event_record->field_7 = previous_record->field_7;
            event_record->field_8 = previous_record->field_8;
            event_record->field_9 = previous_record->field_9;
            return 0x2165;
        }
        return 0;
    }
    if (previous_id == 0x2150) {
        if (event_id == 0x1f75) {
            event_record->field_5 = previous_record->field_5;
            event_record->field_6 = previous_record->field_6;
            event_record->field_7 = previous_record->field_7;
            event_record->field_8 = previous_record->field_8;
            event_record->field_9 = previous_record->field_9;
            return 0x2151;
        }
        return 0;
    }
    if ((previous_id == 0x1f4b || previous_id == 0x1f4c || previous_id == 0x1f4e || previous_id == 0x1f4f || previous_id == 0x1f50 || previous_id == 0x1f51 || previous_id == 0x1f52 || previous_id == 0x1f53) && (event_id == 0x1f4b || event_id == 0x1f4c || event_id == 0x1f4e || event_id == 0x1f4f || event_id == 0x1f50 || event_id == 0x1f51 || event_id == 0x1f52 || event_id == 0x1f53) && random_below(2) != 0) {
        return -0x2169;
    }
    if (previous_id == 0x216e) {
        if (event_id == 0x1f44 && previous_record->field_5 == event_record->field_5 && previous_record->field_6 == event_record->field_6) {
            return previous_id;
        }
        return 0;
    }
    if (previous_id != 0x1f80 && previous_id != 0x2131 && previous_id != 0x2130 || event_id != 0x1f46) {
        if ((previous_id == 0x1f73 || previous_id >= 0x20b9 && previous_id <= 0x20c4 || previous_id >= 0x20c5 && previous_id == 0x20d0 || previous_id == 0x1f80) && (event_id == 0x1f46 || event_id == 0x1f47)) {
            event_record->field_5 = previous_record->field_5;
            event_record->field_6 = previous_record->field_6;
            event_record->field_7 = previous_record->field_7;
            event_record->field_8 = previous_record->field_8;
            event_record->field_9 = previous_record->field_9;
            return previous_id;
        }
        return 0;
    }
    event_record->field_5 = previous_record->field_5;
    event_record->field_6 = previous_record->field_6;
    event_record->field_7 = previous_record->field_7;
    event_record->field_8 = previous_record->field_8;
    event_record->field_9 = previous_record->field_9;
    return previous_id;
}
