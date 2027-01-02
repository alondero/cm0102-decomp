// match_eng.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_006b7e50 exact
struct fn_005961c0_006dbb10 { u8 body[0xd0]; fn_005961c0_006dbb10(); ~fn_005961c0_006dbb10(); };
struct MatchPlayerObject { u8 body[0x1be]; MatchPlayerObject(); ~MatchPlayerObject(); };  // fn_006eada0_006ebd60
struct FormationObject { u8 body[0x18e3]; FormationObject(); ~FormationObject() {} };  // fn_005b27c0_005a53c0
#pragma pack(push, 1)
struct MatchEngineObject {  // fn_006b7e50
    u8 gap_0[0x4796];
    MatchPlayerObject m_4796[40];
    u8 gap_8d46[0x2ec];
    fn_005961c0_006dbb10 m_9032[2];
    u8 gap_91d2[0x10];
    FormationObject m_91e2[2];
    FormationObject m_c3a8[2];
    MatchEngineObject();
};
#pragma pack(pop)

MatchEngineObject::MatchEngineObject()
{
    MatchEng *self = (MatchEng *)this;
    u8 frame[4];
    ((MatchOfficial *)((s32)self + 0xf5b2))->construct_match_official();
    self->rated_performer_list = 0;
}

// fn_006b7f20 plays
struct T {
    s32 get_field_1bc();  // fn_00717400
    u32 set_up_match(MatchFixture *, s8, s32, s8);  // fn_006b7f20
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
struct MatchEventsObject { u8 body[0x2db1]; MatchEventsObject(u8); };  // fn_006d5bf0
struct ListObject { u8 body[0xe]; ListObject(); };  // fn_0068d020
#pragma pack(1)
void before() {}

u32 T::set_up_match(MatchFixture *fixture, s8 mode, s32 flag_a, s8 flag_b)
{
    struct Frame {
        u8 unused[6];
        s8 away_squad_size;
        s8 home_squad_size;
        u8 unused_2[12];
        char text[200];
        u8 unused_3[524];
    } frame;
    MatchEng *self = (MatchEng *)this;
    u32 o_frame_28_2_plain[2];
    u32 o_frame_28_plain[2];
    char frame__0[40];
    s32 shared_value;
    s8 next_team_index_2;
    s8 team_index;
    Nation *is_human_club_3;
    Nation *nation;
    Club *club;
    s8 value_5;
    LinkedList *linked_list;
    s8 captain;
    s32 match_player_address;
    s8 reserve;
    MatchFixture *fixture_4;
    Club *club_2;
    StaffContracts *contract;
    Person *person;
    s8 age;
    s8 age_2;
    s32 days_since;
    LinkedList *linked_list_2;
    s8 own_player_shirt;
    s8 reserve_2;
    MatchFixture *fixture_5;
    Club *club_3;
    s8 event_team_index;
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
    s8 age_3;
    s8 professionalism_plus_pressure;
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
    s32 player_record;
    s16 result_2;
    s16 count;
    s32 unfamiliarity_chance_bonus;
    Person *person_2;
    s8 pressure;
    s8 ambition;
    s8 professionalism;
    s16 current_reputation;
    s32 position_flags;
    s32 position_unfamiliarity;
    s16 player_flags_2;
    s16 player_flags_with_bit_4;
    s8 *player_3;
    s16 field_1bc_copy;
    s32 field_1bc;
    Friendly *friendly;
    s8 own_player_shirt_3;
    s8 own_player_shirt_4;
    s8 own_player_shirt_5;
    s8 own_player_shirt_6;
    MatchEng2 *match_eng2;
    MatchFixture *preferences_2;
    s8 arguments;
    s32 preferences_id;
    MatchFixture *preferences_3;
    s8 arguments_2;
    s32 preferences_id_2;
    double number_3;
    float number_4;
    float number_5;
    double number_6;
    s32 breakdown;
    double number_7;
    MatchFixture *preferences_4;
    NonPlayer *non_player;
    double number_8;
    MatchFixture *preferences_5;
    s16 official_id_2;
    s32 count_2;
    s8 *count_3;
    s32 left;
    s8 *count_4;
    s32 team_stats_address;
    s32 count_7;
    s16 *count_5;
    s32 *count_6;
    s32 dy;
    s32 dy_2;
    s32 dx;
    s32 angle;
    double number_9;
    s32 dx_2;
    s32 zero_bound;
    s32 dy_3;
    u16 fixture_flags;
    MatchFixture *fixture_3;
    s8 pitch_condition_2;
    s8 crowd_value;
    MatchWeather *conditions;
    self->fixture = fixture;
    self->match_period = 0;
    self->temperament_incident_state = 0;
    memset((s32 *)((s32)self + 542), 0, 0x1f40);
    self->is_setting_up = 0;
    self->temperament_incident_count = 0;
    self->field_1cc = 0;
    self->field_1cb = 0;
    self->field_1d6 = ((Club *)(self->fixture->home_club))->reputation;
    self->field_1d8 = ((Club *)(self->fixture->away_club))->reputation;
    self->field_af = 0;
    self->field_b0 = 0;
    self->field_f596 = 0;
    self->field_f59a = 0;
    self->last_shot_minute = -1;
    self->last_shot_team = 0;
    self->field_8d4a = -1;
    if (((Bits0_4 *)&fixture->substitute_rules)->field > 9) {
        self->fixture->substitute_rules = self->fixture->substitute_rules & 0xfff9 | 9;
    }
    if ((u8)(*(s8 *)((s32)fixture + 77) & 240) > 144) {
        self->fixture->substitute_rules = self->fixture->substitute_rules & 0xff9f | 144;
    }
    conditions = (MatchWeather *)&self->weather_conditions;
    match_weather->get_match_weather(conditions, self->fixture);
    self->pitch_condition = match_weather->get_pitch_condition(conditions, self->fixture);
    ((Bits16_12_2 *)&self->fixture->substitute_rules)->field = (s8)(match_weather->get_postponement_reason(self->fixture) & 3);
    fixture_3 = self->fixture;
    fixture_flags = fixture_3->substitute_rules;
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
        self->fixture->substitute_rules = self->fixture->substitute_rules & 0xcfff;
    } else {
        fixture_3->substitute_rules = fixture_flags & 0xcfff;
    }
    self->alert_minute = -1;
    go_on:;
    self->first_team_set_pieces = (Row216 *)((s32)self + 0x97cd);
    self->second_team_set_pieces = (Row216 *)((s32)self + 0xb9f8);
    self->field_8ebc = (s32)self + 0x930f;
    self->field_8ec0 = (s32)self + 0xabf2;
    self->field_8ec4 = (s32)self + 0x9330;
    self->field_8ec8 = (s32)self + 0xac13;
    if (is_direction_table_unbuilt != 0) {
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
                    zero_bound = 0;
                    dy_3 = dy_2;
                    if (dy_2 < 0) {
                        if (dx == 0) {
                            angle = 270;
                            *(s16 *)((u32)direction_table + (dy * 48 + dx++ * 2)) = angle;
                            dx_2 = dx;
                            continue;
                        }
                        zero_bound = 0;
                        dy_3 = dy_2;
                    }
                    if (dy_3 > zero_bound) {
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
                    } else if (dy_3 >= zero_bound) {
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
        is_direction_table_unbuilt = 0;
    }
    self->injury_count = 0;
    self->field_8eba = 0;
    self->match_clock = 0;
    self->added_time = 0;
    self->has_pending_injury = 0;
    self->period_end_clock = 495;
    self->field_8ed2 = 0;
    self->golden_goal_scored = 0;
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
    self->keeper_parried = 0;
    self->field_8 = 0;
    self->field_9 = 0;
    self->field_6 = 0;
    self->field_7 = 0;
    self->field_1a5 = 0;
    self->field_1a6 = 0;
    self->chance_quality = 0;
    self->buildup_quality = 0;
    self->field_1ab = -1;
    self->field_1ac = -1;
    self->field_476a = -0x3b860000;
    self->field_476e = -0x3b860000;
    self->action_delay_ticks = 0;
    self->field_1c6 = 0;
    self->field_1c7 = 0;
    self->delayed_ball_player = 0;
    self->set_piece_push_up = 0;
    self->clean_first_touch = 0;
    self->field_8d48 = 0;
    self->field_8d49 = 0;
    self->foul_action = -1;
    self->offending_player = 0;
    self->fouled_player = 0;
    self->offside_player = 0;
    self->pending_foul_type = 0;
    self->foul_spot_column = -1;
    self->foul_spot_row = -1;
    self->foul_reason = -1;
    self->foul_severity = -1;
    self->field_478a = 0;
    self->field_2 = -1;
    self->field_3 = -1;
    count_5 = self->field_200;
    count_6 = self->home_low_rows_counts;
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
    self->possession_history_index = 0;
    self->last_action = -1;
    self->ball_direction = 180;
    self->loose_ball_power = 0;
    self->ball_carrier = 0;
    self->ball_height = 0;
    self->last_passer = 0;
    self->delivery_target = 0;
    self->field_f57e = 0;
    self->blocking_player = 0;
    self->priority_player = 0;
    self->home_nearest_player = 0;
    self->away_nearest_player = 0;
    self->previous_passer = 0;
    self->pass_receiver = 0;
    self->field_f58e = 0;
    self->field_f592 = 0;
    memset((s32 *)((s32)self + 0x215e), 0, 0x25f8);
    self->first_team_keeper = 0;
    self->second_team_keeper = 0;
    count_3 = (s8 *)((s32)self + 0x8d46);
    team_stats_address = (s32)&self->home_goals;
    do {
        *(s8 *)(team_stats_address - 1) = 0;
        ((Block134 *)team_stats_address)->field_0 = 0;
        ((Block134 *)team_stats_address)->field_1 = 0;
        ((Block134 *)team_stats_address)->field_2 = 0;
        ((Block134 *)team_stats_address)->field_25 = 0;
        ((Block134 *)team_stats_address)->field_27 = 0;
        ((Block134 *)team_stats_address)->field_29 = 0;
        ((Block134 *)team_stats_address)->field_2b = 0;
        ((Block134 *)team_stats_address)->field_2d = 0;
        ((Block134 *)team_stats_address)->field_2f = 0;
        ((Block134 *)team_stats_address)->field_31 = 0;
        ((Block134 *)team_stats_address)->field_6 = 0;
        ((Block134 *)team_stats_address)->field_7 = 0;
        ((Block134 *)team_stats_address)->field_8 = 0;
        ((Block134 *)team_stats_address)->field_9 = 0;
        ((Block134 *)team_stats_address)->field_a = 0;
        ((Block134 *)team_stats_address)->field_b = 0;
        ((Block134 *)team_stats_address)->field_3 = 0;
        ((Block134 *)team_stats_address)->field_4 = 0;
        ((Block134 *)team_stats_address)->field_c = 0;
        ((Block134 *)team_stats_address)->field_d = 0;
        ((Block134 *)team_stats_address)->field_33 = 0;
        ((Block134 *)team_stats_address)->field_e = 0;
        ((Block134 *)team_stats_address)->field_f = 0;
        ((Block134 *)team_stats_address)->field_5 = 0;
        count_4 = (s8 *)(team_stats_address + 22);
        for (left = 5; left != 0; left--) {
            count_4[-5] = 0;
            *count_4 = 0;
            count_4[5] = 0;
            count_4[10] = 0;
            count_4++;
        }
        *count_3 = 0;
        team_stats_address += 54;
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
    self->update_period_statistics_enabled = flag_b;
    self->home_kit_choice = count_distinct_colour_pairs((s32)self->fixture->home_club, (Person *)self->fixture->away_club, 1);
    self->away_kit_choice = count_distinct_colour_pairs((s32)self->fixture->away_club, (Person *)self->fixture->home_club, 0);
    if (officials_2 != 0 && fixture->fixture_type != -2) {
        official_id_2 = fixture->official_id;
        if (official_id_2 > -1) {
            ((MatchOfficial *)((s32)self + 0xf5b2))->set_up_match_official(self, (OfficialProfile *)((s32)officials + official_id_2 * 43));
        } else {
            ((MatchOfficial *)((s32)self + 0xf5b2))->set_up_match_official(self, 0);
        }
    } else {
        ((MatchOfficial *)((s32)self + 0xf5b2))->set_up_match_official(self, 0);
    }
    preferences_5 = self->fixture;
    if (preferences_5->fixture_type != -2 && preferences_5->competition->id != RESERVE) {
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
        preferences_4 = self->fixture;
        non_player = ((Person *)preferences_4->home_club)->non_player;
        if ((s32)non_player != (s32)preferences_4->stadium && non_player != ((Person *)preferences_4->away_club)->non_player) {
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
    arguments_2 = ((MatchMan *)((s32)self + 0x9032))->set_up_match_manager(self, (Person *)(s32)((Club *)(self->fixture->home_club))->manager, (s32)self->fixture->home_club + 215, (MatchPlayer *)((s32)self + 0x4796), 0, self->fixture->home_club, self->fixture->away_club, (Preferences *)self->fixture, (u32)&frame.home_squad_size);
    if (arguments_2 < 11) {
        Date date(self->fixture->match_day, self->fixture->match_year);
        date.format_short_weekday_date(frame.text, 200, 255);
        preferences_3 = self->fixture;
        preferences_id_2 = preferences_3->fixture_type;
        if (preferences_id_2 != -2) {
            if (preferences_id_2 != -1) {
                print_to_text(text_buffer, home_players_error_text, arguments_2, (s32)preferences_3->home_club + 56, (s32)preferences_3->away_club + 56, ((Club *)preferences_3->competition)->short_name, frame.text);
            } else {
                print_to_text(text_buffer, home_players_error_text, arguments_2, (s32)preferences_3->home_club + 56, (s32)preferences_3->away_club + 56, set_up_match_text_1, frame.text);
            }
        } else {
            print_to_text(text_buffer, home_players_error_text, arguments_2, (s32)preferences_3->home_club + 56, (s32)preferences_3->away_club + 56, set_up_match_text_2, frame.text);
        }
        REPORT_ERROR(match_eng_source, 612);
    }
    arguments = ((MatchMan *)((s32)self + 0x9102))->set_up_match_manager(self, (Person *)(s32)((Club *)(self->fixture->away_club))->manager, (s32)self->fixture->away_club + 215, (MatchPlayer *)((s32)self + 0x6a6e), 1, self->fixture->away_club, self->fixture->home_club, (Preferences *)self->fixture, (u32)&frame.away_squad_size);
    if (arguments < 11) {
        Date o_frame_28_2(self->fixture->match_day, self->fixture->match_year);
        o_frame_28_2.format_short_weekday_date(frame.text, 200, 255);
        preferences_2 = self->fixture;
        preferences_id = preferences_2->fixture_type;
        if (preferences_id != -2) {
            if (preferences_id != -1) {
                print_to_text(text_buffer, away_players_error_text, arguments, (s32)preferences_2->home_club + 56, (s32)preferences_2->away_club + 56, ((Club *)preferences_2->competition)->short_name, frame.text);
            } else {
                print_to_text(text_buffer, away_players_error_text, arguments, (s32)preferences_2->home_club + 56, (s32)preferences_2->away_club + 56, set_up_match_text_1, frame.text);
            }
        } else {
            print_to_text(text_buffer, away_players_error_text, arguments, (s32)preferences_2->home_club + 56, (s32)preferences_2->away_club + 56, set_up_match_text_2, frame.text);
        }
        REPORT_ERROR(match_eng_source, 652);
    }
    if (frame.away_squad_size + frame.home_squad_size < 5 && flag_b == 0) {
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
        match_eng2 = (MatchEng2 *)new MatchEventsObject(self->update_period_statistics_enabled);
        self->commentary = match_eng2;
        self->field_8e9d = 1;
        self->commentary->highlight_level = 1;
    }
    self->update_team_morale(0);
    self->update_team_morale(1);
    self->assign_formation_markers();
    self->is_setting_up = 1;
    own_player_shirt_6 = tactics_manager->find_captain_shirt(self->fixture->home_club, self->fixture->home_is_first_team == 0, 0);
    switch ((s32)self + own_player_shirt_6 * 446) {
    default:
        own_player_shirt_5 = tactics_manager->find_captain_shirt(self->fixture->home_club, self->fixture->home_is_first_team == 0, 0);
        self->field_f5cd = *(s8 *)((s32)self + own_player_shirt_5 * 446 + 0x4796);
        break;
    case -18326:
        self->field_f5cd = -1;
        break;
    }
    own_player_shirt_4 = tactics_manager->find_captain_shirt(self->fixture->away_club, self->fixture->away_is_first_team == 0, 0);
    switch ((s32)self + own_player_shirt_4 * 446) {
    default:
        own_player_shirt_3 = tactics_manager->find_captain_shirt(self->fixture->away_club, self->fixture->away_is_first_team == 0, 0);
        self->field_f603 = *(s8 *)((s32)self + own_player_shirt_3 * 446 + 0x6a6e);
        break;
    case -27246:
        self->field_f603 = -1;
        break;
    }
    shared_value = (u32)new ListObject();
    self->rated_performer_list = (LinkedList *)shared_value;
    if (shared_value != 0) {
        shared_value = is_national_team(self->fixture->home_club);
        if (shared_value == 0) {
            if (self->match_mode == 0) {
                value_5 = fixture->home_is_first_team;
                shared_value = (u8)value_5;
                if (value_5 != 0) {
                    shared_value = (s32)self->fixture->competition;
                    if (shared_value != 0) {
                        friendly = friendly_manager;
                        if (friendly != 0) {
                            shared_value = friendly->is_any_friendly_competition((Competition *)shared_value);
                            if (shared_value != 0) {
                                goto go_on_10;
                            }
                        }
                        *(s32 *)((u8 *)&frame__0 + 21) = -1;
                        team_index = 0;
                        do {
                            match_player_address = (s32)self + team_index * 0x22d8 + 0x4796;
                            nation = 0;
                            while ((s32)nation < 20) {
                                if (*(s8 *)(match_player_address + 25) >= 0) {
                                    person = (Person *)*(s32 *)(match_player_address + 105);
                                    if (team_index != 0) {
                                        club = self->fixture->away_club;
                                    } else {
                                        club = self->fixture->home_club;
                                    }
                                    is_human_club_3 = (Nation *)is_national_team(club);
                                    if (is_human_club_3 == 0) {
                                        is_human_club_3 = club->nation;
                                        if (is_human_club_3 != 0) {
                                            if (person->player != 0) {
                                                contract = (StaffContracts *)contract_manager_2->find_contract_with_club(person, club);
                                                if (contract != 0) {
                                                    position_flags = get_position_flags(person);
                                                    field_1bc = ((T *)match_player_address)->get_field_1bc();
                                                    player_flags_2 = ((PlayerMatchStats *)match_player_address)->get_secondary_player_flags();
                                                    if (((s8)(contract->get_concerns() & 64) != 0 || (contract->complaint_flags & 0x2000000) != 0) && (s16)position_flags != 0) {
                                                        if ((s16)(player_flags_2 & position_flags) != player_flags_2) {
                                                            field_1bc_copy = field_1bc;
                                                            if ((s16)(field_1bc_copy & position_flags) == field_1bc_copy) {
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
                                                        self->rated_performer_list->append_item((u32)&frame__0, 25);
                                                        goto go_on_7;
                                                    }
                                                    field_1bc_copy = field_1bc;
                                                    go_on_6:;
                                                    if (person->club_job != 12 && (s16)position_flags != 0 && (s16)(player_flags_2 & position_flags) != player_flags_2 && (s16)(field_1bc_copy & position_flags) != field_1bc_copy) {
                                                        if ((s16)position_flags == 1) {
                                                            position_unfamiliarity = 6;
                                                        } else {
                                                            player_flags_with_bit_4 = player_flags_2 | 4;
                                                            if (player_flags_with_bit_4 != 0 && (player_3 = (s8 *)person->player, player_3[17] < 10 && player_3[18] < 10)) {
                                                                position_unfamiliarity = 2;
                                                            } else if (player_flags_with_bit_4 != 0 && (s16)(position_flags | 4) != 0) {
                                                                position_unfamiliarity = -1;
                                                            } else if ((s16)(player_flags_2 | 16) != 0 && (s16)(position_flags | 16) != 0) {
                                                                position_unfamiliarity = 0;
                                                            } else if ((s16)(player_flags_2 | 64) != 0 && (s16)(position_flags | 64) != 0) {
                                                                position_unfamiliarity = 0;
                                                            } else {
                                                                position_unfamiliarity = 1;
                                                            }
                                                        }
                                                        if (club != 0) {
                                                            current_reputation = person->player->current_reputation;
                                                            if (current_reputation > 3250 && (current_reputation > 0x1d4c || (s16)(person->ambition * 25 + position_unfamiliarity * 500 + current_reputation) > club->reputation)) {
                                                                professionalism = person->professionalism;
                                                                if (professionalism < 15) {
                                                                    ambition = person->ambition;
                                                                    if (ambition > 5 && person->temperament + professionalism < 25) {
                                                                        unfamiliarity_chance_bonus = 0;
                                                                        if ((s16)position_unfamiliarity == 6) {
                                                                            unfamiliarity_chance_bonus = 25;
                                                                        } else if ((s16)position_unfamiliarity == 2) {
                                                                            unfamiliarity_chance_bonus = 5;
                                                                        } else if ((s16)position_unfamiliarity == 0) {
                                                                            unfamiliarity_chance_bonus = -3;
                                                                        }
                                                                        if (professionalism == 1) {
                                                                            count = unfamiliarity_chance_bonus + 20;
                                                                        } else if (professionalism < 6) {
                                                                            count = unfamiliarity_chance_bonus + 10;
                                                                        } else {
                                                                            count = unfamiliarity_chance_bonus + 5;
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
                                                                        if (pressure > 10 && *(s8 *)&person->age < 24 && ambition > 15) {
                                                                            count += 5;
                                                                        }
                                                                        if (pressure == 1) {
                                                                            count -= 10;
                                                                        } else if (pressure < 6) {
                                                                            count -= 5;
                                                                        }
                                                                        if (contract->complaint_flags != 0) {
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
                                                                            self->rated_performer_list->append_item((u32)&frame__0, 25);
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
                                                        player_record = *(s32 *)(match_player_address + 109);
                                                        if (*(s8 *)(player_record + 47) > random_below(7) + 6 && *(s16 *)(player_record + 11) > 3750 && person->professionalism < 7 && person->professionalism < random_below(15)) {
                                                            result = random_below(*(s16 *)(*(s32 *)(match_player_address + 109) + 11));
                                                            if (result > random_below(club->reputation) && (contract->complaint_flags & 0x2f7a0b) != 0) {
                                                                *(s32 *)((u8 *)&frame__0 + 4) = club->id;
                                                                *(s32 *)&frame__0 = person->id;
                                                                fixture_2 = self->fixture;
                                                                *(s32 *)((u8 *)&frame__0 + 8) = contract->complaint_flags;
                                                                *(s8 *)((u8 *)&frame__0 + 13) = team_index;
                                                                *(s8 *)((u8 *)&frame__0 + 14) = 0;
                                                                *(s32 *)((u8 *)&frame__0 + 15) = -1;
                                                                *(s16 *)((u8 *)&frame__0 + 19) = 30;
                                                                if (team_index != 0) {
                                                                    club_4 = fixture_2->away_club;
                                                                    reserve_3 = fixture_2->away_is_first_team == 0;
                                                                } else {
                                                                    club_4 = fixture_2->home_club;
                                                                    reserve_3 = fixture_2->home_is_first_team == 0;
                                                                }
                                                                own_player_shirt_2 = tactics_manager->find_captain_shirt(club_4, reserve_3, 0);
                                                                linked_list_3 = self->rated_performer_list;
                                                                *(s8 *)((u8 *)&frame__0 + 12) = match_player_address == (s32)self + own_player_shirt_2 * 446 + team_index * 0x22d8 + 0x4796;
                                                                linked_list_3->append_item((u32)&frame__0, 25);
                                                            }
                                                        }
                                                    }
                                                    go_on_8:;
                                                    player = person->player;
                                                    age_2 = *(s8 *)&person->age;
                                                    if (player != 0) {
                                                        goalkeeper = player->goalkeeper;
                                                        if (goalkeeper == 20) {
                                                            age_2 -= 2;
                                                        } else if (player->defender == 20) {
                                                            age_2--;
                                                        } else if (player->attacker == 20 || player->attacking_midfielder == 20) {
                                                            age_2++;
                                                        }
                                                        if (goalkeeper != 20 && player->stamina > 15) {
                                                            age_2 -= 2;
                                                        } else {
                                                            stamina_2 = player->stamina;
                                                            if (stamina_2 > 10) {
                                                                age_2--;
                                                            } else if (goalkeeper != 20 && stamina_2 < 6) {
                                                                age_2++;
                                                            }
                                                        }
                                                    }
                                                    if (age_2 < 23) {
                                                        weighted_stat_3 = player_stats->get_weighted_stat(player, 6, 1, 6.5);
                                                        weighted_stat_4 = player_stats->get_weighted_stat(person->player, 6, 17, 6.5);
                                                        age_3 = *(s8 *)&person->age;
                                                        professionalism_plus_pressure = person->professionalism + person->pressure;
                                                        *(float *)&o_frame_28_2_plain = weighted_stat_4;
                                                        limit = professionalism_plus_pressure + age_3 - 30;
                                                        if (limit < 4) {
                                                            limit = 4;
                                                        } else if (age_2 < 18 && limit > 25) {
                                                            limit = 25;
                                                            stamina = person->player->stamina;
                                                            if (stamina < 10) {
                                                                limit = 25 - stamina;
                                                            }
                                                        }
                                                        player_2 = person->player;
                                                        if (player_2 != 0 && person->international_caps == 0 && player_2->current_reputation < 0x1b58 && club->reputation > 3250 && (double)limit < weighted_stat_3 && fixture->home_is_first_team != 0 && random_below(limit) == 0) {
                                                            player_stats_3 = (double *)player_stats;
                                                            if (player_stats_3[3] != 0.0) {
                                                                o_frame_28_2_plain_2 = player_stats_3[2] / player_stats_3[3];
                                                            } else {
                                                                o_frame_28_2_plain_2 = 6.8;
                                                            }
                                                            if (o_frame_28_2_plain_2 > *(float *)&o_frame_28_2_plain) {
                                                                *(s32 *)((u8 *)&frame__0 + 4) = club->id;
                                                                *(s32 *)&frame__0 = person->id;
                                                                *(s32 *)((u8 *)&frame__0 + 8) = contract->complaint_flags;
                                                                *(s8 *)((u8 *)&frame__0 + 13) = team_index;
                                                                *(s8 *)((u8 *)&frame__0 + 14) = 0;
                                                                *(s32 *)((u8 *)&frame__0 + 15) = -1;
                                                                *(s16 *)((u8 *)&frame__0 + 19) = 5;
                                                                event_team_index = team_index;
                                                            } else {
                                                                goto go_on_9;
                                                            }
                                                        } else {
                                                            goto go_on_9;
                                                        }
                                                    } else if (age_2 > 32) {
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
                                                                *(s32 *)((u8 *)&frame__0 + 8) = contract->complaint_flags;
                                                                *(s8 *)((u8 *)&frame__0 + 13) = team_index;
                                                                *(s8 *)((u8 *)&frame__0 + 14) = 0;
                                                                *(s32 *)((u8 *)&frame__0 + 15) = -1;
                                                                *(s16 *)((u8 *)&frame__0 + 19) = 4;
                                                                event_team_index = team_index;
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
                                                    if (event_team_index != 0) {
                                                        club_3 = fixture_5->away_club;
                                                        reserve_2 = fixture_5->away_is_first_team == 0;
                                                    } else {
                                                        club_3 = fixture_5->home_club;
                                                        reserve_2 = fixture_5->home_is_first_team == 0;
                                                    }
                                                    own_player_shirt = tactics_manager->find_captain_shirt(club_3, reserve_2, 0);
                                                    linked_list_2 = self->rated_performer_list;
                                                    *(s8 *)((u8 *)&frame__0 + 12) = match_player_address == (s32)self + own_player_shirt * 446 + team_index * 0x22d8 + 0x4796;
                                                    linked_list_2->append_item((u32)&frame__0, 25);
                                                    go_on_9:;
                                                    if (random_below(person->temperament) == 0 && person->player->dirtiness > 15) {
                                                        days_since = ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap);
                                                        if (days_since > random_below(200) + 50 && age_2 > 23) {
                                                            age = contract->consecutive_matches_played;
                                                            if (age > random_below(4) + 2) {
                                                                *(s32 *)((u8 *)&frame__0 + 4) = club->id;
                                                                *(s32 *)&frame__0 = person->id;
                                                                fixture_4 = self->fixture;
                                                                *(s32 *)((u8 *)&frame__0 + 8) = contract->complaint_flags;
                                                                *(s8 *)((u8 *)&frame__0 + 13) = team_index;
                                                                *(s8 *)((u8 *)&frame__0 + 14) = 0;
                                                                *(s32 *)((u8 *)&frame__0 + 15) = -1;
                                                                *(s16 *)((u8 *)&frame__0 + 19) = 6;
                                                                if (team_index != 0) {
                                                                    club_2 = fixture_4->away_club;
                                                                    reserve = fixture_4->away_is_first_team == 0;
                                                                } else {
                                                                    club_2 = fixture_4->home_club;
                                                                    reserve = fixture_4->home_is_first_team == 0;
                                                                }
                                                                captain = tactics_manager->find_captain_shirt(club_2, reserve, 0);
                                                                linked_list = self->rated_performer_list;
                                                                *(s8 *)((u8 *)&frame__0 + 12) = match_player_address == (s32)self + captain * 446 + team_index * 0x22d8 + 0x4796;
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
                                match_player_address += 446;
                                is_human_club_3 = nation;
                            }
                            next_team_index_2 = team_index + 1;
                            shared_value = (u8)next_team_index_2;
                            team_index = next_team_index_2;
                        } while (next_team_index_2 < 2);
                    }
                }
            } else {
                return 1;
            }
        }
    }
    go_on_10:;
    if (self->match_mode == 0) {
        shared_value = random_below(2);
        if (shared_value != 0) {
            self->kick_off_team = 1;
            self->restart_team = 0;
        } else {
            self->kick_off_team = 0;
            self->restart_team = 1;
        }
        self->restart_type = 8;
        self->kickoff_announced = 0;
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
    void fn_005a8f60();  // do_nothing_at_all
    void delete_all_items();  // fn_0068d040
};

struct fn_005a8f60 { u8 body[1]; fn_005a8f60() {} ~fn_005a8f60(); };
#pragma pack(push, 1)
struct MatchEngineBase {  // fn_006b97a0
    u8 gap_0[0x4796];
    Each1be_fn_006ebd60 m_4796[40];
    u8 gap_8d46[0x2ec];
    Eachd0_fn_006dbb10 m_9032[2];
    u8 gap_91d2[0x10];
    Each18e3_fn_005a53c0 m_91e2[2];
    Each18e3_fn_005a53c0 m_c3a8[2];
    u8 gap_f56e[0x44];
    fn_005a8f60 m_f5b2;
    ~MatchEngineBase();
};
#pragma pack(pop)

MatchEngineBase::~MatchEngineBase()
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

extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 match_eng_source[];
extern "C" u8 message_text[];
extern "C" s32 human_managers;
extern "C" u8 left_button_down[];
extern "C" s32 tactics_manager;
void do_nothing_at_all();  // fn_005a8f60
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
    s8 get_man_status(s8);  // fn_005b57c0
    s32 is_first_option_set(s32);  // fn_005fd480
    u8 play_match_step(s8);  // fn_006b98c0
    s8 resolve_pending_foul();  // fn_006bac40
    void clear_pending_foul();  // fn_006bba10
    void move_loose_ball();  // fn_006bbe40
    s32 find_pass_receiver(s32);  // fn_006bc030
    void set_crowded_half_flag(s8);  // fn_006bd6b0
    void build_player_turn_order();  // fn_006bd760
    s8 end_match_period();  // fn_006bd930
    void play_penalty_shootout_step(s8);  // fn_006be710
    void simulate_match_quickly();  // fn_006beeb0
    s8 is_player_nearest_to_point(s32, s32, s32);  // fn_006c3010
    s32 find_nearest_team_player(s8, s8, s8, s8);  // fn_006c30e0
    void update_offside_lines();  // fn_006c3aa0
    void restart_play();  // fn_006c54a0
    void attempt_pass_to_square(s32, s8);  // fn_006c9cd0
    void find_end_outfield_players();  // fn_006cd660
    s32 get_goalkeeper(s8);  // fn_006ce110
    void update_period_statistics(s16);  // fn_006ce460
    s32 pick_set_piece_taker(s32, s32, s32);  // fn_006ceb90
    void record_possession_square(s8, s8);  // fn_006cf750
    void process_pending_injuries();  // fn_006d0b60
    void pick_man_of_match();  // fn_006d0f80
    void process_fouls(s32);  // fn_006d1210
    void record_referee_rating();  // fn_006d4a20
    void add_match_event(s16, s32, s8, s8, s8, s8, s32);  // fn_006d6f70
    void take_ball_possession();  // fn_006f0630
    void move_player_to_square(s8, s8);  // fn_006f46b0
    void turn_player_towards(s32, s32, s32, s32);  // fn_006f4920
    void update_player_condition();  // fn_006f4aa0
    void recover_after_passage_of_play();  // fn_006f55c0
    void choose_ball_action(s32, s32, s32);  // fn_006f6c00
    void decide_off_ball_move();  // fn_007103e0
    void decide_off_ball_run(s32);  // fn_00713fc0
    s8 is_ball_in_opponent_half();  // fn_00714d00
    s32 get_marking_target();  // fn_007160f0
    s8 roll_composure_check(s32, s32);  // fn_007164b0
    s16 get_player_flags();  // fn_00717410
    void record_formation_results(s32);  // fn_00896290
    void clear_or_restore_selection(s32, s32, s32, s32);  // fn_00896fe0
};

#pragma optimize("p", on)
u8 T::play_match_step(s8 steps)
{
    char unused[512];
    MatchEng *self = (MatchEng *)((s32)this);
    s32 team;
    s32 first_option_set;
    MatchFixture *rated_away_fixture;
    MatchFixture *rated_home_fixture;
    s8 ended_period;
    MatchFixture *match;
    s8 away_goals_to_add;
    s8 home_first_leg;
    MatchFixture *final_fixture;
    s8 home_later_score;
    MatchFixture *second_end_away_fixture;
    s32 is_first_option_set_2;
    MatchFixture *second_end_home_fixture;
    s32 is_first_option_set_3;
    MatchFixture *first_end_away_fixture;
    s32 is_first_option_set_4;
    MatchFixture *first_end_home_fixture;
    s8 result;
    s8 result_2;
    s8 player_nearest_to_point;
    s8 moved_away_keeper_row;
    s8 moved_away_keeper_column;
    s8 is_player_nearest_to_point_2;
    s8 moved_home_keeper_row;
    s8 moved_home_keeper_column;
    s32 nearest_team_player;
    s8 moved_in_far_box;
    s8 moved_away_search_row;
    s8 moved_away_search_column;
    s32 nearest_team_player_2;
    s8 moved_in_near_box;
    s8 moved_ball_row;
    s8 moved_ball_column;
    s8 last_ball_row;
    s8 last_ball_column;
    s32 appended_player;
    s32 turn_order_cursor;
    s16 appended_action;
    MatchPlayer *delayed_player_after_run;
    MatchPlayer *delayed_ball_player;
    s8 ticks_left;
    s8 ball_delay_ticks;
    s32 acted_player;
    s16 acted_action;
    s8 result_3;
    s32 moving_player;
    s32 moves_thinned;
    s8 count;
    s32 pass_receiver;
    s32 passer;
    s8 receiver_marker_count;
    s8 box_ball_row;
    s8 box_ball_column;
    s8 forward_ball_row;
    s8 forward_side;
    s8 passer_ball_row;
    s8 passer_side;
    s8 found_receiver_marker_count;
    s8 i;
    s32 turn_order_slot;
    s8 is_player_nearest_to_point_3;
    s8 away_keeper_ball_row;
    s8 away_keeper_ball_column;
    s8 is_player_nearest_to_point_4;
    s8 home_keeper_ball_row;
    s8 home_keeper_ball_column;
    s32 nearest_team_player_3;
    s8 in_far_box;
    s8 away_search_row;
    s8 away_search_column;
    s32 nearest_team_player_4;
    s8 in_near_box;
    s8 ball_square_row;
    s8 ball_square_column;
    s32 left;
    s32 tiring_away_player;
    s32 left_2;
    s32 tiring_home_player;
    s32 ball_carrier_copy;
    s8 result_4;
    s32 left_3;
    s32 resting_away_player;
    s32 left_4;
    s32 resting_home_player;
    s8 result_5;
    s8 alert_minute_value;
    s32 set_piece_taker;
    s8 restart_kind;
    MatchPlayer *restart_ball_carrier;
    s8 team_2;
    MatchPlayer *late_foul_offender;
    s8 offender_side;
    MatchPlayer *foul_offender;
    MatchPlayer *opposing_ball_carrier;
    s8 opposing_side;
    s32 picked_player;
    s32 picked_player_address;
    s8 result_6;
    s8 result_7;
    s8 count_2;
    s32 random_player;
    s32 random_player_address;
    u32 period_index;
    s32 team_one_offside_line_player;
    s32 team_zero_offside_line_player;
    MatchPlayer *stale_pass_receiver;
    MatchPlayer *stale_previous_passer;
    s32 stale_nearest_away_player;
    s32 stale_nearest_home_player;
    s32 stale_priority_player;
    MatchPlayer *stale_blocking_player;
    s32 value_79;
    MatchPlayer *stale_delivery_target;
    MatchPlayer *stale_last_passer;
    s32 team_3;
    s32 left_5;
    s32 player_flags;
    MatchFixture *quick_away_fixture;
    MatchFixture *quick_home_fixture;
    if (self->match_mode != 0) {
        ((T *)(s32)self)->simulate_match_quickly();
        ((T *)(s32)self)->pick_man_of_match();
        rate_match_performances((s32)self);
        quick_home_fixture = (MatchFixture *)((s32)self->fixture);
        if (quick_home_fixture->home_is_first_team == 0 && is_managed_by_human((s32)quick_home_fixture->home_club, 1, 1, 0, 0) != 0 && ((T *)human_managers)->is_first_option_set((s32)self->fixture->home_club->manager) == 0) {
            ((T *)tactics_manager)->clear_or_restore_selection((s32)self->fixture->home_club, 1, 0, 0);
        }
        quick_away_fixture = (MatchFixture *)((s32)self->fixture);
        if (quick_away_fixture->away_is_first_team == 0 && is_managed_by_human((s32)quick_away_fixture->away_club, 1, 1, 0, 0) != 0 && ((T *)human_managers)->is_first_option_set((s32)self->fixture->away_club->manager) == 0) {
            ((T *)tactics_manager)->clear_or_restore_selection((s32)self->fixture->away_club, 1, 0, 0);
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
        stale_last_passer = (MatchPlayer *)((s32)self->last_passer);
        if (stale_last_passer != 0 && (s32)stale_last_passer->match_engine == 0) {
            *(s32 *)((s32)self + 0xf576) = 0;
        }
        stale_delivery_target = (MatchPlayer *)((s32)self->delivery_target);
        if (stale_delivery_target != 0 && (s32)stale_delivery_target->match_engine == 0) {
            *(s32 *)((s32)self + 0xf57a) = 0;
        }
        value_79 = self->field_f57e;
        if (value_79 != 0 && *(s32 *)(value_79 + 414) == 0) {
            self->field_f57e = 0;
        }
        stale_blocking_player = (MatchPlayer *)((s32)self->blocking_player);
        if (stale_blocking_player != 0 && (s32)stale_blocking_player->match_engine == 0) {
            *(s32 *)((s32)self + 0xf5ae) = 0;
        }
        stale_priority_player = (s32)self->priority_player;
        if (stale_priority_player != 0 && *(s32 *)(stale_priority_player + 414) == 0) {
            *(s32 *)((s32)self + 0x91de) = 0;
        }
        stale_nearest_home_player = self->home_nearest_player;
        if (stale_nearest_home_player != 0 && *(s32 *)(stale_nearest_home_player + 414) == 0) {
            self->home_nearest_player = 0;
        }
        stale_nearest_away_player = self->away_nearest_player;
        if (stale_nearest_away_player != 0 && *(s32 *)(stale_nearest_away_player + 414) == 0) {
            self->away_nearest_player = 0;
        }
        stale_previous_passer = (MatchPlayer *)((s32)self->previous_passer);
        if (stale_previous_passer != 0 && (s32)stale_previous_passer->match_engine == 0) {
            *(s32 *)((s32)self + 0xf5a6) = 0;
        }
        stale_pass_receiver = (MatchPlayer *)((s32)self->pass_receiver);
        if (stale_pass_receiver != 0 && (s32)stale_pass_receiver->match_engine == 0) {
            *(s32 *)((s32)self + 0xf5aa) = 0;
        }
        team_zero_offside_line_player = self->field_f58e;
        if (team_zero_offside_line_player != 0 && *(s32 *)(team_zero_offside_line_player + 414) == 0) {
            self->field_f58e = 0;
        }
        team_one_offside_line_player = self->field_f592;
        if (team_one_offside_line_player != 0 && *(s32 *)(team_one_offside_line_player + 414) == 0) {
            self->field_f592 = 0;
        }
        if (steps != 0) {
            do {
                count_2 = self->temperament_incident_state;
                if (count_2 == 1) {
                    ((T *)(s32)self)->process_fouls(0);
                    steps--;
                } else {
                    period_index = self->match_period - 1;
                    switch ((s32)period_index) {
                    case 0:
                    case 1:
                    case 2:
                        ((T *)(s32)self)->play_penalty_shootout_step(4);
                        if (self->match_period != 0) {
                            steps--;
                        } else {
                            rate_match_performances((s32)self);
                            first_end_home_fixture = (MatchFixture *)((s32)self->fixture);
                            if (first_end_home_fixture->home_is_first_team == 0 && is_managed_by_human((s32)first_end_home_fixture->home_club, 1, 1, 0, 0) != 0) {
                                is_first_option_set_4 = ((T *)human_managers)->is_first_option_set((s32)self->fixture->home_club->manager);
                                if (is_first_option_set_4 == 0) {
                                    ((T *)tactics_manager)->clear_or_restore_selection((s32)self->fixture->home_club, 1, is_first_option_set_4, is_first_option_set_4);
                                }
                            }
                            first_end_away_fixture = (MatchFixture *)((s32)self->fixture);
                            if (first_end_away_fixture->away_is_first_team == 0 && is_managed_by_human((s32)first_end_away_fixture->away_club, 1, 1, 0, 0) != 0) {
                                is_first_option_set_3 = ((T *)human_managers)->is_first_option_set((s32)self->fixture->away_club->manager);
                                if (is_first_option_set_3 == 0) {
                                    ((T *)tactics_manager)->clear_or_restore_selection((s32)self->fixture->away_club, 1, is_first_option_set_3, is_first_option_set_3);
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
                            second_end_home_fixture = (MatchFixture *)((s32)self->fixture);
                            if (second_end_home_fixture->home_is_first_team == 0 && is_managed_by_human((s32)second_end_home_fixture->home_club, 1, 1, 0, 0) != 0) {
                                is_first_option_set_2 = ((T *)human_managers)->is_first_option_set((s32)self->fixture->home_club->manager);
                                if (is_first_option_set_2 == 0) {
                                    ((T *)tactics_manager)->clear_or_restore_selection((s32)self->fixture->home_club, 1, is_first_option_set_2, is_first_option_set_2);
                                }
                            }
                            second_end_away_fixture = (MatchFixture *)((s32)self->fixture);
                            if (second_end_away_fixture->away_is_first_team == 0 && is_managed_by_human((s32)second_end_away_fixture->away_club, 1, 1, 0, 0) != 0) {
                                first_option_set = ((T *)human_managers)->is_first_option_set((s32)self->fixture->away_club->manager);
                                if (first_option_set == 0) {
                                    ((T *)tactics_manager)->clear_or_restore_selection((s32)self->fixture->away_club, 1, first_option_set, first_option_set);
                                }
                            }
                            ((T *)(s32)self)->record_referee_rating();
                            return 2;
                        }
                        break;
                    default:
                        if (self->kickoff_announced == 0 && self->restart_type == 8 && self->golden_goal_scored == 0) {
                            if (self->match_clock <= 1) {
                                ((T *)(s32)self->commentary)->add_match_event(0x212f, (s32)self, -1, self->restart_team, -1, -1, 0);
                            } else {
                                ((T *)(s32)self->commentary)->add_match_event(0x1f74, (s32)self, -1, self->restart_team, -1, -1, 0);
                            }
                            self->kickoff_announced = 1;
                        } else {
                            if (self->restart_type != 0 && count_2 == 0 && self->golden_goal_scored == 0) {
                                while (1) {
                                    result_6 = random_below(2);
                                    result_7 = random_below(20);
                                    count_2++;
                                    random_player_address = (result_7 + result_6 * 20) * 446 + (s32)self;
                                    random_player = random_player_address;
                                    if (*(s8 *)(random_player_address + 0x47af) < 0) {
                                        if (count_2 < 20) {
                                            if (((T *)(random_player + 0x4796))->roll_composure_check(1, 0) != 0) {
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
                                    picked_player_address = (result_7 + result_6 * 20) * 446 + (s32)self;
                                    picked_player = picked_player_address;
                                    if (*(s8 *)(picked_player_address + 0x47af) >= 0) {
                                        ((T *)(s32)self)->process_fouls(picked_player + 0x4796);
                                        if (self->temperament_incident_state != 0) {
                                            break;
                                        }
                                    }
                                }
                            }
                            go_on:;
                            if (self->temperament_incident_state == 2) {
                                self->temperament_incident_state = 0;
                            }
                            if (self->pending_foul_type != 0) {
                                foul_offender = (MatchPlayer *)((s32)self->offending_player);
                                team = 0;
                                team = 0;
                                if (foul_offender != 0) {
                                    offender_side = foul_offender->team_side;
                                    opposing_side = offender_side == 0;
                                    if (opposing_side > -1) {
                                        if (self->restart_type != 0) {
                                            if (opposing_side != -1) {
                                                if (opposing_side > -1) {
                                                    opposing_ball_carrier = (MatchPlayer *)((s32)self->ball_carrier);
                                                    if (opposing_ball_carrier != 0 && opposing_ball_carrier->team_side == (offender_side == 0)) {
                                                        if (self->ball_row > self->foul_spot_row) {
                                                            if (offender_side != 1) {
                                                                if (self->ball_row >= self->foul_spot_row || offender_side != 0) {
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
                                                        } else if (self->ball_row >= self->foul_spot_row || offender_side != 0) {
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
                                                late_foul_offender = (MatchPlayer *)((s32)self->offending_player);
                                                if (late_foul_offender != 0) {
                                                    team_2 = late_foul_offender->team_side == 0;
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
                            if (self->golden_goal_scored == 0) {
                                if (self->restart_type != 0) {
                                    ((T *)(s32)self)->restart_play();
                                }
                                if (self->golden_goal_scored == 0) {
                                    restart_kind = self->restart_type;
                                    if (restart_kind != 0) {
                                        restart_ball_carrier = (MatchPlayer *)((s32)self->ball_carrier);
                                        if ((s32)restart_ball_carrier == team || restart_ball_carrier->position_slot < 0) {
                                            set_piece_taker = ((T *)(s32)self)->pick_set_piece_taker(self->restart_team, restart_kind, team);
                                            *(s32 *)((s32)self + 0xf582) = set_piece_taker;
                                            ((T *)set_piece_taker)->move_player_to_square(self->ball_column, self->ball_row);
                                            self->ball_carrier->confidence = 200;
                                            ((T *)(s32)self->ball_carrier)->take_ball_possession();
                                            ((T *)(s32)self->ball_carrier)->turn_player_towards(self->ball_column, self->ball_row, 4, (s8)(self->restart_team != 0 ? 1 : 10));
                                        }
                                    }
                                }
                            }
                            self->field_8ed2 += 1;
                            if (self->field_8ed2 >= 1 || self->golden_goal_scored != 0) {
                                alert_minute_value = self->alert_minute;
                                steps--;
                                if (alert_minute_value != -1 && (s16)(alert_minute_value * 11) < self->match_clock) {
                                    self->home_goals = -3;
                                    self->away_goals = -3;
                                    self->fixture->home_goals = -3;
                                    self->restart_type = 0;
                                    ((T *)(s32)self->commentary)->add_match_event(0x217b, (s32)self, -1, team, -1, -1, team);
                                    return 8;
                                }
                                if (self->update_period_statistics_enabled != 0) {
                                    ((T *)(s32)self)->update_period_statistics(990);
                                }
                                self->match_clock += 1;
                                self->field_8ed2 = team;
                                result_5 = ((T *)(s32)self)->end_match_period();
                                switch (result_5) {
                                case 0:
                                    resting_home_player = (s32)self + 0x4796;
                                    for (left_4 = 20; left_4 != 0; left_4--) {
                                        if (*(s8 *)(resting_home_player + 25) >= 0) {
                                            ((T *)resting_home_player)->recover_after_passage_of_play();
                                        }
                                        resting_home_player += 446;
                                    }
                                    resting_away_player = (s32)self + 0x6a6e;
                                    for (left_3 = 20; left_3 != 0; left_3--) {
                                        if (*(s8 *)(resting_away_player + 25) >= 0) {
                                            ((T *)resting_away_player)->recover_after_passage_of_play();
                                        }
                                        resting_away_player += 446;
                                    }
                                    break;
                                case 4:
                                    ((T *)(s32)self)->pick_man_of_match();
                                    final_fixture = (MatchFixture *)((s32)self->fixture);
                                    home_first_leg = final_fixture->home_first_leg_goals;
                                    if (home_first_leg != -1) {
                                        home_later_score = final_fixture->home_extra_time_goals;
                                        if (home_later_score != -1) {
                                            final_fixture->home_first_leg_goals = home_later_score + home_first_leg;
                                            away_goals_to_add = self->fixture->away_extra_time_goals;
                                        } else {
                                            final_fixture->home_first_leg_goals = final_fixture->home_goals + home_first_leg;
                                            away_goals_to_add = self->fixture->away_goals;
                                        }
                                        self->fixture->away_first_leg_goals += away_goals_to_add;
                                    }
                                    match = (MatchFixture *)((s32)self->fixture);
                                    if (match->fixture_type != -2) {
                                        ((T *)tactics_manager)->record_formation_results((s32)match);
                                    }
                                    ended_period = self->match_period;
                                    if (ended_period != 0) {
                                        self->match_clock = self->match_clock / 30 * 30;
                                        if (ended_period == 1) {
                                            ((T *)(s32)self->commentary)->add_match_event(0x2003, (s32)self, -1, team, -1, -1, team);
                                            return 4;
                                        }
                                        ((T *)(s32)self->commentary)->add_match_event(0x2002, (s32)self, -1, team, -1, -1, team);
                                        return 4;
                                    }
                                    rate_match_performances((s32)self);
                                    rated_home_fixture = (MatchFixture *)((s32)self->fixture);
                                    if (rated_home_fixture->home_is_first_team == 0 && is_managed_by_human((s32)rated_home_fixture->home_club, 1, 1, team, team) != 0 && ((T *)human_managers)->is_first_option_set((s32)self->fixture->home_club->manager) == 0) {
                                        ((T *)tactics_manager)->clear_or_restore_selection((s32)self->fixture->home_club, 1, team, team);
                                    }
                                    rated_away_fixture = (MatchFixture *)((s32)self->fixture);
                                    if (rated_away_fixture->away_is_first_team == 0 && is_managed_by_human((s32)rated_away_fixture->away_club, 1, 1, team, team) != 0 && ((T *)human_managers)->is_first_option_set((s32)self->fixture->away_club->manager) == 0) {
                                        ((T *)tactics_manager)->clear_or_restore_selection((s32)self->fixture->away_club, 1, team, team);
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
                                    do_nothing_at_all();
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
                            ball_carrier_copy = (s32)self->ball_carrier;
                            if ((s32)self->pass_receiver != ball_carrier_copy && ball_carrier_copy != team) {
                                *(s32 *)((s32)self + 0xf5aa) = team;
                                *(s32 *)((s32)self + 0xf5a6) = team;
                            }
                            ((T *)(s32)self)->record_possession_square(self->restart_team, self->update_period_statistics_enabled);
                            tiring_home_player = (s32)self + 0x4796;
                            for (left_2 = 20; left_2 != 0; left_2--) {
                                if (*(s8 *)(tiring_home_player + 25) >= 0) {
                                    ((T *)tiring_home_player)->update_player_condition();
                                }
                                tiring_home_player += 446;
                            }
                            tiring_away_player = (s32)self + 0x6a6e;
                            for (left = 20; left != 0; left--) {
                                if (*(s8 *)(tiring_away_player + 25) >= 0) {
                                    ((T *)tiring_away_player)->update_player_condition();
                                }
                                tiring_away_player += 446;
                            }
                            ((T *)(s32)self)->update_offside_lines();
                            ((T *)(s32)self)->find_end_outfield_players();
                            ((T *)(s32)self)->build_player_turn_order();
                            ball_square_column = self->ball_column;
                            ball_square_row = self->ball_row;
                            *(s32 *)((s32)self + 0x91de) = team;
                            if (ball_square_column >= 2 && ball_square_column <= 6 && ball_square_row >= 0 && ball_square_row <= 1) {
                                in_near_box = 1;
                            } else {
                                in_near_box = 0;
                            }
                            nearest_team_player_4 = ((T *)(s32)self)->find_nearest_team_player(team, ball_square_column, ball_square_row, (s8)(in_near_box == 0));
                            away_search_row = self->ball_row;
                            self->home_nearest_player = nearest_team_player_4;
                            away_search_column = self->ball_column;
                            if (away_search_column >= 2 && away_search_column <= 6 && away_search_row >= 10 && away_search_row <= 11) {
                                in_far_box = 1;
                            } else {
                                in_far_box = 0;
                            }
                            nearest_team_player_3 = ((T *)(s32)self)->find_nearest_team_player(1, away_search_column, away_search_row, (s8)(in_far_box == 0));
                            home_keeper_ball_column = self->ball_column;
                            self->away_nearest_player = nearest_team_player_3;
                            home_keeper_ball_row = self->ball_row;
                            is_player_nearest_to_point_4 = ((T *)(s32)self)->is_player_nearest_to_point(((T *)(s32)self)->get_goalkeeper(team), home_keeper_ball_column, home_keeper_ball_row);
                            away_keeper_ball_row = self->ball_row;
                            self->field_8eac = is_player_nearest_to_point_4;
                            away_keeper_ball_column = self->ball_column;
                            is_player_nearest_to_point_3 = ((T *)(s32)self)->is_player_nearest_to_point(((T *)(s32)self)->get_goalkeeper(1), away_keeper_ball_column, away_keeper_ball_row);
                            last_ball_column = self->ball_column;
                            last_ball_row = self->ball_row;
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
                                turn_order_slot = (s32)self + i * 4 + 0x8f7e;
                                *(s8 *)(*(s32 *)((s32)self + i * 4 + 0x8f7e) + 24) = i;
                                *(s8 *)(*(s32 *)turn_order_slot + 257) = 0;
                                *(s32 *)(*(s32 *)turn_order_slot + 426) = team;
                            }
                            count = 0;
                            if (self->turn_order_count > 0) {
                                do {
                                    passer = *(s32 *)((s32)self + count * 4 + 0x8f7e);
                                    if ((s8)(((T *)((s32)self + *(s8 *)(passer + 39) * 0x18e3 + 0x91e2))->get_man_status(*(s8 *)(passer + 25)) & 1) == 0) {
                                        pass_receiver = ((T *)passer)->get_marking_target();
                                        if (pass_receiver == 0) {
                                            if (((T *)passer)->get_player_flags() != 1 && passer != (s32)self->ball_carrier) {
                                                passer_side = *(s8 *)(passer + 39);
                                                if ((*(s32 *)(passer_side * 0x18e3 + (s32)self + 0x9766) & 0x4000) != 0) {
                                                    pass_receiver = ((T *)(s32)self)->find_pass_receiver(passer);
                                                    if (pass_receiver == 0) {
                                                        goto next_round;
                                                    }
                                                } else {
                                                    if (self->restart_team == passer_side) {
                                                        passer_ball_row = self->ball_row;
                                                        if ((s8)(passer_side == 0) == 1) {
                                                            if (passer_ball_row >= 3) {
                                                                goto next_round;
                                                            }
                                                        } else if (passer_side == 0 || passer_ball_row <= 8) {
                                                            goto next_round;
                                                        }
                                                    }
                                                    if ((s8)(((T *)passer)->get_player_flags() & 4) == 0 && (s8)(((T *)passer)->get_player_flags() & 2) == 0 || ((T *)passer)->is_ball_in_opponent_half() == 0) {
                                                        if ((s8)(((T *)passer)->get_player_flags() & 8) != 0 || (s8)(((T *)passer)->get_player_flags() & 16) != 0) {
                                                            forward_side = *(s8 *)(passer + 39);
                                                            forward_ball_row = self->ball_row;
                                                            if ((s8)(forward_side == 0) == 1) {
                                                                if (!(forward_ball_row >= 3)) {
                                                                    goto go_on_6;
                                                                }
                                                            } else if (forward_side != 0 && forward_ball_row > 8) {
                                                                goto go_on_6;
                                                            }
                                                        }
                                                        box_ball_row = self->ball_row;
                                                        box_ball_column = self->ball_column;
                                                        if (*(s8 *)(passer + 39) == 1) {
                                                            if (box_ball_column >= 2 && box_ball_column <= 6 && box_ball_row >= 10) {
                                                                if (box_ball_row > 11) {
                                                                    goto next_round;
                                                                }
                                                            } else {
                                                                goto next_round;
                                                            }
                                                        } else if (box_ball_column < 2 || box_ball_column > 6 || box_ball_row < 0 || box_ball_row > 1) {
                                                            goto next_round;
                                                        }
                                                    }
                                                    go_on_6:;
                                                    pass_receiver = ((T *)(s32)self)->find_pass_receiver(passer);
                                                    if (pass_receiver != 0) {
                                                        *(s32 *)(passer + 426) = pass_receiver;
                                                        receiver_marker_count = ((MatchPlayer *)pass_receiver)->marker_count;
                                                        if (receiver_marker_count < 3) {
                                                            *(s32 *)(pass_receiver + receiver_marker_count * 4 + 430) = passer;
                                                            ((MatchPlayer *)pass_receiver)->marker_count += 1;
                                                        }
                                                    }
                                                    goto next_round;
                                                }
                                            } else {
                                                goto next_round;
                                            }
                                        }
                                        *(s32 *)(passer + 426) = pass_receiver;
                                        found_receiver_marker_count = ((MatchPlayer *)pass_receiver)->marker_count;
                                        if (found_receiver_marker_count < 3) {
                                            *(s32 *)(pass_receiver + found_receiver_marker_count * 4 + 430) = passer;
                                            ((MatchPlayer *)pass_receiver)->marker_count += 1;
                                        }
                                    }
                                    next_round:;
                                    count++;
                                } while (count < self->turn_order_count);
                                team = 0;
                            }
                            moves_thinned = 0;
                            if (self->turn_order_count > 0) {
                                turn_order_cursor = (s32)self + 0x8f7e;
                                do {
                                    moving_player = *(s32 *)turn_order_cursor;
                                    if (*(s32 *)(moving_player + 426) == 0 || self->restart_team == *(s8 *)(moving_player + 39)) {
                                        if ((s8)moves_thinned != 0) {
                                            result_3 = *(s8 *)(moving_player + 260);
                                            if (!(result_3 <= random_below(10))) {
                                                ((T *)*(s32 *)turn_order_cursor)->decide_off_ball_move();
                                            }
                                        } else {
                                            ((T *)*(s32 *)turn_order_cursor)->decide_off_ball_move();
                                        }
                                        acted_player = *(s32 *)turn_order_cursor;
                                        acted_action = *(s16 *)(acted_player + 408);
                                        if (acted_action == 17) {
                                            if (random_below((s32)(2010.0 - *(float *)(acted_player + 113) * 100.0)) == 0) {
                                                moves_thinned = 1;
                                            }
                                        } else if (!(acted_action != 18 || random_below((s32)(2010.0 - *(float *)(acted_player + 193) * 100.0)) != 0)) {
                                            moves_thinned = 1;
                                        }
                                        if (self->restart_type == 0 && self->golden_goal_scored == 0) {
                                            ball_delay_ticks = self->action_delay_ticks;
                                            if (ball_delay_ticks != 0) {
                                                ticks_left = ball_delay_ticks - 1;
                                                self->action_delay_ticks = ticks_left;
                                                if (ticks_left == 0 && self->ball_height == 4 && (s32)self->delayed_ball_player == 0) {
                                                    ((T *)(s32)self)->attempt_pass_to_square(self->field_1c6, self->field_1c7);
                                                    goto go_on_10;
                                                }
                                            }
                                            if (self->action_delay_ticks == 0) {
                                                delayed_ball_player = (MatchPlayer *)((s32)self->delayed_ball_player);
                                                if (delayed_ball_player != 0) {
                                                    if (delayed_ball_player->pitch_column == self->ball_column && delayed_ball_player->pitch_row == self->ball_row) {
                                                        ((T *)(s32)delayed_ball_player)->choose_ball_action(self->pass_margin, self->field_1c8, self->field_1c9);
                                                    } else if ((s32)delayed_ball_player == (s32)self->delivery_target && delayed_ball_player->busy_ticks == 0 && delayed_ball_player->anticipation_roll != 0 && delayed_ball_player->movement_roll != 0) {
                                                        self->action_delay_ticks = 1;
                                                        ((T *)(s32)delayed_ball_player)->decide_off_ball_run(1);
                                                        delayed_player_after_run = (MatchPlayer *)((s32)self->delayed_ball_player);
                                                        self->action_delay_ticks = 0;
                                                        if ((s32)delayed_player_after_run == (s32)delayed_ball_player && delayed_player_after_run->pitch_column == self->ball_column && delayed_player_after_run->pitch_row == self->ball_row) {
                                                            ((T *)(s32)delayed_player_after_run)->choose_ball_action(self->pass_margin, self->field_1c8, self->field_1c9);
                                                        }
                                                    }
                                                }
                                            }
                                            go_on_10:;
                                            if (self->restart_type == 0 && self->golden_goal_scored == 0) {
                                                if ((s32)self->priority_player == 0) {
                                                    appended_player = *(s32 *)turn_order_cursor;
                                                    appended_action = *(s16 *)(appended_player + 408);
                                                    if ((appended_action == 260 || appended_action == 118) && team < 22) {
                                                        *(s32 *)((s32)self + self->turn_order_count * 4 + 0x8f7e) = appended_player;
                                                        self->turn_order_count += 1;
                                                    }
                                                    ((T *)(s32)self)->update_offside_lines();
                                                    moved_ball_column = self->ball_column;
                                                    if (last_ball_column != moved_ball_column || last_ball_row != self->ball_row) {
                                                        moved_ball_row = self->ball_row;
                                                        if (moved_ball_column >= 2 && moved_ball_column <= 6 && moved_ball_row >= 0 && moved_ball_row <= 1) {
                                                            moved_in_near_box = 1;
                                                        } else {
                                                            moved_in_near_box = 0;
                                                        }
                                                        nearest_team_player_2 = ((T *)(s32)self)->find_nearest_team_player(0, moved_ball_column, moved_ball_row, (s8)(moved_in_near_box == 0));
                                                        moved_away_search_row = self->ball_row;
                                                        self->home_nearest_player = nearest_team_player_2;
                                                        moved_away_search_column = self->ball_column;
                                                        if (moved_away_search_column >= 2 && moved_away_search_column <= 6 && moved_away_search_row >= 10 && moved_away_search_row <= 11) {
                                                            moved_in_far_box = 1;
                                                        } else {
                                                            moved_in_far_box = 0;
                                                        }
                                                        nearest_team_player = ((T *)(s32)self)->find_nearest_team_player(1, moved_away_search_column, moved_away_search_row, (s8)(moved_in_far_box == 0));
                                                        moved_home_keeper_column = self->ball_column;
                                                        self->away_nearest_player = nearest_team_player;
                                                        moved_home_keeper_row = self->ball_row;
                                                        is_player_nearest_to_point_2 = ((T *)(s32)self)->is_player_nearest_to_point(((T *)(s32)self)->get_goalkeeper(0), moved_home_keeper_column, moved_home_keeper_row);
                                                        moved_away_keeper_row = self->ball_row;
                                                        self->field_8eac = is_player_nearest_to_point_2;
                                                        moved_away_keeper_column = self->ball_column;
                                                        player_nearest_to_point = ((T *)(s32)self)->is_player_nearest_to_point(((T *)(s32)self)->get_goalkeeper(1), moved_away_keeper_column, moved_away_keeper_row);
                                                        last_ball_column = self->ball_column;
                                                        last_ball_row = self->ball_row;
                                                        self->field_8ead = player_nearest_to_point;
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
                                    turn_order_cursor += 4;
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
    MatchPlayer *match_pl;
    s8 team;
    MatchPlayer *player;
    MatchPlayer *ball_carrier;
    s8 other_team_side;
    if (this->pending_foul_type != 0) {
        player = this->offending_player;
        if (player != 0) {
            team = player->team_side;
            other_team_side = team == 0;
            if (other_team_side != -1) {
                if (other_team_side > -1) {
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
                            this->foul_reason = -1;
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
    MatchPlayer *match_pl;
    MatchPlayer *offending_player;
    double factor;
    MatchPlayer *fouled_player;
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
    MatchPlayer *fouled_player_2;
    s32 player_ptr;
    s32 count;
    MatchPlayer *match_pl_2;
    MatchPlayer *offending_player_2;
    double factor_2;
    MatchPlayer *offending_player_3;
    s8 foul_spot_row_2;
    s8 foul_spot_column_2;
    s32 extra_3;
    s32 event_id_3;
    s8 foul_type_2;
    s32 extra_4;
    s32 extra_5;
    u32 foul_action_index;
    s8 type;
    s32 commentary_id;
    s32 random_roll_2;
    MatchPlayer *offending_player_4;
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
                this->foul_reason = -1;
                this->foul_severity = -1;
                *(s8 *)foul_type_ptr = 0;
                return 0;
            }
        }
        ((T *)this->commentary)->add_match_event(0x20f0, (s32)this, -1, (u8)team, -1, -1, 0);
    }
    player_ptr = (s32)&this->offending_player;
    if (*(s8 *)foul_type_ptr == 8) {
        ((T *)this->commentary)->add_match_event(0x20ee, (s32)this, ((MatchPlayer *)*(s32 *)player_ptr)->squad_index, ((MatchPlayer *)*(s32 *)player_ptr)->team_side, -1, -1, 0);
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
            ((T *)((s32)this + 0xf5b2))->judge_tackle_foul(*(s32 *)player_ptr, foul_type_ptr, this->foul_reason, this->foul_severity, this->offside_player, (u32)&judge_score);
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
                        this->commentary->add_match_event(0x20f5, this, 0, 0, -1, -1, 0);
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
            foul_action_index = *(s8 *)&this->foul_action - 37;
            switch ((s32)foul_action_index) {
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
                        this->offending_player->has_committed_foul = 1;
                        extra_3 = random_below(7);
                        if (extra_3 == 0) {
                            ((T *)this->commentary)->add_match_event(0x20d9, (s32)this, -1, this->offending_player->team_side, -1, -1, extra_3);
                        }
                    }
                }
                offending_player_2 = this->offending_player;
                factor_2 = *(float *)&judge_score;
                match_pl_2 = (MatchPlayer *)((s32)this + offending_player_2->team_side * 0x22d8 + 0x4796);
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
                    match_pl_2 = (MatchPlayer *)&match_pl_2->markers[4];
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
            ((T *)((s32)this + 0xf5b2))->judge_dirty_play(*(s32 *)player_ptr, (s32)fouled_player_2, foul_type_ptr, this->foul_reason, this->foul_severity, this->offside_player, (u32)&judge_score, 0);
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
                        this->commentary->add_match_event(0x20f5, this, 0, 0, -1, -1, 0);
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
                        this->offending_player->has_committed_foul = 1;
                        result = random_below(7);
                        if (result == 0) {
                            ((T *)this->commentary)->add_match_event(0x20d9, (s32)this, -1, (s8)(this->offending_player->team_side == 0), -1, -1, result);
                        }
                    }
                }
                offending_player = this->offending_player;
                factor = *(float *)&judge_score;
                match_pl = (MatchPlayer *)((s32)this + offending_player->team_side * 0x22d8 + 0x4796);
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
                    match_pl = (MatchPlayer *)&match_pl->markers[4];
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
    this->foul_reason = -1;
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
                    v = (double)amount * off_pitch_composure_scale + off_pitch_composure_base;
                } else {
                    v = ((double)amount + composure_scale_offset) * composure_scale_half;
                }
                ((MatchPlayer *)entry)->scale_composure((float)v);
            } else {
                ((MatchPlayer *)entry)->scale_composure(amount);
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
        result = ((MatchPlayer *)cursor)->person;
        if (result) {
            result = (Person *)((T *)cursor)->scale_composure(factor_bits);
        }
        cursor += 0x1beu;
    }
    return (u32)result;
}

// fn_006bb9a0 exact
void MatchEng2::record_pending_foul(s32 kind, MatchPlayer *fouler, MatchPlayer *victim, s32 severity, s32 type, s32 value, s32 value_2, s32 extra_a, s32 extra_b)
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
    this->foul_reason = -1;
    this->foul_severity = -1;
    return -1;
}

// fn_006bba50 exact
u8 MatchEng::get_foul_beneficiary()
{
    MatchEng *self = this;
    MatchPlayer *object;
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
                this->foul_reason = -1;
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
    s32 get_position_mask(s16);  // fn_005b5a60
    s8 get_leadership_score();  // fn_006ebd70
    s16 get_player_flags();  // fn_00717410
    void update_team_morale(s8);  // fn_006bbb60
};

void T::update_team_morale(s8 team)
{
    MatchEng *self = (MatchEng *)this;
    MatchPlayer *player;
    s8 reserve;
    Club *club;
    Person *person;
    s8 reserve_2;
    Club *club_2;
    Club *club_3;
    ((s16 *)self)[team + 231] = 0;
    *(s8 *)(team + (s32)self + 175) = 0;
    player = (MatchPlayer *)((s32)self + team * 0x22d8 + 0x4796);
    s32 leaders_seen = 0;
    s32 player_address = (s32)player;
    for (s32 left = 20; left != 0; left--) {
        if (*(s8 *)(player_address + 25) >= 0) {
            s32 position_bits = ((Formation *)((s32)self + team * 0x18e3 + 0x91e2))->get_position_mask(((PlayerMatchStats *)player_address)->get_player_flags());
            if ((leaders_seen & position_bits) != 0) {
                ((s16 *)self)[team + 231] -= 500;
            }
            leaders_seen += position_bits;
            person = (Person *)*(s32 *)(player_address + 105);
            club_3 = club_of(person);
            StaffContracts *contract = (StaffContracts *)contract_manager_2->find_contract_with_club(person, club_3);
            if (contract != 0 && club_3 != 0 && *(s8 *)(*(s32 *)(player_address + 109) + 47) > random_below(20) && *(s16 *)(*(s32 *)(player_address + 109) + 11) > random_below(0x1b58) && person->professionalism < random_below(6) && *(s16 *)(*(s32 *)(player_address + 109) + 11) > (s16)(club_3->reputation - 750) && (contract->complaint_flags & 0x17a0b) != 0) {
                MatchFixture *fixture = self->fixture;
                if (team != 0) {
                    club_2 = fixture->away_club;
                    reserve_2 = fixture->away_is_first_team == 0;
                } else {
                    club_2 = fixture->home_club;
                    reserve_2 = fixture->home_is_first_team == 0;
                }
                s8 captain = tactics_manager->find_captain_shirt(club_2, reserve_2, 0);
                if (player_address == (s32)self + captain * 446 + team * 0x22d8 + 0x4796) {
                    s8 leadership_score = ((MatchOfficial *)player_address)->get_leadership_score();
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
                reserve = match_fixture->away_is_first_team == 0;
            } else {
                club = match_fixture->home_club;
                reserve = match_fixture->home_is_first_team == 0;
            }
            s8 own_player_shirt = tactics_manager->find_captain_shirt(club, reserve, 0);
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
        player = (MatchPlayer *)&player->markers[4];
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
        self->ball_height = 0;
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
    other = self->ball_height;
    self->loose_ball_power = (u8)(state - 1u);
    if (other != 0) {
        other = (u8)(other - 1u);
        self->ball_height = other;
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
    s8 get_offside_margin();  // fn_00715f30
    s16 get_player_flags();  // fn_00717410
};
extern "C" s32 abs(s32);
#pragma optimize("p", on)
#pragma pack(1)

MatchPlayer *MatchEng::find_pass_receiver(MatchPlayer *passer)
{
    struct Frame {
        u8 unused[6];
        s8 passer_formation_row;
        char out_x[69];
        u8 unused_2[12];
    } frame;
    MatchEng *self = this;
    MatchPlayer *player;
    s32 team_list_offset;
    s32 opposing_team;
    MatchPlayer *preferred;
    s8 last_row;
    s8 row;
    s8 target_row;
    s8 last_column;
    s8 next_column;
    s8 cell_player_count;
    s8 next_list_index;
    s32 final_score;
    s16 perceived_reputation;
    s32 candidate_score;
    s32 random_score;
    s32 score_roll;
    MatchPlayer *last_target_or_roll;
    s64 has_ball_result;
    s64 random_roll;
    s32 result_high_word;
    s64 clear_run;
    s32 rival_club;
    s32 passer_club;
    s8 position_slot;
    s8 position_flags_last;
    s16 position_flags_recheck;
    s8 position_flags;
    s8 opposing_team_for_cell;
    s8 cell_marker_count;
    s8 listed_count;
    double goal_distance;
    s32 far_column_gap;
    s32 columns_from_centre;
    s8 cell_column;
    s32 far_row_gap;
    s32 near_column_gap;
    s32 near_row_gap;
    s32 players_left;
    s8 new_crowd_count;
    double distance;
    s8 *nearby_player;
    s32 team_offset_step;
    s32 team_times_eight;
    s32 cell_column_distance;
    s32 cell_row_distance;
    s32 centre_row;
    s32 grid_cell_address;
    s8 search_column;
    s8 centre_column;
    s32 carrier_final_score;
    s16 carrier_reputation;
    s32 carrier_score;
    s32 carrier_rating;
    s32 carrier_roll;
    MatchPlayer *passer_copy;
    MatchPlayer *clear_run_2;
    s16 rating_points;
    s32 carrier_random_score;
    s8 carrier_marker_count;
    MatchPlayer *passer_again;
    s32 rival_club_for_carrier;
    s32 passer_club_for_carrier;
    s8 opposing_team_for_carrier;
    double carrier_goal_distance;
    s32 far_goal_column_gap;
    s32 pitch_column;
    s32 far_goal_row_gap;
    s32 near_goal_column_gap;
    s32 near_goal_row_gap;
    s8 pressure;
    s32 left;
    double pressure_distance;
    s8 *pressing_player;
    s32 pressure_team_offset;
    s32 opposing_team_for_pressure;
    s32 team_times_seven;
    s8 carrier_column;
    MatchPlayer *carrier;
    s32 carrier_column_gap;
    s32 carrier_column_difference;
    s32 carrier_row_gap;
    s8 carrier_row;
    MatchPlayer *ball_holder;
    s8 passer_column;
    Person *away_club_2;
    MatchFixture *match_fixture;
    s8 last_search_column;
    s32 first_row;
    s8 initial_last_row;
    s8 passer_team;
    s32 team_step;
    s32 team;
    frame.out_x[45] = passer->position_slot;
    *(s32 *)&frame.out_x[49] = (s32)self;
    team = passer->team_side;
    *(s32 *)&frame.out_x[25] = 0;
    team_step = team * 159;
    *(s32 *)&frame.out_x[21] = 0;
    if ((s8)(((Formation *)(team * 11 + (s32)self + team_step * 40 + 0x91e2))->get_man_status(*(s32 *)&frame.out_x[45]) & 1) != 0) {
        return 0;
    }
    preferred = passer->get_marking_target();
    if (preferred != 0 && preferred->position_slot >= 0) {
        return preferred;
    }
    passer_team = passer->team_side;
    frame.out_x[2] = passer_team == 0;
    match_fixture = self->fixture;
    if (passer_team != 0) {
        *(s32 *)&frame.out_x[33] = (s32)match_fixture->away_club;
        *(s32 *)&frame.out_x[37] = (s32)match_fixture->home_club;
    } else {
        away_club_2 = (Person *)match_fixture->away_club;
        *(s32 *)&frame.out_x[33] = (s32)match_fixture->home_club;
        *(s32 *)&frame.out_x[37] = (s32)away_club_2;
    }
    self->get_formation_position(passer, (u32)frame.out_x, (u32)&frame.passer_formation_row, 1);
    target_row = frame.passer_formation_row;
    row = target_row - 2;
    initial_last_row = target_row + 1;
    frame.out_x[45] = row;
    if (row <= initial_last_row) {
        do {
            first_row = frame.passer_formation_row - 2;
            *(s32 *)&frame.out_x[17] = row;
            if (row == first_row || row >= 0 && row <= 11) {
                centre_column = frame.out_x[0];
                search_column = centre_column - 1;
                last_search_column = centre_column + 1;
                frame.out_x[13] = search_column;
                if (search_column <= last_search_column) {
                    while (1) {
                        centre_row = frame.passer_formation_row;
                        if (*(s32 *)&frame.out_x[17] == centre_row - 2) {
                            if (search_column == frame.out_x[0] - 1) {
                                ball_holder = self->ball_carrier;
                                if (ball_holder != 0) {
                                    passer_column = passer->pitch_column;
                                    frame.out_x[53] = passer->pitch_row;
                                    frame.out_x[57] = passer_column;
                                    if (ball_holder->get_distance_to_square(*(s32 *)&frame.out_x[57], *(s32 *)&frame.out_x[53]) <= 2.0) {
                                        carrier = self->ball_carrier;
                                        carrier_column = carrier->pitch_column;
                                        carrier_column_difference = carrier_column - frame.out_x[0];
                                        carrier_row = carrier->pitch_row;
                                        frame.out_x[4] = carrier_row;
                                        carrier_column_gap = abs(carrier_column_difference);
                                        carrier_row_gap = abs(carrier_row - frame.passer_formation_row);
                                        if ((s8)carrier_column_gap >= 0 && (s8)carrier_column_gap <= 8 && (s8)carrier_row_gap >= 0 && (s8)carrier_row_gap <= 11) {
                                            *(float *)&frame.out_x[9] = *(float *)((u32)distance_table + ((s8)carrier_row_gap * 36 + (s8)carrier_column_gap * 4));
                                        } else {
                                            *(s32 *)&frame.out_x[9] = 0x447a0000;
                                        }
                                        opposing_team_for_pressure = frame.out_x[2];
                                        frame.out_x[65] = carrier_column;
                                        team_times_seven = opposing_team_for_pressure * 7;
                                        pressure = 0;
                                        frame.out_x[61] = frame.out_x[4];
                                        pressure_team_offset = team_times_seven * 32 - opposing_team_for_pressure;
                                        frame.out_x[4] = 0;
                                        pressing_player = (s8 *)((s32)self + pressure_team_offset * 40 + 0x4796);
                                        for (left = 20; left != 0; left--) {
                                            if (pressing_player[25] >= 0 && ((T *)pressing_player)->get_player_flags() != 1) {
                                                pressure_distance = ((MatchPlayer *)pressing_player)->get_distance_to_square(*(s32 *)&frame.out_x[65], *(s32 *)&frame.out_x[61]);
                                                if (pressure_distance == 0.0) {
                                                    pressure += 3;
                                                } else if (pressure_distance <= 1.5) {
                                                    pressure++;
                                                }
                                            }
                                            pressing_player += 446;
                                        }
                                        player = self->ball_carrier;
                                        frame.out_x[4] = pressure;
                                        pitch_column = player->pitch_column;
                                        if (passer->team_side == 0) {
                                            near_goal_column_gap = abs(pitch_column - 4);
                                            near_goal_row_gap = abs(player->pitch_row);
                                            if ((s8)near_goal_column_gap >= 0 && (s8)near_goal_column_gap <= 8 && (s8)near_goal_row_gap >= 0 && (s8)near_goal_row_gap <= 11) {
                                                carrier_goal_distance = *(float *)((u32)distance_table + ((s8)near_goal_row_gap * 36 + (s8)near_goal_column_gap * 4));
                                            } else {
                                                carrier_goal_distance = 1000.0;
                                            }
                                        } else {
                                            far_goal_column_gap = abs(pitch_column - 4);
                                            far_goal_row_gap = abs(player->pitch_row - 11);
                                            if ((s8)far_goal_column_gap >= 0 && (s8)far_goal_column_gap <= 8 && (s8)far_goal_row_gap >= 0 && (s8)far_goal_row_gap <= 11) {
                                                carrier_goal_distance = *(float *)((u32)distance_table + ((s8)far_goal_row_gap * 36 + (s8)far_goal_column_gap * 4));
                                            } else {
                                                carrier_goal_distance = 1000.0;
                                            }
                                        }
                                        carrier_marker_count = player->marker_count;
                                        frame.out_x[3] = carrier_marker_count;
                                        *(float *)&frame.out_x[5] = carrier_goal_distance + 5.0;
                                        if (carrier_marker_count != 3) {
                                            if (passer->positioning_roll != 0 && player->is_in_own_half() != 0) {
                                                opposing_team_for_carrier = frame.out_x[2];
                                                if (opposing_team_for_carrier == 0) {
                                                    if (!(frame.passer_formation_row < 6)) {
                                                        goto go_on_9;
                                                    }
                                                } else if (opposing_team_for_carrier == 1 && frame.passer_formation_row < 6) {
                                                    goto go_on_9;
                                                }
                                            }
                                            carrier_roll = random_below(-(passer->positioning_roll * 5) + 105);
                                            if (*(float *)&frame.out_x[5] < 5.0 && player->flair_roll != 0) {
                                                carrier_roll += (s32)(225.0 - *(float *)&frame.out_x[5] * 10.0);
                                            }
                                            *(s32 *)&frame.out_x[41] = random_below(30);
                                            if ((double)*(s32 *)&frame.out_x[41] < player->match_long_shots) {
                                                *(s32 *)&frame.out_x[41] = random_below(30);
                                                passer_again = passer;
                                                if ((double)*(s32 *)&frame.out_x[41] < passer->match_long_shots) {
                                                    carrier_roll += (s32)(225.0 - *(float *)&frame.out_x[5] * 10.0);
                                                    passer_again = passer;
                                                }
                                            }
                                            carrier_random_score = carrier_roll - (u16)carrier_marker_count * 100;
                                            clear_run_2 = (MatchPlayer *)self->get_clear_run_on_goal((MatchPlayer *)player);
                                            if ((s8)(s32)clear_run_2 != 0) {
                                                if (player != passer->marked_player) {
                                                    carrier_random_score += 175;
                                                    clear_run_2 = passer;
                                                } else {
                                                    return player;
                                                }
                                            } else {
                                                passer_copy = passer;
                                                if (player == passer->marked_player) {
                                                    clear_run_2 = (MatchPlayer *)random_below(frame.out_x[3] + 1);
                                                    if (clear_run_2 == 0) {
                                                        return player;
                                                    }
                                                }
                                            }
                                            rating_points = player->rating_points;
                                            carrier_rating = player->shots_on_target * 10 + player->shots * 10 - (s32)((double)*(float *)&frame.out_x[5] * *(float *)&frame.out_x[5] - 100.0) - (u16)frame.out_x[4] * (u16)frame.out_x[4] * (u16)frame.out_x[4] + 200;
                                            *(s32 *)&frame.out_x[41] = *(u8 *)&player->assists;
                                            carrier_score = carrier_random_score + rating_points / 200 + carrier_rating - (s32)((double)*(s32 *)&frame.out_x[41] * -7.5) - (s32)(((double)*(float *)&frame.out_x[9] * *(float *)&frame.out_x[9]) * 50.0);
                                            if (passer->person->nation == player->person->nation) {
                                                carrier_reputation = player->player->home_reputation;
                                            } else {
                                                passer_club_for_carrier = *(s32 *)&frame.out_x[33];
                                                if (passer_club_for_carrier != 0) {
                                                    rival_club_for_carrier = *(s32 *)&frame.out_x[37];
                                                    if (rival_club_for_carrier != 0 && *(s32 *)(passer_club_for_carrier + 83) == *(s32 *)(rival_club_for_carrier + 83)) {
                                                        carrier_reputation = player->player->current_reputation;
                                                    } else {
                                                        carrier_reputation = player->player->world_reputation;
                                                    }
                                                } else {
                                                    carrier_reputation = player->player->world_reputation;
                                                }
                                            }
                                            carrier_final_score = carrier_score + carrier_reputation / 100 - 50;
                                            if (*(s32 *)&frame.out_x[21] == 0 || (s16)carrier_final_score > *(s16 *)&frame.out_x[25]) {
                                                *(s32 *)&frame.out_x[21] = (s32)player;
                                                *(s32 *)&frame.out_x[25] = carrier_final_score;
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
                        } else if (search_column >= 0) {
                            cell_column = frame.out_x[13];
                            if (cell_column <= 8) {
                                opposing_team = frame.out_x[2];
                                grid_cell_address = (s32)self + *(s32 *)&frame.out_x[17] * 90 + cell_column * 1080 + 0x215e;
                                *(s32 *)&frame.out_x[41] = grid_cell_address;
                                if (*(s8 *)(opposing_team + grid_cell_address + 88) != 0) {
                                    cell_column_distance = abs(cell_column - frame.out_x[0]);
                                    cell_row_distance = abs(*(s32 *)&frame.out_x[17] - centre_row);
                                    if ((s8)cell_column_distance >= 0 && (s8)cell_column_distance <= 8 && (s8)cell_row_distance >= 0 && (s8)cell_row_distance <= 11) {
                                        *(float *)&frame.out_x[9] = *(float *)((u32)distance_table + ((s8)cell_row_distance * 36 + (s8)cell_column_distance * 4));
                                    } else {
                                        *(s32 *)&frame.out_x[9] = 0x447a0000;
                                    }
                                    team_times_eight = opposing_team * 8;
                                    frame.out_x[1] = 0;
                                    team_offset_step = team_times_eight - opposing_team;
                                    *(s32 *)&frame.out_x[29] = 20;
                                    nearby_player = (s8 *)((s32)self + team_offset_step * 1280 - opposing_team * 40 + 0x4796);
                                    do {
                                        if (nearby_player[25] >= 0 && ((T *)nearby_player)->get_player_flags() != 1) {
                                            distance = ((MatchPlayer *)nearby_player)->get_distance_to_square(*(s32 *)&frame.out_x[13], *(s32 *)&frame.out_x[45]);
                                            if (distance == 0.0) {
                                                new_crowd_count = frame.out_x[1] + 3;
                                                frame.out_x[1] = new_crowd_count;
                                            } else if (distance <= 1.5) {
                                                new_crowd_count = frame.out_x[1] + 1;
                                                frame.out_x[1] = new_crowd_count;
                                            }
                                        }
                                        nearby_player += 446;
                                        players_left = *(s32 *)&frame.out_x[29] -= 1;
                                    } while (players_left != 0);
                                    columns_from_centre = cell_column - 4;
                                    if (passer->team_side == 0) {
                                        near_column_gap = abs(columns_from_centre);
                                        near_row_gap = abs(*(s32 *)&frame.out_x[17]);
                                        if ((s8)near_column_gap >= 0 && (s8)near_column_gap <= 8 && (s8)near_row_gap >= 0 && (s8)near_row_gap <= 11) {
                                            goal_distance = *(float *)((u32)distance_table + ((s8)near_row_gap * 36 + (s8)near_column_gap * 4));
                                        } else {
                                            goal_distance = 1000.0;
                                        }
                                    } else {
                                        far_column_gap = abs(columns_from_centre);
                                        far_row_gap = abs(*(s32 *)&frame.out_x[17] - 11);
                                        if ((s8)far_column_gap >= 0 && (s8)far_column_gap <= 8 && (s8)far_row_gap >= 0 && (s8)far_row_gap <= 11) {
                                            goal_distance = *(float *)((u32)distance_table + ((s8)far_row_gap * 36 + (s8)far_column_gap * 4));
                                        } else {
                                            goal_distance = 1000.0;
                                        }
                                    }
                                    frame.out_x[4] = 0;
                                    listed_count = *(s8 *)(opposing_team + *(s32 *)&frame.out_x[41] + 88);
                                    *(float *)&frame.out_x[5] = goal_distance + 5.0;
                                    if (listed_count > 0) {
                                        team_list_offset = opposing_team * 11;
                                        do {
                                            player = (MatchPlayer *)*(s32 *)(*(s32 *)&frame.out_x[41] + frame.out_x[4] * 4 + team_list_offset * 4);
                                            if (player != self->ball_carrier) {
                                                cell_marker_count = player->marker_count;
                                                frame.out_x[3] = cell_marker_count;
                                                if (cell_marker_count != 3) {
                                                    if (passer->positioning_roll != 0 && player->is_in_own_half() != 0) {
                                                        opposing_team_for_cell = frame.out_x[2];
                                                        if (opposing_team_for_cell == 0) {
                                                            if (!(frame.passer_formation_row < 6)) {
                                                                goto go_on_8;
                                                            }
                                                        } else if (opposing_team_for_cell == 1 && frame.passer_formation_row < 6) {
                                                            goto go_on_8;
                                                        }
                                                    }
                                                    if (player != self->ball_carrier && player != self->delivery_target) {
                                                        if ((*(s32 *)(passer->team_side * 0x18e3 + (s32)self + 0x9766) & 1024) != 0 && passer->positioning_roll != 0) {
                                                            if (!(((T *)player)->get_offside_margin() < 0)) {
                                                                goto go_on_8;
                                                            }
                                                        } else if (((T *)player)->get_offside_margin() > 0) {
                                                            goto go_on_8;
                                                        }
                                                    }
                                                    score_roll = random_below(-(passer->positioning_roll * 5) + 105);
                                                    *(s32 *)&frame.out_x[29] = random_below(30);
                                                    if ((double)*(s32 *)&frame.out_x[29] < player->match_jumping) {
                                                        *(s32 *)&frame.out_x[29] = random_below(30);
                                                        if ((double)*(s32 *)&frame.out_x[29] < passer->match_jumping) {
                                                            score_roll += (s32)(225.0 - *(float *)&frame.out_x[5] * 10.0);
                                                        }
                                                    }
                                                    random_score = score_roll - (u16)frame.out_x[3] * 100;
                                                    *(s32 *)&frame.out_x[29] = random_score;
                                                    clear_run = ((T *)self)->get_clear_run_on_goal((s32)player);
                                                    result_high_word = (s32)(clear_run >> 32);
                                                    last_target_or_roll = passer->marked_player;
                                                    if ((s8)clear_run != 0) {
                                                        if (player != last_target_or_roll) {
                                                            random_score += 175;
                                                            *(s32 *)&frame.out_x[29] = random_score;
                                                        } else {
                                                            return player;
                                                        }
                                                    } else if (player == last_target_or_roll) {
                                                        random_roll = random_below(frame.out_x[3] + 1);
                                                        last_target_or_roll = (MatchPlayer *)(s32)random_roll;
                                                        result_high_word = (s32)(random_roll >> 32);
                                                        if (last_target_or_roll == 0) {
                                                            has_ball_result = player->has_ball();
                                                            last_target_or_roll = (MatchPlayer *)(s32)has_ball_result;
                                                            result_high_word = (s32)(has_ball_result >> 32);
                                                            if ((s8)(s32)last_target_or_roll == 0 && player != self->delivery_target) {
                                                                random_score += 20;
                                                                *(s32 *)&frame.out_x[29] = random_score;
                                                            } else {
                                                                return player;
                                                            }
                                                        }
                                                    }
                                                    position_slot = player->position_slot;
                                                    candidate_score = *(s32 *)&frame.out_x[29] + player->shots_on_target * 10 + player->shots * 10 - (s32)(180.0 - (double)player->rating_points * 0.03) - (s32)((double)*(float *)&frame.out_x[5] * *(float *)&frame.out_x[5] - 100.0) - (s32)((double)(u8)player->assists * -7.5) - (u16)frame.out_x[1] * (u16)frame.out_x[1] - (s32)(((double)*(float *)&frame.out_x[9] * *(float *)&frame.out_x[9]) * 50.0) + 100;
                                                    if (position_slot >= 0 && position_slot <= 10) {
                                                        position_flags = ((s16 *)((s32 *)self)[player->team_side + 9135])[position_slot];
                                                    } else {
                                                        position_flags = 0;
                                                    }
                                                    if ((s8)(position_flags & 32) != 0) {
                                                        if (position_slot >= 0 && position_slot <= 10) {
                                                            position_flags_recheck = ((s16 *)((s32 *)self)[player->team_side + 9135])[position_slot];
                                                        } else {
                                                            position_flags_recheck = 0;
                                                        }
                                                        if ((s16)(position_flags_recheck & 2048) == 0) {
                                                            if (position_slot >= 0 && position_slot <= 10) {
                                                                position_flags_last = ((s16 *)((s32 *)self)[player->team_side + 9135])[position_slot];
                                                            } else {
                                                                position_flags_last = 0;
                                                            }
                                                            if ((s8)(position_flags_last & 128) == 0) {
                                                                candidate_score += (u16)player->player->free_role * 10;
                                                                goto go_on_6;
                                                            }
                                                        }
                                                    }
                                                    if (position_slot >= 0 && (position_slot > 10 || ((s16 *)((s32 *)self)[player->team_side + 9135])[position_slot] != 320) && position_slot >= 0 && (position_slot > 10 || ((s16 *)((s32 *)self)[player->team_side + 9135])[position_slot] != 576) && position_slot >= 0 && (position_slot > 10 || ((s16 *)((s32 *)self)[player->team_side + 9135])[position_slot] != 1088) && position_slot >= 0 && (position_slot <= 10 && ((s16 *)((s32 *)self)[player->team_side + 9137])[position_slot] == 320 || position_slot >= 0 && (position_slot <= 10 && ((s16 *)((s32 *)self)[player->team_side + 9137])[position_slot] == 576 || position_slot >= 0 && position_slot <= 10 && ((s16 *)((s32 *)self)[player->team_side + 9137])[position_slot] == 1088))) {
                                                        candidate_score += 125;
                                                    } else if (player->get_tackling_instruction() != 0) {
                                                        candidate_score += 40;
                                                    }
                                                    go_on_6:;
                                                    if (passer->person->nation == player->person->nation) {
                                                        perceived_reputation = player->player->home_reputation;
                                                    } else {
                                                        passer_club = *(s32 *)&frame.out_x[33];
                                                        if (passer_club != 0) {
                                                            rival_club = *(s32 *)&frame.out_x[37];
                                                            if (rival_club != 0 && *(s32 *)(passer_club + 83) == *(s32 *)(rival_club + 83)) {
                                                                perceived_reputation = player->player->current_reputation;
                                                            } else {
                                                                perceived_reputation = player->player->world_reputation;
                                                            }
                                                        } else {
                                                            perceived_reputation = player->player->world_reputation;
                                                        }
                                                    }
                                                    final_score = candidate_score + perceived_reputation / 100 - 50;
                                                    if (*(s32 *)&frame.out_x[21] == 0 || (s16)final_score > *(s16 *)&frame.out_x[25]) {
                                                        *(s32 *)&frame.out_x[21] = (s32)player;
                                                        *(s32 *)&frame.out_x[25] = final_score;
                                                    }
                                                }
                                            }
                                            go_on_8:;
                                            cell_player_count = *(s8 *)(opposing_team + *(s32 *)&frame.out_x[41] + 88);
                                            next_list_index = frame.out_x[4] += 1;
                                        } while (next_list_index < cell_player_count);
                                    }
                                }
                            }
                        }
                        go_on_9:;
                        next_column = frame.out_x[13] + 1;
                        last_column = frame.out_x[0] + 1;
                        frame.out_x[13] = next_column;
                        if (next_column > last_column) {
                            break;
                        }
                        search_column = frame.out_x[13];
                    }
                    row = frame.out_x[45];
                }
            }
            row++;
            last_row = frame.passer_formation_row + 1;
            frame.out_x[45] = row;
        } while (row <= last_row);
    }
    return (MatchPlayer *)*(s32 *)&frame.out_x[21];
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
    s8 get_team_index();  // fn_00714d30
    s8 has_marker(Man *);  // fn_00714c60
    s8 get_marking_attribute();  // fn_006f4600
    s16 get_player_flags();  // fn_00717410
};
struct News {
    void append_item(Man *, s32);  // fn_0068d0d0
};
struct T {
    char pad[0x215e];
    Row rows[1][12];
    s8 rate_marking_on_player(Man *man, s16 *total, News *news);  // fn_006bcbd0
};

#pragma pack(pop)

s8 T::rate_marking_on_player(Man *man, s16 *total, News *news)  // fn_006bcbd0
{
    s8 count = 0;
    s16 best = -1000;
    s16 second = -1000;
    Man *best_man = 0;
    Man *second_man = 0;
    *total = 0;
    Row *row = &rows[man->b102][man->b103];
    s8 side = !man->get_team_index();
    for (s32 i = 0; i < row->count[side]; i++) {
        Man *other = row->men[side][i];
        if (other->b19 >= 0) {
            s16 value = 0;
            if (man->has_marker(other)) {
                count += 2;
                s8 skill = other->b10a;
                s16 level = man->s19c;
                s8 own = man->b107;
                value = (s16)((other->get_marking_attribute() + (skill - level / 20 - own)) * 1.7);
                *total += value;
                value *= 2;
            } else if (other->b2b >= 0 && other->get_player_flags() != 1 && (other->b10a || (other->s198 & 0x100))) {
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
        news->append_item(best_man, 0x1be);
        if (second_man)
        news->append_item(second_man, 0x1be);
    }
    return count;
}

// fn_006bce20 exact
u32 MatchEng::can_player_be_targeted(MatchPlayer *object, u32 first, u32 second)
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
    s8 get_team_index();  // fn_00714d30
    s8 is_square_within_turn_range(s8, s8);  // fn_006fa140
    s8 get_player_flags();  // fn_00717410
    float get_distance_to_square(s8, s8);  // fn_006f09b0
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
    bool choose_run_target_square(Man *, s8 *, s8 *, u8);  // fn_006bce80
    s16 role(Man *man) {
        if (man->role >= 0 && man->role <= 10) return roles[man->side][man->role];
        return 0;
    }
    s8 lead(Man *man, s8 y) {
        if (man->get_team_index() == 1) return high - y;
        return y - low;
    }
    float nearest(s8 side, s8 x, s8 y) {
        float least = 5000.0f;
        Man *other = men[side];
        for (s8 i = 0; i < 20; i++, other++) {
            if (other->role >= 0 && !(other->get_player_flags() & 1)) {
                float away = other->get_distance_to_square(x, y);
                if (away == 0.0) return 0.0f;
                if (away < least) least = away;
            }
        }
        return least;
    }
};
#pragma pack(pop)
inline float square(float x) { return x * x; }

bool T::choose_run_target_square(Man *man, s8 *to_x, s8 *to_y, u8 mode)  // fn_006bce80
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
    s8 side = !man->get_team_index();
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
                if (halves[(s8)!man->get_team_index()].flags & 0x400) {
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
            if (with && !man->is_square_within_turn_range(x, y)) continue;
            if ((role(man) & 0x30) && (role(man) & 0x880) && x >= 2 && x <= 6 && (px < 2 || px > 6)) {
                if ((man->get_team_index() == 1 ? px < 2 || px > 6 || py < 10 || py > 11 : px < 2 || px > 6 || py < 0 || py > 1) && !(mode & 1)) {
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
    u8 is_path_ahead_clear(MatchPlayer *, s8);  // fn_006bd5b0
};

u8 T::is_path_ahead_clear(MatchPlayer *player, s8 ignore_cell)
{
    s32 i;
    s32 opponent_position;
    s8 *opponent;
    s8 side;
    s8 column;
    s8 row;
    s8 direction;
    direction = player->get_team_index();
    side = player->get_team_index();
    if (ignore_cell != 0 || *(s8 *)((s32)this + (side == 0) + player->pitch_row * 90 + player->pitch_column * 1080 + 0x21b6) == 0) {
        row = player->pitch_row;
        column = player->pitch_column;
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
        s32 grid_row_address = (s32)this + 0x2379;
        do {
            for (s32 i = 0; i < 9; i++) {
                weight += *(s8 *)(grid_row_address + i * 1080) * (6 - count);
            }
            count--;
            grid_row_address -= 90;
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
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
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
    turn_order_match_engine = this;
    here::sort_array((s32)this->player_turn_order, this->turn_order_count, 4, (u32)compare_player_turn_order);
}

// fn_006bd840 plays
#pragma optimize("p", on)

s32 compare_player_turn_order(s32 left, s32 right)
{
    MatchEng *match;
    MatchPlayer *first = (MatchPlayer *)*(s32 *)left;
    MatchPlayer *second = (MatchPlayer *)*(s32 *)right;
    match = turn_order_match_engine;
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
    return (s32)((double)(second->anticipation_roll + second->pace_roll) * ((double)second->match_ability * 0.005 + 0.5) * second->condition) - (s32)((double)(first->anticipation_roll + first->pace_roll) * ((double)first->match_ability * 0.005 + 0.5) * first->condition);
}

// fn_006bd930 plays
u8 MatchEng::end_match_period()
{
    s8 kick_off_team;
    MatchPlayer *ball_carrier;
    s32 away_left_on_forced_end;
    MatchPlayer *away_player_on_forced_end;
    s32 home_left_on_forced_end;
    MatchPlayer *home_player_on_forced_end;
    s32 away_left_after_extra_time;
    MatchPlayer *away_player_after_extra_time;
    s32 home_left_after_extra_time;
    MatchPlayer *home_player_after_extra_time;
    s32 tie_still_level;
    MatchFixture *fixture;
    s16 rule_flags;
    s16 extra_time_rule_flags;
    s8 extra_time_first_leg_goals;
    s8 extra_time_away_goals;
    s32 end_clock_to_check;
    s32 away_left_in_single_match;
    MatchPlayer *away_player_in_single_match;
    s32 home_left_in_single_match;
    MatchPlayer *home_player_in_single_match;
    s8 drawn_match_kick_off_team;
    MatchPlayer *drawn_match_ball_carrier;
    MatchFixture *full_time_fixture;
    s32 away_left_on_aggregate;
    MatchPlayer *away_player_on_aggregate;
    s32 home_left_on_aggregate;
    MatchPlayer *home_player_on_aggregate;
    s8 level_tie_kick_off_team;
    MatchPlayer *level_tie_ball_carrier;
    s32 away_left_without_extra_time;
    MatchPlayer *away_player_without_extra_time;
    s32 home_left_without_extra_time;
    MatchPlayer *home_player_without_extra_time;
    s16 extra_time_rule_bit;
    s16 full_time_rule_flags;
    s16 level_tie_rule_bit;
    s8 full_time_first_leg_goals;
    s8 level_tie_away_goals;
    s32 away_left_after_ninety;
    MatchPlayer *away_player_after_ninety;
    s32 home_left_after_ninety;
    MatchPlayer *home_player_after_ninety;
    s8 tiebreak_away_goals;
    s8 first_half_kick_off_team;
    MatchPlayer *half_time_ball_carrier;
    s32 away_left_at_half_time;
    MatchPlayer *away_player_at_half_time;
    s32 home_left_at_half_time;
    MatchPlayer *home_player_at_half_time;
    if (this->restart_type != 5) {
        end_clock_to_check = this->period_end_clock;
        if (end_clock_to_check <= 990) {
            if (end_clock_to_check != 990) {
                if (end_clock_to_check >= 0) {
                    if (end_clock_to_check > 1) {
                        if (end_clock_to_check == 495) {
                            if (this->match_clock > this->added_time + 495) {
                                this->fixture->field_45 = this->home_goals;
                                this->fixture->field_46 = this->away_goals;
                                this->commentary->add_match_event(0x20f1, this, -1, 0, -1, -1, 0);
                                this->match_clock = 495;
                                this->added_time = 0;
                                update_period_statistics(990);
                                home_player_at_half_time = (MatchPlayer *)((s32)this + 0x4796);
                                for (home_left_at_half_time = 20; home_left_at_half_time != 0; home_left_at_half_time--) {
                                    home_player_at_half_time->restore_player_fitness(0);
                                    home_player_at_half_time = (MatchPlayer *)&home_player_at_half_time->markers[4];
                                }
                                away_player_at_half_time = (MatchPlayer *)((s32)this + 0x6a6e);
                                for (away_left_at_half_time = 20; away_left_at_half_time != 0; away_left_at_half_time--) {
                                    away_player_at_half_time->restore_player_fitness(0);
                                    away_player_at_half_time = (MatchPlayer *)&away_player_at_half_time->markers[4];
                                }
                                half_time_ball_carrier = this->ball_carrier;
                                this->period_end_clock = 990;
                                this->restart_type = 8;
                                this->kickoff_announced = 0;
                                if (half_time_ball_carrier != 0) {
                                    half_time_ball_carrier->release_ball();
                                }
                                first_half_kick_off_team = this->kick_off_team;
                                this->restart_team = first_half_kick_off_team;
                                this->kick_off_team = first_half_kick_off_team == 0;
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
                    full_time_fixture = this->fixture;
                    full_time_rule_flags = full_time_fixture->match_rule_flags;
                    full_time_first_leg_goals = full_time_fixture->home_first_leg_goals;
                    if ((s8)(full_time_rule_flags & 2) == 0) {
                        if (full_time_first_leg_goals != -1 && (s8)(full_time_rule_flags & 4) == 0) {
                            tiebreak_away_goals = full_time_fixture->away_goals;
                            if (tiebreak_away_goals != full_time_first_leg_goals && full_time_fixture->home_goals + full_time_first_leg_goals == full_time_fixture->away_first_leg_goals + tiebreak_away_goals) {
                                goto go_on;
                            }
                        }
                        if ((s8)(full_time_rule_flags & 1) != 0 && full_time_fixture->home_goals + full_time_first_leg_goals == full_time_fixture->away_first_leg_goals + full_time_fixture->away_goals) {
                            this->match_period = 4;
                        } else if ((s8)(full_time_rule_flags & 32) != 0 && full_time_fixture->home_goals + full_time_first_leg_goals == full_time_fixture->away_first_leg_goals + full_time_fixture->away_goals) {
                            this->match_period = 1;
                        } else {
                            go_on:;
                            add_full_time_commentary(0);
                            add_full_time_commentary(1);
                        }
                        this->restart_type = 8;
                        this->kickoff_announced = 0;
                        home_player_after_ninety = (MatchPlayer *)((s32)this + 0x4796);
                        for (home_left_after_ninety = 20; home_left_after_ninety != 0; home_left_after_ninety--) {
                            home_player_after_ninety->restore_player_fitness(1);
                            home_player_after_ninety = (MatchPlayer *)&home_player_after_ninety->markers[4];
                        }
                        away_player_after_ninety = (MatchPlayer *)((s32)this + 0x6a6e);
                        for (away_left_after_ninety = 20; away_left_after_ninety != 0; away_left_after_ninety--) {
                            away_player_after_ninety->restore_player_fitness(1);
                            away_player_after_ninety = (MatchPlayer *)&away_player_after_ninety->markers[4];
                        }
                        update_period_statistics(0);
                        this->period_end_clock = 0;
                        return 4;
                    }
                    if (full_time_first_leg_goals != -1) {
                        level_tie_away_goals = full_time_fixture->away_goals;
                        if (full_time_fixture->home_goals + full_time_first_leg_goals == full_time_fixture->away_first_leg_goals + level_tie_away_goals) {
                            level_tie_rule_bit = full_time_rule_flags & 4;
                            if (level_tie_rule_bit == 0 && level_tie_away_goals != full_time_first_leg_goals && level_tie_rule_bit == 0) {
                                extra_time_rule_bit = full_time_rule_flags & 0x4000;
                                if (extra_time_rule_bit == 0) {
                                    this->restart_type = 8;
                                    this->kickoff_announced = extra_time_rule_bit;
                                    this->period_end_clock = extra_time_rule_bit;
                                    add_full_time_commentary(0);
                                    add_full_time_commentary(1);
                                    home_player_without_extra_time = (MatchPlayer *)((s32)this + 0x4796);
                                    for (home_left_without_extra_time = 20; home_left_without_extra_time != 0; home_left_without_extra_time--) {
                                        home_player_without_extra_time->restore_player_fitness(1);
                                        home_player_without_extra_time = (MatchPlayer *)&home_player_without_extra_time->markers[4];
                                    }
                                    away_player_without_extra_time = (MatchPlayer *)((s32)this + 0x6a6e);
                                    for (away_left_without_extra_time = 20; away_left_without_extra_time != 0; away_left_without_extra_time--) {
                                        away_player_without_extra_time->restore_player_fitness(1);
                                        away_player_without_extra_time = (MatchPlayer *)&away_player_without_extra_time->markers[4];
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
                            level_tie_ball_carrier = this->ball_carrier;
                            if (level_tie_ball_carrier != 0) {
                                level_tie_ball_carrier->release_ball();
                            }
                            level_tie_kick_off_team = this->kick_off_team;
                            this->restart_type = 8;
                            this->kickoff_announced = 0;
                            this->restart_team = level_tie_kick_off_team;
                            this->kick_off_team = level_tie_kick_off_team == 0;
                            return 2;
                        }
                        this->restart_type = 8;
                        this->kickoff_announced = 0;
                        this->period_end_clock = 0;
                        add_full_time_commentary(0);
                        add_full_time_commentary(1);
                        home_player_on_aggregate = (MatchPlayer *)((s32)this + 0x4796);
                        for (home_left_on_aggregate = 20; home_left_on_aggregate != 0; home_left_on_aggregate--) {
                            home_player_on_aggregate->restore_player_fitness(1);
                            home_player_on_aggregate = (MatchPlayer *)&home_player_on_aggregate->markers[4];
                        }
                        away_player_on_aggregate = (MatchPlayer *)((s32)this + 0x6a6e);
                        for (away_left_on_aggregate = 20; away_left_on_aggregate != 0; away_left_on_aggregate--) {
                            away_player_on_aggregate->restore_player_fitness(1);
                            away_player_on_aggregate = (MatchPlayer *)&away_player_on_aggregate->markers[4];
                        }
                        update_period_statistics(0);
                        return 4;
                    }
                    if (full_time_fixture->home_goals == full_time_fixture->away_goals) {
                        this->commentary->add_match_event(0x20f2, this, -1, 0, -1, -1, 0);
                        drawn_match_ball_carrier = this->ball_carrier;
                        this->match_clock = 990;
                        this->added_time = 0;
                        this->period_end_clock = 1155;
                        if (drawn_match_ball_carrier != 0) {
                            drawn_match_ball_carrier->release_ball();
                        }
                        update_period_statistics(990);
                        drawn_match_kick_off_team = this->kick_off_team;
                        this->restart_type = 8;
                        this->restart_team = drawn_match_kick_off_team;
                        this->kickoff_announced = 0;
                        this->kick_off_team = drawn_match_kick_off_team == 0;
                        return 2;
                    }
                    this->restart_type = 8;
                    this->kickoff_announced = 0;
                    this->period_end_clock = 0;
                    add_full_time_commentary(0);
                    add_full_time_commentary(1);
                    home_player_in_single_match = (MatchPlayer *)((s32)this + 0x4796);
                    for (home_left_in_single_match = 20; home_left_in_single_match != 0; home_left_in_single_match--) {
                        home_player_in_single_match->restore_player_fitness(1);
                        home_player_in_single_match = (MatchPlayer *)&home_player_in_single_match->markers[4];
                    }
                    away_player_in_single_match = (MatchPlayer *)((s32)this + 0x6a6e);
                    for (away_left_in_single_match = 20; away_left_in_single_match != 0; away_left_in_single_match--) {
                        away_player_in_single_match->restore_player_fitness(1);
                        away_player_in_single_match = (MatchPlayer *)&away_player_in_single_match->markers[4];
                    }
                    update_period_statistics(0);
                    return 4;
                }
                return 0;
            }
        } else if (end_clock_to_check != 1155) {
            if (end_clock_to_check == 1320) {
                if (this->golden_goal_scored == 0 && this->match_clock <= this->added_time + 1320) {
                    return 0;
                }
                this->fixture->home_extra_time_goals = this->home_goals;
                this->fixture->away_extra_time_goals = this->away_goals;
                fixture = this->fixture;
                extra_time_first_leg_goals = fixture->home_first_leg_goals;
                if (extra_time_first_leg_goals != -1) {
                    extra_time_rule_flags = fixture->match_rule_flags;
                    if ((s16)(extra_time_rule_flags & 0x4000) != 0) {
                        extra_time_away_goals = fixture->away_extra_time_goals;
                        if (fixture->home_extra_time_goals + extra_time_first_leg_goals == fixture->away_first_leg_goals + extra_time_away_goals && extra_time_away_goals == extra_time_first_leg_goals && (s8)(*(s8 *)((s32)fixture + 56) & 33) != 0) {
                            tie_still_level = 1;
                        } else {
                            tie_still_level = 0;
                        }
                    } else {
                        tie_still_level = 0;
                        if (fixture->home_extra_time_goals + extra_time_first_leg_goals == fixture->away_first_leg_goals + fixture->away_extra_time_goals) {
                            tie_still_level = 0;
                            if ((s8)(extra_time_rule_flags & 33) != 0) {
                                tie_still_level = 1;
                            }
                        }
                    }
                } else {
                    tie_still_level = 0;
                    if ((s8)(*(s8 *)((s32)fixture + 56) & 33) != 0) {
                        tie_still_level = 1;
                    }
                }
                rule_flags = fixture->match_rule_flags;
                if ((s8)(rule_flags & 1) != 0 && fixture->home_extra_time_goals - fixture->home_goals == fixture->away_extra_time_goals - fixture->away_goals && tie_still_level != 0) {
                    this->match_period = 4;
                } else if ((s8)(rule_flags & 32) != 0 && fixture->home_extra_time_goals - fixture->home_goals == fixture->away_extra_time_goals - fixture->away_goals && tie_still_level != 0) {
                    this->match_period = 1;
                } else {
                    add_full_time_commentary(0);
                    add_full_time_commentary(1);
                }
                this->restart_type = 8;
                this->kickoff_announced = 0;
                this->period_end_clock = 1;
                home_player_after_extra_time = (MatchPlayer *)((s32)this + 0x4796);
                for (home_left_after_extra_time = 20; home_left_after_extra_time != 0; home_left_after_extra_time--) {
                    home_player_after_extra_time->restore_player_fitness(1);
                    home_player_after_extra_time = (MatchPlayer *)&home_player_after_extra_time->markers[4];
                }
                away_player_after_extra_time = (MatchPlayer *)((s32)this + 0x6a6e);
                for (away_left_after_extra_time = 20; away_left_after_extra_time != 0; away_left_after_extra_time--) {
                    away_player_after_extra_time->restore_player_fitness(1);
                    away_player_after_extra_time = (MatchPlayer *)&away_player_after_extra_time->markers[4];
                }
                update_period_statistics(1);
                return 4;
            }
        } else {
            if (this->golden_goal_scored != 0) {
                this->fixture->home_extra_time_goals = this->home_goals;
                this->fixture->away_extra_time_goals = this->away_goals;
                this->restart_type = 8;
                this->kickoff_announced = 0;
                this->period_end_clock = 1;
                add_full_time_commentary(0);
                add_full_time_commentary(1);
                home_player_on_forced_end = (MatchPlayer *)((s32)this + 0x4796);
                for (home_left_on_forced_end = 20; home_left_on_forced_end != 0; home_left_on_forced_end--) {
                    home_player_on_forced_end->restore_player_fitness(1);
                    home_player_on_forced_end = (MatchPlayer *)&home_player_on_forced_end->markers[4];
                }
                away_player_on_forced_end = (MatchPlayer *)((s32)this + 0x6a6e);
                for (away_left_on_forced_end = 20; away_left_on_forced_end != 0; away_left_on_forced_end--) {
                    away_player_on_forced_end->restore_player_fitness(1);
                    away_player_on_forced_end = (MatchPlayer *)&away_player_on_forced_end->markers[4];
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
                this->kickoff_announced = 0;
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
        print_to_text(text_buffer, end_match_period_text_1, end_clock_to_check);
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
        s8 own_goals;
        s8 other_goals;
        s8 behind_on_aggregate;
        s8 value_4;
        s8 value_5;
        s8 value_6;
        s8 value_7;
        s8 part_a;
        s8 part_b;
        u8 unused_2[4];
    } frame;
    s8 result;
    s32 title_won;
    s8 result_2;
    s8 result_3;
    s32 return_value;
    s8 value_8;
    s32 league_or_score_check;
    s8 away_goals_rule_applied;
    s32 second_table_check;
    MatchFixture *fixture;
    s32 team_index;
    double away_average_rating;
    s16 away_reputation;
    MatchFixture *away_check_fixture;
    double average_rating;
    double home_average_rating;
    s16 home_reputation;
    MatchFixture *home_check_fixture;
    double rating_sum;
    s8 rated_count;
    s8 squad_slot;
    s8 *rating_pointer;
    s8 second_score;
    s8 first_score;
    MatchFixture *league_fixture;
    Person *team_club;
    s32 first_table_check;
    MatchFixture *current_fixture;
    s32 unset32;
    team_index = team;
    rated_count = 0;
    rating_sum = 0.0;
    current_fixture = this->fixture;
    if (current_fixture->stage_name_id == 0) {
        first_table_check = has_club_league_table(current_fixture->fixture_type);
        if (first_table_check == 0 && this->fixture->round_name_id == 130 && (s8)get_match_score(team_index, (u32)&frame.value_7, (u32)&frame.value_6, (Block119 *)(u32)&frame.value_5, (u32)&frame.value_4, (Block77 *)&team, first_table_check) > 0 && *(s8 *)&team == 0) {
            return this->commentary->add_match_event(0x2171, this, -1, team_index, -1, -1, 0);
        }
    }
    league_or_score_check = has_club_league_table(this->fixture->fixture_type);
    if (league_or_score_check != 0) {
        league_fixture = this->fixture;
        if ((s8)team_index != 0) {
            team_club = (Person *)league_fixture->away_club;
        } else {
            team_club = (Person *)league_fixture->home_club;
        }
        league_or_score_check = ((League *)*(s32 *)((s32)competition_objects + league_fixture->fixture_type * 4))->has_won_title((Club *)team_club, league_fixture);
        if (league_or_score_check != 0) {
            return this->commentary->add_match_event(0x2170, this, -1, team_index, -1, -1, 0);
        }
    } else if (this->fixture->round_name_id == 150) {
        league_or_score_check = get_match_score(team_index, (u32)&frame.value_4, (u32)&frame.value_5, (Block119 *)(u32)&frame.value_6, (u32)&frame.value_7, (Block77 *)&team, 0);
        if ((s8)league_or_score_check > 0) {
            away_goals_rule_applied = *(s8 *)&team;
            league_or_score_check = (u8)away_goals_rule_applied;
            if (away_goals_rule_applied == 0) {
                return this->commentary->add_match_event(0x2170, this, -1, team_index, -1, -1, 0);
            }
        }
    }
    value_8 = this->update_period_statistics_enabled;
    return_value = (u8)value_8;
    if (value_8 != 0) {
        get_match_score(team_index, (u32)&frame.own_goals, (u32)&frame.other_goals, (Block119 *)(u32)&frame.behind_on_aggregate, (u32)&frame.part_b, (Block77 *)(u32)&frame.part_a, 0);
        first_score = frame.own_goals;
        second_score = frame.other_goals;
        if (first_score <= second_score && (first_score != second_score || frame.behind_on_aggregate == 0)) {
            rating_pointer = (s8 *)((s32)this + (s8)team_index * 0x22d8 + 0x47b1);
            squad_slot = 0;
            do {
                if (squad_slot <= 10 || rating_pointer[4] != -1) {
                    team = *rating_pointer;
                    rating_sum += (double)team;
                    rated_count++;
                }
                squad_slot++;
                rating_pointer += 446;
            } while (squad_slot < 20);
            if (rated_count != 0) {
                team = rated_count;
                *(float *)&team = rating_sum / (double)team;
            }
            average_rating = *(float *)&team;
            if ((s8)team_index == 0) {
                if (average_rating < 7.0) {
                    home_check_fixture = this->fixture;
                    home_reputation = ((Club *)(home_check_fixture->home_club))->reputation;
                    home_average_rating = *(float *)&team;
                    team = ((Club *)(home_check_fixture->away_club))->reputation;
                    if ((double)home_reputation > (home_average_rating * 0.5 - 2.0) * (double)team) {
                        return this->commentary->add_match_event(0x2121, this, -1, 0, -1, -1, 0);
                    }
                }
                return unset32;
            }
            if (average_rating < 6.67) {
                away_check_fixture = this->fixture;
                away_reputation = ((Club *)(away_check_fixture->away_club))->reputation;
                away_average_rating = *(float *)&team;
                team = ((Club *)(away_check_fixture->home_club))->reputation;
                if ((double)away_reputation * 0.8 > (away_average_rating * 0.5 - 2.0) * (double)team) {
                    return_value = this->commentary->add_match_event(0x2121, this, -1, team_index, -1, -1, 0);
                }
            }
        } else {
            return_value = this->commentary->add_match_event(0x2120, this, -1, team_index, -1, -1, 0);
        }
    }
    if ((s8)team_index == 1) {
        result_3 = this->golden_goal_scored;
        if (result_3 == 0) {
            fixture = this->fixture;
            if (fixture->stage_name_id == 0) {
                second_table_check = has_club_league_table(fixture->fixture_type);
                if (second_table_check == 0 && this->fixture->round_name_id == 130 && (s8)get_match_score(0, (u32)&frame.value_4, (u32)&frame.value_5, (Block119 *)(u32)&frame.value_6, (u32)&frame.value_7, (Block77 *)&team, second_table_check) > 0) {
                    result_2 = *(s8 *)&team;
                    if (result_2 == 0) {
                        return (u8)result_2;
                    }
                }
            }
            if (has_club_league_table(this->fixture->fixture_type) != 0) {
                title_won = ((League *)*(s32 *)((s32)competition_objects + this->fixture->fixture_type * 4))->has_won_title(this->fixture->home_club, this->fixture);
                if (title_won != 0) {
                    return title_won;
                }
            } else if (this->fixture->round_name_id == 150 && (s8)get_match_score(0, (u32)&frame.value_4, (u32)&frame.value_5, (Block119 *)(u32)&frame.value_6, (u32)&frame.value_7, (Block77 *)&team, 0) > 0) {
                result = *(s8 *)&team;
                if (result == 0) {
                    return (u8)result;
                }
            }
            return this->commentary->add_match_event(0x2001, this, -1, 0, -1, -1, 0);
        }
        return (u8)result_3;
    }
    return return_value;
}

// fn_006be520 plays
extern "C" s32 *memset(s32 *, s32, u32);

u32 MatchEng::select_match_line_ups()
{
    s8 team;
    s32 value;
    s8 chosen_shirt;
    MatchPlayer *chosen;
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
            person = team_data->team_manager;
            if (person != 0) {
                person_count_2 = person_count;
                person_id = person->id;
                if (person_id >= person_count_2 - 16 && person_id < person_count_2 && person->classification != 0 && human_managers->get_holiday_value(person) == 0) {
                    if (team_data->field_904b == 0 || is_national_team((Club *)(team == 0 ? (s32)this->fixture->home_club : (s32)this->fixture->away_club)) != 0 || human_managers->is_first_option_set(team_data->team_manager) != 0) {
                        fixture = this->fixture;
                        if (team != 0) {
                            club = fixture->away_club;
                            reserve = fixture->away_is_first_team == 0;
                        } else {
                            club = fixture->home_club;
                            reserve = fixture->home_is_first_team == 0;
                        }
                        position_shirt = tactics_manager->get_position_shirt(club, shirt, reserve);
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
                chosen_shirt = chosen->field_0;
                *(s8 *)(shirt + (s32)this + team * 11 + 431) = chosen_shirt;
                value = (s32)this + chosen_shirt;
                *(s8 *)(value + team * 20 + 0x8eda) = 1;
            }
        }
        team++;
    } while (team < 2);
    return (u8)team;
}

// fn_006be710 plays
#pragma optimize("p", on)
#pragma pack(1)

MatchEng2 *MatchEng::play_penalty_shootout_step(s8 mode)
{
    struct Frame {
        s32 shot_kind;
        s32 commentary_id;
    } frame;
    MatchEng2 *commentary;
    s32 second_score;
    MatchEng2 *period_index;
    MatchEng2 *next_period;
    s32 first_score;
    MatchPlayer *taker;
    s8 kicking_team;
    MatchPlayer *keeper;
    s32 error_margin;
    s32 kicks_remaining;
    s8 taking_team;
    MatchPlayer *second_side_player;
    MatchPlayer *first_side_player;
    MatchPlayer *second_team_player;
    MatchPlayer *first_team_player;
    double limit;
    s32 opponent_score;
    s32 other_team;
    s32 taker_team_score;
    MatchEng2 *second_line_up_result;
    MatchEng2 *commentary_2;
    MatchEng2 *line_up_result;
    MatchEng2 *commentary_object;
    period_index = (MatchEng2 *)(this->match_period - 1);
    switch ((s32)period_index) {
    case 0:
        commentary_object = this->commentary;
        this->foul_action = -1;
        this->offending_player = 0;
        this->fouled_player = 0;
        this->offside_player = 0;
        this->pending_foul_type = 0;
        this->foul_spot_column = -1;
        this->foul_spot_row = -1;
        this->foul_reason = -1;
        this->foul_severity = -1;
        this->field_8ea4 = commentary_object->highlight_level;
        commentary_object->highlight_level = 0;
        this->kicking_team = 1;
        this->action_delay_ticks = 0;
        this->delayed_ball_player = 0;
        this->loose_ball_power = 0;
        this->ball_height = 0;
        this->pass_receiver = 0;
        this->previous_passer = 0;
        this->last_passer = 0;
        this->delivery_target = 0;
        this->pass_from_row = -1;
        this->pass_from_column = -1;
        this->pass_margin = 0;
        this->priority_player = 0;
        this->away_kicks_left = 5;
        this->home_kicks_left = 5;
        this->field_8ea0 = 0;
        this->field_8e9f = 0;
        line_up_result = (MatchEng2 *)select_match_line_ups();
        this->is_sudden_death = 0;
        this->match_period = 2;
        return line_up_result;
    case 3:
        commentary_2 = this->commentary;
        this->foul_action = -1;
        this->offending_player = 0;
        this->fouled_player = 0;
        this->offside_player = 0;
        this->pending_foul_type = 0;
        this->foul_spot_column = -1;
        this->foul_spot_row = -1;
        this->foul_reason = -1;
        this->foul_severity = -1;
        this->field_8ea4 = commentary_2->highlight_level;
        commentary_2->highlight_level = 0;
        this->kicking_team = random_below(2);
        this->action_delay_ticks = 0;
        this->delayed_ball_player = 0;
        this->loose_ball_power = 0;
        this->ball_height = 0;
        this->pass_receiver = 0;
        this->previous_passer = 0;
        this->last_passer = 0;
        this->delivery_target = 0;
        this->pass_from_row = -1;
        this->pass_from_column = -1;
        this->pass_margin = 0;
        this->priority_player = 0;
        this->away_kicks_left = 5;
        this->home_kicks_left = 5;
        this->field_8ea0 = 0;
        this->field_8e9f = 0;
        second_line_up_result = (MatchEng2 *)select_match_line_ups();
        this->is_sudden_death = 0;
        this->match_period = 5;
        return second_line_up_result;
    case 1:
    case 4:
        this->restart_type = 0;
        if (this->home_kicks_left == 0 && this->away_kicks_left == 0) {
            this->away_kicks_left = 1;
            this->home_kicks_left = 1;
            this->is_sudden_death = 1;
        }
        kicking_team = this->kicking_team;
        taker = (MatchPlayer *)((s32)this + *(s8 *)(kicking_team * 11 + (s32)this + (s8)(*(s8 *)(kicking_team + (s32)this + 0x8e9f) % 11) + 431) * 446 + kicking_team * 0x22d8 + 0x4796);
        keeper = get_goalkeeper((s8)(kicking_team == 0));
        *(s8 *)(this->kicking_team + (s32)this + 0x8e9f) += 1;
        taker->set_busy_time(0);
        keeper->set_busy_time(0);
        *(s8 *)((s32)this + taker->field_0 + this->kicking_team * 20 + 0x8eda) = 1;
        taker->take_ball_possession();
        taking_team = this->kicking_team;
        this->ball_height = 0;
        kicks_remaining = *(s8 *)((s32)this + taking_team + 0x8ea1);
        error_margin = -(random_below(taker->player->one_on_ones) * (kicks_remaining + 4) * 2) + 400;
        taker_team_score = *(u8 *)((s32)this + taking_team * 54 + 0xf5bc);
        other_team = taking_team == 0;
        opponent_score = *(u8 *)((s32)this + other_team * 54 + 0xf5bc);
        if (opponent_score > kicks_remaining + taker_team_score - 1) {
            if (this->is_sudden_death == 0) {
                this->commentary->add_match_event(0x2005, this, taker->squad_index, taking_team, -1, -1, 0);
            }
            limit = (double)error_margin * 2.25;
            error_margin += random_below((s32)limit);
        } else if (taker_team_score + 1 > *(s8 *)(other_team + (s32)this + 0x8ea1) + opponent_score) {
            if (this->is_sudden_death == 0) {
                this->commentary->add_match_event(0x2006, this, taker->squad_index, taking_team, -1, -1, 0);
            }
            limit = (double)error_margin * 0.75;
            error_margin += random_below((s32)limit);
        }
        if (mode == 3) {
            *(s8 *)&frame.shot_kind = 51;
            s16 shot_power = taker->roll_shot_power((u32)&frame.shot_kind, (u32)&frame.commentary_id);
            taker->resolve_shot(frame.shot_kind, shot_power - random_below(error_margin), frame.commentary_id, 3, 0, 0);
        } else {
            if (this->kicking_team == 0) {
                s32 target = (s32)&taker->weak_foot_penalty;
                taker->facing_direction = 0;
                s8 home_kick_column = 4;
                if (*(s8 *)target > 3) {
                    if (taker->preferred_foot == 0) {
                        home_kick_column = 4 - random_below(2);
                    } else {
                        home_kick_column = random_below(2) + 4;
                    }
                }
                taker->move_player_to_square(home_kick_column, 7);
                keeper->move_player_to_square(4, 11);
                first_team_player = (MatchPlayer *)((s32)this + 0x4796);
                for (s32 count = 20; count != 0; count--) {
                    if (first_team_player != taker && first_team_player != keeper && first_team_player->position_slot >= 0) {
                        first_team_player->move_player_to_square(0, 0);
                        first_team_player->set_busy_time(10);
                    }
                    second_team_player = (MatchPlayer *)((s32)first_team_player + 0x22d8);
                    if (second_team_player != taker && second_team_player != keeper && first_team_player->field_22f1 >= 0) {
                        second_team_player->move_player_to_square(0, 0);
                        second_team_player->set_busy_time(10);
                    }
                    first_team_player = (MatchPlayer *)&first_team_player->markers[4];
                }
            } else {
                s32 value_6 = (s32)&taker->weak_foot_penalty;
                taker->facing_direction = 180;
                s8 away_kick_column = 4;
                if (*(s8 *)value_6 > 3) {
                    if (taker->preferred_foot == 0) {
                        away_kick_column = random_below(2) + 4;
                    } else {
                        away_kick_column = 4 - random_below(2);
                    }
                }
                taker->move_player_to_square(away_kick_column, 4);
                keeper->move_player_to_square(4, 0);
                first_side_player = (MatchPlayer *)((s32)this + 0x4796);
                for (s32 left = 20; left != 0; left--) {
                    if (first_side_player != taker && first_side_player != keeper && first_side_player->position_slot >= 0) {
                        first_side_player->move_player_to_square(8, 11);
                        first_side_player->set_busy_time(10);
                    }
                    second_side_player = (MatchPlayer *)((s32)first_side_player + 0x22d8);
                    if (second_side_player != taker && second_side_player != keeper && first_side_player->field_22f1 >= 0) {
                        second_side_player->move_player_to_square(8, 11);
                        second_side_player->set_busy_time(10);
                    }
                    first_side_player = (MatchPlayer *)&first_side_player->markers[4];
                }
            }
            s16 confidence_value = 200 - random_below(error_margin);
            taker->confidence = confidence_value;
            if (confidence_value > 200) {
                taker->confidence = 200;
            } else if (confidence_value < -200) {
                taker->confidence = -200;
            }
            s8 action_result = 0;
            s8 action_tries = 0;
            while (1) {
                keeper->decide_defensive_move();
                if (this->restart_type == 0 && this->ball_height != -1) {
                    action_result = taker->perform_ball_action(4);
                }
                taker->add_busy_time(-1);
                keeper->add_busy_time(-1);
                if (this->restart_type == 0 && this->ball_height != -1) {
                    s8 next_kick = action_tries + 1;
                    if (action_tries < 4 && action_result == 0) {
                        action_tries = next_kick;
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
            if (this->ball_carrier == taker && this->restart_type == 0 && this->ball_height != -1) {
                *(s8 *)&frame.shot_kind = -1;
                taker->resolve_shot(frame.shot_kind, taker->roll_shot_power((u32)&frame.shot_kind, (u32)&frame.commentary_id), frame.commentary_id, 4, 0, 0);
            }
        }
        *(s8 *)(this->kicking_team + (s32)this + 0x8ea1) -= 1;
        this->kicking_team = this->kicking_team == 0;
        second_score = this->second_shootout_score;
        first_score = this->first_shootout_score;
        if (first_score <= this->away_kicks_left + second_score && second_score <= this->home_kicks_left + first_score) {
            return (MatchEng2 *)second_score;
        }
        next_period = (MatchEng2 *)(mode == 4 ? 3 : 6);
        this->match_period = (s32)next_period;
        return next_period;
    case 2:
    case 5:
        if (this->first_shootout_score > this->second_shootout_score) {
            this->commentary->add_match_event(0x2004, this, -1, 0, -1, -1, 0);
        } else {
            this->commentary->add_match_event(0x2004, this, -1, 1, -1, -1, 0);
        }
        this->fixture->home_penalties = this->first_shootout_score;
        this->fixture->away_penalties = this->second_shootout_score;
        commentary = this->commentary;
        this->match_period = 0;
        commentary->highlight_level = this->field_8ea4;
        return commentary;
    default:
        return period_index;
    }
}

// fn_006beeb0 plays
struct T {
    s16 get_player_flags();  // fn_00717410
};
#pragma optimize("p", on)

void MatchEng::simulate_match_quickly()
{
    MatchEng *self = this;
    s16 away_stat_tally;
    s16 home_stat_tally;
    s8 team_index;
    s8 player_index_2;
    s32 rating_address;
    s8 player_mark;
    s32 clamped_rating;
    s16 adjusted_rating;
    Club *favourite_staff;
    MatchFixture *preferences_2;
    s32 injury_teams_left;
    s32 injury_players_left;
    s32 player_pointer_address;
    s8 team;
    s8 turn;
    s8 result;
    u32 random_roll;
    Friendly *friendly;
    Club *club;
    s32 random_roll_2;
    s8 limit;
    s8 doubled_injury_proneness;
    s32 playing_record;
    s8 weighted_shooter;
    s8 weighted_shooter_2;
    s32 away_teammates_left;
    s8 *pointer;
    s32 away_shooter_address;
    s32 weighted_shooter_scaled;
    s8 from_set_piece;
    s16 away_club_reputation;
    MatchFixture *preferences_3;
    s16 home_club_reputation;
    s32 home_teammates_left;
    s8 *pointer_2;
    s32 home_shooter_address;
    s32 weighted_shooter_scaled_2;
    s8 away_goals_2;
    MatchFixture *fixture_6;
    s8 home_goals_2;
    Club *home_club_2;
    s8 second_leg_away_goals;
    s8 aggregate_first_leg_goals;
    s8 *fixture_2;
    s8 extra_time_home_goals;
    s32 shootout_fixture_address;
    MatchFixture *fixture_7;
    s16 match_rule_flags_2;
    s16 match_rule_flags_3;
    s16 match_rule_flags_4;
    MatchFixture *fixture_8;
    s8 home_first_leg_goals_2;
    s8 extra_time_away_goals;
    s16 away_goals_rule_flag;
    s8 *fixture_3;
    s8 extra_time_first_leg_home_goals;
    s8 home_goals_3;
    s32 fixture_field_address;
    s8 normal_time_home_goals;
    s8 *fixture_4;
    s8 first_leg_home_goals;
    s16 match_clock_2;
    s16 match_rule_flags_5;
    MatchFixture *fixture_9;
    s16 match_rule_flags_6;
    s8 home_first_leg_goals_3;
    s32 abandon_simulation;
    s8 forfeit_home_goals;
    s8 *fixture_5;
    s8 forfeit_first_leg_home_goals;
    s32 forfeit_goals_awarded;
    u8 forfeit_goals_scored;
    s32 forfeit_team_stats;
    s32 penalty_miss_address;
    s32 penalty_miss_record_offset;
    s32 team_offset;
    s8 team_2;
    s8 weighted_shooter_3;
    s8 team_3;
    s8 *pointer_7;
    s32 team_stats_offset;
    s32 random_roll_3;
    s8 mode;
    s8 weighted_shooter_4;
    s32 extra_time_needed;
    s32 conceding_players_left;
    s32 conceding_rating_address;
    s32 scoring_players_left;
    s32 scoring_rating_address;
    s32 creator_address;
    s32 creator_record_offset;
    s8 weighted_creator;
    s32 shooter_address;
    s32 shooter_record_offset;
    s32 teammates_left;
    s8 *pointer_8;
    s32 teammate_address;
    s32 amount_2;
    s32 amount;
    s16 chance_margin;
    s16 random_roll_4;
    s16 random_roll_5;
    double number;
    s32 attacking_goal_margin;
    s32 opposing_goals;
    s32 attacking_goals;
    s32 home_goal_margin;
    s32 away_side_goals;
    s32 home_side_goals;
    s32 random_roll_6;
    s32 other_team_stats_offset;
    s8 weighted_header;
    MatchPlayer *player;
    s32 booked_player_address_copy;
    s32 booked_player_address;
    s32 random_roll_7;
    s8 weighted_header_2;
    MatchPlayer *match_pl;
    s32 red_card_player_address_copy;
    s32 red_card_player_address;
    s32 random_roll_8;
    s32 random_roll_9;
    s32 random_player_address_copy;
    s32 random_player_address;
    s8 weighted_random_player;
    s32 random_roll_10;
    s32 second_picked_player_address;
    s32 team_offset_2;
    s8 random_roll_11;
    s16 *pointer_9;
    float number_2;
    s8 second_pick_attempts;
    s32 random_roll_12;
    s32 defender_address;
    s8 weighted_defender;
    s16 *pointer_10;
    float number_3;
    s32 random_roll_13;
    s8 attempt;
    s32 picked_player_address;
    s32 team_offset_3;
    s8 player_index;
    MatchEng *match_eng;
    float number_4;
    s8 player_pick_attempts;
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
    abandon_simulation = 0;
    extra_time_needed = 0;
    self->match_clock = 0;
    self->period_end_clock = 495;
    while (1) {
        self->calculate_team_strengths(0);
        self->calculate_team_strengths(1);
        number_16 = (double)self->home_defence_strength;
        number_15 = (double)self->field_1dc;
        number_14 = number_15 * 0.5;
        if (number_16 >= number_14) {
            number_14 = number_15 + number_15;
            if (!(number_16 <= number_14)) {
                self->home_defence_strength = (s32)number_14;
            }
        } else {
            self->home_defence_strength = (s32)number_14;
        }
        number_13 = (double)self->home_midfield_strength;
        number_12 = (double)self->field_1e0;
        number_11 = number_12 * 0.5;
        if (number_13 >= number_11) {
            number_11 = number_12 + number_12;
            if (!(number_13 <= number_11)) {
                self->home_midfield_strength = (s32)number_11;
            }
        } else {
            self->home_midfield_strength = (s32)number_11;
        }
        number_10 = (double)self->home_attack_strength;
        number_9 = (double)self->field_1e4;
        number_8 = number_9 * 0.5;
        if (number_10 >= number_8) {
            number_8 = number_9 + number_9;
            if (!(number_10 <= number_8)) {
                self->home_attack_strength = (s32)number_8;
            }
        } else {
            self->home_attack_strength = (s32)number_8;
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
            if (self->golden_goal_scored == 0) {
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
                    player_pick_attempts = 0;
                    while (1) {
                        player_index = random_below(20);
                        player_pick_attempts = player_pick_attempts + 1;
                        if (*(s8 *)((s32)self + player_index * 446 + team_offset_3 * 446 + 0x47af) < 0) {
                            if (player_pick_attempts >= 120) {
                                abandon_simulation = 1;
                                team_2 = team;
                                goto otherwise_2;
                            }
                        } else {
                            break;
                        }
                    }
                    if (player_pick_attempts < 120) {
                        picked_player_address = (s32)self + player_index * 446 + team_offset_3 * 446;
                        number_4 = *(float *)(picked_player_address + 0x485b) + 20.0;
                        if ((double)random_below((*(s16 *)((s32)self + (team == 0) * 2 + 474) + 200) / 19) < number_4) {
                            match_eng->field_f5e4 += 1;
                            *(s16 *)(picked_player_address + 0x47cb) += 40;
                        } else {
                            *(s16 *)(picked_player_address + 0x47cb) -= 30;
                        }
                        team_2 = team;
                    } else {
                        abandon_simulation = 1;
                        team_2 = team;
                        goto otherwise_2;
                    }
                    attempt = attempt + 1;
                    if (attempt >= 3) {
                        goto otherwise_2;
                    }
                }
                abandon_simulation = 1;
                team_2 = team;
                otherwise_2:;
                random_roll_13 = random_below(*(s16 *)((s32)self + team_2 * 2 + 478) + *(s16 *)((s32)self + team_2 * 2 + 474));
                if (random_roll_13 > random_below(*(s16 *)((s32)self + (team_2 == 0) * 2 + 474) + *(s16 *)((s32)self + (team_2 == 0) * 2 + 478))) {
                    pointer_10 = (s16 *)(team_2 * 54 + (s32)self);
                    pointer_10[31475] += 1;
                    weighted_defender = self->pick_weighted_defender(team);
                    if (weighted_defender != -1) {
                        defender_address = (s32)self + weighted_defender * 446 + team_2 * 0x22d8;
                        number_3 = *(float *)(defender_address + 0x4873) + 15.0;
                        if ((double)random_below(*(s16 *)((s32)self + (team_2 == 0) * 2 + 478) / 5) < number_3) {
                            *(s16 *)(defender_address + 0x47cb) += 40;
                            pointer_10[31476] += 1;
                        } else {
                            *(s16 *)(defender_address + 0x47cb) -= 10;
                        }
                    } else {
                        abandon_simulation = 1;
                        break;
                    }
                }
                random_roll_12 = random_below(*(s16 *)((s32)self + team_2 * 2 + 478) + *(s16 *)((s32)self + team_2 * 2 + 474));
                if (random_roll_12 > random_below(*(s16 *)((s32)self + (team_2 == 0) * 2 + 474) + *(s16 *)((s32)self + (team_2 == 0) * 2 + 478))) {
                    pointer_9 = (s16 *)(team_2 * 54 + (s32)self);
                    pointer_9[31477] += 1;
                    team_offset_2 = team_2 * 20;
                    second_pick_attempts = 0;
                    while (1) {
                        random_roll_11 = random_below(20);
                        second_pick_attempts = second_pick_attempts + 1;
                        if (*(s8 *)((s32)self + random_roll_11 * 446 + team_offset_2 * 446 + 0x47af) < 0) {
                            if (second_pick_attempts >= 120) {
                                abandon_simulation = 1;
                                goto again;
                            }
                        } else {
                            break;
                        }
                    }
                    if (second_pick_attempts < 120) {
                        second_picked_player_address = (s32)self + random_roll_11 * 446 + team_offset_2 * 446;
                        number_2 = *(float *)(second_picked_player_address + 0x4843) + 15.0;
                        if ((double)random_below((*(s16 *)((s32)self + (team_2 == 0) * 2 + 498) + 100) / 7) < number_2) {
                            pointer_9[31478] += 1;
                            *(s16 *)(second_picked_player_address + 0x47cb) += 20;
                        } else {
                            *(s16 *)(second_picked_player_address + 0x47cb) -= 8;
                        }
                    } else {
                        abandon_simulation = 1;
                        break;
                    }
                }
                if (random_below(10) == 0) {
                    *(s8 *)((s32)self + team_2 * 54 + 0xf5c8) += 1;
                }
                weighted_random_player = self->pick_weighted_random_player(team);
                team_offset = team_2 * 20;
                random_player_address = (weighted_random_player + team_offset) * 446 + (s32)self;
                random_player_address_copy = random_player_address;
                random_roll_10 = random_below((s32)(*(float *)(random_player_address + 0x484f) + 20.0));
                if (random_roll_10 < random_below(2)) {
                    *(s16 *)(random_player_address_copy + 0x47cb) -= 15;
                    *(s8 *)((s32)self + team_2 * 54 + 0xf5ca) += 1;
                }
                random_roll_9 = random_below(self->team_strengths[team_2 == 0]);
                if (random_roll_9 > random_below(1600)) {
                    other_team_stats_offset = (s32)self + (team_2 == 0) * 54;
                    *(s8 *)(other_team_stats_offset + 0xf5c9) += 1;
                    random_roll_8 = random_below(self->team_strengths[team_2 == 0]);
                    if (random_roll_8 > random_below(0x61a8)) {
                        weighted_header_2 = self->pick_weighted_header((s8)(team == 0), 4);
                        red_card_player_address = (weighted_header_2 + (team_2 == 0) * 20) * 446 + (s32)self;
                        *(s16 *)(red_card_player_address + 0x47cb) -= 250;
                        red_card_player_address_copy = red_card_player_address;
                        *(s8 *)(red_card_player_address_copy + 0x47b9) += 1;
                        match_pl = (MatchPlayer *)(red_card_player_address_copy + 0x4796);
                        *(s8 *)(other_team_stats_offset + 0xf5cb) += 1;
                        self->remove_player_from_pitch(match_pl, 1);
                        self->calculate_team_strengths((s8)(team == 0));
                        self->commentary->add_match_event(0x1ff8, self, weighted_header_2, (s8)(team == 0), -1, -1, 0);
                    } else {
                        random_roll_7 = random_below(self->team_strengths[team_2 == 0]);
                        if (random_roll_7 > random_below(1700)) {
                            weighted_header = self->pick_weighted_header((s8)(team == 0), 2);
                            booked_player_address = (weighted_header + (team_2 == 0) * 20) * 446 + (s32)self;
                            *(s16 *)(booked_player_address + 0x47cb) -= 50;
                            booked_player_address_copy = booked_player_address;
                            *(s8 *)(booked_player_address_copy + 0x47ba) += 1;
                            *(s8 *)(other_team_stats_offset + 0xf5cc) += 1;
                            if (*(s8 *)(booked_player_address_copy + 0x47ba) == 2) {
                                player = (MatchPlayer *)(booked_player_address_copy + 0x4796);
                                player->red_cards += 1;
                                *(s8 *)(other_team_stats_offset + 0xf5cb) += 1;
                                self->remove_player_from_pitch(player, 1);
                                self->calculate_team_strengths((s8)(team == 0));
                                self->commentary->add_match_event(0x1ff8, self, weighted_header, (s8)(team == 0), -1, -1, 0);
                            }
                            if (*(u8 *)(other_team_stats_offset + 0xf5cb) > 4) {
                                abandon_simulation = 1;
                                *(s8 *)((s32)self + (team == 0) * 54 + 0xf5bd) = 0;
                                forfeit_team_stats = team * 54 + (s32)self;
                                forfeit_goals_scored = *(u8 *)(forfeit_team_stats + 0xf5bd);
                                if (forfeit_goals_scored > 3) {
                                    forfeit_goals_awarded = forfeit_goals_scored;
                                } else {
                                    forfeit_goals_awarded = 3;
                                }
                                *(s8 *)(forfeit_team_stats + 0xf5bd) = forfeit_goals_awarded;
                                if (team != 0) {
                                    self->fixture->home_goals = 3;
                                    self->fixture->away_goals = 0;
                                } else {
                                    self->fixture->home_goals = 0;
                                    self->fixture->away_goals = 3;
                                }
                                fixture_5 = (s8 *)self->fixture;
                                forfeit_first_leg_home_goals = fixture_5[75];
                                from_set_piece = 0;
                                if (forfeit_first_leg_home_goals != -1) {
                                    forfeit_home_goals = fixture_5[67];
                                    from_set_piece = 0;
                                    if (forfeit_home_goals + forfeit_first_leg_home_goals == fixture_5[76] + fixture_5[68]) {
                                        fixture_5[67] = forfeit_home_goals + 1;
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
                        *(s8 *)(other_team_stats_offset + 0xf5c6) += 1;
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
                    home_side_goals = *(u8 *)&self->home_goals;
                    away_side_goals = *(u8 *)&self->away_goals;
                    home_goal_margin = home_side_goals - away_side_goals;
                    if (self->fixture->home_first_leg_goals + home_goal_margin - self->fixture->away_first_leg_goals > 3) {
                        number = (double)home_goal_margin;
                    } else if (home_side_goals + away_side_goals == 0) {
                        if (self->match_clock > 60) {
                            number = 0.6499999761581421;
                        } else {
                            number = 0.75;
                        }
                    } else {
                        number = 1.0;
                    }
                } else {
                    opposing_goals = *(u8 *)((s32)self + (team_2 == 0) * 54 + 0xf5bd);
                    attacking_goals = *(u8 *)((s32)self + team_2 * 54 + 0xf5bd);
                    attacking_goal_margin = attacking_goals - opposing_goals;
                    if (self->fixture->away_first_leg_goals + attacking_goal_margin - self->fixture->home_first_leg_goals > 3) {
                        number = (double)attacking_goal_margin;
                    } else if (attacking_goals + opposing_goals == 0) {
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
                    chance_margin = random_below(*(s16 *)((s32)self + team_2 * 2 + 478)) - random_roll_5;
                    if (chance_margin > 0) {
                        self->boost_attacking_player_stat(team, 28);
                        team_3 = team == 0;
                        self->boost_defending_player_stat(team_3, -20);
                    } else {
                        self->boost_attacking_player_stat(team, -6);
                        team_3 = team == 0;
                        self->boost_defending_player_stat(team_3, 40);
                    }
                } else {
                    random_roll_4 = random_below((s32)(((double)*(s16 *)((s32)self + (team_2 == 0) * 2 + 498) * number) * 6.1));
                    chance_margin = random_below(*(s16 *)((s32)self + team_2 * 2 + 478)) - random_roll_4;
                    if (chance_margin > 0) {
                        self->boost_attacking_player_stat(team, 28);
                        team_3 = team == 0;
                        self->boost_mixed_player_stat(team_3, -20);
                    } else {
                        self->boost_attacking_player_stat(team, -6);
                        team_3 = team == 0;
                        self->boost_mixed_player_stat(team_3, 40);
                    }
                }
                if (chance_margin > 0 && random_below((u8)self->away_goals + (u8)self->home_goals) <= 3) {
                    if (from_set_piece != 0) {
                        *(s8 *)((s32)self + team_2 * 54 + 0xf5c0) += 1;
                    }
                    *(s8 *)((s32)self + team_2 * 54 + 0xf5be) += 1;
                    weighted_creator = self->pick_weighted_creator(team, mode);
                    if (mode != 0) {
                        amount = random_below(self->team_strengths[team_2 + 2]);
                    } else {
                        amount = random_below(*(s16 *)((s32)self + team_2 * 2 + 482) * (from_set_piece + 1));
                    }
                    amount_2 = (s16)amount;
                    if (amount_2 + 165 > random_below(370) - chance_margin + 360) {
                        team_stats_offset = team_2 * 27;
                        pointer_7 = (s8 *)((s32)self + team_stats_offset * 2);
                        pointer_7[62911] += 1;
                        if (mode != 0) {
                            self->boost_outfield_stat_evenly(team, amount);
                        } else {
                            self->boost_stat_by_forwardness(team, amount);
                        }
                        if (amount_2 + 45 > random_below((-(from_set_piece * 3) + 7) * *(s16 *)((s32)self + (team_2 == 0) * 2 + 486))) {
                            weighted_shooter_4 = self->pick_weighted_shooter(team, from_set_piece);
                            shooter_record_offset = weighted_shooter_4 * 223 + team_offset * 223;
                            teammates_left = 20;
                            shooter_address = (s32)self + shooter_record_offset * 2;
                            *(s8 *)(shooter_address + 0x47a2) += 1;
                            *(s16 *)(shooter_address + 0x47cb) += 475;
                            pointer_8 = (s8 *)((s32)self + (team_2 == 0) * 0x22d8 + 0x47a5);
                            do {
                                teammate_address = (s32)(pointer_8 - 15);
                                if (*(s8 *)(teammate_address + 25) >= 0 && ((T *)teammate_address)->get_player_flags() == 1) {
                                    *pointer_8 += 1;
                                }
                                pointer_8 = pointer_8 + 446;
                                teammates_left = teammates_left - 1;
                            } while (teammates_left != 0);
                            if (from_set_piece != 0) {
                                self->commentary->add_match_event(0x1fcf, self, weighted_shooter_4, team, -1, -1, 0);
                                pointer_7[62913] += 1;
                                *(s8 *)(shooter_address + 0x47a3) += 1;
                                *(s8 *)(shooter_address + 0x47a4) += 1;
                            } else {
                                self->commentary->add_match_event(0x1fcc, self, weighted_shooter_4, team, -1, -1, 0);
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
                                creator_record_offset = weighted_creator * 223 + team_offset * 223;
                                creator_address = (s32)self + creator_record_offset * 2;
                                *(s8 *)(creator_address + 0x47a6) += 1;
                                *(s16 *)(creator_address + 0x47cb) += 350;
                            }
                            *(s8 *)((s32)self + (team_2 == 0) * 54 + 0xf5c2) += 1;
                            pointer_7[62909] += 1;
                            scoring_rating_address = (s32)self + team_2 * 0x22d8 + 0x47cb;
                            scoring_players_left = 20;
                            do {
                                if (*(s8 *)(scoring_rating_address - 28) >= 0) {
                                    *(s16 *)scoring_rating_address += 75;
                                }
                                scoring_rating_address = scoring_rating_address + 446;
                                scoring_players_left = scoring_players_left - 1;
                            } while (scoring_players_left != 0);
                            conceding_rating_address = (s32)self + team_3 * 0x22d8 + 0x47cb;
                            conceding_players_left = 20;
                            do {
                                if (*(s8 *)(conceding_rating_address - 28) >= 0) {
                                    *(s16 *)conceding_rating_address -= 67;
                                }
                                conceding_rating_address = conceding_rating_address + 446;
                                conceding_players_left = conceding_players_left - 1;
                            } while (conceding_players_left != 0);
                            if ((s8)extra_time_needed != 0) {
                                self->golden_goal_scored = 1;
                                break;
                            }
                        } else {
                            self->boost_defensive_player_stat(team_3, 225);
                            if (from_set_piece != 0) {
                                weighted_shooter_3 = self->pick_weighted_shooter(team, from_set_piece);
                                self->commentary->add_match_event(0x1fce, self, weighted_shooter_3, team, -1, -1, 0);
                                penalty_miss_record_offset = weighted_shooter_3 * 223 + team_offset * 223;
                                penalty_miss_address = (s32)self + penalty_miss_record_offset * 2;
                                *(s8 *)(penalty_miss_address + 0x47a3) += 1;
                                *(s16 *)(penalty_miss_address + 0x47cb) -= 500;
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
        if ((s8)abandon_simulation == 0) {
            if (self->golden_goal_scored == 0) {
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
                                extra_time_needed = 1;
                                continue;
                            }
                            if ((s8)(match_rule_flags_6 & 2) != 0) {
                                continue;
                            }
                            fixture_8 = self->fixture;
                            match_rule_flags_4 = fixture_8->match_rule_flags;
                            away_goals_rule_flag = match_rule_flags_4 & 4;
                            if (away_goals_rule_flag == 0 && fixture_8->away_goals != fixture_8->home_first_leg_goals && away_goals_rule_flag == 0 && (s16)(match_rule_flags_4 & 0x4000) == 0) {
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
                            extra_time_needed = 1;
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
                self->fixture->home_extra_time_goals = self->home_goals;
                self->fixture->away_extra_time_goals = self->away_goals;
                fixture_7 = self->fixture;
                home_first_leg_goals_2 = fixture_7->home_first_leg_goals;
                if (home_first_leg_goals_2 != -1) {
                    match_rule_flags_2 = fixture_7->match_rule_flags;
                    if ((s16)(match_rule_flags_2 & 0x4000) != 0) {
                        extra_time_away_goals = fixture_7->away_extra_time_goals;
                        if (fixture_7->home_extra_time_goals + home_first_leg_goals_2 == fixture_7->away_first_leg_goals + extra_time_away_goals) {
                            if (extra_time_away_goals != home_first_leg_goals_2) {
                                break;
                            }
                        } else {
                            break;
                        }
                    } else if (fixture_7->home_extra_time_goals + home_first_leg_goals_2 != fixture_7->away_first_leg_goals + fixture_7->away_extra_time_goals) {
                        break;
                    }
                    if ((s8)(match_rule_flags_2 & 1) == 0) {
                        if ((s8)(match_rule_flags_2 & 32) == 0) {
                            break;
                        }
                    }
                    goto go_on_10;
                }
                if (fixture_7->home_extra_time_goals == fixture_7->away_extra_time_goals && (s8)(*(s8 *)((s32)fixture_7 + 56) & 33) != 0) {
                    goto go_on_10;
                }
                break;
            }
            self->fixture->home_extra_time_goals = self->home_goals;
            self->fixture->away_extra_time_goals = self->away_goals;
            break;
        }
        home_goals_3 = self->home_goals;
        fixture_field_address = (s32)&self->fixture;
        if (match_clock_2 <= 90) {
            *(s8 *)(*(s32 *)fixture_field_address + 67) = home_goals_3;
            self->fixture->away_goals = self->away_goals;
            fixture_4 = (s8 *)self->fixture;
            first_leg_home_goals = fixture_4[75];
            normal_time_home_goals = fixture_4[67];
            if (first_leg_home_goals != -1) {
                if (normal_time_home_goals + first_leg_home_goals == fixture_4[76] + fixture_4[68]) {
                    fixture_4[67] = normal_time_home_goals + 1;
                    break;
                }
                break;
            }
            if (normal_time_home_goals == fixture_4[68] && (s8)(fixture_4[56] & 163) != 0) {
                fixture_4[67] = normal_time_home_goals + 1;
                break;
            }
            break;
        }
        *(s8 *)(*(s32 *)fixture_field_address + 71) = home_goals_3;
        self->fixture->away_extra_time_goals = self->away_goals;
        fixture_3 = (s8 *)self->fixture;
        extra_time_first_leg_home_goals = fixture_3[75];
        if (extra_time_first_leg_home_goals != -1) {
            if (fixture_3[67] + extra_time_first_leg_home_goals == fixture_3[76] + fixture_3[68]) {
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
    aggregate_first_leg_goals = fixture_2[75];
    if (aggregate_first_leg_goals != -1) {
        extra_time_home_goals = fixture_2[71];
        if (extra_time_home_goals != -1) {
            fixture_2[75] = extra_time_home_goals + aggregate_first_leg_goals;
            second_leg_away_goals = self->fixture->away_extra_time_goals;
        } else {
            fixture_2[75] = fixture_2[67] + aggregate_first_leg_goals;
            second_leg_away_goals = self->fixture->away_goals;
        }
        self->fixture->away_first_leg_goals += second_leg_away_goals;
    }
    fixture_6 = self->fixture;
    home_club_2 = fixture_6->home_club;
    if (home_club_2 != 0 && fixture_6->competition == home_club_2->division) {
        away_goals_2 = fixture_6->away_goals;
        home_goals_2 = fixture_6->home_goals;
        if (home_goals_2 + away_goals_2 < 5 && home_goals_2 == away_goals_2 && random_below(4) == 0) {
            preferences_3 = self->fixture;
            home_club_reputation = ((Club *)(preferences_3->home_club))->reputation;
            away_club_reputation = ((Club *)(preferences_3->away_club))->reputation;
            if (home_club_reputation > away_club_reputation) {
                self->field_f5be += 1;
                weighted_shooter_2 = self->pick_weighted_shooter(0, from_set_piece);
                pointer_2 = (s8 *)((s32)self + 0x6a7d);
                weighted_shooter_scaled_2 = weighted_shooter_2 * 223;
                home_teammates_left = 20;
                home_shooter_address = (s32)self + weighted_shooter_scaled_2 * 2;
                *(s8 *)(home_shooter_address + 0x47a2) += 1;
                *(s16 *)(home_shooter_address + 0x47cb) += 475;
                do {
                    if (pointer_2[10] >= 0 && ((T *)(pointer_2 - 15))->get_player_flags() == 1) {
                        *pointer_2 += 1;
                    }
                    pointer_2 = pointer_2 + 446;
                    home_teammates_left = home_teammates_left - 1;
                } while (home_teammates_left != 0);
                self->commentary->add_match_event(0x1fcc, self, weighted_shooter_2, 0, -1, -1, 0);
            } else if (home_club_reputation + 250 < away_club_reputation) {
                self->field_f5f4 += 1;
                weighted_shooter = self->pick_weighted_shooter(1, from_set_piece);
                pointer = (s8 *)((s32)self + 0x47a5);
                weighted_shooter_scaled = weighted_shooter * 223;
                away_teammates_left = 20;
                away_shooter_address = (s32)self + weighted_shooter_scaled * 2;
                *(s8 *)(away_shooter_address + 0x6a7a) += 1;
                *(s16 *)(away_shooter_address + 0x6aa3) += 475;
                do {
                    if (pointer[10] >= 0 && ((T *)(pointer - 15))->get_player_flags() == 1) {
                        *pointer += 1;
                    }
                    pointer = pointer + 446;
                    away_teammates_left = away_teammates_left - 1;
                } while (away_teammates_left != 0);
                self->commentary->add_match_event(0x1fcc, self, weighted_shooter, 1, -1, -1, 0);
            }
        }
    }
    if (self->fixture->fixture_type != -2) {
        injury_teams_left = 2;
        do {
            player_pointer_address = (s32)self + team * 0x22d8 + 0x4803;
            injury_players_left = 20;
            while (injury_players_left != 0) {
                if (*(s8 *)(player_pointer_address - 84) >= 0) {
                    playing_record = *(s32 *)player_pointer_address;
                    if (playing_record != 0) {
                        doubled_injury_proneness = *(s8 *)(playing_record + 45) * 2;
                        limit = doubled_injury_proneness + 5;
                        if (*(float *)(player_pointer_address - 32) < 6750.0) {
                            limit = doubled_injury_proneness + 20;
                        } else if (*(float *)(player_pointer_address - 32) < 8000.0) {
                            limit = doubled_injury_proneness + 10;
                        }
                        random_roll_2 = random_below(limit);
                        if (random_roll_2 >= random_below(400)) {
                            club = (Club *)self->fixture->competition;
                            if (club != 0) {
                                friendly = friendly_manager;
                                if (friendly == 0 || friendly->is_any_friendly_competition((Competition *)club) == 0) {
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
                                self->injure_player(1, result, (MatchPlayer *)(player_pointer_address - 109), 0);
                                break;
                            case 1:
                            case 2:
                            case 3:
                                self->injure_player(3, result, (MatchPlayer *)(player_pointer_address - 109), 0);
                                break;
                            case 4:
                            case 5:
                            case 6:
                                self->injure_player(4, result, (MatchPlayer *)(player_pointer_address - 109), 0);
                                break;
                            case 7:
                            case 8:
                            case 9:
                                self->injure_player(5, result, (MatchPlayer *)(player_pointer_address - 109), 0);
                                break;
                            }
                        }
                    }
                }
                player_pointer_address = player_pointer_address + 446;
                injury_players_left = injury_players_left - 1;
            }
            injury_teams_left = injury_teams_left - 1;
        } while (injury_teams_left != 0);
    }
    team_index = 0;
    do {
        rating_address = (s32)self + team_index * 0x22d8 + 0x47cb;
        player_index_2 = 0;
        do {
            preferences_2 = self->fixture;
            if (preferences_2->fixture_type == -2 && player_index_2 < 11) {
                if (team_index != 0) {
                    favourite_staff = (Club *)((s32)preferences_2->away_club);
                } else {
                    favourite_staff = (Club *)((s32)preferences_2->home_club);
                }
                adjusted_rating = (s32)(((((double)*(s16 *)(rating_address + 6) - 40.0) * 50.0 - ((double)favourite_staff->reputation * 1.6 - 6000.0)) * 2e-05 + 1.0) * (double)*(s16 *)rating_address);
                *(s16 *)rating_address = adjusted_rating;
                if (adjusted_rating < 3500) {
                    clamped_rating = 3500;
                } else if (adjusted_rating > 0x2ee0) {
                    clamped_rating = 0x2ee0;
                } else {
                    clamped_rating = adjusted_rating;
                }
                *(s16 *)rating_address = clamped_rating;
            }
            player_mark = (s32)((double)(*(s16 *)rating_address + 0x1770) * 0.0004 + 1.83);
            *(s8 *)(rating_address - 26) = player_mark;
            if (player_mark > 10) {
                *(s8 *)(rating_address - 26) = 10;
            }
            if (*(s8 *)(rating_address - 26) < 1) {
                *(s8 *)(rating_address - 26) = 1;
            }
            player_index_2 = player_index_2 + 1;
            *(s32 *)(rating_address + 28) = *(s32 *)(rating_address + 24);
            rating_address = rating_address + 446;
        } while (player_index_2 < 20);
        team_index = team_index + 1;
    } while (team_index < 2);
    home_stat_tally = self->field_f5e2;
    if (home_stat_tally < 10) {
        self->field_f5e2 = 20;
        self->field_f5e4 = random_below(6) + 12;
    } else if (home_stat_tally == self->field_f5e4) {
        self->field_f5e4 += -1 - random_below(3);
    }
    away_stat_tally = self->field_f618;
    if (away_stat_tally < 10) {
        self->field_f618 = 20;
        self->field_f61a = random_below(6) + 12;
        return;
    }
    if (away_stat_tally == self->field_f61a) {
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
        shootout_fixture_address = (s32)&self->fixture;
        if (random_below(2) != 0) {
            *(s8 *)(*(s32 *)shootout_fixture_address + 73) += 1;
        } else {
            *(s8 *)(*(s32 *)shootout_fixture_address + 74) += 1;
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
            s8 position_bits = ((PlayerMatchStats *)player)->get_player_flags();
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
void MatchEng::boost_defending_player_stat(s32 index, s32 value)
{
    s8 *e;
    u16 *o;
    double t;
    PlayerMatchStats *row = (PlayerMatchStats *)((u32)this + 0x4796u + (u32)((s32)(s8)index * 0x22d8));
    s32 i = 0;
    for (; i < 20; i++, row++) {
        e = (s8 *)((u32)row + 0x19u);
        if (*e < 0) {
            continue;
        }
        u16 f = row->get_player_flags();
        o = (u16 *)&row->match_rating;
        if (f & 1u) {
            t = (double)(s32)(s16)(u16)value, t *= goalkeeper_defending_boost_scale;
        } else {
            if (f & 2u) {
                t = (double)(s32)(s16)(u16)value, t *= sweeper_defending_boost_scale;
            } else {
                if (f & 4u) {
                    *o = (u16)(*o + (u16)value);
                    continue;
                } else {
                    if (f & 8u) {
                        t = (double)(s32)(s16)(u16)value, t *= defensive_midfielder_defending_boost_scale;
                    } else {
                        if (f & 0x10u) {
                            t = (double)(s32)(s16)(u16)value, t *= midfielder_defending_boost_scale;
                        } else {
                            if (f & 0x20u) {
                                t = (double)(s32)(s16)(u16)value, t *= attacking_midfielder_defending_boost_scale;
                            } else {
                                if (f & 0x40u) {
                                    t = (double)(s32)(s16)(u16)value, t *= forward_defending_boost_scale;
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
void MatchEng::boost_outfield_stat_evenly(s8 team, s16 amount)
{
    double number;
    s32 player = (s32)this + team * 0x22d8 + 0x4796;
    for (s32 left = 20; left != 0; player += 446, left--) {
        if (*(s8 *)(player + 25) >= 0) {
            s8 position_bits = ((PlayerMatchStats *)player)->get_player_flags();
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
void MatchEng::boost_stat_by_forwardness(s8 team, s16 amount)
{
    double number;
    s32 player = (s32)this + team * 0x22d8 + 0x4796;
    for (s32 left = 20; left != 0; player += 446, left--) {
        if (*(s8 *)(player + 25) >= 0) {
            s8 position_bits = ((PlayerMatchStats *)player)->get_player_flags();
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
            s8 position_bits = ((PlayerMatchStats *)player)->get_player_flags();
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
            s8 position_bits = ((PlayerMatchStats *)player)->get_player_flags();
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
    char unused[512];
    Club *late_away_club;
    MatchFixture *reputation_gap_fixture;
    Club *late_home_club;
    s16 late_reputation_gap;
    s16 reputation_gap;
    Club *gap_away_club;
    Club *gap_home_club;
    Club *low_reputation_home_club;
    MatchFixture *low_reputation_fixture;
    Friendly *friendly;
    Club *fixture_competition;
    double boosted_midfield_total;
    s32 home_nation_id;
    Nation *home_nation;
    Club *nation_boost_home_club;
    MatchFixture *nation_boost_fixture;
    Block150 *boost_competition;
    s8 i;
    float handling_rating;
    double condition_bonus;
    s32 match_player;
    double jump_position_sum;
    float aerial_rating;
    double aggression_rating;
    double condition_percent;
    float goalkeeping_rating;
    float attack_rating;
    double movement_adjusted_attack;
    double anticipation_adjusted_attack;
    double skill_adjusted_attack;
    double effort_adjusted_attack;
    double attack_ability_bonus;
    Player *attack_player;
    float midfield_rating;
    double teamwork_adjusted_rating;
    double movement_adjusted_midfield;
    double anticipation_adjusted_midfield;
    double skill_adjusted_midfield;
    double vision_adjusted_rating;
    double passing_adjusted_rating;
    double one_on_ones_adjusted_midfield;
    double stamina_adjusted_midfield;
    double work_rate_adjusted_midfield;
    double midfield_ability_bonus;
    Player *midfield_player;
    float defence_rating;
    double speed_adjusted_rating;
    double heading_adjusted_rating;
    double jumping_adjusted_rating;
    double anticipation_adjusted_defence;
    double tackling_adjusted_rating;
    double work_rate_adjusted_defence;
    double stamina_adjusted_defence;
    double marking_adjusted_rating;
    s8 leadership;
    Player *attributes_of_player;
    double defence_ability_bonus;
    s16 forward_new_points;
    s16 forward_points;
    s8 role_flags;
    s32 player_flags;
    s16 playmaker_new_points;
    s16 playmaker_points;
    s16 midfielder_new_points;
    s16 midfielder_points;
    s16 holding_new_points;
    s16 holding_points;
    s16 wide_defender_new_points;
    s16 wide_defender_points;
    double goalkeeping_share;
    s16 defender_new_points;
    s16 defender_points;
    s16 keeper_new_points;
    s16 keeper_points;
    s32 attack_consistency_roll;
    s8 technique;
    s8 movement;
    s8 anticipation;
    s8 attack_skill_sum;
    s8 long_shots;
    s8 one_on_ones;
    s8 stamina;
    s8 work_rate;
    s32 midfield_consistency_roll;
    s8 teamwork;
    s8 movement_2;
    s8 anticipation_2;
    s8 midfield_skill_sum;
    s8 vision;
    s8 passing;
    s8 one_on_ones_2;
    s8 stamina_2;
    s8 work_rate_2;
    s32 defence_consistency_roll;
    s8 speed_sum;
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
    match_player = (s32)this + team * 0x22d8 + 0x4796;
    i = 0;
    while (i < 20) {
        if (((MatchPlayer *)match_player)->position_slot >= 0) {
            if (((MatchPlayer *)match_player)->person == 0) {
                REPORT_ERROR(match_eng_source, 0x1860);
                return;
            }
            ((MatchPlayer *)match_player)->drain_player_energy((double)(-((MatchPlayer *)match_player)->player->stamina + 30), -1);
            player_flags = ((PlayerMatchStats *)match_player)->get_player_flags();
            role_flags = player_flags;
            attributes_of_player = ((MatchPlayer *)match_player)->player;
            defence_rating = (((MatchPlayer *)match_player)->condition * 0.01 + ((((((double)((MatchPlayer *)match_player)->match_tackling + ((MatchPlayer *)match_player)->match_positioning) + ((MatchPlayer *)match_player)->match_pace) + ((MatchPlayer *)match_player)->match_anticipation) + 50.0) * 0.5 + 48.0)) - 100.0;
            if (attributes_of_player != 0) {
                leadership = attributes_of_player->leadership;
                if ((s8)(player_flags & 4) != 0) {
                    defence_ability_bonus = (double)attributes_of_player->current_ability * 0.1;
                } else if ((s8)(player_flags & 2) != 0) {
                    defence_ability_bonus = (double)attributes_of_player->current_ability * 0.1;
                } else if ((s8)(player_flags & 8) != 0) {
                    defence_ability_bonus = (double)attributes_of_player->current_ability * 0.028;
                } else {
                    defence_ability_bonus = (double)attributes_of_player->current_ability * 0.01;
                }
                marking = attributes_of_player->marking;
                defence_rating = defence_ability_bonus + ((double)(s8)(leadership >> 2) + defence_rating);
                if (marking > 15) {
                    marking_adjusted_rating = defence_rating * 1.0499999523162842;
                    defence_rating = marking_adjusted_rating;
                } else if (marking < 6) {
                    marking_adjusted_rating = defence_rating * 0.949999988079071;
                    defence_rating = marking_adjusted_rating;
                } else if (marking < 10) {
                    marking_adjusted_rating = defence_rating * 0.9800000190734863;
                    defence_rating = marking_adjusted_rating;
                }
                stamina_3 = attributes_of_player->stamina;
                if (stamina_3 > 15) {
                    stamina_adjusted_defence = defence_rating * 1.0499999523162842;
                    defence_rating = stamina_adjusted_defence;
                } else if (stamina_3 < 6) {
                    stamina_adjusted_defence = defence_rating * 0.8999999761581421;
                    defence_rating = stamina_adjusted_defence;
                } else if (stamina_3 < 10) {
                    stamina_adjusted_defence = defence_rating * 0.949999988079071;
                    defence_rating = stamina_adjusted_defence;
                }
                work_rate_3 = attributes_of_player->work_rate;
                if (work_rate_3 > 15) {
                    work_rate_adjusted_defence = defence_rating * 1.0199999809265137;
                    defence_rating = work_rate_adjusted_defence;
                } else if (work_rate_3 < 6) {
                    work_rate_adjusted_defence = defence_rating * 0.949999988079071;
                    defence_rating = work_rate_adjusted_defence;
                } else if (work_rate_3 < 10) {
                    work_rate_adjusted_defence = defence_rating * 0.9800000190734863;
                    defence_rating = work_rate_adjusted_defence;
                }
                tackling = attributes_of_player->tackling;
                if (tackling > 15) {
                    tackling_adjusted_rating = defence_rating * 1.0499999523162842;
                    defence_rating = tackling_adjusted_rating;
                } else if (tackling < 6) {
                    tackling_adjusted_rating = defence_rating * 0.949999988079071;
                    defence_rating = tackling_adjusted_rating;
                } else if (tackling < 10) {
                    tackling_adjusted_rating = defence_rating * 0.9800000190734863;
                    defence_rating = tackling_adjusted_rating;
                }
                anticipation_3 = attributes_of_player->anticipation;
                if (anticipation_3 > 15) {
                    anticipation_adjusted_defence = defence_rating * 1.0499999523162842;
                    defence_rating = anticipation_adjusted_defence;
                } else if (anticipation_3 < 6) {
                    anticipation_adjusted_defence = defence_rating * 0.949999988079071;
                    defence_rating = anticipation_adjusted_defence;
                } else if (anticipation_3 < 10) {
                    anticipation_adjusted_defence = defence_rating * 0.9800000190734863;
                    defence_rating = anticipation_adjusted_defence;
                }
                jumping = attributes_of_player->jumping;
                if (jumping > 15) {
                    jumping_adjusted_rating = defence_rating * 1.0199999809265137;
                    defence_rating = jumping_adjusted_rating;
                } else if (jumping < 6) {
                    jumping_adjusted_rating = defence_rating * 0.949999988079071;
                    defence_rating = jumping_adjusted_rating;
                } else if (jumping < 10) {
                    jumping_adjusted_rating = defence_rating * 0.9800000190734863;
                    defence_rating = jumping_adjusted_rating;
                }
                heading = attributes_of_player->heading;
                if (heading > 15) {
                    heading_adjusted_rating = defence_rating * 1.0199999809265137;
                    defence_rating = heading_adjusted_rating;
                } else if (heading < 6) {
                    heading_adjusted_rating = defence_rating * 0.949999988079071;
                    defence_rating = heading_adjusted_rating;
                } else if (heading < 10) {
                    heading_adjusted_rating = defence_rating * 0.9800000190734863;
                    defence_rating = heading_adjusted_rating;
                }
                speed_sum = attributes_of_player->pace + attributes_of_player->acceleration;
                if (speed_sum > 35) {
                    speed_adjusted_rating = defence_rating * 1.0199999809265137;
                    defence_rating = speed_adjusted_rating;
                } else if (speed_sum < 10) {
                    speed_adjusted_rating = defence_rating * 0.8999999761581421;
                    defence_rating = speed_adjusted_rating;
                } else if (speed_sum < 20) {
                    speed_adjusted_rating = defence_rating * 0.9800000190734863;
                    defence_rating = speed_adjusted_rating;
                }
                defence_consistency_roll = random_below(attributes_of_player->consistency);
                if (defence_consistency_roll < random_below(20)) {
                    defence_rating = defence_rating * 0.75;
                }
                role_flags = player_flags;
            }
            midfield_player = ((MatchPlayer *)match_player)->player;
            midfield_rating = (((((((((double)((MatchPlayer *)match_player)->match_vision + ((MatchPlayer *)match_player)->match_vision) + ((double)((MatchPlayer *)match_player)->match_passing + ((MatchPlayer *)match_player)->match_passing)) + ((MatchPlayer *)match_player)->match_flair) + ((MatchPlayer *)match_player)->match_heading) + ((MatchPlayer *)match_player)->match_crossing * 1.5) + 50.0) * 0.5 + ((MatchPlayer *)match_player)->condition * 0.01) + 57.0) - 100.0;
            if (midfield_player != 0) {
                if ((s8)(role_flags & 64) != 0) {
                    midfield_ability_bonus = (double)midfield_player->current_ability * 0.1;
                } else if ((s8)(role_flags & 32) != 0) {
                    midfield_ability_bonus = (double)midfield_player->current_ability * 0.26;
                } else if ((s8)(role_flags & 16) != 0) {
                    midfield_ability_bonus = (double)midfield_player->current_ability * 0.21;
                } else if ((s8)(role_flags & 8) != 0) {
                    midfield_ability_bonus = (double)midfield_player->current_ability * 0.0125;
                } else {
                    midfield_ability_bonus = (double)midfield_player->current_ability * 0.01;
                }
                work_rate_2 = midfield_player->work_rate;
                midfield_rating = midfield_ability_bonus + midfield_rating;
                if (work_rate_2 > 15) {
                    work_rate_adjusted_midfield = midfield_rating * 1.0499999523162842;
                    midfield_rating = work_rate_adjusted_midfield;
                } else if (work_rate_2 <= 5) {
                    work_rate_adjusted_midfield = midfield_rating * 0.9200000166893005;
                    midfield_rating = work_rate_adjusted_midfield;
                }
                stamina_2 = midfield_player->stamina;
                if (stamina_2 > 15) {
                    stamina_adjusted_midfield = midfield_rating * 1.0199999809265137;
                    midfield_rating = stamina_adjusted_midfield;
                } else if (stamina_2 <= 5) {
                    stamina_adjusted_midfield = midfield_rating * 0.949999988079071;
                    midfield_rating = stamina_adjusted_midfield;
                }
                one_on_ones_2 = midfield_player->one_on_ones;
                if (one_on_ones_2 > 15) {
                    one_on_ones_adjusted_midfield = midfield_rating * 1.100000023841858;
                    midfield_rating = one_on_ones_adjusted_midfield;
                } else if (one_on_ones_2 <= 5) {
                    one_on_ones_adjusted_midfield = midfield_rating * 0.8999999761581421;
                    midfield_rating = one_on_ones_adjusted_midfield;
                }
                passing = midfield_player->passing;
                if (passing > 15) {
                    passing_adjusted_rating = midfield_rating * 1.149999976158142;
                    midfield_rating = passing_adjusted_rating;
                } else if (passing < 6) {
                    passing_adjusted_rating = midfield_rating * 0.800000011920929;
                    midfield_rating = passing_adjusted_rating;
                } else if (passing < 10) {
                    passing_adjusted_rating = midfield_rating * 0.9200000166893005;
                    midfield_rating = passing_adjusted_rating;
                }
                vision = midfield_player->vision;
                if (vision > 15) {
                    vision_adjusted_rating = midfield_rating * 1.149999976158142;
                    midfield_rating = vision_adjusted_rating;
                } else if (vision < 6) {
                    vision_adjusted_rating = midfield_rating * 0.800000011920929;
                    midfield_rating = vision_adjusted_rating;
                } else if (vision < 10) {
                    vision_adjusted_rating = midfield_rating * 0.9200000166893005;
                    midfield_rating = vision_adjusted_rating;
                }
                midfield_skill_sum = midfield_player->technique + midfield_player->pace + midfield_player->dribbling + midfield_player->acceleration;
                if (midfield_skill_sum > 75) {
                    skill_adjusted_midfield = midfield_rating * 1.0800000429153442;
                } else if (midfield_skill_sum > 65) {
                    skill_adjusted_midfield = midfield_rating * 1.0499999523162842;
                } else if (midfield_skill_sum > 50) {
                    skill_adjusted_midfield = midfield_rating * 1.0199999809265137;
                } else if (midfield_skill_sum <= 35) {
                    if (midfield_skill_sum > 25) {
                        skill_adjusted_midfield = midfield_rating * 0.9800000190734863;
                    } else {
                        skill_adjusted_midfield = midfield_rating * 0.9200000166893005;
                    }
                } else {
                    goto go_on_14;
                }
                midfield_rating = skill_adjusted_midfield;
                go_on_14:;
                anticipation_2 = midfield_player->anticipation;
                if (anticipation_2 > 15) {
                    anticipation_adjusted_midfield = midfield_rating * 1.100000023841858;
                    midfield_rating = anticipation_adjusted_midfield;
                } else if (anticipation_2 < 10) {
                    anticipation_adjusted_midfield = midfield_rating * 0.949999988079071;
                    midfield_rating = anticipation_adjusted_midfield;
                } else if (anticipation_2 < 6) {
                    anticipation_adjusted_midfield = midfield_rating * 0.8999999761581421;
                    midfield_rating = anticipation_adjusted_midfield;
                }
                movement_2 = midfield_player->movement;
                if (movement_2 > 15) {
                    movement_adjusted_midfield = midfield_rating * 1.0499999523162842;
                    midfield_rating = movement_adjusted_midfield;
                } else if (movement_2 < 6) {
                    movement_adjusted_midfield = midfield_rating * 0.949999988079071;
                    midfield_rating = movement_adjusted_midfield;
                } else if (movement_2 < 10) {
                    movement_adjusted_midfield = midfield_rating * 0.9800000190734863;
                    midfield_rating = movement_adjusted_midfield;
                }
                teamwork = midfield_player->teamwork;
                if (teamwork > 15) {
                    teamwork_adjusted_rating = midfield_rating * 1.0199999809265137;
                    midfield_rating = teamwork_adjusted_rating;
                } else if (teamwork < 10) {
                    teamwork_adjusted_rating = midfield_rating * 0.949999988079071;
                    midfield_rating = teamwork_adjusted_rating;
                } else if (teamwork < 5) {
                    teamwork_adjusted_rating = midfield_rating * 0.8999999761581421;
                    midfield_rating = teamwork_adjusted_rating;
                }
                midfield_consistency_roll = random_below(midfield_player->consistency);
                if (midfield_consistency_roll < random_below(20)) {
                    midfield_rating = midfield_rating * 0.75;
                }
                role_flags = player_flags;
            }
            attack_player = ((MatchPlayer *)match_player)->player;
            attack_rating = ((((((((((double)((MatchPlayer *)match_player)->match_dribbling + ((MatchPlayer *)match_player)->match_acceleration) + ((MatchPlayer *)match_player)->match_movement * 1.5) + ((double)((MatchPlayer *)match_player)->match_finishing + ((MatchPlayer *)match_player)->match_finishing)) + ((MatchPlayer *)match_player)->match_anticipation * 1.5) + ((MatchPlayer *)match_player)->match_heading) + ((MatchPlayer *)match_player)->match_pace) + 50.0) * 0.5 + ((MatchPlayer *)match_player)->condition * 0.01) + 76.0) - 100.0;
            if (attack_player != 0) {
                if ((s8)(role_flags & 64) != 0) {
                    attack_ability_bonus = (double)attack_player->current_ability * 0.2;
                } else if ((s8)(role_flags & 32) != 0) {
                    attack_ability_bonus = (double)attack_player->current_ability * 0.11;
                } else if ((s8)(role_flags & 16) != 0) {
                    attack_ability_bonus = (double)attack_player->current_ability * 0.06;
                } else if ((s8)(role_flags & 8) != 0) {
                    attack_ability_bonus = (double)attack_player->current_ability * 0.015;
                } else {
                    attack_ability_bonus = (double)attack_player->current_ability * 0.01;
                }
                work_rate = attack_player->work_rate;
                effort_adjusted_attack = attack_ability_bonus + attack_rating;
                if (work_rate > 15) {
                    effort_adjusted_attack = effort_adjusted_attack * 1.0199999809265137;
                } else if (work_rate < 6) {
                    effort_adjusted_attack = effort_adjusted_attack * 0.949999988079071;
                } else if (work_rate < 10) {
                    effort_adjusted_attack = effort_adjusted_attack * 0.9800000190734863;
                }
                stamina = attack_player->stamina;
                if (stamina > 15) {
                    effort_adjusted_attack = effort_adjusted_attack * 1.0199999809265137;
                } else if (stamina < 6) {
                    effort_adjusted_attack = effort_adjusted_attack * 0.949999988079071;
                } else if (stamina < 10) {
                    effort_adjusted_attack = effort_adjusted_attack * 0.9800000190734863;
                }
                one_on_ones = attack_player->one_on_ones;
                if (one_on_ones > 15) {
                    effort_adjusted_attack = effort_adjusted_attack * 1.0499999523162842;
                } else if (one_on_ones > 10) {
                    effort_adjusted_attack = effort_adjusted_attack * 1.0199999809265137;
                } else if (one_on_ones < 6) {
                    effort_adjusted_attack = effort_adjusted_attack * 0.9200000166893005;
                }
                long_shots = attack_player->long_shots;
                if (long_shots > 15) {
                    effort_adjusted_attack = effort_adjusted_attack * 1.0399999618530273;
                } else if (long_shots > 10) {
                    effort_adjusted_attack = effort_adjusted_attack * 1.0199999809265137;
                } else if (long_shots < 6) {
                    effort_adjusted_attack = effort_adjusted_attack * 0.9800000190734863;
                }
                technique = attack_player->technique;
                attack_skill_sum = attack_player->pace + attack_player->dribbling + attack_player->acceleration + technique;
                if (attack_skill_sum > 75) {
                    skill_adjusted_attack = effort_adjusted_attack * 1.0800000429153442;
                } else if (attack_skill_sum > 65) {
                    skill_adjusted_attack = effort_adjusted_attack * 1.0499999523162842;
                } else if (attack_skill_sum > 50) {
                    skill_adjusted_attack = effort_adjusted_attack * 1.0199999809265137;
                } else if (attack_skill_sum < 10) {
                    skill_adjusted_attack = effort_adjusted_attack * 0.6499999761581421;
                } else if (attack_skill_sum < 25) {
                    skill_adjusted_attack = effort_adjusted_attack * 0.8500000238418579;
                } else {
                    skill_adjusted_attack = effort_adjusted_attack * 0.949999988079071;
                }
                anticipation = attack_player->anticipation;
                attack_rating = skill_adjusted_attack;
                if (anticipation > 15) {
                    anticipation_adjusted_attack = attack_rating * 1.0800000429153442;
                    attack_rating = anticipation_adjusted_attack;
                } else if (anticipation < 6) {
                    anticipation_adjusted_attack = attack_rating * 0.8999999761581421;
                    attack_rating = anticipation_adjusted_attack;
                } else if (anticipation < 10) {
                    anticipation_adjusted_attack = attack_rating * 0.9700000286102295;
                    attack_rating = anticipation_adjusted_attack;
                }
                movement = attack_player->movement;
                if (movement > 15) {
                    movement_adjusted_attack = attack_rating * 1.0800000429153442;
                    attack_rating = movement_adjusted_attack;
                } else if (movement > 10) {
                    movement_adjusted_attack = attack_rating * 1.0199999809265137;
                    attack_rating = movement_adjusted_attack;
                } else if (movement < 6) {
                    movement_adjusted_attack = attack_rating * 0.9200000166893005;
                    attack_rating = movement_adjusted_attack;
                }
                if (technique > 15) {
                    attack_rating = attack_rating * 1.0499999523162842;
                }
                attack_consistency_roll = random_below(attack_player->consistency);
                if (attack_consistency_roll < random_below(20)) {
                    attack_rating = attack_rating * 0.75;
                }
                role_flags = player_flags;
            }
            goalkeeping_rating = (((MatchPlayer *)match_player)->condition * 0.01 + (((((double)((MatchPlayer *)match_player)->match_reflexes + ((MatchPlayer *)match_player)->match_positioning) + ((MatchPlayer *)match_player)->match_handling) + 50.0) * 0.5 + 50.0)) - 100.0;
            condition_percent = ((MatchPlayer *)match_player)->condition;
            aggression_rating = (condition_percent * 0.01 + ((((double)((T *)match_player)->get_player_weighted_score(0) + ((MatchPlayer *)match_player)->match_aggression) + 50.0) * 0.5 + 50.0)) - 100.0;
            jump_position_sum = (double)((MatchPlayer *)match_player)->match_jumping + ((MatchPlayer *)match_player)->match_positioning;
            condition_bonus = ((MatchPlayer *)match_player)->condition * 0.01;
            aerial_rating = (condition_bonus + (((jump_position_sum + ((MatchPlayer *)match_player)->match_heading) + 50.0) * 0.5 + 50.0)) - 100.0;
            handling_rating = (condition_bonus + (((jump_position_sum + ((MatchPlayer *)match_player)->match_handling) + 50.0) * 0.5 + 50.0)) - 100.0;
            if ((s8)(role_flags & 1) != 0) {
                ((MatchPlayer *)match_player)->rating_points -= 3;
                keeper_points = ((MatchPlayer *)match_player)->rating_points;
                if ((double)keeper_points > 7920.00048828125) {
                    keeper_new_points = keeper_points - 5;
                } else {
                    keeper_new_points = keeper_points + 5;
                }
                ((MatchPlayer *)match_player)->rating_points = keeper_new_points;
                ((s16 *)this)[team + 237] += (s32)(defence_rating * 0.16);
                ((s16 *)this)[team + 243] += (s32)((double)goalkeeping_rating + goalkeeping_rating);
                this->team_strengths[team] += (s32)(aggression_rating * 0.1);
                this->team_strengths[team + 4] += (s32)(handling_rating * 0.16);
            } else {
                if ((s8)(role_flags & 2) != 0) {
                    ((MatchPlayer *)match_player)->rating_points -= 13;
                    defender_points = ((MatchPlayer *)match_player)->rating_points;
                    if ((double)defender_points > 5940.0) {
                        defender_new_points = defender_points - 5;
                    } else {
                        defender_new_points = defender_points + 5;
                    }
                    ((MatchPlayer *)match_player)->rating_points = defender_new_points;
                    ((s16 *)this)[team + 237] += (s32)(defence_rating * 1.05);
                    ((s16 *)this)[team + 239] += (s32)(midfield_rating * 0.2);
                    ((s16 *)this)[team + 241] += (s32)(attack_rating * 0.1);
                    goalkeeping_share = goalkeeping_rating * 0.25;
                } else if ((s8)(role_flags & 4) != 0) {
                    ((MatchPlayer *)match_player)->rating_points -= 13;
                    wide_defender_points = ((MatchPlayer *)match_player)->rating_points;
                    if ((double)wide_defender_points > 5940.0) {
                        wide_defender_new_points = wide_defender_points - 5;
                    } else {
                        wide_defender_new_points = wide_defender_points + 5;
                    }
                    ((MatchPlayer *)match_player)->rating_points = wide_defender_new_points;
                    ((s16 *)this)[team + 237] += (s32)defence_rating;
                    ((s16 *)this)[team + 239] += (s32)(midfield_rating * 0.15);
                    ((s16 *)this)[team + 241] += (s32)(attack_rating * 0.1);
                    goalkeeping_share = goalkeeping_rating * 0.2;
                } else if ((s8)(role_flags & 8) != 0) {
                    ((MatchPlayer *)match_player)->rating_points -= 12;
                    holding_points = ((MatchPlayer *)match_player)->rating_points;
                    if ((double)holding_points > 5610.0) {
                        holding_new_points = holding_points - 5;
                    } else {
                        holding_new_points = holding_points + 5;
                    }
                    ((MatchPlayer *)match_player)->rating_points = holding_new_points;
                    ((s16 *)this)[team + 237] += (s32)(defence_rating * 0.85);
                    ((s16 *)this)[team + 239] += (s32)(midfield_rating * 0.255);
                    ((s16 *)this)[team + 241] += (s32)(attack_rating * 0.235);
                    goalkeeping_share = goalkeeping_rating * 0.15;
                } else if ((s8)(role_flags & 16) != 0) {
                    ((MatchPlayer *)match_player)->rating_points -= 8;
                    midfielder_points = ((MatchPlayer *)match_player)->rating_points;
                    if ((double)midfielder_points > 6270.0) {
                        midfielder_new_points = midfielder_points - 5;
                    } else {
                        midfielder_new_points = midfielder_points + 5;
                    }
                    ((MatchPlayer *)match_player)->rating_points = midfielder_new_points;
                    ((s16 *)this)[team + 237] += (s32)(defence_rating * 0.4);
                    ((s16 *)this)[team + 239] += (s32)(midfield_rating * 0.75);
                    ((s16 *)this)[team + 241] += (s32)(attack_rating * 0.68);
                    goalkeeping_share = goalkeeping_rating * 0.05;
                } else {
                    if ((s8)(role_flags & 32) != 0) {
                        ((MatchPlayer *)match_player)->rating_points -= 11;
                        playmaker_points = ((MatchPlayer *)match_player)->rating_points;
                        if ((double)playmaker_points > 6929.99951171875) {
                            playmaker_new_points = playmaker_points - 5;
                        } else {
                            playmaker_new_points = playmaker_points + 5;
                        }
                        ((MatchPlayer *)match_player)->rating_points = playmaker_new_points;
                        ((s16 *)this)[team + 237] += (s32)(defence_rating * 0.15);
                        ((s16 *)this)[team + 239] += (s32)(midfield_rating * 1.2);
                        ((s16 *)this)[team + 241] += (s32)(attack_rating * 0.95);
                        ((s16 *)this)[team + 243] += (s32)(goalkeeping_rating * 0.02);
                        this->team_strengths[team] += (s32)(aggression_rating * 0.5);
                        this->team_strengths[team + 2] += (s32)(aerial_rating * 0.75);
                        this->team_strengths[team + 4] += (s32)(handling_rating * 0.35);
                        match_player += 446;
                        i++;
                        continue;
                    }
                    if ((s8)(role_flags & 64) != 0) {
                        ((MatchPlayer *)match_player)->rating_points -= 25;
                        forward_points = ((MatchPlayer *)match_player)->rating_points;
                        if ((double)forward_points > 7590.0) {
                            forward_new_points = forward_points - 5;
                        } else {
                            forward_new_points = forward_points + 5;
                        }
                        ((MatchPlayer *)match_player)->rating_points = forward_new_points;
                        ((s16 *)this)[team + 237] += (s32)(defence_rating * 0.05);
                        ((s16 *)this)[team + 239] += (s32)(midfield_rating * 1.02);
                        ((s16 *)this)[team + 241] += (s32)(attack_rating * 1.5);
                        ((s16 *)this)[team + 243] += (s32)(goalkeeping_rating * 0.02);
                        this->team_strengths[team] += (s32)(aggression_rating * 0.5);
                        this->team_strengths[team + 2] += (s32)(aerial_rating * 1.5);
                        this->team_strengths[team + 4] += (s32)(handling_rating * 0.2);
                    }
                    match_player += 446;
                    i++;
                    continue;
                }
                ((s16 *)this)[team + 243] += (s32)goalkeeping_share;
                this->team_strengths[team] += (s32)(aggression_rating * 0.5);
                this->team_strengths[team + 2] += (s32)(aerial_rating * 0.75);
                this->team_strengths[team + 4] += (s32)(handling_rating * 0.5);
            }
        }
        match_player += 446;
        i++;
    }
    nation_boost_fixture = this->fixture;
    if (nation_boost_fixture != 0) {
        nation_boost_home_club = (Club *)((s32)nation_boost_fixture->home_club);
        if (nation_boost_home_club != 0) {
            boost_competition = (Block150 *)nation_boost_fixture->competition;
            if (boost_competition != 0) {
                home_nation = nation_boost_home_club->nation;
                if (boost_competition->nation == home_nation && home_nation != 0) {
                    home_nation_id = home_nation->id;
                    if (home_nation_id != GERMANY && home_nation_id != SCOTLAND && home_nation_id != BELGIUM) {
                        if (home_nation_id == SWEDEN) {
                            boosted_midfield_total = (double)this->home_midfield_strength * 1.25;
                        } else if (home_nation_id != NORWAY && home_nation_id != ENGLAND) {
                            if (home_nation_id != HOLLAND && home_nation_id != DENMARK && home_nation_id != PORTUGAL && home_nation_id != FRANCE) {
                                goto go_on_20;
                            }
                            boosted_midfield_total = (double)this->home_midfield_strength * 1.100000023841858;
                        } else {
                            boosted_midfield_total = (double)this->home_midfield_strength * 1.0499999523162842;
                        }
                    } else {
                        boosted_midfield_total = (double)this->home_midfield_strength * 1.149999976158142;
                    }
                    ((s16 *)this)[team + 239] = (s32)boosted_midfield_total;
                }
            }
        }
    }
    go_on_20:;
    ((s16 *)this)[team + 239] = (s32)((double)((s16 *)this)[team + 239] * 1.0499999523162842);
    ((s16 *)this)[team + 241] = (s32)((double)((s16 *)this)[team + 241] * 1.0199999809265137);
    fixture_competition = (Club *)this->fixture->competition;
    if (fixture_competition != 0) {
        friendly = friendly_manager;
        if (!(friendly == 0 || friendly->is_any_friendly_competition((Competition *)fixture_competition) == 0)) {
            ((s16 *)this)[team + 239] = (s32)((double)this->home_midfield_strength * 1.100000023841858);
        }
    } else {
        ((s16 *)this)[team + 239] = (s32)((double)this->home_midfield_strength * 1.100000023841858);
    }
    low_reputation_fixture = this->fixture;
    low_reputation_home_club = (Club *)((s32)low_reputation_fixture->home_club);
    if (low_reputation_home_club != 0 && low_reputation_fixture->away_club != 0 && low_reputation_home_club->reputation < 2500) {
        ((s16 *)this)[team + 239] = (s32)((double)((s16 *)this)[team + 239] * 1.0399999618530273);
        ((s16 *)this)[team + 241] = (s32)((double)((s16 *)this)[team + 241] * 1.149999976158142);
    }
    reputation_gap_fixture = this->fixture;
    if (reputation_gap_fixture != 0 && team == 0) {
        gap_home_club = (Club *)((s32)reputation_gap_fixture->home_club);
        if (gap_home_club != 0) {
            gap_away_club = (Club *)((s32)reputation_gap_fixture->away_club);
            if (gap_away_club != 0) {
                reputation_gap = gap_home_club->reputation - gap_away_club->reputation;
                if (reputation_gap > 1000) {
                    this->home_midfield_strength = (s32)((double)this->home_midfield_strength * 1.02);
                    this->home_attack_strength = (s32)((double)this->home_attack_strength * 1.02);
                    this->home_defence_strength = (s32)((double)this->home_defence_strength * 1.02);
                } else if (reputation_gap > -250) {
                    this->home_midfield_strength = (s32)((double)this->home_midfield_strength * 1.02);
                    this->home_attack_strength = (s32)((double)this->home_attack_strength * 1.01);
                    this->home_defence_strength = (s32)((double)this->home_defence_strength * 1.01);
                } else {
                    this->home_defence_strength = (s32)((double)this->home_defence_strength * 1.02);
                    this->home_midfield_strength = (s32)((double)this->home_midfield_strength * 0.975);
                }
            }
        }
    }
    if (reputation_gap_fixture != 0) {
        late_home_club = (Club *)((s32)reputation_gap_fixture->home_club);
        if (late_home_club != 0) {
            late_away_club = (Club *)((s32)reputation_gap_fixture->away_club);
            if (late_away_club != 0) {
                if (team == 0) {
                    late_reputation_gap = late_home_club->reputation - late_away_club->reputation;
                    if (late_reputation_gap > 1250) {
                        if (this->home_goals == 0) {
                            this->home_attack_strength = (s32)((double)this->home_attack_strength * 1.02);
                        }
                        this->home_defence_strength = (s32)((double)this->home_defence_strength * 1.05);
                        return;
                    }
                    if (late_reputation_gap > 750) {
                        if (this->home_goals == 0) {
                            this->home_attack_strength = (s32)((double)this->home_attack_strength * 1.02);
                        }
                        this->home_defence_strength = (s32)((double)this->home_defence_strength * 1.03);
                        return;
                    }
                    if (late_reputation_gap > 250) {
                        if (this->home_goals == 0) {
                            this->home_attack_strength = (s32)((double)this->home_attack_strength * 1.01);
                        }
                        this->home_defence_strength = (s32)((double)this->home_defence_strength * 1.02);
                    }
                } else if (team == 1 && (s16)(late_home_club->reputation - late_away_club->reputation) < -750 && this->away_goals == 0) {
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
    PlayerMatchStats *player_2 = (PlayerMatchStats *)((s32)this + (s8)team * 0x22d8 + 0x4796);
    s32 best_index = 255;
    s8 i = 0;
    float best_score = 0.0;
    float weight = *(float *)&team;         // the game keeps it in the argument's place, and not every player sets it
    do {
        if (((MatchPlayer *)player_2)->position_slot >= 0) {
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
                player = ((MatchPlayer *)player_2)->player;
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
                    result = (double)random_below((s32)((MatchPlayer *)player_2)->match_penalties);
                } else if (random_below(7) == 0) {
                    result = (double)random_below((s32)(((MatchPlayer *)player_2)->match_free_kicks + 15.0));
                } else {
                    if (random_below(3) != 0) {
                        random_roll = (double)random_below((s32)(((((((MatchPlayer *)player_2)->match_flair * 0.1 + ((MatchPlayer *)player_2)->match_dribbling * 0.45) + ((MatchPlayer *)player_2)->match_long_shots * 0.35) + ((MatchPlayer *)player_2)->match_anticipation * 0.35) + ((MatchPlayer *)player_2)->match_finishing) + 18.0));
                    } else {
                        random_roll = (double)random_below((s32)(((((MatchPlayer *)player_2)->match_strength * 0.25 + ((MatchPlayer *)player_2)->match_jumping * 0.75) + ((MatchPlayer *)player_2)->match_heading) + 10.0));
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
            if ((s8)(((PlayerMatchStats *)player)->get_player_flags() & 1) == 0) {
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
    double candidate_score;
    float weight;
    s16 current_ability;
    Player *player;
    PlayerMatchStats *match_player;
    double attribute_roll;
    s32 consistency_roll;
    s8 movement_skill_sum;
    s8 vision;
    s8 passing;
    s16 sixty_four_bit_set;
    s16 player_flags;
    s16 sixteen_bit_set;
    s16 eight_bit_set;
    match_player = (PlayerMatchStats *)((s32)this + team * 0x22d8 + 0x4796);
    best_index = 255;
    i = 0;
    best_score = 0.0;
    while (i < 20) {
        if (((MatchPlayer *)match_player)->position_slot >= 0) {
            player_flags = match_player->get_player_flags();
            if ((s8)(player_flags & 1) == 0) {
                if ((s8)(player_flags & 2) != 0) {
                    weight = 0.15000000596046448;
                } else if ((s8)(player_flags & 4) != 0) {
                    weight = 0.20000000298023224;
                } else {
                    eight_bit_set = player_flags & 8;
                    if (eight_bit_set != 0 && ((s8)(player_flags & 128) != 0 || (s16)(player_flags & 2048) != 0)) {
                        weight = 0.5;
                    } else {
                        if (eight_bit_set != 0) {
                            weight = 0.30000001192092896;
                        } else {
                            sixteen_bit_set = player_flags & 16;
                            if (sixteen_bit_set != 0 && ((s8)(player_flags & 128) != 0 || (s16)(player_flags & 2048) != 0)) {
                                weight = 0.6499999761581421;
                            } else {
                                if (sixteen_bit_set != 0) {
                                    weight = 0.800000011920929;
                                } else if ((s8)(player_flags & 32) != 0) {
                                    weight = 1.0499999523162842;
                                } else {
                                    sixty_four_bit_set = player_flags & 64;
                                    if (sixty_four_bit_set != 0) {
                                        if ((s16)(player_flags & 256) == 0 && (s16)(player_flags & 512) == 0 && (s16)(player_flags & 1024) == 0) {
                                            if (sixty_four_bit_set != 0) {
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
                player = ((MatchPlayer *)match_player)->player;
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
                        movement_skill_sum = player->technique + player->pace + player->dribbling + player->acceleration;
                        if (movement_skill_sum > 75) {
                            weight = weight * 1.25;
                        } else if (movement_skill_sum > 60) {
                            weight = weight * 1.0499999523162842;
                        } else if (movement_skill_sum < 25) {
                            weight = weight * 0.75;
                        } else if (movement_skill_sum < 40) {
                            weight = weight * 0.949999988079071;
                        }
                    }
                    consistency_roll = random_below(player->consistency);
                    if (consistency_roll < random_below(20)) {
                        weight = weight * 0.75;
                    }
                }
                if (mode != 0) {
                    candidate_score = (double)random_below((s32)((double)((MatchPlayer *)match_player)->match_free_kicks - ((MatchPlayer *)match_player)->match_finishing - ((MatchPlayer *)match_player)->match_jumping + 50.0));
                } else {
                    if (random_below(5) != 0) {
                        attribute_roll = (double)random_below((s32)((double)((MatchPlayer *)match_player)->match_vision + ((MatchPlayer *)match_player)->match_passing + ((MatchPlayer *)match_player)->match_crossing + 5.0));
                    } else {
                        attribute_roll = (double)random_below((s32)(((MatchPlayer *)match_player)->match_heading + 5.0));
                    }
                    candidate_score = attribute_roll * weight;
                }
                if ((s8)best_index == -1 || candidate_score > best_score) {
                    best_score = candidate_score;
                    best_index = (u8)i;
                }
            }
        }
        i++;
        match_player++;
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
            s16 player_flags = ((PlayerMatchStats *)player)->get_player_flags();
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
    double weighted_roll;
    double tackling_weight;
    double positioning_weight;
    double work_rate_weight;
    s8 tackling;
    s8 *attributes;
    s32 match_player;
    s8 positioning;
    s8 work_rate;
    s16 flag_bit;
    s16 player_flags;
    match_player = (s32)this + team * 0x22d8 + 0x4796;
    float &weight = *(float *)&team;
    best_index = 255;
    i = 0;
    best_score = 0.0;
    while (i < 20) {
        if (*(s8 *)(match_player + 25) >= 0) {
            player_flags = ((PlayerMatchStats *)match_player)->get_player_flags();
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
                    flag_bit = player_flags & 64;
                    if (flag_bit != 0) {
                        if ((s16)(player_flags & 256) == 0 && (s16)(player_flags & 512) == 0 && (s16)(player_flags & 1024) == 0) {
                            if (flag_bit != 0) {
                                weight = 0.15000000596046448;
                            }
                        } else {
                            weight = 0.25;
                        }
                    }
                }
                attributes = (s8 *)*(s32 *)(match_player + 109);
                if (attributes != 0) {
                    work_rate = attributes[68];
                    if (work_rate > 15) {
                        work_rate_weight = weight * 1.100000023841858;
                        weight = work_rate_weight;
                    } else if (work_rate > 10) {
                        work_rate_weight = weight * 1.0499999523162842;
                        weight = work_rate_weight;
                    } else if (work_rate < 5) {
                        work_rate_weight = weight * 0.949999988079071;
                        weight = work_rate_weight;
                    }
                    positioning = attributes[57];
                    if (positioning > 15) {
                        positioning_weight = weight * 1.100000023841858;
                        weight = positioning_weight;
                    } else if (positioning < 5) {
                        positioning_weight = weight * 0.949999988079071;
                        weight = positioning_weight;
                    }
                    tackling = attributes[62];
                    if (tackling > 15) {
                        tackling_weight = weight * 1.100000023841858;
                        weight = tackling_weight;
                    } else if (tackling < 5) {
                        tackling_weight = weight * 0.949999988079071;
                        weight = tackling_weight;
                    }
                }
                weighted_roll = (double)random_below(25) * weight;
                if ((s8)best_index == -1 || weighted_roll > best_score) {
                    best_score = weighted_roll;
                    best_index = (u8)i;
                }
            }
        }
        i++;
        match_player += 446;
    }
    return best_index;
}

// fn_006c2a40 exact
void MatchEng::get_set_piece_position(MatchPlayer *player, s32 out_x, s32 out_y)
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

void MatchEng::get_formation_position(MatchPlayer *player, s32 out_x, s32 out_y, s32 unused_flag)
{
    s8 shifted_row;
    s32 limited_low_row;
    s32 row_floor;
    s32 defend_row;
    s32 lowered_row;
    s32 current_low_row;
    s32 ball_row;
    s32 limited_high_row;
    s32 row_ceiling;
    s32 attack_row;
    s32 raised_row;
    s32 current_high_row;
    s8 attacks_upward;
    s8 team;
    s32 side_index;
    s8 has_possession;
    s32 side_flags_address;
    s32 side_block;
    s32 side_base;
    s8 covered_row;
    s8 cover_row;
    s32 side_flags;
    s8 attacking_shifted_row;
    s8 attacking_row_before_shift;
    s8 defending_shifted_row;
    s8 defending_row_before_shift;
    s32 ball_y_2;
    s32 clamped_row;
    s8 raw_row;
    s32 open_column;
    s32 clamped_column;
    s8 raw_column;
    s32 set_row;
    s32 ball_x_4;
    s32 tactic_table_address;
    s8 check_row;
    s8 ball_column;
    s8 team_index;
    MatchPlayer *delivery_target;
    s8 restart_team;
    raw_column = this->ball_column;
    raw_row = this->ball_row;
    clamped_column = (u8)raw_column;
    clamped_row = (u8)raw_row;
    if (raw_column < 0) {
        clamped_column = 0;
    } else if (raw_column >= 9) {
        clamped_column = 8;
    }
    if (raw_row < 0) {
        clamped_row = 0;
    } else if (raw_row >= 12) {
        clamped_row = 11;
    }
    team = player->team_side;
    attacks_upward = team == 1;
    team_index = player->get_team_index();
    restart_team = this->restart_team;
    has_possession = 0;
    if (restart_team != (team_index == 0)) {
        if (team_index != restart_team) {
            delivery_target = this->delivery_target;
            if (delivery_target != 0 && delivery_target->team_side == team_index) {
                has_possession = 1;
            } else {
                check_row = this->ball_row;
                ball_column = this->ball_column;
                if (team_index == 0 ? ball_column >= 2 && ball_column <= 6 && check_row >= 10 && check_row <= 11 : ball_column >= 2 && ball_column <= 6 && check_row >= 0 && check_row <= 1) {
                    if (this->ball_height != -1) {
                        has_possession = 1;
                    }
                }
            }
        } else {
            has_possession = 1;
        }
    }
    if (this->set_piece_push_up > 0) {
        if (has_possession != 0 && player->get_forward_run_instruction() != 0 || has_possession == 0 && player->get_ball_instruction() != 0) {
            *(s8 *)out_x = player->pitch_column;
            *(s8 *)out_y = player->pitch_row;
        } else {
            ball_x_4 = (s8)clamped_column;
            tactic_table_address = (s32)this + (team == 1) * 4 + 0xf56e;
            set_row = (s8)clamped_row;
            *(s8 *)out_x = ((Bits0_4 *)(*(s32 *)tactic_table_address + has_possession * 108 + player->position_slot * 216 + ball_x_4 * 12 + set_row))->field;
            *(s8 *)out_y = ((Bits4_4 *)(*(s32 *)tactic_table_address + has_possession * 108 + player->position_slot * 216 + ball_x_4 * 12 + set_row))->field;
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
        side_index = team == 1;
        open_column = (s8)clamped_column;
        ball_y_2 = (s8)clamped_row;
        *(s8 *)out_x = ((Bits0_4 *)(*(s32 *)((s32)this + side_index * 4 + 0xf56e) + has_possession * 108 + player->position_slot * 216 + open_column * 12 + ball_y_2))->field;
        *(s8 *)out_y = ((Bits4_4 *)(*(s32 *)((s32)this + side_index * 4 + 0xf56e) + has_possession * 108 + player->position_slot * 216 + open_column * 12 + ball_y_2))->field;
        if (((T *)player)->get_player_flags() != 1) {
            side_base = side_index + (s32)this;
            side_block = side_index * 6370 + side_base;
            side_flags_address = side_block + 0x9766;
            side_flags = *(s32 *)(side_block + 0x9766);
            if ((side_flags & 0x1000) != 0 && *(s8 *)(side_index + (s32)this + 6) == 0) {
                defending_row_before_shift = *(s8 *)out_y;
                if (team == 1) {
                    defending_shifted_row = defending_row_before_shift + 1;
                } else {
                    defending_shifted_row = defending_row_before_shift - 1;
                }
                *(s8 *)out_y = defending_shifted_row;
                if (defending_shifted_row < 0) {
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
            } else if ((side_flags & 0x10000) != 0 && has_possession != 0) {
                attacking_row_before_shift = *(s8 *)out_y;
                if (team == 1) {
                    attacking_shifted_row = attacking_row_before_shift - 1;
                } else {
                    attacking_shifted_row = attacking_row_before_shift + 1;
                }
                *(s8 *)out_y = attacking_shifted_row;
                if (attacking_shifted_row < 0) {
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
            } else if ((side_flags & 0x8000) != 0 && has_possession == 0) {
                cover_row = *(s8 *)out_y;
                if (team == 1) {
                    covered_row = cover_row + 1;
                } else {
                    covered_row = cover_row - 1;
                }
                *(s8 *)out_y = covered_row;
                if (covered_row < 0) {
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
            if ((*(s32 *)side_flags_address & 0x4000) != 0) {
                if (has_possession != 0 && *(s8 *)(side_index + (s32)this + 6) == 0) {
                    if (attacks_upward != 0) {
                        shifted_row = *(s8 *)out_y += 2;
                        if (shifted_row > 11) {
                            *(s8 *)out_y = 11;
                            return;
                        }
                    } else {
                        shifted_row = *(s8 *)out_y -= 2;
                        if (shifted_row < 0) {
                            *(s8 *)out_y = 0;
                            return;
                        }
                    }
                } else {
                    ball_row = this->ball_row;
                    if (attacks_upward != 0) {
                        current_high_row = *(s8 *)out_y;
                        raised_row = ball_row + 2;
                        if (raised_row <= current_high_row) {
                            raised_row = current_high_row;
                        }
                        *(s8 *)out_y = raised_row;
                        if ((s8)raised_row < 9) {
                            attack_row = 9;
                        } else {
                            attack_row = (s8)raised_row;
                        }
                        *(s8 *)out_y = attack_row;
                        limited_high_row = (s8)attack_row;
                        row_ceiling = this->ball_row + 4;
                        if (row_ceiling < limited_high_row) {
                            limited_high_row = row_ceiling;
                        }
                        shifted_row = limited_high_row;
                        *(s8 *)out_y = limited_high_row;
                        if ((s8)limited_high_row > 11) {
                            *(s8 *)out_y = 11;
                            return;
                        }
                    } else {
                        current_low_row = *(s8 *)out_y;
                        lowered_row = ball_row - 2;
                        if (lowered_row >= current_low_row) {
                            lowered_row = current_low_row;
                        }
                        *(s8 *)out_y = lowered_row;
                        if ((s8)lowered_row > 2) {
                            defend_row = 2;
                        } else {
                            defend_row = (s8)lowered_row;
                        }
                        *(s8 *)out_y = defend_row;
                        limited_low_row = (s8)defend_row;
                        row_floor = this->ball_row - 4;
                        if (row_floor > limited_low_row) {
                            limited_low_row = row_floor;
                        }
                        shifted_row = limited_low_row;
                        *(s8 *)out_y = limited_low_row;
                        if ((s8)limited_low_row < 0) {
                            *(s8 *)out_y = 0;
                            return;
                        }
                    }
                }
                *(s8 *)out_y = shifted_row;
            }
        }
    }
}

// fn_006c2fe0 exact
MatchPlayer *MatchEng::get_team_player(u32 first, u32 second)
{
    MatchEng *self = this;
    u32 a = (u32)(s32)(s8)first;
    u32 b = (u32)(s32)(s8)second;
    u32 index = a * 20u + b;
    return (MatchPlayer *)((u32)self + index * 446u + 0x4796u);
}

// fn_006c3010 exact
struct T {
    float get_distance_to_square(s8, float);  // fn_006f09b0
    s16 get_player_flags();  // fn_00717410
};

u8 MatchEng::is_player_nearest_to_point(MatchPlayer *player, s32 value, float row)
{
    MatchPlayer *teammate;
    s8 team_index = player->get_team_index();
    float distance = ((T *)player)->get_distance_to_square(value, row);
    if (distance != 0.0 || ((T *)player)->get_player_flags() == 1) {
        teammate = (MatchPlayer *)((s32)this + team_index * 0x22d8 + 0x4796);
        s8 count = 0;
        while (count < 20) {
            if (teammate->position_slot >= 0 && player != teammate && teammate->busy_ticks == 0) {
                float other_distance = ((T *)teammate)->get_distance_to_square(value, row);
                if (other_distance < distance || ((T *)player)->get_player_flags() == 1 && other_distance == distance) {
                    return 0;
                }
            }
            count++;
            teammate = (MatchPlayer *)&teammate->markers[4];
        }
    }
    return 1;
}

// fn_006c30e0 plays
struct T {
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
        double distance = ((MatchPlayer *)candidate_player_18)->get_distance_to_square(target_x, target_y);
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
        double distance_2 = ((MatchPlayer *)candidate_player_17)->get_distance_to_square(target_x, target_y);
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
        double distance_3 = ((MatchPlayer *)candidate_player_16)->get_distance_to_square(target_x, target_y);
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
        double distance_4 = ((MatchPlayer *)candidate_player_15)->get_distance_to_square(target_x, target_y);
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
        double distance_5 = ((MatchPlayer *)candidate_player_14)->get_distance_to_square(target_x, target_y);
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
        double distance_6 = ((MatchPlayer *)candidate_player_13)->get_distance_to_square(target_x, target_y);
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
        double distance_7 = ((MatchPlayer *)candidate_player_12)->get_distance_to_square(target_x, target_y);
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
        double distance_8 = ((MatchPlayer *)candidate_player_11)->get_distance_to_square(target_x, target_y);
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
        double distance_9 = ((MatchPlayer *)candidate_player_10)->get_distance_to_square(target_x, target_y);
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
        double distance_10 = ((MatchPlayer *)candidate_player_9)->get_distance_to_square(target_x, target_y);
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
        double distance_11 = ((MatchPlayer *)candidate_player_8)->get_distance_to_square(target_x, target_y);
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
        double distance_12 = ((MatchPlayer *)candidate_player_7)->get_distance_to_square(target_x, target_y);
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
        double distance_13 = ((MatchPlayer *)candidate_player_6)->get_distance_to_square(target_x, target_y);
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
        double distance_14 = ((MatchPlayer *)candidate_player_5)->get_distance_to_square(target_x, target_y);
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
        double distance_15 = ((MatchPlayer *)candidate_player_4)->get_distance_to_square(target_x, target_y);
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
        double distance_16 = ((MatchPlayer *)candidate_player_3)->get_distance_to_square(target_x, target_y);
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
        double distance_17 = ((MatchPlayer *)candidate_player_2)->get_distance_to_square(target_x, target_y);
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
        double distance_18 = ((MatchPlayer *)candidate_player)->get_distance_to_square(target_x, target_y);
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
        double distance_19 = ((MatchPlayer *)result)->get_distance_to_square(target_x, target_y);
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
        double distance_20 = ((MatchPlayer *)candidate_player_19)->get_distance_to_square(target_x, target_y);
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
s16 MatchEng::get_outfield_slot_value(MatchPlayer *player)
{
    s8 slot = player->position_slot;
    if (slot >= 0 && slot <= 10) {
        return ((s16 *)((s32 *)this)[player->team_side + 9135])[slot];
    }
    return 0;
}

// fn_006c38f0 exact
s16 MatchEng::get_secondary_slot_value(MatchPlayer *player)
{
    s8 slot = player->position_slot;
    if (slot >= 0 && slot <= 10) {
        return ((s16 *)((s32 *)this)[player->team_side + 9137])[slot];
    }
    return 0;
}

// fn_006c3920 exact
s16 MatchEng::get_player_slot_value(PlayerMatchStats *player)
{
    s8 slot = player->field_1a;
    if (slot >= 0 && slot <= 10) {
        return ((s16 *)((s32 *)this)[player->assists + 9135])[slot];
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
        if (pointer[25] >= 0 && (s8)(((PlayerMatchStats *)pointer)->get_player_flags() & 1) == 0 && (include_busy != 0 || pointer[43] == 0)) {
            float distance = ((MatchPlayer *)pointer)->get_distance_to_square(target_x, target_y);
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
            double distance = ((MatchPlayer *)((s32)this + team * 0x22d8 + i * 446 + 0x4796))->get_distance_to_square(value, value_2);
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
    s32 first_highest_row = 6;
    team_player_39 = (s8 *)((s32)this + 0x6a6e);
    first_highest_row = 6;
    if (this->field_6a87 >= 0 && ((T *)team_player_39)->get_player_flags() != 1) {
        s8 player_row = team_player_39[259];
        if (player_row > 6) {
            first_highest_row = (u8)player_row;
        }
    }
    s8 player_row_2 = first_highest_row;
    s8 player_row_3 = first_highest_row;
    s8 highest_row = first_highest_row;
    team_player_38 = team_player_39 + 446;
    if (team_player_39[471] >= 0) {
        highest_row = player_row_3;
        if (((T *)team_player_38)->get_player_flags() != 1) {
            highest_row = team_player_38[259];
            if (highest_row <= (s8)first_highest_row) {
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
s8 MatchEng::get_offside_margin(MatchPlayer *player)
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
    char unused[512];
    MatchEng *self = this;
    MatchPlayer *taker;
    MatchPlayer *player;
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
    player = (MatchPlayer *)((s32)self + 0x4796);
    do {
        s32 count = 20;
        do {
            s8 position_slot = player->position_slot;
            if (position_slot >= 0) {
                player->move_player_to_square(((Bits0_4 *)(*(s32 *)((s32)self + (player->team_side == 1) * 4 + 0xf56e) + (team == side) * 108 + position_slot * 216 + self->ball_column * 12 + self->ball_row))->field, ((Bits4_4 *)(*(s32 *)((s32)self + (player->team_side == 1) * 4 + 0xf56e) + (team == side) * 108 + position_slot * 216 + self->ball_column * 12 + self->ball_row))->field);
                player->set_busy_time(0);
            }
            player = (MatchPlayer *)&player->markers[4];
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

extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 match_eng_source[];
extern "C" u8 message_text[];
extern "C" u8 left_button_down[];
void do_nothing_at_all();  // fn_005a8f60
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
    void move_player_to_square(s8, s8);  // fn_006f46b0
    void set_busy_time(s32);  // fn_007160e0
    s8 get_forward_run_instruction();  // fn_00716270
    s8 get_ball_instruction();  // fn_00716310
};

void T::set_up_corner_or_goal_kick()
{
    char unused[512];
    MatchEng *self = (MatchEng *)((s32)this);


    s8 target_row;
    u8 packed_square;
    s32 set_piece_word_offset;
    s32 set_pieces_address;
    u8 attacking_first_packed_square;
    u8 defending_second_packed_square;
    s8 target_column;
    s8 row_five_column_base;
    s8 low_row_column_base;
    s8 high_row_column_base;
    s8 row_six_column_base;
    s32 side = 0;
    *(s8 *)((s32)self + self->restart_team * 54 + 0xf5c7) += 1;
    s8 team = self->restart_team;
    self->set_piece_push_up = 3;
    self->restart_team = -1;
    do {
        s32 player = (s32)self + side * 0x22d8 + 0x4796;
        s32 player_index = 0;
        while (player_index < 20) {
            s8 position_slot = *(s8 *)(player + 25);
            if (position_slot >= 0) {
                if (side == 1) {
                    if (team == side) {
                        s8 forward_run_instruction_2 = ((T *)player)->get_forward_run_instruction();
                        switch (forward_run_instruction_2) {
                        default:
                            set_piece_word_offset = (team == side) * 27 + position_slot * 54;
                            set_pieces_address = (s32)self->second_team_set_pieces;
                            packed_square = *(u8 *)(set_pieces_address + set_piece_word_offset * 4 + 48);
                            target_column = packed_square & 15;
                            target_row = packed_square >> 4;
                            break;
                        case 2:
                            row_six_column_base = 4 - random_below(2);
                            target_column = row_six_column_base + random_below(2);
                            target_row = 6;
                            break;
                        case 1:
                            low_row_column_base = 4 - random_below(2);
                            target_column = low_row_column_base + random_below(2);
                            target_row = random_below(2);
                            break;
                        }
                    } else {
                        s8 ball_instruction_2 = ((T *)player)->get_ball_instruction();
                        switch (ball_instruction_2) {
                        case 3:
                            row_six_column_base = 4 - random_below(2);
                            target_column = row_six_column_base + random_below(2);
                            target_row = 6;
                            break;
                        default:
                            defending_second_packed_square = *(u8 *)((s32)self->second_team_set_pieces + (team == side) * 108 + position_slot * 216 + 59);
                            target_column = defending_second_packed_square & 15;
                            target_row = defending_second_packed_square >> 4;
                            break;
                        case 4:
                            high_row_column_base = 4 - random_below(2);
                            target_column = high_row_column_base + random_below(2);
                            target_row = 11 - random_below(2);
                            break;
                        }
                    }
                } else if (side == team) {
                    s8 forward_run_instruction = ((T *)player)->get_forward_run_instruction();
                    switch (forward_run_instruction) {
                    default:
                        attacking_first_packed_square = *(u8 *)((s32)self->first_team_set_pieces + (team == side) * 108 + position_slot * 216 + 59);
                        target_column = attacking_first_packed_square & 15;
                        target_row = attacking_first_packed_square >> 4;
                        break;
                    case 1:
                        high_row_column_base = 4 - random_below(2);
                        target_column = high_row_column_base + random_below(2);
                        target_row = 11 - random_below(2);
                        break;
                    case 2:
                        row_five_column_base = 4 - random_below(2);
                        target_column = row_five_column_base + random_below(2);
                        target_row = 5;
                        break;
                    }
                } else {
                    s8 ball_instruction = ((T *)player)->get_ball_instruction();
                    switch (ball_instruction) {
                    default:
                        set_piece_word_offset = (team == side) * 27 + position_slot * 54;
                        set_pieces_address = (s32)self->first_team_set_pieces;
                        packed_square = *(u8 *)(set_pieces_address + set_piece_word_offset * 4 + 48);
                        target_column = packed_square & 15;
                        target_row = packed_square >> 4;
                        break;
                    case 4:
                        low_row_column_base = 4 - random_below(2);
                        target_column = low_row_column_base + random_below(2);
                        target_row = random_below(2);
                        break;
                    case 3:
                        row_five_column_base = 4 - random_below(2);
                        target_column = row_five_column_base + random_below(2);
                        target_row = 5;
                        break;
                    }
                }
                if (target_column < 0 || target_column >= 9 || target_row < 0 || target_row >= 12) {
                    {
                        u8 file_name[256];
                        u8 file_type[256];
                        split_path((u32)match_eng_source, 0, 0, (s32)file_name, (s32)file_type);
                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x2449);
                        show_message((u32)error_title, (u32)message_text, 0);
                        *(s32 *)left_button_down = 0;
                    }
                    shut_down_game();
                    do_nothing_at_all();
                    exit_program(-1);
                } else {
                    ((T *)player)->move_player_to_square(target_column, target_row);
                    ((T *)player)->set_busy_time(0);
                }
            }
            player += 446;
            player_index++;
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
        ((MatchPlayer *)taker)->confidence = 200;
        return;
    }
    if (self->ball_column > -random_below(2) + 4) {
        ((T *)taker)->move_player_to_square(0, 11);
    } else {
        ((T *)taker)->move_player_to_square(8, 11);
    }
    ((T *)taker)->take_ball_possession();
    ((MatchPlayer *)taker)->confidence = 200;
    ((MatchPlayer *)taker)->facing_direction = self->ball_column != 0 ? 90 : 270;
}

// fn_006c4820 plays alone
#include "game.h"
struct T {
    s32 turn_player_towards(s32, s32, s32, s32);  // fn_006f4920
};
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
namespace here {
    s8 random_below(s32);  // fn_0090cfc0
}

u32 MatchEng::set_up_free_kick()
{
    char unused[512];
    MatchEng *self = this;
    s8 *side_player;
    s8 offside_margin;
    s8 target_row;
    u8 first_team_ball_square;
    s8 unclamped_aim_row;
    s8 aim_column;
    u8 first_team_run_square;
    u8 second_team_ball_square;
    u8 second_team_run_square;
    s8 target_column;
    s8 central_column_base;
    s8 top_end_column_base;
    s8 bottom_end_column_base;
    s8 middle_spread_base;
    s8 kicking_team;
    s8 *placed_player;
    s8 offside_overlap;
    *(s8 *)((s32)self + self->restart_team * 54 + 0xf5c6) += 1;
    MatchPlayer *previous_carrier = self->ball_carrier;
    s8 team = self->restart_team;
    self->restart_team = -1;
    if (previous_carrier != 0) {
        previous_carrier->release_ball();
    }
    if (!((team == 0 && self->ball_row < 3) || (team == 1 && self->ball_row > 8))) {
        s8 unclamped_row = self->ball_row;
        if (unclamped_row >= 12) {
            self->ball_row = 11;
        } else if (unclamped_row < 0) {
            self->ball_row = 0;
        }
        s8 unclamped_column = self->ball_column;
        if (unclamped_column >= 9) {
            self->ball_column = 8;
        } else if (unclamped_column < 0) {
            self->ball_column = 0;
        }
        s8 kick_row = self->ball_row;
        if (team == 0) {
            if (kick_row > 6) {
                self->set_piece_push_up = 7;
                s8 far_column_base_first = 4 - here::random_below(2);
                aim_column = far_column_base_first + here::random_below(2);
                unclamped_aim_row = self->ball_row + 4;
            } else {
                self->set_piece_push_up = -1;
                s8 near_column_base_first = 4 - here::random_below(2);
                aim_column = near_column_base_first + here::random_below(2);
                unclamped_aim_row = self->ball_row + 3;
            }
        } else if (kick_row < 5) {
            self->set_piece_push_up = 7;
            s8 far_column_base_second = 4 - here::random_below(2);
            aim_column = far_column_base_second + here::random_below(2);
            unclamped_aim_row = self->ball_row - 4;
        } else {
            self->set_piece_push_up = -1;
            s8 near_column_base_second = 4 - here::random_below(2);
            aim_column = near_column_base_second + here::random_below(2);
            unclamped_aim_row = self->ball_row - 3;
        }
        s32 aim_row = (u8)unclamped_aim_row;
        if (unclamped_aim_row >= 12) {
            aim_row = 11;
        } else if (unclamped_aim_row < 0) {
            aim_row = 0;
        }
        s32 side = 0;
        do {
            side_player = (s8 *)((s32)self + side * 0x22d8 + 0x4796);
            s32 player_index = 0;
            while (player_index < 20) {
                s8 position_slot = side_player[25];
                if (position_slot >= 0) {
                    if (self->set_piece_push_up <= 0) {
                        u8 plain_square = *(u8 *)(*(s32 *)((s32)self + side * 4 + 0xf56e) + (team == side) * 108 + position_slot * 216 + aim_column * 12 + (s8)aim_row);
                        target_column = plain_square & 15;
                        target_row = plain_square >> 4;
                    } else {
                        if (side == 1) {
                            if (team == 1) {
                                s8 forward_run_instruction_2 = ((MatchPlayer *)side_player)->get_forward_run_instruction();
                                switch (forward_run_instruction_2) {
                                default:
                                    second_team_run_square = *(u8 *)((s32)self->second_team_set_pieces + (team == side) * 108 + position_slot * 216 + aim_column * 12 + (s8)aim_row);
                                    target_column = second_team_run_square & 15;
                                    target_row = second_team_run_square >> 4;
                                    break;
                                case 2:
                                    middle_spread_base = 4 - here::random_below(2);
                                    target_column = middle_spread_base + here::random_below(2);
                                    target_row = 6;
                                    break;
                                case 1:
                                    top_end_column_base = aim_column - here::random_below(2);
                                    target_column = top_end_column_base + here::random_below(2);
                                    target_row = here::random_below(2);
                                    break;
                                }
                            } else {
                                s8 ball_instruction_2 = ((MatchPlayer *)side_player)->get_ball_instruction();
                                switch (ball_instruction_2) {
                                default:
                                    second_team_ball_square = *(u8 *)((s32)self->second_team_set_pieces + (team == side) * 108 + position_slot * 216 + aim_column * 12 + (s8)aim_row);
                                    target_column = second_team_ball_square & 15;
                                    target_row = second_team_ball_square >> 4;
                                    break;
                                case 3:
                                    middle_spread_base = 4 - here::random_below(2);
                                    target_column = middle_spread_base + here::random_below(2);
                                    target_row = 6;
                                    break;
                                case 4:
                                    bottom_end_column_base = aim_column - here::random_below(2);
                                    target_column = bottom_end_column_base + here::random_below(2);
                                    target_row = 11 - here::random_below(2);
                                    break;
                                }
                            }
                        } else if (side == team) {
                            s8 forward_run_instruction = ((MatchPlayer *)side_player)->get_forward_run_instruction();
                            switch (forward_run_instruction) {
                            default:
                                first_team_run_square = *(u8 *)((s32)self->first_team_set_pieces + (team == side) * 108 + position_slot * 216 + aim_column * 12 + (s8)aim_row);
                                target_column = first_team_run_square & 15;
                                target_row = first_team_run_square >> 4;
                                break;
                            case 1:
                                bottom_end_column_base = aim_column - here::random_below(2);
                                target_column = bottom_end_column_base + here::random_below(2);
                                target_row = 11 - here::random_below(2);
                                break;
                            case 2:
                                central_column_base = 4 - here::random_below(2);
                                target_column = central_column_base + here::random_below(2);
                                target_row = 5;
                                break;
                            }
                        } else {
                            s8 ball_instruction = ((MatchPlayer *)side_player)->get_ball_instruction();
                            switch (ball_instruction) {
                            default:
                                first_team_ball_square = *(u8 *)((s32)self->first_team_set_pieces + (team == side) * 108 + position_slot * 216 + aim_column * 12 + (s8)aim_row);
                                target_column = first_team_ball_square & 15;
                                target_row = first_team_ball_square >> 4;
                                break;
                            case 4:
                                top_end_column_base = aim_column - here::random_below(2);
                                target_column = top_end_column_base + here::random_below(2);
                                target_row = here::random_below(2);
                                break;
                            case 3:
                                central_column_base = 4 - here::random_below(2);
                                target_column = central_column_base + here::random_below(2);
                                target_row = 5;
                                break;
                            }
                        }
                    }
                    if (target_column < 0 || target_column >= 9 || target_row < 0 || target_row >= 12) {
                        REPORT_ERROR(match_eng_source, 0x258f);
                        shut_down_game();
                        do_nothing_at_all();
                        exit_program(-1);
                    } else {
                        ((MatchPlayer *)side_player)->move_player_to_square(target_column, target_row);
                        self->update_offside_lines();
                        s8 player_row = side_player[259];
                        if ((s32)side_player != (s32)self->ball_carrier) {
                            if (((MatchPlayer *)side_player)->get_team_index() == 1) {
                                offside_margin = self->lower_offside_line - player_row;
                            } else {
                                offside_margin = player_row - self->upper_offside_line;
                            }
                            if (offside_margin >= 0) {
                                ((MatchPlayer *)side_player)->move_back_one_row(1);
                            }
                        } else {
                            ((MatchPlayer *)side_player)->move_back_one_row(1);
                        }
                        ((MatchPlayer *)side_player)->set_busy_time(0);
                    }
                }
                side_player += 446;
                player_index++;
            }
            side++;
        } while (side < 2);
        kicking_team = team;
    } else {
        s32 side_players = (s32)self + 0x4796;
        s32 side_index = 0;
        kicking_team = team;
        do {
            s32 players_left = 20;
            placed_player = (s8 *)side_players;
            while (players_left != 0) {
                s8 placed_slot = placed_player[25];
                if (placed_slot >= 0) {
                    u8 spot_square = *(u8 *)(*(s32 *)((s32)self + (placed_player[39] == 1) * 4 + 0xf56e) + placed_slot * 216 + 162);
                    s8 spot_column = spot_square & 15;
                    s8 spot_row = spot_square >> 4;
                    if (spot_column == self->ball_column && spot_row == self->ball_row && team != side_index) {
                        if (kicking_team == 0) {
                            if (spot_row >= 11) {
                                spot_row--;
                            } else {
                                spot_row++;
                            }
                        } else if (spot_row > 0) {
                            spot_row--;
                        } else {
                            spot_row++;
                        }
                    }
                    ((MatchPlayer *)placed_player)->move_player_to_square(spot_column, spot_row);
                    self->update_offside_lines();
                    s8 player_row_2 = placed_player[259];
                    if ((s32)placed_player != (s32)self->ball_carrier) {
                        if (((MatchPlayer *)placed_player)->get_team_index() == 1) {
                            offside_overlap = self->lower_offside_line - player_row_2;
                        } else {
                            offside_overlap = player_row_2 - self->upper_offside_line;
                        }
                        if (offside_overlap >= 0 && team == side_index) {
                            ((MatchPlayer *)placed_player)->move_back_one_row(1);
                        }
                    } else if (team == side_index) {
                        ((MatchPlayer *)placed_player)->move_back_one_row(1);
                    }
                    ((MatchPlayer *)placed_player)->set_busy_time(0);
                    kicking_team = team;
                }
                placed_player += 446;
                players_left--;
            }
            side_index++;
            side_players += 0x22d8;
        } while (side_index < 2);
    }
    MatchPlayer *taker = self->pick_set_piece_taker(team, self->restart_type, 0);
    self->ball_height = 0;
    taker->move_player_to_square(self->ball_column, self->ball_row);
    taker->take_ball_possession();
    s32 turn_result = ((T *)taker)->turn_player_towards(self->ball_column, self->ball_row, 4, (s8)(kicking_team != 0 ? 1 : 10));
    taker->confidence = 200;
    return turn_result;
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
    char unused[512];
    MatchEng *self = this;
    MatchPlayer *keeper;
    s32 count;
    s32 count_2;
    MatchPlayer *match_pl;
    MatchPlayer *player;
    s8 team;
    s8 rows_beyond_offside;
    s8 pitch_row;
    s8 position_slot;
    MatchPlayer *match_pl_2;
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
    player = (MatchPlayer *)((s32)self + 0x4796);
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
                        rows_beyond_offside = self->lower_offside_line - pitch_row;
                    } else {
                        rows_beyond_offside = pitch_row - self->upper_offside_line;
                    }
                    if (rows_beyond_offside >= 0 && team == count) {
                        match_pl->move_back_one_row(1);
                    }
                } else if (team == count) {
                    match_pl->move_back_one_row(1);
                }
                match_pl->set_busy_time(0);
            }
            match_pl = (MatchPlayer *)&match_pl->markers[4];
            count_2--;
        }
        count++;
        player = (MatchPlayer *)((s32)player + 0x22d8);
    } while (count < 2);
    if (keeper == 0) {
        REPORT_ERROR(match_eng_source, 0x2621);
        self->match_mode = 1;
    } else {
        self->ball_height = 0;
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
    MatchPlayer *match_pl;
    MatchPlayer *taker;
    MatchPlayer *match_pl_2;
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
            match_pl_2 = (MatchPlayer *)(player_row - 259);
            if (match_pl_2 != taker) {
                if (match_pl_2 == this->first_team_keeper) {
                    ((MatchPlayer *)(player_row - 259))->move_player_to_square(4, 0);
                } else {
                    s8 first_side_row = *player_row;
                    if (first_side_row < 2) {
                        ((MatchPlayer *)(player_row - 259))->move_player_to_square(player_row[-1], 2);
                    } else if (first_side_row > 9) {
                        ((MatchPlayer *)(player_row - 259))->move_player_to_square(player_row[-1], 9);
                    }
                }
            }
        }
        ((MatchPlayer *)(player_row - 259))->set_busy_time(0);
        if (player_row[8686] >= 0) {
            match_pl = (MatchPlayer *)(player_row + 8661);
            if (match_pl != taker) {
                if (match_pl == this->second_team_keeper) {
                    match_pl->move_player_to_square(4, 11);
                } else {
                    s8 second_side_row = player_row[8920];
                    if (second_side_row < 2) {
                        match_pl->move_player_to_square(player_row[8919], 2);
                    } else if (second_side_row > 9) {
                        match_pl->move_player_to_square(player_row[8919], 9);
                    }
                }
            }
        }
        ((MatchPlayer *)(player_row + 8661))->set_busy_time(0);
        player_row += 446;
    }
}

// fn_006c51e0 plays
#pragma optimize("p", on)

u32 MatchEng::set_up_kick_off()
{
    MatchEng *self = this;
    MatchPlayer *nearest_candidate;
    s32 column_term;
    s8 from_column;
    MatchPlayer *team_player;
    s32 row_term;
    s8 from_row;
    MatchPlayer *taker;
    s8 to_row;
    MatchPlayer *first_team_player;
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
        first_team_player = (MatchPlayer *)((s32)self + 0x4796);
        s32 count = 20;
        team_player = (MatchPlayer *)((s32)self + i * 0x22d8 + 0x4796);
        do {
            s8 position_slot = team_player->position_slot;
            if (position_slot >= 0) {
                s32 slot_offset = position_slot * 27;
                if (team_player->team_side == 1) {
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
                team_player->move_player_to_square(from_column, from_row);
                if (i == 0) {
                    if (from_row < 9) {
                        first_team_player->turn_player_towards(from_column, from_row, 4, (s8)(from_row + 3));
                    } else {
                        first_team_player->turn_player_towards(from_column, from_row, 4, 11);
                    }
                } else {
                    if (from_row > 3) {
                        to_row = from_row - 3;
                    } else {
                        to_row = 0;
                    }
                    team_player->turn_player_towards(from_column, from_row, 4, to_row);
                }
            }
            first_team_player = (MatchPlayer *)&first_team_player->markers[4];
            team_player = (MatchPlayer *)&team_player->markers[4];
            count--;
        } while (count != 0);
    }
    s32 match_engine = team * 223;
    nearest_candidate = (MatchPlayer *)((s32)self + match_engine * 40 + 0x4796);
    taker = 0;
    for (s32 left = 20; left != 0; left--) {
        s8 position_slot_2 = nearest_candidate->position_slot;
        match_engine = (u8)position_slot_2;
        if (position_slot_2 >= 0) {
            if (position_slot_2 > 10) {
                nearest_candidate->position_slot = -1;
            } else {
                match_engine = (s32)nearest_candidate->match_engine;
                if (match_engine != 0) {
                    double distance = nearest_candidate->get_distance_to_square(self->ball_column, self->ball_row);
                    if (best_distance > distance) {
                        best_distance = distance;
                        taker = nearest_candidate;
                    }
                }
            }
        }
        nearest_candidate = (MatchPlayer *)&nearest_candidate->markers[4];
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
            column_term = column_gap * 3;
            row_term = row_gap;
        } else {
            s8 column_from_centre = 4 - from_column;
            s8 away_row_gap = -from_row;
            if (column_from_centre == 0 && away_row_gap == 0) {
                s16 facing_direction_2 = self->ball_direction;
                taker->facing_direction = (s8)facing_direction_2;
                return (u16)facing_direction_2;
            }
            column_term = column_from_centre * 3;
            row_term = away_row_gap;
        }
        s16 facing_direction_3 = *(s16 *)((u32)direction_table + (row_term * 2 + column_term * 16));
        taker->facing_direction = (s8)facing_direction_3;
        return (u16)facing_direction_3;
    }
    self->match_mode = 1;
    return match_engine;
}

// fn_006c54a0 plays
struct T {
    s8 get_match_score(s8, s32, s32, s32, s32, s32, s8);  // fn_006ce310
};
extern "C" s32 abs(s32);
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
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
    u32 restart_case;
    u32 home_region_index;
    Club *club;
    u32 away_region_index;
    Club *club_2;
    s8 away_goals;
    s8 home_goals;
    double near_goal_distance;
    s32 column_from_centre;
    s32 row_distance;
    s8 free_kick_team;
    double far_goal_distance;
    s32 far_column_distance;
    s32 far_row_distance;
    s8 pending_restart;
    s8 manager_team;
    s32 defend_players_left;
    Formation *team_formation;
    s8 slot;
    s8 *defend_slot_ptr;
    s32 defend_event_team;
    s8 defend_old_mentality;
    NonPlayer *mentality_four_manager;
    s32 team_manager_base;
    s32 team_manager_offset;
    s32 mentality_five_players_left;
    Formation *team_formation_2;
    s32 five_times_team;
    s8 slot_2;
    s8 *mentality_five_slot_ptr;
    s8 manager_attacking_rating;
    NonPlayer *mentality_five_manager;
    s32 is_formation_not_attacking;
    s32 mentality_three_players_left;
    Formation *team_formation_3;
    s32 team_times_five;
    s8 slot_3;
    s8 *mentality_three_slot_ptr;
    s32 mentality_three_event_team;
    s8 mentality_three_old_mentality;
    NonPlayer *mentality_three_manager;
    s32 mentality_two_players_left;
    Formation *team_formation_4;
    s8 slot_4;
    s8 *mentality_two_slot_ptr;
    s16 shout_clock;
    s8 mentality_two_old_mentality;
    s8 team_crowd_support;
    s8 manager_attacking;
    NonPlayer *mentality_two_manager;
    s32 mentality_one_event_team;
    Formation *team_formation_5;
    NonPlayer *mentality_one_manager;
    u32 mentality_case;
    s32 formation_text;
    s32 first_formation_text;
    Club *team_club;
    Person *team_manager;
    s32 team_person_count;
    s32 team_manager_id;
    s8 minute;
    Person *away_manager;
    s32 away_person_count;
    s32 away_manager_id;
    s8 first_half_added_minutes;
    s32 first_half_stoppage;
    s8 second_half_added_minutes;
    s32 second_half_stoppage;
    s32 period_end;
    Person *home_manager;
    s32 home_person_count;
    s32 home_manager_id;
    s32 players_left;
    s32 team_player;
    s8 delaying_team;
    s8 added_ticks;
    s8 delay_ticks;
    s8 restart_mentality;
    s8 restarting_team;
    s8 mentality_team;
    s8 team_mentality;
    s8 previous_mentality;
    s8 next_tired_team;
    s8 players_checked;
    MatchEng2 *tired_commentary;
    s8 tired_team_index;
    s32 tired_player;
    s8 found_tired_player;
    s32 ticks_since_away_shout;
    s32 current_clock;
    self->action_delay_ticks = 0;
    self->buildup_quality = 0;
    self->chance_quality = 0;
    self->delayed_ball_player = 0;
    self->loose_ball_power = 0;
    self->ball_height = 0;
    self->pass_receiver = 0;
    self->previous_passer = 0;
    self->last_passer = 0;
    *(s8 *)frame.part_12 = 0;
    *(s8 *)&frame.part_12[1] = 0;
    self->delivery_target = 0;
    self->pass_margin = 0;
    self->priority_player = 0;
    self->keeper_parried = 0;
    self->offending_player = 0;
    self->fouled_player = 0;
    self->offside_player = 0;
    self->pending_foul_type = 0;
    self->pass_from_row = -1;
    self->pass_from_column = -1;
    self->foul_action = -1;
    self->foul_spot_column = -1;
    self->foul_spot_row = -1;
    self->foul_reason = -1;
    self->foul_severity = -1;
    if (self->golden_goal_scored == 0) {
        if (self->restart_type == 8) {
            *(s8 *)&frame.part_4 = 1;
            self->field_476a = -0x3b860000;
            self->field_476e = -0x3b860000;
            *(s8 *)((u8 *)&frame.part_4 + 1) = 1;
        } else {
            current_clock = self->match_clock;
            ticks_since_away_shout = current_clock - self->field_1d4;
            *(s8 *)&frame.part_4 = current_clock - self->field_1d2 > 165;
            *(s8 *)((u8 *)&frame.part_4 + 1) = ticks_since_away_shout > 165;
        }
        minute = self->match_clock / 11;
        if (minute > 60 && random_below(6) == 0) {
            found_tired_player = 0;
            frame.text_6[0] = 0;
            do {
                if (found_tired_player != 0) {
                    break;
                }
                tired_player = (s32)self + frame.text_6[0] * 0x22d8 + 0x4796;
                players_checked = 0;
                while (players_checked < 20) {
                    if (found_tired_player != 0) {
                        break;
                    }
                    if (((MatchPlayer *)tired_player)->position_slot >= 0 && ((MatchPlayer *)tired_player)->condition < 6750.0 && ((MatchPlayer *)tired_player)->work_rate_roll == 0) {
                        *(s8 *)&frame.part_12[2] = ((MatchPlayer *)tired_player)->squad_index;
                        tired_team_index = ((MatchPlayer *)tired_player)->get_team_index();
                        tired_commentary = self->commentary;
                        frame.text_6[2] = tired_team_index;
                        tired_commentary->add_match_event(0x21cf, self, *(s32 *)&frame.part_12[2], *(s32 *)&frame.text_6[2], -1, -1, 0);
                        found_tired_player = 1;
                    }
                    players_checked++;
                    tired_player += 446;
                }
                next_tired_team = frame.text_6[0] += 1;
            } while (next_tired_team < 2);
        }
        mentality_team = 0;
        while (mentality_team < 2) {
            if (self->restart_type == 5 || self->golden_goal_scored != 0) {
                break;
            }
            team_mentality = ((MatchMan *)(mentality_team * 208 + (s32)self + 0x9032))->choose_team_mentality();
            previous_mentality = *(s8 *)(mentality_team + (s32)self + 427);
            if (team_mentality != previous_mentality || self->match_clock <= 1) {
                *(s8 *)((u32)frame.part_12 + mentality_team) = 1;
                *(s8 *)((u32)frame.text_6 + mentality_team) = previous_mentality;
                *(s8 *)(mentality_team + (s32)self + 427) = team_mentality;
            }
            mentality_team++;
        }
        restarting_team = self->restart_team;
        if (restarting_team != -1) {
            restart_mentality = *(s8 *)(restarting_team + (s32)self + 427);
            if (restart_mentality == 3 || restart_mentality == 4) {
                delay_ticks = random_below(10);
                *(s32 *)&frame.part_12[2] = delay_ticks;
                self->match_clock += delay_ticks;
                added_ticks = random_below(delay_ticks / 2);
                delaying_team = self->restart_team;
                self->added_time += added_ticks;
                if (*(s8 *)((delaying_team == 0) + (s32)self + 427) == 1) {
                    team_player = (s32)self + (delaying_team == 0) * 0x22d8 + 0x4796;
                    for (players_left = 20; players_left != 0; players_left--) {
                        if (((MatchPlayer *)team_player)->person != 0) {
                            ((MatchPlayer *)team_player)->scale_composure((double)*(s32 *)&frame.part_12[2] * 0.1111111111111111 + 1.0);
                        }
                        team_player += 446;
                    }
                }
            }
        }
        home_manager = self->team_manager;
        if (home_manager != 0) {
            home_person_count = person_count;
            home_manager_id = home_manager->id;
            if (home_manager_id >= home_person_count - 16 && home_manager_id < home_person_count && home_manager->classification != 0 && human_managers->get_holiday_value(home_manager) == 0 && (self->field_904b == 0 || is_national_team(self->fixture->home_club) != 0 || human_managers->is_first_option_set(self->team_manager) != 0)) {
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
        period_end = self->period_end_clock;
        if (period_end != 495) {
            if (period_end == 990 && minute > 84 && minute < 91 && self->field_8d49 == 0) {
                second_half_stoppage = self->added_time / 11;
                second_half_added_minutes = second_half_stoppage;
                if (second_half_stoppage <= 2) {
                    second_half_added_minutes = 2;
                }
                self->commentary->add_match_event(0x21c1, self, self->restart_team, 0, 0, 0, second_half_added_minutes);
                self->field_8d49 = 1;
            }
        } else if (minute > 39 && minute < 46 && self->field_8d48 == 0) {
            first_half_stoppage = self->added_time / 11;
            first_half_added_minutes = first_half_stoppage;
            if (first_half_stoppage <= 2) {
                first_half_added_minutes = 2;
            }
            self->commentary->add_match_event(0x21c1, self, self->restart_team, 0, 0, 0, first_half_added_minutes);
            self->field_8d48 = 1;
        }
        away_manager = self->field_911d;
        if (away_manager != 0) {
            away_person_count = person_count;
            away_manager_id = away_manager->id;
            if (away_manager_id >= away_person_count - 16 && away_manager_id < away_person_count && away_manager->classification != 0 && human_managers->get_holiday_value(away_manager) == 0 && (self->field_911b == 0 || is_national_team(self->fixture->away_club) != 0 || human_managers->is_first_option_set(self->field_911d) != 0)) {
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
        manager_team = 0;
        frame.text_6[2] = 0;
        while (manager_team < 2) {
            team_manager_offset = manager_team * 208;
            team_manager = (Person *)*(s32 *)(team_manager_offset + (s32)self + 0x904d);
            team_manager_base = team_manager_offset + (s32)self;
            *(s32 *)&frame.part_12[2] = team_manager_base;
            if (team_manager != 0) {
                team_person_count = person_count;
                team_manager_id = team_manager->id;
                if (team_manager_id >= team_person_count - 16 && team_manager_id < team_person_count && team_manager->classification != 0 && human_managers->get_holiday_value(team_manager) == 0) {
                    if (*(s8 *)(team_manager_base + 0x904b) != 0) {
                        if (frame.text_6[2] == 0) {
                            team_club = self->fixture->home_club;
                        } else {
                            team_club = self->fixture->away_club;
                        }
                        if (is_national_team(team_club) != 0 || human_managers->is_first_option_set((Person *)*(s32 *)(team_manager_base + 0x904d)) != 0) {
                            manager_team = frame.text_6[2] += 1;
                            continue;
                        }
                    } else {
                        manager_team = frame.text_6[2] += 1;
                        continue;
                    }
                }
            }
            if (*(s8 *)((u32)frame.part_12 + manager_team) != 0) {
                first_formation_text = *(s32 *)(team_manager_base + 0x905d);
                if (first_formation_text == 0) {
                    first_formation_text = (u32)not_set_text;
                }
                if (strcmp((char *)first_formation_text, formation_343_text) != 0) {
                    formation_text = *(s32 *)(team_manager_base + 0x905d);
                    if (formation_text == 0) {
                        formation_text = (u32)not_set_text;
                    }
                    if (strcmp((char *)formation_text, attacking_352_formation_name) != 0) {
                        is_formation_not_attacking = 1;
                    } else {
                        is_formation_not_attacking = 0;
                    }
                } else {
                    is_formation_not_attacking = 0;
                }
                mentality_case = *(s8 *)(manager_team + (s32)self + 427) - 1;
                switch ((s32)mentality_case) {
                case 0:
                    mentality_one_manager = (NonPlayer *)(*(s32 *)(team_manager_base + 0x9051));
                    if ((mentality_one_manager == 0 || *(float *)((s32)self + manager_team * 4 + 0x476a) >= 2.5 || mentality_one_manager->attacking > 6) && is_formation_not_attacking != 0) {
                        team_formation_5 = (Formation *)((s32)self + manager_team * 0x18e3 + 0x91e2);
                        team_formation_5->set_tactic_flag(0x10000);
                    } else {
                        team_formation_5 = (Formation *)((s32)self + manager_team * 0x18e3 + 0x91e2);
                        team_formation_5->set_tactic_flag(0x20000);
                    }
                    team_formation_5->set_tactic_flag(2048);
                    team_formation_5->set_tactic_flag(0x2000);
                    mentality_one_event_team = *(s32 *)&frame.text_6[2];
                    if (self->match_clock <= 1) {
                        self->commentary->add_match_event(0x2137, self, -1, mentality_one_event_team, -1, -1, 0);
                        self->push_strong_players_forward(mentality_one_event_team);
                    } else {
                        if (*(s8 *)((u32)&frame.part_4 + manager_team) != 0) {
                            self->commentary->add_match_event(0x2139, self, -1, mentality_one_event_team, -1, -1, 0);
                            ((s16 *)self)[manager_team + 233] = self->match_clock;
                        }
                        self->push_strong_players_forward(mentality_one_event_team);
                    }
                    break;
                case 1:
                    mentality_two_manager = (NonPlayer *)(*(s32 *)(team_manager_base + 0x9051));
                    if (mentality_two_manager != 0) {
                        team_crowd_support = *(s8 *)(manager_team + (s32)self + 429);
                        manager_attacking = mentality_two_manager->attacking;
                        if (manager_attacking > (team_crowd_support > 0 ? 18 : 15) && is_formation_not_attacking != 0) {
                            team_formation_4 = (Formation *)((s32)self + manager_team * 0x18e3 + 0x91e2);
                            team_formation_4->set_tactic_flag(0x10000);
                            team_formation_4->set_tactic_flag(2048);
                        } else if (manager_attacking <= 5 && team_crowd_support != 0 && *(float *)((s32)self + manager_team * 4 + 0x476a) <= 1.0) {
                            team_formation_4 = (Formation *)((s32)self + manager_team * 0x18e3 + 0x91e2);
                            team_formation_4->set_tactic_flag(0x8000);
                            if (*(s8 *)(*(s32 *)(*(s32 *)&frame.part_12[2] + 0x9051) + 19) < (*(s8 *)(manager_team + (s32)self + 429) > 0 ? 7 : 4)) {
                                team_formation_4->set_tactic_flag(0x1000);
                            } else {
                                team_formation_4->set_tactic_flag(2048);
                            }
                        } else {
                            team_formation_4 = (Formation *)((s32)self + manager_team * 0x18e3 + 0x91e2);
                            team_formation_4->set_tactic_flag(0x20000);
                            team_formation_4->set_tactic_flag(2048);
                        }
                    } else {
                        team_formation_4 = (Formation *)((s32)self + manager_team * 0x18e3 + 0x91e2);
                        team_formation_4->set_tactic_flag(0x20000);
                        team_formation_4->set_tactic_flag(2048);
                    }
                    team_formation_4->set_tactic_flag(0x2000);
                    shout_clock = self->match_clock;
                    if (shout_clock > 1) {
                        mentality_two_old_mentality = *(s8 *)((u32)frame.text_6 + manager_team);
                        if (mentality_two_old_mentality != 3 && mentality_two_old_mentality != 4 && mentality_two_old_mentality != 5) {
                            if (shout_clock > 1 && *(s8 *)((u32)frame.text_6 + manager_team) == 1 && *(s8 *)((u32)&frame.part_4 + manager_team) != 0) {
                                self->commentary->add_match_event(0x213a, self, -1, *(s32 *)&frame.text_6[2], -1, -1, 0);
                                ((s16 *)self)[manager_team + 233] = self->match_clock;
                            }
                        } else {
                            self->commentary->add_match_event(0x2138, self, -1, *(s32 *)&frame.text_6[2], -1, -1, 0);
                        }
                    }
                    mentality_two_slot_ptr = (s8 *)((s32)self + manager_team * 0x22d8 + 0x47af);
                    for (mentality_two_players_left = 20; mentality_two_players_left != 0; mentality_two_players_left--) {
                        slot_4 = *mentality_two_slot_ptr;
                        if (slot_4 >= 0) {
                            team_formation_4->set_slot_flags(slot_4, 0x400000, 0);
                        }
                        mentality_two_slot_ptr += 446;
                    }
                    break;
                case 2:
                    mentality_three_manager = (NonPlayer *)(*(s32 *)(team_manager_base + 0x9051));
                    if (mentality_three_manager != 0) {
                        team_times_five = manager_team * 5;
                        if (mentality_three_manager->attacking > 16) {
                            team_formation_3 = (Formation *)((s32)self + team_times_five * 1280 - manager_team * 29 + 0x91e2);
                            team_formation_3->set_tactic_flag(0x20000);
                        } else {
                            team_formation_3 = (Formation *)((s32)self + team_times_five * 1280 - manager_team * 29 + 0x91e2);
                            team_formation_3->set_tactic_flag(0x8000);
                        }
                        if (*(s8 *)(*(s32 *)(team_manager_base + 0x9051) + 19) >= (*(s8 *)(manager_team + (s32)self + 429) > 0 ? 13 : 10)) {
                            team_formation_3->set_tactic_flag(2048);
                        } else {
                            team_formation_3->set_tactic_flag(0x1000);
                        }
                    } else {
                        team_formation_3 = (Formation *)((s32)self + manager_team * 0x18e3 + 0x91e2);
                        team_formation_3->set_tactic_flag(0x8000);
                        team_formation_3->set_tactic_flag(0x1000);
                    }
                    team_formation_3->set_tactic_flag(0x2000);
                    if (self->match_clock <= 1) {
                        self->commentary->add_match_event(0x2136, self, -1, *(s32 *)&frame.text_6[2], -1, -1, 0);
                    } else {
                        mentality_three_old_mentality = *(s8 *)((u32)frame.text_6 + manager_team);
                        if ((mentality_three_old_mentality == 2 || mentality_three_old_mentality == 1) && *(s8 *)((u32)&frame.part_4 + manager_team) != 0) {
                            mentality_three_event_team = *(s32 *)&frame.text_6[2];
                            if (((T *)self)->get_match_score(mentality_three_event_team, (u32)&frame.part_2, (u32)&frame.part_1, (u32)&frame.part_3, (u32)&frame.part_f, (u32)&frame.part_11, 0) <= 0) {
                                self->commentary->add_match_event(0x213d, self, -1, mentality_three_event_team, -1, -1, 0);
                            } else {
                                self->commentary->add_match_event(0x213b, self, -1, mentality_three_event_team, -1, -1, 0);
                            }
                            ((s16 *)self)[manager_team + 233] = self->match_clock;
                        }
                    }
                    mentality_three_slot_ptr = (s8 *)((s32)self + manager_team * 0x22d8 + 0x47af);
                    for (mentality_three_players_left = 20; mentality_three_players_left != 0; mentality_three_players_left--) {
                        slot_3 = *mentality_three_slot_ptr;
                        if (slot_3 >= 0) {
                            team_formation_3->set_slot_flags(slot_3, 0x400000, 0);
                        }
                        mentality_three_slot_ptr += 446;
                    }
                    break;
                case 4:
                    mentality_five_manager = (NonPlayer *)(*(s32 *)(team_manager_base + 0x9051));
                    if (mentality_five_manager != 0) {
                        manager_attacking_rating = mentality_five_manager->attacking;
                        if (manager_attacking_rating > 16 && is_formation_not_attacking != 0) {
                            team_formation_2 = (Formation *)((s32)self + manager_team * 0x18e3 + 0x91e2);
                            team_formation_2->set_tactic_flag(0x10000);
                        } else {
                            five_times_team = manager_team * 5;
                            if (manager_attacking_rating > 12) {
                                team_formation_2 = (Formation *)((s32)self + five_times_team * 1280 - manager_team * 29 + 0x91e2);
                                team_formation_2->set_tactic_flag(0x20000);
                            } else {
                                team_formation_2 = (Formation *)((s32)self + five_times_team * 1280 - manager_team * 29 + 0x91e2);
                                team_formation_2->set_tactic_flag(0x8000);
                            }
                        }
                        if (*(s8 *)(*(s32 *)(team_manager_base + 0x9051) + 19) >= (*(s8 *)(manager_team + (s32)self + 429) > 0 ? 13 : 10)) {
                            team_formation_2->set_tactic_flag(2048);
                        } else {
                            team_formation_2->set_tactic_flag(0x1000);
                        }
                    } else {
                        team_formation_2 = (Formation *)((s32)self + manager_team * 0x18e3 + 0x91e2);
                        team_formation_2->set_tactic_flag(0x20000);
                        team_formation_2->set_tactic_flag(0x1000);
                    }
                    team_formation_2->set_tactic_flag(0x2000);
                    if (*(s8 *)((u32)&frame.part_4 + manager_team) != 0) {
                        self->commentary->add_match_event(0x213c, self, -1, *(s32 *)&frame.text_6[2], -1, -1, 0);
                        ((s16 *)self)[manager_team + 233] = self->match_clock;
                    }
                    mentality_five_slot_ptr = (s8 *)((s32)self + manager_team * 0x22d8 + 0x47af);
                    for (mentality_five_players_left = 20; mentality_five_players_left != 0; mentality_five_players_left--) {
                        slot_2 = *mentality_five_slot_ptr;
                        if (slot_2 >= 0) {
                            team_formation_2->set_slot_flags(slot_2, 0x400000, 0);
                        }
                        mentality_five_slot_ptr += 446;
                    }
                    break;
                case 3:
                    mentality_four_manager = (NonPlayer *)(*(s32 *)(team_manager_base + 0x9051));
                    if (mentality_four_manager == 0 || !(mentality_four_manager->attacking > 18)) {
                        team_formation = (Formation *)((s32)self + manager_team * 1280 + manager_team * 0x1400 - manager_team * 29 + 0x91e2);
                        team_formation->set_tactic_flag(0x8000);
                    } else {
                        team_formation = (Formation *)((s32)self + manager_team * 0x18e3 + 0x91e2);
                        team_formation->set_tactic_flag(0x20000);
                    }
                    team_formation->set_tactic_flag(2048);
                    team_formation->set_tactic_flag(0x4000);
                    if (self->match_clock <= 1) {
                        self->commentary->add_match_event(0x2135, self, -1, *(s32 *)&frame.text_6[2], -1, -1, 0);
                    } else {
                        defend_old_mentality = *(s8 *)((u32)frame.text_6 + manager_team);
                        if ((defend_old_mentality == 2 || defend_old_mentality == 1) && *(s8 *)((u32)&frame.part_4 + manager_team) != 0) {
                            defend_event_team = *(s32 *)&frame.text_6[2];
                            if (((T *)self)->get_match_score(defend_event_team, (u32)&frame.part_2, (u32)&frame.part_1, (u32)&frame.part_3, (u32)&frame.part_f, (u32)&frame.part_11, 0) <= 0) {
                                self->commentary->add_match_event(0x213d, self, -1, defend_event_team, -1, -1, 0);
                            } else {
                                self->commentary->add_match_event(0x213b, self, -1, defend_event_team, -1, -1, 0);
                            }
                            ((s16 *)self)[manager_team + 233] = self->match_clock;
                        }
                    }
                    defend_slot_ptr = (s8 *)((s32)self + manager_team * 0x22d8 + 0x47af);
                    for (defend_players_left = 20; defend_players_left != 0; defend_players_left--) {
                        slot = *defend_slot_ptr;
                        if (slot >= 0) {
                            team_formation->set_slot_flags(slot, 0x400000, 0);
                        }
                        defend_slot_ptr += 446;
                    }
                    break;
                }
            }
            manager_team = frame.text_6[2] += 1;
        }
        if (self->update_period_statistics_enabled != 0) {
            pending_restart = self->restart_type;
            if (pending_restart != 3 && pending_restart != 5) {
                if (pending_restart == 6) {
                    free_kick_team = self->restart_team;
                    if (free_kick_team == 0) {
                        far_column_distance = abs(self->ball_column - 4);
                        far_row_distance = abs(self->ball_row - 11);
                        if ((s8)far_column_distance >= 0 && (s8)far_column_distance <= 8 && (s8)far_row_distance >= 0 && (s8)far_row_distance <= 11) {
                            far_goal_distance = *(float *)((u32)distance_table + ((s8)far_row_distance * 36 + (s8)far_column_distance * 4));
                        } else {
                            far_goal_distance = 1000.0;
                        }
                        if (far_goal_distance < 5.0) {
                            goto go_on_10;
                        }
                    }
                    if (free_kick_team == 1) {
                        column_from_centre = abs(self->ball_column - 4);
                        row_distance = abs(self->ball_row);
                        if ((s8)column_from_centre >= 0 && (s8)column_from_centre <= 8 && (s8)row_distance >= 0 && (s8)row_distance <= 11) {
                            near_goal_distance = *(float *)((u32)distance_table + ((s8)row_distance * 36 + (s8)column_from_centre * 4));
                        } else {
                            near_goal_distance = 1000.0;
                        }
                        if (near_goal_distance < 5.0) {
                            goto go_on_10;
                        }
                    }
                }
                self->get_match_score(0, (u32)&frame.part_2, (u32)&frame.part_1, (Block119 *)&frame.part_3, (u32)&frame.part_f, (Block77 *)&frame.part_11, 0);
                home_goals = frame.part_2;
                away_goals = frame.part_1;
                if (home_goals < away_goals || home_goals == away_goals && frame.part_3 == 0) {
                    if (random_below(10) == 0 && is_person_named(self->team_manager, initialise_players_text_7) != 0) {
                        self->commentary->add_match_event(0x212a, self, -1, 1, -1, -1, 0);
                        goto go_on_10;
                    }
                }
                if ((random_below(frame.part_1 - frame.part_2 + 1) == 0 || frame.part_2 >= frame.part_1 && (frame.part_2 != frame.part_1 || frame.part_3 != 0)) && random_below(frame.part_2 - frame.part_1 + 5) != 0) {
                    if (random_below(frame.part_2 - frame.part_1 + 1) != 0 && (frame.part_2 > frame.part_1 || frame.part_2 == frame.part_1 && frame.part_3 != 0) || random_below(frame.part_1 - frame.part_2 + 5) == 0) {
                        club = self->fixture->away_club;
                        if (manager_manager->is_club_in_crisis(club) != 0 && club->nation->first_language == 8) {
                            self->commentary->add_match_event(0x2129, self, -1, 1, -1, -1, 0);
                        } else if (random_below(2) == 0 && self->fixture->home_club->id == MIDDLESBROUGH) {
                            self->commentary->add_match_event(0x2127, self, -1, 0, -1, -1, 0);
                        } else if (random_below(2) == 0 && self->fixture->home_club->id == NEWCASTLE_UNITED) {
                            self->commentary->add_match_event(0x2128, self, -1, 0, -1, -1, 0);
                        } else if (random_below(2) == 0 && self->fixture->home_club->id == SUNDERLAND) {
                            self->commentary->add_match_event(0x2163, self, -1, 0, -1, -1, 0);
                        } else if (random_below(2) == 0 && self->fixture->home_club->id == METZ) {
                            self->commentary->add_match_event(0x2166, self, -1, 0, -1, -1, 0);
                        } else if (random_below(2) == 0 && self->fixture->home_club->id == ASTON_VILLA) {
                            self->commentary->add_match_event(0x212b, self, -1, 0, -1, -1, 0);
                        } else if (random_below(2) == 0 && self->fixture->home_club->id == MANCHESTER_UNITED) {
                            self->commentary->add_match_event(0x212c, self, -1, 0, -1, -1, 0);
                        } else if (random_below(2) == 0 && self->fixture->home_club->id == LIVERPOOL) {
                            self->commentary->add_match_event(0x212d, self, -1, 0, -1, -1, 0);
                        } else {
                            home_region_index = self->fixture->home_club->nation->actual_region - 4;
                            switch ((s32)home_region_index) {
                            case 0:
                            case 8:
                                if (random_below(2) != 0) {
                                    self->commentary->add_match_event(0x216a, self, -1, 0, -1, -1, 0);
                                } else {
                                    self->commentary->add_match_event(0x216b, self, -1, 0, -1, -1, 0);
                                }
                                break;
                            case 9:
                                if (random_below(2) != 0) {
                                    self->commentary->add_match_event(0x216a, self, -1, 0, -1, -1, 0);
                                } else {
                                    self->commentary->add_match_event(0x2167, self, -1, 0, -1, -1, 0);
                                }
                                break;
                            case 10:
                                self->commentary->add_match_event(0x2118, self, -1, 0, -1, -1, 0);
                                break;
                            }
                        }
                    }
                } else {
                    club_2 = self->fixture->home_club;
                    if (manager_manager->is_club_in_crisis(club_2) != 0 && club_2->nation->first_language == 8) {
                        self->commentary->add_match_event(0x2129, self, -1, 0, -1, -1, 0);
                    } else if (random_below(2) == 0 && self->fixture->away_club->id == MIDDLESBROUGH) {
                        self->commentary->add_match_event(0x2127, self, -1, 1, -1, -1, 0);
                    } else if (random_below(2) == 0 && self->fixture->away_club->id == NEWCASTLE_UNITED) {
                        self->commentary->add_match_event(0x2128, self, -1, 1, -1, -1, 0);
                    } else if (random_below(2) == 0 && self->fixture->away_club->id == SUNDERLAND) {
                        self->commentary->add_match_event(0x2163, self, -1, 1, -1, -1, 0);
                    } else if (random_below(2) == 0 && self->fixture->away_club->id == METZ) {
                        self->commentary->add_match_event(0x2166, self, -1, 1, -1, -1, 0);
                    } else if (random_below(2) == 0 && self->fixture->away_club->id == ASTON_VILLA) {
                        self->commentary->add_match_event(0x212b, self, -1, 1, -1, -1, 0);
                    } else if (random_below(2) == 0 && self->fixture->away_club->id == MANCHESTER_UNITED) {
                        self->commentary->add_match_event(0x212c, self, -1, 1, -1, -1, 0);
                    } else if (random_below(2) == 0 && self->fixture->away_club->id == LIVERPOOL) {
                        self->commentary->add_match_event(0x212d, self, -1, 1, -1, -1, 0);
                    } else {
                        away_region_index = self->fixture->away_club->nation->actual_region - 4;
                        switch ((s32)away_region_index) {
                        case 0:
                        case 8:
                            if (random_below(2) != 0) {
                                self->commentary->add_match_event(0x216a, self, -1, 1, -1, -1, 0);
                            } else {
                                self->commentary->add_match_event(0x216b, self, -1, 1, -1, -1, 0);
                            }
                            break;
                        case 9:
                            if (random_below(2) != 0) {
                                self->commentary->add_match_event(0x216a, self, -1, 1, -1, -1, 0);
                            } else {
                                self->commentary->add_match_event(0x2167, self, -1, 1, -1, -1, 0);
                            }
                            break;
                        case 10:
                            self->commentary->add_match_event(0x2118, self, -1, 1, -1, -1, 0);
                            break;
                        }
                    }
                }
            }
        }
        go_on_10:;
        restart_case = self->restart_type - 1;
        switch ((s32)restart_case) {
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
            do_nothing_at_all();
            exit_program(-1);
        }
    }
}

// fn_006c6a30 plays
struct T {
    s8 choose_run_target_square(s32, s32, s32, s32);  // fn_006bce80
    double get_distance_to_square(s8, s8);  // fn_006f09b0
    s8 is_in_goalmouth(u8);  // fn_006f5b20
    s8 check_turn_to_square(s16, s32, s32, s8, s8, float, s32);  // fn_00713e90
    s64 get_player_instructions();  // fn_007163c0
    s16 get_player_flags();  // fn_00717410
};
extern "C" s32 abs(s32);
extern "C" double pow(double, double);
#pragma optimize("p", on)
#pragma pack(1)

MatchPlayer *MatchEng::choose_cross_or_pass_option(s8 value, s8 value_2, s32 out_action, s32 out_target_x, s32 out_target_y, s32 out_extra, s32 out_score, s8 flag)
{
    struct Frame {
        s8 run_column;
        s8 run_row;
        u8 unused[2];
        s8 result;
        u8 unused_2[1];
        char out_penalty[114];
    } frame;
    MatchEng *self = this;
    s8 count;
    s32 is_making_run;
    s32 chosen_receiver;
    s8 flag_2;
    s32 candidate_score;
    s32 scratch_value;
    s32 best_option_score;
    s32 thirty_first_action_score;
    s32 sixtieth_action_score;
    s32 short_option_score;
    s32 noise_square;
    s32 seventh_action_score;
    s32 eighth_action_score;
    s8 play_state;
    s8 is_crossing_position_2;
    s8 out_penalty_2;
    s8 out_penalty_3;
    u32 action_case;
    s32 noise_penalty;
    s8 candidate_busy_ticks;
    s32 running_score;
    s16 row_step_penalty;
    s32 candidate_row;
    s8 out_penalty_4;
    s8 restart_team_5;
    s32 space_raised_score;
    s32 distance_raised_score;
    MatchPlayer *player;
    MatchPlayer *player_2;
    s8 restart_team_6;
    s8 restart_team_7;
    s8 restart_team_8;
    MatchPlayer *match_pl;
    s8 restart_team_9;
    double number;
    double number_2;
    double number_3;
    s32 offside_level;
    s8 offside_square;
    s8 offside_margin;
    s8 pitch_row;
    MatchPlayer *match_pl_2;
    s8 offside_margin_plus_one;
    double number_4;
    MatchPlayer *match_pl_3;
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
    s32 retreat_thirty_one_score;
    s32 retreat_sixty_score;
    MatchPlayer *match_pl_4;
    s8 restart_team_11;
    s32 lowered_score;
    s8 restart_team_12;
    s8 restart_team_13;
    s32 origin_in_box;
    s8 restart_team_14;
    s8 restart_team_15;
    s32 target_in_box;
    s8 restart_team_16;
    s8 restart_team_17;
    s32 lowered_short_score;
    s32 lowered_sixty_score;
    s32 boosted_seven_score;
    s32 teamwork_bonus;
    MatchPlayer *match_pl_5;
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
    s32 carrier_skill_times_fifteen;
    s32 carrier_skill;
    s32 carrier_skill_times_five;
    double number_15;
    double number_16;
    s32 raised_skill_penalty;
    s32 raised_carrier_skill;
    double number_17;
    MatchPlayer *match_pl_6;
    s32 out_penalty_6;
    s32 mixed_scratch;
    s8 penalised_awareness;
    s8 receiver_awareness;
    s32 competition_weight;
    Competition *competition_2;
    MatchFixture *fixture_2;
    s8 next_run_marker_index;
    s8 pitch_column;
    s8 out_penalty_7;
    s8 out_penalty_8;
    MatchPlayer *match_pl_7;
    s32 marked_score;
    s32 marker_count;
    s32 left;
    double distance;
    s8 *team_player;
    s32 column_distance;
    s32 column_difference;
    s8 out_penalty_9;
    s32 row_distance;
    s32 row_difference;
    s32 out_penalty_10;
    s32 offside_square_copy;
    s8 team_side;
    s8 pitch_row_2;
    double distance_2;
    s8 *team_player_2;
    s8 restart_team_22;
    s8 clamped_run_column;
    s8 clamped_run_row;
    s8 pitch_row_3;
    s32 limit;
    s32 finishing_bonus;
    s32 vision_change;
    s32 team_instructions;
    s32 finishing_total;
    s32 vision_total;
    MatchPlayer *squad_player;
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
    s32 forward_base;
    s32 double_run_base;
    MatchPlayer *match_pl_8;
    s32 double_run_score;
    s8 clear_run;
    s32 single_run_base;
    MatchPlayer *match_pl_9;
    s32 single_run_score;
    s8 pitch_row_4;
    s8 restart_team_2;
    double condition;
    s16 slot_instruction;
    s8 position_slot;
    s32 zone_adjusted_base;
    s8 next_zone_marker_index;
    s8 next_marker_index;
    double nearness;
    s8 pitch_column_2;
    double distance_3;
    s8 *team_player_3;
    s8 restart_team_3;
    s8 pitch_column_3;
    s8 restart_team_4;
    s8 position_slot_2;
    MatchPlayer *match_pl_10;
    double distance_4;
    s8 *team_player_4;
    s32 opposing_team;
    s32 team_offset_step;
    s32 column;
    s8 pitch_column_4;
    MatchPlayer *match_pl_11;
    s32 initial_score;
    s32 nation_id;
    Nation *nation;
    MatchPlayer *match_pl_12;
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
    initial_score = self->ball_carrier->space_rating * 3 - random_below(500) - 3000;
    *(s32 *)out_score = initial_score + random_below(500);
    if (self->ball_carrier->is_in_own_half() == 0 && self->get_clear_run_on_goal(self->ball_carrier) == 1 && self->ball_carrier->is_facing_goal() != 0) {
        return 0;
    }
    restart_team_21 = self->restart_team;
    if (restart_team_21 == 0) {
        if (value >= 2 && value <= 6 && value_2 >= 10 && value_2 <= 11) {
            origin_in_box = 1;
        } else {
            origin_in_box = 0;
        }
    } else if (value >= 2 && value <= 6 && value_2 >= 0) {
        origin_in_box = 1;
        if (!(value_2 <= 1)) {
            origin_in_box = 0;
        }
    } else {
        origin_in_box = 0;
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
    opposing_team = restart_team_21 == 0;
    column = *(s32 *)&frame.out_penalty[78];
    team_offset_step = opposing_team * 8;
    *(s32 *)&frame.out_penalty[58] = 0x459c4000;
    team_player_4 = (s8 *)((s32)self + team_offset_step * 1280 - opposing_team * 1320 + 0x4796);
    scratch_value = 0;
    do {
        if (team_player_4[25] >= 0 && (s8)(((PlayerMatchStats *)team_player_4)->get_player_flags() & 1) == 0) {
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
        next_marker_index = scratch_value + 1;
        scratch_value = (u8)next_marker_index;
        team_player_4 += 446;
    } while (next_marker_index < 20);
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
                match_pl_2 = (MatchPlayer *)*(s32 *)&frame.out_penalty[14];
                restart_team_3 = self->restart_team;
                pitch_column_3 = match_pl_2->pitch_column;
                frame.out_penalty[86] = match_pl_2->pitch_row;
                frame.out_penalty[90] = pitch_column_3;
                *(s32 *)&frame.out_penalty[62] = 0x459c4000;
                scratch_value = 0;
                team_player_3 = (s8 *)((s32)self + (restart_team_3 == 0) * 0x22d8 + 0x4796);
                do {
                    if (team_player_3[25] >= 0 && (s8)(((PlayerMatchStats *)team_player_3)->get_player_flags() & 1) == 0) {
                        distance_3 = ((MatchPlayer *)team_player_3)->get_distance_to_square(*(s32 *)&frame.out_penalty[90], *(s32 *)&frame.out_penalty[86]);
                        if (distance_3 != 0.0) {
                            if (distance_3 < *(float *)&frame.out_penalty[62]) {
                                *(float *)&frame.out_penalty[62] = distance_3;
                            }
                        } else {
                            *(s32 *)&frame.out_penalty[6] = 0;
                            goto go_on_4;
                        }
                    }
                    next_zone_marker_index = scratch_value + 1;
                    scratch_value = (u8)next_zone_marker_index;
                    team_player_3 += 446;
                } while (next_zone_marker_index < 20);
                *(s32 *)&frame.out_penalty[6] = *(s32 *)&frame.out_penalty[62];
                go_on_4:;
                frame.result = 0;
                if (flag != 54 && flag != 55) {
                    pitch_column_2 = match_pl_2->pitch_column;
                    frame.out_penalty[94] = match_pl_2->pitch_row;
                    nearness = *(float *)&frame.out_penalty[6];
                    frame.out_penalty[98] = pitch_column_2;
                    if (self->ball_carrier->is_square_in_view(*(s32 *)&frame.out_penalty[98], *(s32 *)&frame.out_penalty[94], 1, *(float *)&frame.out_penalty[78], nearness, (u32)&frame.result) != 0) {
                        match_pl_2 = (MatchPlayer *)*(s32 *)&frame.out_penalty[14];
                    } else {
                        count++;
                        *(s32 *)&frame.out_penalty[14] += 446;
                        continue;
                    }
                }
                position_slot = match_pl_2->position_slot;
                if (position_slot >= 0 && position_slot <= 10) {
                    competition_weight = 0;
                    slot_instruction = ((s16 *)((s32 *)self)[match_pl_2->team_side + 9135])[position_slot];
                    *(s32 *)&frame.out_penalty[58] = (u16)slot_instruction;
                } else {
                    competition_weight = 0;
                    slot_instruction = 0;
                    *(s32 *)&frame.out_penalty[58] = 0;
                }
                *(s32 *)&frame.out_penalty[26] = (s32)(5000.0 - ((double)*(float *)&frame.out_penalty[6] * *(float *)&frame.out_penalty[6]) * -50.0);
                if (match_pl_2->is_in_attacking_end() != 0) {
                    zone_adjusted_base = *(s32 *)&frame.out_penalty[26] - 1500;
                } else if (match_pl_2->is_in_own_half() != 0) {
                    restart_team_2 = self->restart_team;
                    pitch_row_4 = match_pl_2->pitch_row;
                    if ((s8)(restart_team_2 == 0) == 1) {
                        if (!(pitch_row_4 < 3)) {
                            zone_adjusted_base = *(s32 *)&frame.out_penalty[26] + 3000;
                        } else {
                            zone_adjusted_base = *(s32 *)&frame.out_penalty[26] + 0x2710;
                        }
                    } else if (!(restart_team_2 != 0 && pitch_row_4 > 8)) {
                        zone_adjusted_base = *(s32 *)&frame.out_penalty[26] + 3000;
                    } else {
                        zone_adjusted_base = *(s32 *)&frame.out_penalty[26] + 0x2710;
                    }
                } else {
                    goto go_on_6;
                }
                *(s32 *)&frame.out_penalty[26] = zone_adjusted_base;
                go_on_6:;
                if (slot_instruction != 1) {
                    condition = match_pl_2->condition;
                    *(s32 *)&frame.out_penalty[74] = match_pl_2->rating_points;
                    *(s32 *)&frame.out_penalty[2] = (s32)(((condition + (double)*(s32 *)&frame.out_penalty[74]) - 15000.0) * 0.25);
                } else {
                    *(s32 *)&frame.out_penalty[2] = competition_weight;
                }
                if (match_pl_2->is_in_own_half() == 0) {
                    clear_run = self->get_clear_run_on_goal(match_pl_2);
                    if (clear_run == 1) {
                        single_run_score = *(s32 *)&frame.out_penalty[2] + 2000;
                        *(s32 *)&frame.out_penalty[26] -= 2000;
                        match_pl_9 = self->ball_carrier;
                        *(s32 *)&frame.out_penalty[2] = single_run_score;
                        if ((((T *)match_pl_9)->get_player_instructions() & 0x100000000i64) != 0) {
                            single_run_base = *(s32 *)&frame.out_penalty[26] - 2000;
                            *(s32 *)&frame.out_penalty[2] += 2000;
                            *(s32 *)&frame.out_penalty[26] = single_run_base;
                        }
                    } else if (clear_run == 2) {
                        double_run_score = *(s32 *)&frame.out_penalty[2] + 4000;
                        *(s32 *)&frame.out_penalty[26] -= 4000;
                        match_pl_8 = self->ball_carrier;
                        *(s32 *)&frame.out_penalty[2] = double_run_score;
                        if ((((T *)match_pl_8)->get_player_instructions() & 0x100000000i64) != 0) {
                            double_run_base = *(s32 *)&frame.out_penalty[26] - 4000;
                            *(s32 *)&frame.out_penalty[2] += 4000;
                            *(s32 *)&frame.out_penalty[26] = double_run_base;
                        }
                    } else if ((((T *)self->ball_carrier)->get_player_instructions() & 0x100000000i64) != 0) {
                        forward_base = *(s32 *)&frame.out_penalty[26] - 500;
                        *(s32 *)&frame.out_penalty[2] += 500;
                        *(s32 *)&frame.out_penalty[26] = forward_base;
                    }
                }
                fixture_2 = self->fixture;
                *(s32 *)&frame.out_penalty[42] = competition_weight;
                *(s32 *)&frame.out_penalty[50] = competition_weight;
                *(s32 *)&frame.out_penalty[54] = competition_weight;
                competition_2 = fixture_2->competition;
                if ((s32)competition_2 != competition_weight) {
                    competition_weight = competition_2->reputation * 25 - 300;
                }
                team_side_4 = match_pl_2->team_side;
                mixed_scratch = -(competition_weight * 4);
                *(s32 *)&frame.out_penalty[34] = competition_weight;
                *(s32 *)&frame.out_penalty[22] = mixed_scratch;
                *(s32 *)&frame.out_penalty[30] = 0;
                if (team_side_4 != 0) {
                    reserve_3 = fixture_2->away_is_first_team == 0;
                    if (team_side_4 != 0) {
                        club_3 = fixture_2->away_club;
                    } else {
                        club_3 = fixture_2->home_club;
                    }
                } else {
                    reserve_3 = fixture_2->home_is_first_team == 0;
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
                        reserve_2 = fixture_4->away_is_first_team == 0;
                        if (team_side_3 != 0) {
                            club_2 = fixture_4->away_club;
                        } else {
                            club_2 = fixture_4->home_club;
                        }
                    } else {
                        reserve_2 = fixture_4->home_is_first_team == 0;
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
                            reserve = fixture_3->away_is_first_team == 0;
                            if (team_side_2 != 0) {
                                club = fixture_3->away_club;
                            } else {
                                club = fixture_3->home_club;
                            }
                        } else {
                            reserve = fixture_3->home_is_first_team == 0;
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
                        vision_change = (s32)(((double)match_pl_2->match_vision * match_pl_2->match_vision) * -5.0);
                        competition_weight -= vision_change;
                        vision_total = -vision_change;
                        *(s32 *)&frame.out_penalty[34] = competition_weight;
                        *(s32 *)&frame.out_penalty[30] = vision_total;
                    }
                }
                if (((T *)match_pl_2)->is_in_goalmouth((s8)(match_pl_2->team_side == 0)) != 0) {
                    finishing_bonus = (s32)(((double)match_pl_2->match_finishing * match_pl_2->match_finishing) * 5.0) - (s32)(((double)match_pl_2->match_technique * match_pl_2->match_pace) * -5.0);
                    mixed_scratch = *(s32 *)&frame.out_penalty[22];
                    competition_weight += finishing_bonus;
                    finishing_total = *(s32 *)&frame.out_penalty[30] + finishing_bonus;
                    *(s32 *)&frame.out_penalty[34] = competition_weight;
                    *(s32 *)&frame.out_penalty[30] = finishing_total;
                }
                if (self->ball_carrier->is_in_attacking_end() == 0) {
                    if ((u8)(self->ball_carrier->get_player_instructions() & 1) != 0) {
                        team_instructions = *(s32 *)(self->restart_team * 0x18e3 + (s32)self + 0x9766);
                        if ((s8)(team_instructions & 8) == 0) {
                            if ((s8)(team_instructions & 4) == 0) {
                                if ((s8)(team_instructions & 2) != 0) {
                                    mixed_scratch -= 250;
                                    *(s32 *)&frame.out_penalty[34] = competition_weight + 250;
                                    *(s32 *)&frame.out_penalty[22] = mixed_scratch;
                                }
                                goto go_on_11;
                            }
                            mixed_scratch += 500;
                            *(s32 *)&frame.out_penalty[34] = competition_weight - 750;
                            *(s32 *)&frame.out_penalty[22] = mixed_scratch;
                            goto go_on_11;
                        }
                    } else if ((u8)(self->ball_carrier->get_player_instructions() & 16) == 0) {
                        if ((u8)(self->ball_carrier->get_player_instructions() & 8) != 0) {
                            mixed_scratch += 500;
                            *(s32 *)&frame.out_penalty[34] = competition_weight - 750;
                            *(s32 *)&frame.out_penalty[22] = mixed_scratch;
                            goto go_on_11;
                        }
                        if ((u8)(self->ball_carrier->get_player_instructions() & 4) != 0) {
                            mixed_scratch -= 250;
                            *(s32 *)&frame.out_penalty[34] = competition_weight + 250;
                            *(s32 *)&frame.out_penalty[22] = mixed_scratch;
                        }
                        goto go_on_11;
                    }
                    mixed_scratch += 1000;
                    *(s32 *)&frame.out_penalty[34] = competition_weight - 1000;
                    *(s32 *)&frame.out_penalty[22] = mixed_scratch;
                }
                go_on_11:;
                if (*(s16 *)&frame.out_penalty[58] != 1) {
                    *(s32 *)&frame.out_penalty[74] = match_pl_2->anticipation_roll * match_pl_2->pace_roll * self->ball_carrier->vision_roll * 38;
                    limit = *(s32 *)&frame.out_penalty[26] * 6;
                    *(double *)&frame.out_penalty[106] = (double)*(s32 *)&frame.out_penalty[74] * 0.1;
                    *(s32 *)&frame.out_penalty[74] = random_below(limit);
                    if ((double)*(s32 *)&frame.out_penalty[74] <= *(double *)&frame.out_penalty[106] && ((T *)self)->choose_run_target_square((s32)match_pl_2, (u32)&frame.run_column, (u32)&frame.run_row, 0) != 0) {
                        clamped_run_column = frame.run_column;
                        if (clamped_run_column < 0) {
                            clamped_run_column = 0;
                            frame.run_column = clamped_run_column;
                        } else if (clamped_run_column > 8) {
                            clamped_run_column = 8;
                            frame.run_column = clamped_run_column;
                        }
                        clamped_run_row = frame.run_row;
                        if (clamped_run_row < 0) {
                            clamped_run_row = 0;
                            frame.run_row = clamped_run_row;
                        } else if (clamped_run_row > 11) {
                            clamped_run_row = 11;
                            frame.run_row = clamped_run_row;
                        }
                        pitch_column = match_pl_2->pitch_column;
                        mixed_scratch = (u8)pitch_column;
                        if (clamped_run_column == pitch_column) {
                            pitch_row_3 = match_pl_2->pitch_row;
                            if (clamped_run_row == pitch_row_3) {
                                is_making_run = 0;
                                frame.out_penalty[38] = pitch_column;
                                frame.out_penalty[18] = pitch_row_3;
                                goto go_on_15;
                            }
                        }
                        frame.out_penalty[18] = clamped_run_row;
                        restart_team_22 = self->restart_team;
                        frame.out_penalty[38] = clamped_run_column;
                        *(s32 *)&frame.out_penalty[66] = 0x459c4000;
                        mixed_scratch = 0;
                        team_player_2 = (s8 *)((s32)self + (restart_team_22 == 0) * 0x22d8 + 0x4796);
                        do {
                            if (team_player_2[25] >= 0 && (s8)(((PlayerMatchStats *)team_player_2)->get_player_flags() & 1) == 0) {
                                distance_2 = ((MatchPlayer *)team_player_2)->get_distance_to_square(*(s32 *)&frame.out_penalty[38], *(s32 *)&frame.out_penalty[18]);
                                if (distance_2 != 0.0) {
                                    if (distance_2 < *(float *)&frame.out_penalty[66]) {
                                        *(float *)&frame.out_penalty[66] = distance_2;
                                    }
                                } else {
                                    *(s32 *)&frame.out_penalty[6] = 0;
                                    is_making_run = 1;
                                    if ((s8)(((PlayerMatchStats *)match_pl_2)->get_player_flags() & 64) != 0) {
                                        *(s32 *)&frame.out_penalty[2] += match_pl_2->pace_roll * match_pl_2->anticipation_roll * 50;
                                        is_making_run = 1;
                                    }
                                    goto go_on_15;
                                }
                            }
                            next_run_marker_index = mixed_scratch + 1;
                            mixed_scratch = (u8)next_run_marker_index;
                            team_player_2 += 446;
                        } while (next_run_marker_index < 20);
                        *(s32 *)&frame.out_penalty[6] = *(s32 *)&frame.out_penalty[66];
                        is_making_run = 1;
                        if ((s8)(((PlayerMatchStats *)match_pl_2)->get_player_flags() & 64) != 0) {
                            *(s32 *)&frame.out_penalty[2] += match_pl_2->pace_roll * match_pl_2->anticipation_roll * 50;
                            is_making_run = 1;
                        }
                        goto go_on_15;
                    }
                }
                pitch_row_2 = match_pl_2->pitch_row;
                is_making_run = 0;
                frame.out_penalty[38] = match_pl_2->pitch_column;
                frame.out_penalty[18] = pitch_row_2;
                go_on_15:;
                team_side = match_pl_2->team_side;
                pitch_row = match_pl_2->pitch_row;
                if (team_side == 1) {
                    offside_margin = self->lower_offside_line - pitch_row;
                } else {
                    offside_margin = pitch_row - self->upper_offside_line;
                }
                offside_margin_plus_one = offside_margin + 1;
                offside_level = (u8)offside_margin_plus_one;
                if (offside_margin_plus_one > -2 && (*(s32 *)((s32)self + (team_side == 0) * 0x18e3 + 0x9766) & 1024) != 0 && self->ball_carrier->decisions_roll != 0) {
                    receiver_awareness = match_pl_2->movement_roll;
                    mixed_scratch = (u8)receiver_awareness;
                    if (receiver_awareness < random_below(50)) {
                        offside_level = (u8)(offside_margin + 2);
                    }
                }
                if (flag == 54) {
                    offside_level = 252;
                } else if ((s8)offside_level >= 0) {
                    offside_square = offside_level * offside_level + 1;
                    penalised_awareness = match_pl_2->movement_roll;
                    mixed_scratch = (u8)penalised_awareness;
                    offside_square_copy = offside_square;
                    offside_level = (u8)offside_square;
                    if (penalised_awareness < random_below(offside_square_copy * 10 + 10)) {
                        *(s32 *)&frame.out_penalty[2] -= (self->ball_carrier->vision_roll * 400 + 500) * offside_square_copy * offside_square_copy;
                    }
                }
                restart_team_19 = self->restart_team;
                out_penalty_9 = frame.out_penalty[38];
                if (restart_team_19 == 0) {
                    if (out_penalty_9 >= 2 && out_penalty_9 <= 6) {
                        out_penalty_8 = frame.out_penalty[18];
                        out_penalty_6 = (u8)out_penalty_8;
                        if (out_penalty_8 >= 10 && out_penalty_8 <= 11) {
                            target_in_box = 1;
                        } else {
                            target_in_box = 0;
                        }
                    } else {
                        out_penalty_6 = (u8)frame.out_penalty[18];
                        target_in_box = 0;
                    }
                } else if (out_penalty_9 >= 2 && out_penalty_9 <= 6) {
                    out_penalty_7 = frame.out_penalty[18];
                    out_penalty_6 = (u8)out_penalty_7;
                    if (out_penalty_7 >= 0 && out_penalty_7 <= 1) {
                        target_in_box = 1;
                    } else {
                        target_in_box = 0;
                    }
                } else {
                    out_penalty_6 = (u8)frame.out_penalty[18];
                    target_in_box = 0;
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
                column_difference = value - out_penalty_9;
                *(s32 *)&frame.out_penalty[74] = value_2;
                column_distance = abs(column_difference);
                out_penalty_10 = (s8)out_penalty_6;
                row_difference = value_2 - out_penalty_10;
                *(s32 *)&frame.out_penalty[26] = out_penalty_10;
                *(s32 *)&frame.out_penalty[70] = row_difference;
                row_distance = abs(row_difference);
                if ((s8)column_distance >= 0 && (s8)column_distance <= 8 && (s8)row_distance >= 0 && (s8)row_distance <= 11) {
                    *(float *)&frame.out_penalty[10] = *(float *)((u32)distance_table + ((s8)row_distance * 36 + (s8)column_distance * 4));
                } else {
                    *(s32 *)&frame.out_penalty[10] = 0x447a0000;
                }
                scratch_value = 0;
                team_player = (s8 *)((s32)self + (self->restart_team == 0) * 0x22d8 + 0x4796);
                for (left = 20; left != 0; left--) {
                    if (team_player[25] >= 0 && ((T *)team_player)->get_player_flags() != 1) {
                        distance = ((MatchPlayer *)team_player)->get_distance_to_square(*(s32 *)&frame.out_penalty[38], *(s32 *)&frame.out_penalty[18]);
                        if (distance == 0.0) {
                            scratch_value = (u8)(scratch_value + 3);
                        } else if (distance <= 1.5) {
                            scratch_value = (u8)(scratch_value + 1);
                        }
                    }
                    team_player += 446;
                }
                marker_count = (s8)scratch_value;
                *(s32 *)&frame.out_penalty[106] = marker_count;
                marked_score = *(s32 *)&frame.out_penalty[2] += -(marker_count * 400) + 2000;
                if ((s8)target_in_box != 0 && (s8)scratch_value < 3 && (s8)offside_level < 1) {
                    *(s32 *)&frame.out_penalty[102] = -marker_count + 3;
                    *(s32 *)&frame.out_penalty[2] = marked_score + (s32)(pow((double)*(s32 *)&frame.out_penalty[102], 3.0) * 100.0);
                }
                aim_column = *(s32 *)&frame.out_penalty[38];
                match_pl_7 = self->ball_carrier;
                if (match_pl_7->preferred_foot != ((T *)match_pl_7)->check_turn_to_square(93, value, value_2, aim_column, *(s32 *)&frame.out_penalty[18], *(float *)&frame.out_penalty[10], (u32)frame.out_penalty)) {
                    *(s32 *)&frame.out_penalty[2] -= random_below(match_pl_7->weak_foot_penalty * 400);
                }
                if (flag == 52 || flag == 55) {
                    if ((s8)target_in_box != 0) {
                        match_pl_6 = (MatchPlayer *)*(s32 *)&frame.out_penalty[14];
                        number_17 = (4000.0 - match_pl_6->get_distance_to_opposing_goal() * 1000.0) + match_pl_6->match_jumping * 100.0;
                        *(s32 *)&frame.out_penalty[2] += (s32)number_17;
                    } else if (*(float *)&frame.out_penalty[10] < 3.0) {
                        if ((s8)scratch_value == 0) {
                            number_17 = ((*(float *)(*(s32 *)&frame.out_penalty[14] + 157) * 100.0 + *(float *)(*(s32 *)&frame.out_penalty[14] + 153) * 50.0) + *(float *)(*(s32 *)&frame.out_penalty[14] + 141) * 50.0) + 3000.0;
                            *(s32 *)&frame.out_penalty[2] += (s32)number_17;
                        } else if ((double)*(s32 *)&frame.out_penalty[106] < 3.0) {
                            number_17 = ((*(float *)(*(s32 *)&frame.out_penalty[14] + 157) * 100.0 + *(float *)(*(s32 *)&frame.out_penalty[14] + 153) * 50.0) + *(float *)(*(s32 *)&frame.out_penalty[14] + 141) * 50.0) + 2000.0;
                            *(s32 *)&frame.out_penalty[2] += (s32)number_17;
                        }
                    }
                }
                if (*(float *)&frame.out_penalty[6] > 1.5 && (s8)target_in_box == 0) {
                    raised_carrier_skill = self->ball_carrier->decisions_roll + 5;
                    *(s32 *)&frame.out_penalty[106] = -(raised_carrier_skill * 700);
                    raised_skill_penalty = -(raised_carrier_skill * 5);
                    *(s32 *)&frame.out_penalty[22] += (s32)((double)*(s32 *)&frame.out_penalty[106] / *(float *)&frame.out_penalty[46]);
                    *(s32 *)&frame.out_penalty[106] = raised_skill_penalty * 100;
                    number_15 = (double)*(s32 *)&frame.out_penalty[106] / *(float *)&frame.out_penalty[46];
                    *(s32 *)&frame.out_penalty[42] = (s32)number_15;
                } else if ((s8)is_making_run == 0) {
                    *(s32 *)&frame.out_penalty[106] = -self->ball_carrier->vision_roll + 30;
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
                        *(s32 *)&frame.out_penalty[106] = -(self->ball_carrier->decisions_roll * 1000);
                        *(s32 *)&frame.out_penalty[2] += (s32)((double)*(s32 *)&frame.out_penalty[106] * (*(float *)&frame.out_penalty[6] + 0.1));
                    }
                    carrier_skill = self->ball_carrier->decisions_roll;
                    carrier_skill_times_five = carrier_skill * 5;
                    *(s32 *)&frame.out_penalty[42] += -(carrier_skill * 2200) - 1000;
                    carrier_skill_times_fifteen = carrier_skill * 15;
                    *(s32 *)&frame.out_penalty[22] += -(carrier_skill_times_five * 1000) - 2000;
                    *(s32 *)&frame.out_penalty[30] += -(carrier_skill_times_fifteen * 100);
                }
                ball_carrier_2 = (s8 *)self->ball_carrier;
                position_slot_3 = ball_carrier_2[25];
                if (position_slot_3 >= 0 && position_slot_3 <= 10 && ((s16 *)((s32 *)self)[ball_carrier_2[39] + 9135])[position_slot_3] == 1) {
                    *(s32 *)&frame.out_penalty[2] -= 1000;
                }
                if ((s8)restart_team_20 != 0) {
                    if (*(float *)&frame.out_penalty[6] < 2.0 && ((T *)ball_carrier_2)->get_player_flags() == 1 && ((MatchPlayer *)*(s32 *)&frame.out_penalty[14])->is_in_own_half() != 0) {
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
                    *(s32 *)&frame.out_penalty[106] = match_pl_5->decisions_roll;
                    number_13 = (double)*(s32 *)&frame.out_penalty[106];
                    number_14 = *(float *)(*(s32 *)&frame.out_penalty[14] + 173) * 100.0;
                    number_12 = match_pl_5->match_crossing * 100.0;
                    *(s32 *)&frame.out_penalty[50] = (s32)(((number_14 + 500.0) * number_13) * 0.10000000149011612 + number_12);
                    *(s32 *)&frame.out_penalty[54] = (s32)(((3000.0 - number_14) * number_13) * 0.10000000149011612 + number_12);
                    if ((((T *)match_pl_5)->get_player_instructions() & 0x400000000i64) != 0) {
                        teamwork_bonus = (s32)(self->ball_carrier->match_teamwork * 100.0 + 500.0);
                        boosted_seven_score = *(s32 *)&frame.out_penalty[54] + teamwork_bonus;
                        *(s32 *)&frame.out_penalty[50] += teamwork_bonus;
                        *(s32 *)&frame.out_penalty[54] = boosted_seven_score;
                    }
                    lowered_sixty_score = *(s32 *)&frame.out_penalty[30] - 2000;
                    lowered_short_score = *(s32 *)&frame.out_penalty[34] - 2000;
                    *(s32 *)&frame.out_penalty[22] -= 2000;
                    *(s32 *)&frame.out_penalty[30] = lowered_sixty_score;
                    *(s32 *)&frame.out_penalty[34] = lowered_short_score;
                }
                if ((u8)(self->ball_carrier->get_player_instructions() & 64) != 0) {
                    restart_team_17 = self->restart_team;
                    match_pl_4 = (MatchPlayer *)*(s32 *)&frame.out_penalty[14];
                    if (restart_team_17 == 0 && match_pl_4->pitch_column <= 2 || restart_team_17 == 1 && match_pl_4->pitch_column >= 6) {
                        *(s32 *)&frame.out_penalty[2] += 1000;
                    }
                } else {
                    match_pl_4 = (MatchPlayer *)*(s32 *)&frame.out_penalty[14];
                }
                if ((((T *)self->ball_carrier)->get_player_instructions() & 256) != 0) {
                    restart_team_16 = self->restart_team;
                    if (restart_team_16 == 0 && match_pl_4->pitch_column >= 6 || restart_team_16 == 1 && match_pl_4->pitch_column <= 2) {
                        *(s32 *)&frame.out_penalty[2] += 1000;
                    }
                }
                if ((u8)(self->ball_carrier->get_player_instructions() & 128) != 0 && match_pl_4->is_in_wide_column() == 0 && is_crossing_position_2 == 0) {
                    *(s32 *)&frame.out_penalty[2] += 1000;
                }
                if ((s8)origin_in_box != 0) {
                    if ((s8)target_in_box == 0) {
                        *(s32 *)&frame.out_penalty[6] = 0;
                        lowered_score = *(s32 *)&frame.out_penalty[2] - 4000;
                        goto go_on_26;
                    }
                } else if ((s8)target_in_box != 0) {
                    *(float *)&frame.out_penalty[6] = (double)*(float *)&frame.out_penalty[6] * *(float *)&frame.out_penalty[6] + 1.0;
                    goto go_on_27;
                }
                if (value > 2) {
                    if ((s8)origin_in_box == 0) {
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
                    if ((s8)origin_in_box == 0) {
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
                lowered_score = *(s32 *)&frame.out_penalty[2] - 2000;
                go_on_26:;
                *(s32 *)&frame.out_penalty[2] = lowered_score;
                go_on_27:;
                restart_team_11 = self->restart_team;
                if ((restart_team_11 == 0 && value_2 >= frame.out_penalty[18] || restart_team_11 == 1 && value_2 <= frame.out_penalty[18]) && match_pl_4->is_in_own_half() != 0) {
                    retreat_sixty_score = *(s32 *)&frame.out_penalty[30] - 3000;
                    retreat_thirty_one_score = *(s32 *)&frame.out_penalty[42] - 3000;
                    *(s32 *)&frame.out_penalty[22] -= 0x1388;
                    *(s32 *)&frame.out_penalty[30] = retreat_sixty_score;
                    *(s32 *)&frame.out_penalty[42] = retreat_thirty_one_score;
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
                        candidate_row = *(s32 *)&frame.out_penalty[26];
                        number_8 = *(float *)&frame.out_penalty[6];
                        *(s32 *)&frame.out_penalty[106] = candidate_row - *(s32 *)&frame.out_penalty[74];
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
                            match_pl_3 = (MatchPlayer *)*(s32 *)&frame.out_penalty[14];
                            if (match_pl_3->is_in_own_half() == 0 && (((T *)match_pl_3)->get_player_instructions() & 0x400000000i64) != 0) {
                                number_4 = *(float *)&frame.out_penalty[6] * 1.5;
                                *(float *)&frame.out_penalty[6] = number_4 + 1.0;
                            }
                        }
                    }
                }
                candidate_row = *(s32 *)&frame.out_penalty[26];
                go_on_29:;
                if ((s8)offside_level >= 0) {
                    *(s32 *)&frame.out_penalty[106] = (s8)offside_level;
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
                running_score = *(s32 *)&frame.out_penalty[2] += (s32)(((double)*(float *)&frame.out_penalty[6] * *(float *)&frame.out_penalty[6]) * 100.0);
                if ((restart_team_9 == 0 && value_2 >= out_penalty_4 || restart_team_9 == 1 && value_2 <= out_penalty_4) && *(float *)&frame.out_penalty[6] < 3.1) {
                    if (restart_team_9 == 1) {
                        if (!(out_penalty_4 >= 3)) {
                            goto go_on_30;
                        }
                    } else if (restart_team_9 == 0 && out_penalty_4 > 8) {
                        goto go_on_30;
                    }
                    match_pl = self->ball_carrier;
                    if (match_pl->decisions_roll != 0 || match_pl->vision_roll != 0) {
                        if (((MatchPlayer *)*(s32 *)&frame.out_penalty[14])->is_in_own_defensive_end() != 0) {
                            row_step_penalty = (s32)(1500.0 - *(float *)&frame.out_penalty[6] * 375.0);
                            restart_team_8 = self->restart_team;
                            if (restart_team_8 != 0) {
                                if (restart_team_8 == 1) {
                                    running_score -= (candidate_row - *(s32 *)&frame.out_penalty[74] + 1) * row_step_penalty;
                                    *(s32 *)&frame.out_penalty[2] = running_score;
                                }
                                goto go_on_34;
                            }
                        } else {
                            row_step_penalty = (s32)(1000.0 - *(float *)&frame.out_penalty[6] * 250.0);
                            restart_team_7 = self->restart_team;
                            if (restart_team_7 != 0) {
                                if (restart_team_7 == 1) {
                                    running_score -= (candidate_row - *(s32 *)&frame.out_penalty[74] + 1) * row_step_penalty;
                                    *(s32 *)&frame.out_penalty[2] = running_score;
                                }
                                goto go_on_34;
                            }
                        }
                        running_score -= (*(s32 *)&frame.out_penalty[70] + 1) * row_step_penalty;
                        *(s32 *)&frame.out_penalty[2] = running_score;
                        goto go_on_34;
                    }
                }
                go_on_30:;
                if (*(float *)&frame.out_penalty[6] < 2.0 && ((MatchPlayer *)*(s32 *)&frame.out_penalty[14])->is_in_own_half() != 0) {
                    running_score -= 1500;
                    *(s32 *)&frame.out_penalty[2] = running_score;
                } else if (*(s16 *)&frame.out_penalty[58] != 1) {
                    *(s32 *)&frame.out_penalty[106] = self->ball_carrier->vision_roll + 10;
                    distance_raised_score = running_score + (s32)(((double)*(s32 *)&frame.out_penalty[106] * *(float *)&frame.out_penalty[6]) * *(float *)&frame.out_penalty[6]);
                    restart_team_6 = self->restart_team;
                    *(s32 *)&frame.out_penalty[2] = distance_raised_score;
                    if (restart_team_6 == 1) {
                        if (out_penalty_4 < 3) {
                            goto otherwise_7;
                        }
                    } else if (restart_team_6 == 0 && out_penalty_4 > 8) {
                        goto otherwise_7;
                    }
                    player = (MatchPlayer *)*(s32 *)&frame.out_penalty[14];
                    if (player->is_in_own_half() == 0) {
                        if (self->is_space_ahead_of_player(player) != 0) {
                            space_raised_score = distance_raised_score + self->ball_carrier->vision_roll * 8 + 80;
                            goto go_on_32;
                        }
                        if (self->is_path_ahead_clear(player, 0) != 0) {
                            goto go_on_31;
                        }
                    }
                    goto go_on_33;
                    otherwise_7:;
                    player_2 = (MatchPlayer *)*(s32 *)&frame.out_penalty[14];
                    if (self->is_space_ahead_of_player(player_2) == 0) {
                        if (self->is_path_ahead_clear(player_2, 0) != 0) {
                            space_raised_score = distance_raised_score + self->ball_carrier->vision_roll * 50 + 500;
                            goto go_on_32;
                        }
                        goto go_on_33;
                    }
                    go_on_31:;
                    space_raised_score = distance_raised_score + self->ball_carrier->vision_roll * 20 + 200;
                    go_on_32:;
                    *(s32 *)&frame.out_penalty[2] = space_raised_score;
                    go_on_33:;
                    restart_team_5 = self->restart_team;
                    if ((restart_team_5 != 0 || out_penalty_4 <= value_2) && (restart_team_5 != 1 || out_penalty_4 >= value_2)) {
                        running_score = *(s32 *)&frame.out_penalty[2];
                    } else {
                        *(s32 *)&frame.out_penalty[106] = self->ball_carrier->vision_roll + 10;
                        running_score = *(s32 *)&frame.out_penalty[2] += (s32)(((double)*(s32 *)&frame.out_penalty[106] * *(float *)&frame.out_penalty[6]) * *(float *)&frame.out_penalty[6]);
                    }
                }
                go_on_34:;
                candidate_busy_ticks = *(s8 *)(*(s32 *)&frame.out_penalty[14] + 43);
                if (candidate_busy_ticks > 1) {
                    *(s32 *)&frame.out_penalty[2] = running_score - (self->ball_carrier->vision_roll + 4) * candidate_busy_ticks * candidate_busy_ticks * 50;
                }
                frame.result = random_below(frame.result);
                noise_square = frame.result * frame.result;
                noise_penalty = noise_square * 155;
                *(s32 *)&frame.out_penalty[42] -= noise_penalty;
                short_option_score = *(s32 *)&frame.out_penalty[34] - noise_square * 500;
                *(s32 *)&frame.out_penalty[30] -= noise_penalty;
                best_option_score = *(s32 *)&frame.out_penalty[22] - noise_square * 25;
                if (random_below(self->ball_carrier->person->professionalism + 1) == 0) {
                    scratch_value = *(s32 *)&frame.out_penalty[14];
                    if (is_disliked_person_of((Person *)*(s32 *)(scratch_value + 105), self->ball_carrier->person) == 0) {
                        if (is_favourite_person_of((Person *)*(s32 *)(scratch_value + 105), self->ball_carrier->person) != 0) {
                            scratch_value = *(s32 *)&frame.out_penalty[2] + 1000;
                        } else {
                            scratch_value = *(s32 *)&frame.out_penalty[2];
                        }
                    } else {
                        count++;
                        *(s32 *)&frame.out_penalty[14] += 446;
                        continue;
                    }
                } else {
                    scratch_value = *(s32 *)&frame.out_penalty[2];
                }
                candidate_score = -0x186a0;
                if (flag > -1) {
                    action_case = flag - 6;
                    switch ((s32)action_case) {
                    case 48:
                        if (self->ball_carrier->match_throw_ins * 0.1 + 1.0 >= *(float *)&frame.out_penalty[10]) {
                            flag_2 = flag;
                            candidate_score = scratch_value;
                            goto go_on_37;
                        }
                        flag_2 = flag;
                        goto go_on_37;
                    case 24:
                    case 84:
                        if (5.0 - (21.0 - self->ball_carrier->match_strength) * 0.16666666666666666 >= *(float *)&frame.out_penalty[10] && *(float *)&frame.out_penalty[10] >= 4.0) {
                            candidate_score = best_option_score + scratch_value;
                            flag_2 = flag;
                            goto go_on_37;
                        }
                        flag_2 = flag;
                        goto go_on_37;
                    case 49:
                        if (5.0 - (21.0 - self->ball_carrier->match_strength) * 0.16666666666666666 >= *(float *)&frame.out_penalty[10] && *(float *)&frame.out_penalty[10] >= 4.0) {
                            candidate_score = best_option_score + scratch_value;
                            flag_2 = flag;
                            goto go_on_37;
                        }
                        break;
                    case 25:
                        if (*(float *)&frame.out_penalty[10] <= 3.0 && *(float *)&frame.out_penalty[10] >= 1.5) {
                            candidate_score = *(s32 *)&frame.out_penalty[42] + scratch_value;
                            flag_2 = flag;
                            goto go_on_37;
                        }
                        flag_2 = flag;
                        goto go_on_37;
                    case 54:
                        if (*(float *)&frame.out_penalty[10] <= 4.0 && *(float *)&frame.out_penalty[10] >= 3.0) {
                            candidate_score = *(s32 *)&frame.out_penalty[30] + scratch_value;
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
                                    candidate_score = *(s32 *)&frame.out_penalty[30] + scratch_value;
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
                            candidate_score = *(s32 *)&frame.out_penalty[50] + scratch_value;
                            flag_2 = flag;
                            goto go_on_37;
                        }
                        flag_2 = flag;
                        goto go_on_37;
                    case 1:
                        if (*(float *)&frame.out_penalty[10] <= 5.0 && *(float *)&frame.out_penalty[10] >= 1.0) {
                            candidate_score = *(s32 *)&frame.out_penalty[54] + scratch_value;
                            flag_2 = flag;
                            goto go_on_37;
                        }
                        flag_2 = flag;
                        goto go_on_37;
                    case 55:
                        if (*(float *)&frame.out_penalty[10] <= 2.0) {
                            candidate_score = scratch_value;
                            flag_2 = flag;
                            goto go_on_37;
                        }
                        flag_2 = flag;
                        goto go_on_37;
                    default:
                        candidate_score = scratch_value;
                        flag_2 = flag;
                        goto go_on_37;
                    }
                    candidate_score = scratch_value + short_option_score;
                    flag_2 = flag;
                } else {
                    play_state = self->ball_height;
                    if (play_state == 4) {
                        if (*(float *)&frame.out_penalty[10] <= 2.0) {
                            flag_2 = 61;
                            candidate_score = scratch_value;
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
                            best_option_score = -0x186a0;
                        }
                    } else {
                        best_option_score = -0x186a0;
                    }
                    if (is_crossing_position_2 != 0) {
                        if (*(float *)&frame.out_penalty[10] <= 5.0 && *(float *)&frame.out_penalty[10] >= 1.0) {
                            eighth_action_score = *(s32 *)&frame.out_penalty[50];
                            if (eighth_action_score > best_option_score) {
                                flag_2 = 8;
                                best_option_score = eighth_action_score;
                            }
                        }
                        if (*(float *)&frame.out_penalty[10] <= 5.0 && *(float *)&frame.out_penalty[10] >= 1.0) {
                            seventh_action_score = *(s32 *)&frame.out_penalty[54];
                            if (seventh_action_score > best_option_score) {
                                flag_2 = 7;
                                best_option_score = seventh_action_score;
                            }
                        }
                    }
                    if (*(float *)&frame.out_penalty[10] <= 2.0 && short_option_score > best_option_score && play_state < 3) {
                        flag_2 = 11;
                        best_option_score = short_option_score;
                    }
                    if (*(float *)&frame.out_penalty[10] <= 4.0 && *(float *)&frame.out_penalty[10] >= 3.0) {
                        sixtieth_action_score = *(s32 *)&frame.out_penalty[30];
                        if (sixtieth_action_score > best_option_score) {
                            flag_2 = 60;
                            best_option_score = sixtieth_action_score;
                        }
                    }
                    if (*(float *)&frame.out_penalty[10] <= 3.0 && *(float *)&frame.out_penalty[10] >= 1.5) {
                        thirty_first_action_score = *(s32 *)&frame.out_penalty[42];
                        if (thirty_first_action_score > best_option_score) {
                            flag_2 = 31;
                            best_option_score = thirty_first_action_score;
                        }
                    }
                    candidate_score = best_option_score + scratch_value;
                }
                go_on_37:;
                if (!(flag_2 <= -1)) {
                    go_on_38:;
                    if (candidate_score > *(s32 *)out_score) {
                        *(s32 *)out_score = candidate_score;
                        chosen_receiver = *(s32 *)&frame.out_penalty[14];
                        *(s8 *)out_action = flag_2;
                        *(s32 *)&frame.out_penalty[82] = chosen_receiver;
                        *(s8 *)out_target_x = is_making_run;
                        *(s8 *)out_target_y = frame.out_penalty[38];
                        *(s8 *)out_extra = frame.out_penalty[18];
                    }
                }
            }
        }
        count++;
        *(s32 *)&frame.out_penalty[14] += 446;
    }
    return (MatchPlayer *)*(s32 *)&frame.out_penalty[82];
}

// fn_006c87e0 plays alone
#include "match.h"
#include "records.h"

extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 match_eng_source[];
extern "C" u8 find_interceptor_text_1[];
extern "C" u8 distance_table[];
extern "C" u8 message_text[];
extern "C" u8 left_button_down[];
extern "C" u8 text_buffer[];
extern "C" s32 abs(s32);
s16 get_reputation_seen_by(s32, s32, s32);  // fn_005407e0
void do_nothing_at_all();  // fn_005a8f60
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
    s8 is_in_goalmouth(s32);  // fn_006f5b20
    s16 get_action_skill(s32, s32, s32);  // fn_0070d690
    s8 is_in_own_defensive_end();  // fn_0070def0
    s8 is_in_wide_column();  // fn_0070df20
    s8 is_in_attacking_end();  // fn_0070df40
    s8 get_team_index();  // fn_00714d30
    s64 get_player_instructions();  // fn_007163c0
    s8 get_player_weighted_score(s32);  // fn_007165b0
    s16 get_player_flags();  // fn_00717410
};
#pragma pack(1)

#pragma optimize("p", on)
s32 T::find_interceptor(s32 passer, s8 team, s8 action, s32 value, s32 value_2, s32 out_score, s32 out_move, s32 flag, s8 value_3)
{
    struct Frame {
        u8 unused_0[6];
        char text_6[30];
        u8 unused_24[532];
    } frame;
    MatchEng *self = (MatchEng *)((s32)this);
    s32 best;
    s32 candidate;
    s32 count;
    s32 side_slot_offset;
    s32 defending_side;
    s32 square_players;
    s32 ball_square_column;
    s32 ball_square_row;
    s16 score;
    s8 result;
    s8 chosen_outcome;
    s32 plain_outcome;
    s32 partial_outcome;
    s16 result_2;
    s8 candidate_attribute_again;
    s32 clean_outcome;
    s8 candidate_attribute;
    s8 in_goalmouth;
    s8 is_in_goalmouth_2;
    s16 reputation_seen_by;
    s32 result_3;
    s8 candidate_slot;
    s32 line_engine;
    s8 second_line_row;
    s32 second_line_player;
    s32 candidate_row_address;
    s8 first_line_row;
    s32 first_line_player;
    s8 team_index;
    s8 opponents_beyond;
    s32 count_2;
    s8 passer_row;
    s32 opponent_row_address;
    s8 team_index_2;
    s32 offside_engine;
    s32 late_case_divisor;
    u32 result_4;
    s32 first_case_divisor;
    u32 result_5;
    s32 keeper_case_divisor;
    u32 result_6;
    s32 range_engine;
    s16 chosen_range;
    s32 base_range;
    s16 near_range_above_box;
    s16 near_range_below_box;
    s16 near_range_high_column;
    s16 near_range_low_column;
    s16 far_range_above_box;
    s16 far_range_below_box;
    s16 far_range_outside_columns;
    s32 ball_row_address;
    s32 ball_column_address;
    u32 result_7;
    s8 sixth_case_passer_bonus;
    s32 sixth_case_divisor;
    s8 sixth_case_keeper_side;
    u32 result_8;
    s8 fifth_case_passer_bonus;
    s32 fifth_case_divisor;
    s8 keeper_side;
    u32 result_9;
    float number;
    double number_2;
    s32 skill_total;
    s32 short_case_divisor;
    s8 clear_run;
    s32 limit;
    s32 crowd_count;
    s32 keeper_crowd_count;
    s8 candidate_rating_bonus;
    s32 limit_2;
    s8 keeper_row;
    u32 action_case;
    double number_3;
    s16 result_10;
    s16 passer_confidence;
    s32 limit_3;
    s8 candidate_trait;
    s32 result_11;
    s32 team_instructions;
    double number_4;
    double goal_distance;
    s8 column_distance;
    s32 column_from_centre;
    s32 row_distance;
    s32 row_from_goal;
    s8 play_state;
    *(s32 *)(frame.text_6 + 18) = (s32)self;
    best = 0;
    *(s8 *)(frame.text_6 + 25) = 0;
    *(s8 *)(frame.text_6 + 24) = 1;
    *(s8 *)(frame.text_6 + 1) = 0;
    *(s8 *)flag = 0;
    if (passer != 0) {
        team = ((T *)passer)->get_team_index();
    }
    play_state = self->ball_height;
    *(s8 *)(frame.text_6 + 26) = team == 0;
    if (play_state == -1 && (passer == (s32)self->first_team_keeper || passer == (s32)self->second_team_keeper)) {
        return 0;
    }
    ball_square_column = self->ball_column;
    column_from_centre = ball_square_column - 4;
    if ((s8)(team == 0) == 1) {
        ball_square_row = self->ball_row;
        column_distance = abs(column_from_centre);
        row_from_goal = ball_square_row - 11;
    } else {
        ball_square_row = self->ball_row;
        column_distance = abs(column_from_centre);
        row_from_goal = ball_square_row;
    }
    row_distance = abs(row_from_goal);
    if (column_distance >= 0 && column_distance <= 8 && (s8)row_distance >= 0 && (s8)row_distance <= 11) {
        goal_distance = *(float *)((u32)distance_table + ((s8)row_distance * 36 + column_distance * 4));
    } else {
        goal_distance = 1000.0;
    }
    *(float *)(frame.text_6 + 14) = goal_distance + 0.5;
    if (*(float *)(frame.text_6 + 14) > 1.0) {
        number_4 = *(float *)(frame.text_6 + 14) * 0.5;
        *(float *)(frame.text_6 + 14) = number_4 * number_4 + number_4 + 1.0;
    }
    defending_side = *(s8 *)(frame.text_6 + 26);
    square_players = *(s32 *)(frame.text_6 + 18) + ball_square_row * 90 + ball_square_column * 1080 + 0x215e;
    count = 0;
    if (*(s8 *)(defending_side + square_players + 88) > 0) {
        side_slot_offset = defending_side * 11;
        do {
            candidate = *(s32 *)(square_players + side_slot_offset * 4 + count * 4);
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
                do_nothing_at_all();
                exit_program(-1);
            }
            if (*(s8 *)(candidate + 25) >= 0 && *(s8 *)(candidate + 43) < 2) {
                if (*(s8 *)(*(s32 *)(frame.text_6 + 18) + 0x8ea9) == 4) {
                    number_3 = 3.5;
                } else if ((((T *)candidate)->get_player_instructions() & 512) != 0) {
                    team_instructions = *(s32 *)(*(s32 *)(frame.text_6 + 18) + defending_side * 0x18e3 + 0x9766);
                    if ((s8)(team_instructions & 32) != 0) {
                        number_3 = 0.5;
                    } else if ((s8)(team_instructions & 64) != 0) {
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
                *(float *)(frame.text_6 + 2) = number_3;
                if (*(float *)(frame.text_6 + 14) > 5.0) {
                    number_3 = number_3 * 0.05000000074505806;
                    *(float *)(frame.text_6 + 2) = number_3;
                }
                if (passer != 0) {
                    if (passer == *(s32 *)(candidate + 422)) {
                        number_3 = number_3 * 2.25;
                        *(float *)(frame.text_6 + 2) = number_3;
                    }
                    if (*(s32 *)(candidate + 426) == passer) {
                        number_3 += number_3;
                        *(float *)(frame.text_6 + 2) = number_3;
                    }
                    if (*(s8 *)(*(s32 *)(frame.text_6 + 18) + 0x8ea9) < 4) {
                        candidate_trait = *(s8 *)(candidate + 262);
                        passer_confidence = ((MatchPlayer *)passer)->confidence;
                        result_11 = random_below(-candidate_trait + 30);
                        limit_3 = -candidate_trait + 30;
                        *(s32 *)(frame.text_6 + 6) = result_11;
                        result_10 = random_below(limit_3);
                        *(s32 *)(frame.text_6 + 6) = (s16)(passer_confidence + result_10 * 6 - *(s32 *)(frame.text_6 + 6) * 6);
                        number_3 = ((double)*(s32 *)(frame.text_6 + 6) * 0.0025 + 1.0) * *(float *)(frame.text_6 + 2);
                    }
                }
                *(s32 *)(frame.text_6 + 6) = *(s8 *)(candidate + 36) * *(s8 *)(candidate + 262);
                *(float *)(frame.text_6 + 2) = ((0.075 - (double)*(s32 *)(frame.text_6 + 6) * 0.0025) * *(float *)(candidate + 117) + 0.5) * number_3;
                if (((T *)candidate)->get_player_flags() != 1) {
                    *(float *)(frame.text_6 + 2) = *(float *)(candidate + 77) * (*(float *)(candidate + 77) * 1e-08) * *(float *)(frame.text_6 + 2);
                }
                if (*(s8 *)(defending_side + *(s32 *)(frame.text_6 + 18) + 427) == 5) {
                    *(float *)(frame.text_6 + 2) = *(float *)(frame.text_6 + 2) * 0.25;
                }
                if (*(float *)(frame.text_6 + 2) < 0.05) {
                    *(s32 *)(frame.text_6 + 2) = 0x3d4ccccd;
                }
                action_case = action - 12;
                switch ((s32)action_case) {
                case 9:
                case 25:
                case 34:
                case 44:
                    if (((T *)candidate)->get_player_flags() == 1) {
                        if (*(s8 *)(candidate + 258) == 4) {
                            keeper_row = *(s8 *)(candidate + 259);
                            if (keeper_row == 0 || keeper_row == 11) {
                                *(s32 *)(frame.text_6 + 6) = *(s8 *)(defending_side + square_players + 88);
                                keeper_crowd_count = *(s32 *)(frame.text_6 + 6);
                                *(s32 *)(frame.text_6 + 6) = *(s8 *)(candidate + 262);
                                limit = (s32)(pow((double)keeper_crowd_count, 5.0) * (double)*(s32 *)(frame.text_6 + 6) + 10.0);
                                goto go_on_2;
                            }
                        }
                        *(s32 *)(frame.text_6 + 6) = *(s8 *)(defending_side + square_players + 88);
                        crowd_count = *(s32 *)(frame.text_6 + 6);
                        *(s32 *)(frame.text_6 + 6) = *(s8 *)(candidate + 262);
                        limit = (s32)(pow((double)crowd_count, 5.0) * (double)*(s32 *)(frame.text_6 + 6) + 3.0);
                    } else {
                        limit_2 = 100;
                        if (*(float *)(frame.text_6 + 14) >= 2.0) {
                            limit_2 = 10;
                        }
                        *(s32 *)(frame.text_6 + 6) = random_below(limit_2);
                        if ((double)*(s32 *)(frame.text_6 + 6) <= *(float *)(frame.text_6 + 14)) {
                            if ((s16)(*(s16 *)(candidate + 408) & 256) == 0 && (passer == 0 || ((T *)passer)->get_player_flags() != 1)) {
                                limit = 3;
                            } else {
                                limit = 1;
                            }
                        } else {
                            plain_outcome = 21;
                            clean_outcome = 46;
                            partial_outcome = (u8)(random_below(5) != 0 ? -1 : 47);
                            break;
                        }
                    }
                    go_on_2:;
                    candidate_rating_bonus = *(s8 *)(candidate + 266);
                    *(s32 *)(frame.text_6 + 6) = random_below((s32)((double)*(float *)(candidate + 173) + *(float *)(candidate + 173))) + candidate_rating_bonus;
                    if (*(s32 *)(frame.text_6 + 6) <= random_below((s16)limit)) {
                        goto next_round_2;
                    }
                    plain_outcome = 21;
                    clean_outcome = 46;
                    partial_outcome = (u8)(random_below(5) != 0 ? -1 : 47);
                    break;
                case 3:
                case 4:
                case 91:
                    if (passer != 0 && ((T *)passer)->get_player_flags() == 1) {
                        short_case_divisor = 3;
                    } else {
                        short_case_divisor = (s16)(*(s16 *)(candidate + 408) & 256) != 0 ? 5 : 10;
                    }
                    *(s32 *)(frame.text_6 + 6) = *(s8 *)(candidate + 269) + *(s8 *)(candidate + 266);
                    skill_total = *(s32 *)(frame.text_6 + 6);
                    number_2 = *(float *)(frame.text_6 + 14);
                    *(s32 *)(frame.text_6 + 6) = (s16)short_case_divisor;
                    number = (double)skill_total - number_2;
                    *(s32 *)(frame.text_6 + 6) = random_below((s32)((double)*(s32 *)(frame.text_6 + 6) / *(float *)(frame.text_6 + 2)));
                    if ((double)*(s32 *)(frame.text_6 + 6) < number) {
                        result_9 = random_below(4);
                        switch ((s32)result_9) {
                        case 3:
                            plain_outcome = 33;
                            clean_outcome = 46;
                            partial_outcome = 44;
                            goto again;
                        case 2:
                            plain_outcome = 33;
                            clean_outcome = 43;
                            partial_outcome = 44;
                            goto again;
                        case 1:
                            plain_outcome = 33;
                            clean_outcome = 45;
                            partial_outcome = 44;
                            goto again;
                        case 0:
                            plain_outcome = 33;
                            clean_outcome = 42;
                            partial_outcome = 44;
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
                            do_nothing_at_all();
                            exit_program(-1);
                        }
                    } else {
                        goto next_round_2;
                    }
                    break;
                case 5:
                    if (((T *)candidate)->get_player_flags() == 1) {
                        if (best == 0 && *(s8 *)(defending_side + square_players + 88) <= 1) {
                            keeper_side = *(s8 *)(frame.text_6 + 26);
                            if (keeper_side == 0) {
                                if (*(s8 *)(candidate + 259) <= 0) {
                                    if (*(s8 *)(candidate + 258) != 4) {
                                        goto go_on_4;
                                    }
                                } else {
                                    goto go_on_4;
                                }
                            } else if (keeper_side == 1 && (*(s8 *)(candidate + 259) < 11 || *(s8 *)(candidate + 258) != 4)) {
                                goto go_on_4;
                            }
                            fifth_case_divisor = 2;
                        } else {
                            fifth_case_divisor = 12;
                        }
                    } else if (value_3 != 0) {
                        fifth_case_divisor = 2;
                    } else if (passer != 0 && ((T *)passer)->get_player_flags() == 1) {
                        fifth_case_divisor = 3;
                    } else {
                        fifth_case_divisor = (u32)((s16)~*(s16 *)(candidate + 408) & 256 | 512) >> 6;
                    }
                    fifth_case_passer_bonus = ((MatchPlayer *)passer)->pace_roll;
                    *(double *)(frame.text_6 + 6) = (double)(*(s8 *)(candidate + 269) + *(s8 *)(candidate + 266)) - *(float *)(frame.text_6 + 14) * 0.5;
                    if ((double)(random_below((s32)((double)(s16)fifth_case_divisor / *(float *)(frame.text_6 + 2))) + fifth_case_passer_bonus) >= *(double *)(frame.text_6 + 6)) {
                        goto next_round_2;
                    }
                    go_on_4:;
                    result_8 = random_below(4);
                    switch ((s32)result_8) {
                    case 3:
                        plain_outcome = 19;
                        clean_outcome = 46;
                        partial_outcome = 44;
                        goto again;
                    case 2:
                        plain_outcome = 19;
                        clean_outcome = 43;
                        partial_outcome = 44;
                        goto again;
                    case 1:
                        plain_outcome = 19;
                        clean_outcome = 45;
                        partial_outcome = 44;
                        goto again;
                    case 0:
                        plain_outcome = 19;
                        clean_outcome = 42;
                        partial_outcome = 44;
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
                        do_nothing_at_all();
                        exit_program(-1);
                    }
                    break;
                case 6:
                    if (((T *)candidate)->get_player_flags() == 1) {
                        if (best == 0 && *(s8 *)(defending_side + square_players + 88) <= 1) {
                            sixth_case_keeper_side = *(s8 *)(frame.text_6 + 26);
                            if (sixth_case_keeper_side == 0) {
                                if (*(s8 *)(candidate + 259) <= 0) {
                                    if (*(s8 *)(candidate + 258) != 4) {
                                        goto go_on_5;
                                    }
                                } else {
                                    goto go_on_5;
                                }
                            } else if (sixth_case_keeper_side == 1 && (*(s8 *)(candidate + 259) < 11 || *(s8 *)(candidate + 258) != 4)) {
                                goto go_on_5;
                            }
                            sixth_case_divisor = 2;
                        } else {
                            sixth_case_divisor = 12;
                        }
                    } else if (value_3 != 0) {
                        sixth_case_divisor = 2;
                    } else if (passer != 0 && ((T *)passer)->get_player_flags() == 1) {
                        sixth_case_divisor = 3;
                    } else {
                        sixth_case_divisor = (s16)(*(s16 *)(candidate + 408) & 256) != 0 ? 4 : 8;
                    }
                    sixth_case_passer_bonus = ((MatchPlayer *)passer)->pace_roll;
                    *(double *)(frame.text_6 + 6) = (double)(*(s8 *)(candidate + 269) + *(s8 *)(candidate + 266)) - *(float *)(frame.text_6 + 14) * 0.5;
                    if ((double)(random_below((s32)((double)(s16)sixth_case_divisor / *(float *)(frame.text_6 + 2))) + sixth_case_passer_bonus) >= *(double *)(frame.text_6 + 6)) {
                        goto next_round_2;
                    }
                    go_on_5:;
                    result_7 = random_below(4);
                    switch ((s32)result_7) {
                    case 3:
                        plain_outcome = 19;
                        clean_outcome = 46;
                        partial_outcome = 44;
                        goto again;
                    case 2:
                        plain_outcome = 19;
                        clean_outcome = 43;
                        partial_outcome = 44;
                        goto again;
                    case 1:
                        plain_outcome = 19;
                        clean_outcome = 45;
                        partial_outcome = 44;
                        goto again;
                    case 0:
                        plain_outcome = 19;
                        clean_outcome = 42;
                        partial_outcome = 44;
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
                        do_nothing_at_all();
                        exit_program(-1);
                    }
                    break;
                case 96:
                    if (passer != 0 && ((T *)passer)->get_player_flags() == 1) {
                        base_range = 10;
                    } else {
                        base_range = (s16)(*(s16 *)(candidate + 408) & 256) != 0 ? 500 : 1000;
                    }
                    near_range_above_box = base_range;
                    near_range_below_box = base_range;
                    near_range_high_column = base_range;
                    near_range_low_column = base_range;
                    far_range_above_box = base_range;
                    far_range_below_box = base_range;
                    far_range_outside_columns = base_range;
                    chosen_range = base_range;
                    range_engine = *(s32 *)(frame.text_6 + 18);
                    ball_row_address = range_engine + 0x8ea8;
                    ball_column_address = range_engine + 0x8ea7;
                    if (*(s8 *)(frame.text_6 + 26) == 1) {
                        if (*(s8 *)ball_column_address >= 2) {
                            chosen_range = far_range_outside_columns;
                            if (*(s8 *)ball_column_address <= 6) {
                                chosen_range = far_range_below_box;
                                if (*(s8 *)ball_row_address >= 10) {
                                    if (*(s8 *)ball_row_address > 11) {
                                        chosen_range = far_range_above_box;
                                    } else {
                                        chosen_range = base_range + 1300;
                                    }
                                }
                            }
                        }
                    } else {
                        chosen_range = near_range_low_column;
                        if (*(s8 *)ball_column_address >= 2) {
                            chosen_range = near_range_high_column;
                            if (*(s8 *)ball_column_address <= 6) {
                                chosen_range = near_range_below_box;
                                if (*(s8 *)ball_row_address >= 0) {
                                    chosen_range = near_range_above_box;
                                    if (!(*(s8 *)ball_row_address > 1)) {
                                        chosen_range = base_range + 1300;
                                    }
                                }
                            }
                        }
                    }
                    *(double *)(frame.text_6 + 6) = (10.5 - *(float *)(frame.text_6 + 14)) * *(float *)(candidate + 117) + (double)(*(s8 *)(candidate + 269) + *(s8 *)(candidate + 266));
                    if ((double)random_below((s32)((double)chosen_range / *(float *)(frame.text_6 + 2))) < *(double *)(frame.text_6 + 6) && *(s8 *)(range_engine + 0x8ea9) < 4) {
                        result_6 = random_below(4);
                        switch ((s32)result_6) {
                        case 3:
                            plain_outcome = 34;
                            clean_outcome = 46;
                            partial_outcome = 44;
                            goto again;
                        case 2:
                            plain_outcome = 34;
                            clean_outcome = 43;
                            partial_outcome = 44;
                            goto again;
                        case 1:
                            plain_outcome = 34;
                            clean_outcome = 45;
                            partial_outcome = 44;
                            goto again;
                        case 0:
                            plain_outcome = 34;
                            clean_outcome = 42;
                            partial_outcome = 44;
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
                            do_nothing_at_all();
                            exit_program(-1);
                        }
                    } else {
                        goto next_round_2;
                    }
                    break;
                case 97:
                    if (((T *)candidate)->get_player_flags() == 1) {
                        if (((T *)candidate)->is_in_goalmouth(*(s32 *)(frame.text_6 + 26)) != 0) {
                            if (*(s8 *)(*(s32 *)(frame.text_6 + 18) + 0x8eb3) != 0) {
                                keeper_case_divisor = 5;
                            } else {
                                keeper_case_divisor = value_3 != 0 ? 6 : 30;
                            }
                        } else {
                            goto go_on_7;
                        }
                    } else if (value_3 != 0) {
                        if (*(s8 *)(candidate + 261) == 0) {
                            keeper_case_divisor = 2;
                        } else {
                            goto go_on_7;
                        }
                    } else {
                        keeper_case_divisor = (s16)(*(s16 *)(candidate + 408) & 256) != 0 ? 2 : 4;
                    }
                    *(float *)(frame.text_6 + 6) = (double)(*(s8 *)(candidate + 269) + *(s8 *)(candidate + 266)) - *(float *)(frame.text_6 + 14);
                    if ((double)random_below((s32)((double)(s16)keeper_case_divisor / *(float *)(frame.text_6 + 2))) >= *(float *)(frame.text_6 + 6)) {
                        goto next_round_2;
                    }
                    go_on_7:;
                    if (*(s8 *)(*(s32 *)(frame.text_6 + 18) + 0x8ea9) < 2) {
                        result_5 = random_below(4);
                        switch ((s32)result_5) {
                        case 3:
                            plain_outcome = 34;
                            clean_outcome = 46;
                            partial_outcome = 44;
                            goto again;
                        case 2:
                            plain_outcome = 34;
                            clean_outcome = 43;
                            partial_outcome = 44;
                            goto again;
                        case 1:
                            plain_outcome = 34;
                            clean_outcome = 45;
                            partial_outcome = 44;
                            goto again;
                        case 0:
                            plain_outcome = 34;
                            clean_outcome = 42;
                            partial_outcome = 44;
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
                            do_nothing_at_all();
                            exit_program(-1);
                        }
                    } else {
                        plain_outcome = 12;
                        clean_outcome = 46;
                        partial_outcome = 46;
                    }
                    break;
                case 0:
                case 1:
                case 2:
                    if (passer != 0 && ((T *)passer)->get_player_flags() == 1) {
                        first_case_divisor = 3;
                    } else {
                        first_case_divisor = (s16)(*(s16 *)(candidate + 408) & 256) != 0 ? 10 : 20;
                    }
                    *(float *)(frame.text_6 + 6) = (double)(*(s8 *)(candidate + 269) + *(s8 *)(candidate + 266)) - *(float *)(frame.text_6 + 14);
                    if ((double)random_below((s32)((double)(s16)first_case_divisor / *(float *)(frame.text_6 + 2))) < *(float *)(frame.text_6 + 6)) {
                        result_4 = random_below(4);
                        switch ((s32)result_4) {
                        case 3:
                            plain_outcome = 34;
                            clean_outcome = 46;
                            partial_outcome = 44;
                            goto again;
                        case 2:
                            plain_outcome = 34;
                            clean_outcome = 43;
                            partial_outcome = 44;
                            goto again;
                        case 1:
                            plain_outcome = 34;
                            clean_outcome = 45;
                            partial_outcome = 44;
                            goto again;
                        case 0:
                            plain_outcome = 34;
                            clean_outcome = 42;
                            partial_outcome = 44;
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
                            do_nothing_at_all();
                            exit_program(-1);
                        }
                    } else {
                        goto next_round_2;
                    }
                    break;
                case 47:
                    if (passer != 0 && ((T *)passer)->get_player_flags() == 1) {
                        late_case_divisor = 3;
                    } else {
                        late_case_divisor = (s16)(*(s16 *)(candidate + 408) & 256) != 0 ? 20 : 60;
                    }
                    *(float *)(frame.text_6 + 6) = (double)(*(s8 *)(candidate + 269) + *(s8 *)(candidate + 266)) - *(float *)(frame.text_6 + 14);
                    if ((double)random_below((s32)((double)(s16)late_case_divisor / *(float *)(frame.text_6 + 2))) < *(float *)(frame.text_6 + 6)) {
                        plain_outcome = 12;
                        clean_outcome = 50;
                        partial_outcome = 50;
                    } else {
                        goto next_round_2;
                    }
                    break;
                default:
                    print_to_text((u32)text_buffer, (u32)find_interceptor_text_1, action);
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
                if (passer != 0 && *(s8 *)(frame.text_6 + 1) == 0 && action != 59 && action != 21) {
                    offside_engine = *(s32 *)(frame.text_6 + 18);
                    clear_run = ((T *)offside_engine)->get_clear_run_on_goal(passer);
                    passer_row = ((MatchPlayer *)passer)->pitch_row;
                    *(s8 *)(frame.text_6 + 25) = clear_run;
                    team_index_2 = ((T *)passer)->get_team_index();
                    *(s8 *)(frame.text_6 + 1) = 0;
                    opponent_row_address = offside_engine + team_index_2 * 0x22d8 + 0x4899;
                    count_2 = 20;
                    while (count_2 != 0) {
                        if (*(s8 *)(opponent_row_address - 234) >= 0) {
                            if (team_index_2 == 1) {
                                if (!(*(s8 *)opponent_row_address >= passer_row)) {
                                    *(s8 *)(frame.text_6 + 1) += 1;
                                }
                            } else if (!(team_index_2 != 0 || *(s8 *)opponent_row_address <= passer_row)) {
                                *(s8 *)(frame.text_6 + 1) += 1;
                            }
                        }
                        opponent_row_address += 446;
                        count_2--;
                    }
                    opponents_beyond = *(s8 *)(frame.text_6 + 1);
                    *(s8 *)(frame.text_6 + 1) = 1;
                    *(s8 *)(frame.text_6 + 24) = opponents_beyond;
                }
                if (*(s8 *)(frame.text_6 + 25) != 0) {
                    *(s8 *)flag = 1;
                } else {
                    team_index = ((T *)candidate)->get_team_index();
                    candidate_row_address = candidate + 259;
                    line_engine = *(s32 *)(frame.text_6 + 18);
                    if (team_index == 0) {
                        first_line_player = *(s32 *)(line_engine + 0xf58e);
                        if (first_line_player != 0) {
                            first_line_row = *(s8 *)(first_line_player + 259);
                        } else {
                            first_line_row = 12;
                        }
                        if (!(*(s8 *)candidate_row_address > first_line_row)) {
                            if (random_below(10) == 0) {
                                goto go_on_9;
                            }
                        }
                    } else {
                        second_line_player = *(s32 *)(line_engine + 0xf592);
                        if (second_line_player != 0) {
                            second_line_row = *(s8 *)(second_line_player + 259);
                        } else {
                            second_line_row = -1;
                        }
                        if (!(*(s8 *)candidate_row_address < second_line_row)) {
                            if (random_below(10) == 0) {
                                goto go_on_9;
                            }
                        }
                    }
                    candidate_slot = *(s8 *)(candidate + 25);
                    if (!(candidate_slot < 0 || candidate_slot > 10 || *(s16 *)(*(s32 *)(line_engine + *(s8 *)(candidate + 39) * 4 + 0x8ebc) + candidate_slot * 2) != 1 || random_below(2) != 0)) {
                        go_on_9:;
                        if (*(s8 *)(frame.text_6 + 24) == 0 && (((T *)candidate)->is_in_wide_column() == 0 || ((T *)candidate)->is_in_own_defensive_end() == 0)) {
                            *(s8 *)flag = 1;
                        }
                    }
                }
                result_2 = random_below(((T *)candidate)->get_player_weighted_score(passer));
                if (passer != 0 && ((T *)passer)->is_in_attacking_end() == 0 && *(s8 *)flag == 0 && *(s8 *)(candidate + 36) == 0) {
                    result_3 = random_below((s32)*(float *)(candidate + 117));
                    if (result_3 > random_below(12)) {
                        if (((MatchPlayer *)passer)->rating_points <= random_below(1000) + 0x1d4c) {
                            reputation_seen_by = get_reputation_seen_by((s32)((MatchPlayer *)passer)->person, *(s32 *)(candidate + 105), 0);
                            if (reputation_seen_by <= random_below(0x2710)) {
                                goto go_on_11;
                            }
                        }
                        result_2 += random_below(10);
                        if (*(s8 *)(candidate + 262) != 0) {
                            partial_outcome = 255;
                        }
                    }
                }
                go_on_11:;
                if (action == 21) {
                    is_in_goalmouth_2 = ((T *)candidate)->is_in_goalmouth(*(s32 *)(frame.text_6 + 26));
                    if (random_below(*(s8 *)(*(s32 *)(candidate + 105) + 92) * 200 + is_in_goalmouth_2 * 1500 + 250) == 0) {
                        *(s8 *)frame.text_6 = 37;
                        goto go_on_13;
                    }
                }
                candidate_attribute = *(s8 *)(candidate + 262);
                in_goalmouth = ((T *)candidate)->is_in_goalmouth(*(s32 *)(frame.text_6 + 26));
                if (result_2 > random_below((candidate_attribute + 5) * *(s8 *)(candidate + 36) * 25 + in_goalmouth * candidate_attribute * 350 + candidate_attribute * *(s8 *)flag * 500 + 20)) {
                    *(s8 *)frame.text_6 = clean_outcome;
                } else {
                    if ((s8)partial_outcome > -1) {
                        candidate_attribute_again = *(s8 *)(candidate + 262);
                        if (result_2 * result_2 > random_below(((T *)candidate)->is_in_goalmouth(*(s32 *)(frame.text_6 + 26)) * (candidate_attribute_again + 10) * 500 + (*(s8 *)(*(s32 *)(candidate + 105) + 92) + 100) * candidate_attribute_again * *(s8 *)flag * 80 + 0x1388)) {
                            chosen_outcome = partial_outcome;
                            *(s8 *)frame.text_6 = chosen_outcome;
                            goto go_on_13;
                        }
                    }
                    if (*(s8 *)flag != 0 && ((T *)candidate)->get_player_flags() != 1 && *(float *)(frame.text_6 + 14) >= 2.0 && *(s8 *)(*(s32 *)(frame.text_6 + 18) + 0x8ea9) != 4 && *(s8 *)(candidate + 262) != 0) {
                        goto next_round_2;
                    }
                    chosen_outcome = plain_outcome;
                    *(s8 *)frame.text_6 = chosen_outcome;
                }
                go_on_13:;
                score = random_below(((T *)candidate)->get_action_skill((u32)frame.text_6, value, value_2));
                if (action == 17) {
                    if (*(s8 *)frame.text_6 != 41) {
                        score += random_below((s32)((double)*(s8 *)(candidate + 260) * *(float *)(candidate + 113)));
                    }
                } else if (action == 18 && *(s8 *)frame.text_6 != 41) {
                    score += *(s8 *)(candidate + 260) * *(s8 *)(candidate + 260);
                }
                if (score <= 0 && ((T *)candidate)->is_in_goalmouth(*(s8 *)(candidate + 39)) == 0) {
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
                    *(s8 *)out_move = *(s8 *)frame.text_6;
                    *(s16 *)out_score = score;
                    best = candidate;
                }
            }
            next_round_2:;
            count++;
        } while (count < *(s8 *)(defending_side + square_players + 88));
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

MatchPlayer *MatchEng::attempt_pass_to_square(s32 value, s8 value_2)
{
    struct Frame {
        u8 unused[5];
        s8 result;
        s8 challenger_decision;
        s8 receiver_decision;
        s8 challenger_decision_detail;
        s8 receiver_decision_detail;
        s8 part_a;
        s8 part_b;
        s8 part_c;
        u8 unused_2[1];
        s8 part_e;
        u8 part_f[5];
        s32 severity;
        char out_decision[8];
        char out_delay[8];
        s32 challenger_score;
        char text[36];
    } frame;
    MatchPlayer *receiver;
    MatchPlayer *challenger;
    s16 confidence_2;
    s8 to_row;
    s8 turn_reluctance;
    s8 turn_range_2;
    s8 raised_chance_tally;
    s8 raised_success_tally;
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
    MatchPlayer *match_pl;
    float factor;
    double number;
    s32 extra_4;
    s32 event_id;
    s8 offence_result;
    s32 extra_5;
    s32 extra_6;
    u32 foul_decision_case;
    MatchEng2 *commentary;
    s8 team_index_4;
    s8 removal_result;
    s32 random_roll;
    MatchEng2 *commentary_2;
    s8 team_index_5;
    MatchEng2 *commentary_3;
    MatchEng2 *commentary_4;
    s32 random_roll_2;
    s32 foul_event_id;
    u32 card_result_case;
    MatchOfficial *match_official;
    s32 count;
    MatchPlayer *match_pl_2;
    float factor_2;
    double number_2;
    s32 extra_7;
    s8 challenger_injury_result;
    s32 extra_8;
    s32 extra_9;
    u32 loser_decision_offset;
    MatchEng2 *commentary_5;
    s8 team_index_6;
    s8 challenger_card_result;
    s32 event_id_2;
    s32 random_roll_3;
    MatchEng2 *commentary_6;
    s8 team_index_7;
    s16 decision_event_id;
    s8 team_index_8;
    MatchEng2 *commentary_7;
    MatchEng2 *commentary_8;
    s32 random_roll_4;
    u32 foul_result_case;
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
    u32 loser_decision_case;
    MatchOfficial *officials_3;
    s8 foul_severity;
    s8 out_decision_2;
    s8 pending_foul_type;
    s8 foul_severity_2;
    s8 out_decision_3;
    s8 pending_foul_type_2;
    s32 count_2;
    MatchPlayer *match_pl_3;
    float factor_3;
    double number_3;
    s32 extra;
    s8 receiver_branch_injury_result;
    s32 extra_2;
    s32 extra_3;
    u32 receiver_decision_offset;
    MatchEng2 *commentary_9;
    s8 team_index_14;
    s8 receiver_card_result;
    s32 random_roll_5;
    MatchEng2 *commentary_10;
    s8 team_index_15;
    s32 receiver_restart_event;
    MatchEng2 *commentary_11;
    MatchEng2 *commentary_12;
    s32 random_roll_6;
    s32 receiver_foul_event;
    u32 receiver_foul_case;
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
    u32 receiver_decision_case;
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
    u32 goalmouth_decision_case;
    s16 out_delay_2;
    s16 out_decision_8;
    s8 second_player_detail;
    s32 receiver_score_final;
    s32 challenger_score_final;
    s32 challenger_facing_gap;
    s32 receiver_facing_gap;
    MatchPlayer *match_pl_4;
    *(s32 *)frame.text = 0;
    frame.challenger_score = 0;
    NEVER_SET(frame.part_a, 0xc0);
    frame.receiver_decision = -1;
    frame.challenger_decision = -1;
    if ((s8)value >= 0 && value_2 >= 0 && (s8)value < 9 && value_2 < 12) {
        receiver = find_interceptor(0, 1, 21, (u32)&frame.part_e, (u32)&frame.part_b, (u32)frame.text, (Block96 *)(u32)&frame.receiver_decision, (u32)&frame.receiver_decision_detail, 0);
        if (receiver != 0) {
            receiver_facing_gap = abs(((T *)receiver)->get_facing_direction() - this->ball_direction);
            if ((s16)receiver_facing_gap > 180) {
                receiver_facing_gap = -receiver_facing_gap + 360;
            }
            *(s32 *)frame.text = *(s32 *)frame.text + receiver_facing_gap * 2 - 360;
        }
        challenger = find_interceptor(0, 0, 21, (u32)frame.part_f, (u32)&frame.part_c, (u32)&frame.challenger_score, (Block96 *)(u32)&frame.challenger_decision, (u32)&frame.challenger_decision_detail, 0);
        if (challenger != 0) {
            challenger_facing_gap = abs(((T *)challenger)->get_facing_direction() - this->ball_direction);
            if ((s16)challenger_facing_gap > 180) {
                challenger_facing_gap = -challenger_facing_gap + 360;
            }
            frame.challenger_score = frame.challenger_score + challenger_facing_gap * 2 - 360;
        }
        challenger_score_final = frame.challenger_score;
        receiver_score_final = *(s32 *)frame.text;
        if ((s16)receiver_score_final > (s16)challenger_score_final) {
            *(s32 *)&frame.text[20] = challenger_score_final;
            frame.out_decision[4] = frame.receiver_decision;
            *(s32 *)&frame.text[4] = receiver_score_final;
            frame.out_delay[4] = frame.challenger_decision;
            second_player_detail = frame.challenger_decision_detail;
            frame.text[24] = frame.part_b;
            frame.text[8] = frame.receiver_decision_detail;
        } else {
            *(s32 *)&frame.text[4] = challenger_score_final;
            frame.out_decision[4] = frame.challenger_decision;
            *(s32 *)&frame.text[20] = receiver_score_final;
            frame.out_delay[4] = frame.receiver_decision;
            second_player_detail = frame.receiver_decision_detail;
            frame.text[24] = frame.part_c;
            frame.text[8] = frame.challenger_decision_detail;
            match_pl_4 = receiver;
            receiver = challenger;
            challenger = match_pl_4;
        }
        frame.text[12] = second_player_detail;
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
                if (this->update_period_statistics_enabled != 0 && ((T *)receiver)->is_in_goalmouth(receiver->get_team_index()) != 0) {
                    goalmouth_decision_case = frame.out_decision[4] - 37;
                    switch ((s32)goalmouth_decision_case) {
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
                            this->foul_reason = out_decision_7;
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
                            this->foul_reason = out_decision_5;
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
                            this->foul_reason = out_decision_6;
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
                                this->foul_reason = out_decision_3;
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
                loser_decision_case = frame.out_delay[4] - 1;
                switch ((s32)loser_decision_case) {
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
                foul_result_case = frame.result - 2;
                event_id_2 = -1;
                *(s32 *)&frame.part_f[1] = -1;
                switch ((s32)foul_result_case) {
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
                decision_event_id = *(s16 *)&frame.out_decision[4];
                this->restart_team = team_index_8 == 0;
                this->ball_carrier = 0;
                if (decision_event_id == 0x1f7a) {
                    commentary_6 = this->commentary;
                    team_index_7 = challenger->get_team_index();
                    ((T *)commentary_6)->add_match_event(0x1f7a, (s32)this, -1, (s8)(team_index_7 == 0), -1, -1, 0);
                }
                if ((s16)event_id_2 > -1) {
                    if (random_below(4) == 0) {
                        random_roll_3 = random_below(*(s8 *)&frame.severity);
                        if (random_roll_3 > random_below(20)) {
                            this->commentary->add_match_event(0x20f5, this, 0, 0, -1, -1, 0);
                        }
                        ((T *)this->commentary)->add_match_event(0x2109, (s32)this, challenger->squad_index, challenger->team_side, -1, -1, 0);
                    }
                    ((T *)this->commentary)->add_match_event(event_id_2, (s32)this, challenger->squad_index, challenger->team_side, -1, -1, 0);
                    challenger_card_result = frame.result;
                    if (challenger_card_result == 6 || challenger_card_result == 3 || challenger_card_result == 4 || challenger_card_result == 5) {
                        remove_player_from_pitch(challenger, 0);
                    }
                }
                if (*(s16 *)&frame.out_decision[4] != 0x1f7a) {
                    commentary_5 = this->commentary;
                    team_index_6 = challenger->get_team_index();
                    ((T *)commentary_5)->add_match_event(*(s32 *)&frame.out_decision[4], (s32)this, -1, (s8)(team_index_6 == 0), -1, -1, 0);
                }
                loser_decision_offset = frame.out_delay[4] - 37;
                switch ((s32)loser_decision_offset) {
                default:
                    extra_9 = random_below(9);
                    if (extra_9 == 0) {
                        ((T *)this->commentary)->add_match_event(0x20df, (s32)this, -1, challenger->team_side, -1, -1, extra_9);
                        extra_8 = random_below(3);
                        if (extra_8 == 0) {
                            ((T *)this->commentary)->add_match_event(0x20e0, (s32)this, -1, challenger->team_side, -1, -1, extra_8);
                        }
                        challenger_injury_result = frame.result;
                        if (challenger_injury_result == 6 || challenger_injury_result == 3 || challenger_injury_result == 4 || challenger_injury_result == 5 || *(s16 *)&frame.out_decision[4] == 0x1f7a) {
                            challenger->has_committed_foul = 1;
                            extra_7 = random_below(7);
                            if (extra_7 == 0) {
                                ((T *)this->commentary)->add_match_event(0x20d9, (s32)this, -1, challenger->team_side, -1, -1, extra_7);
                            }
                        }
                    }
                    factor_2 = *(float *)frame.out_delay;
                    number_2 = *(float *)frame.out_delay;
                    match_pl_2 = (MatchPlayer *)((s32)this + challenger->team_side * 0x22d8 + 0x4796);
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
                        match_pl_2 = (MatchPlayer *)&match_pl_2->markers[4];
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
                receiver_decision_case = out_decision_4 - 1;
                switch ((s32)receiver_decision_case) {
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
                receiver_foul_case = frame.result - 2;
                receiver_foul_event = -1;
                *(s32 *)&frame.part_f[1] = -1;
                switch ((s32)receiver_foul_case) {
                case 4:
                    receiver_foul_event = 0x1ff5;
                    break;
                case 3:
                    receiver_foul_event = 0x1ff6;
                    break;
                case 1:
                    receiver_foul_event = 0x1ff7;
                    break;
                case 0:
                    receiver_foul_event = 0x1ff9;
                    break;
                case 2:
                    receiver_foul_event = 0x1ff8;
                    break;
                default:
                    if (*(s8 *)&frame.severity > random_below(7) + 2) {
                        receiver_foul_event = 0x210a;
                    } else {
                        goto go_on_6;
                    }
                    break;
                }
                *(s32 *)&frame.part_f[1] = receiver_foul_event;
            go_on_6:;
                if (frame.result == 7) {
                    receiver_restart_event = 0x1f79;
                    this->restart_type = 7;
                    *(s32 *)&frame.out_decision[4] = 0x1f79;
                } else if (((T *)receiver)->is_in_goalmouth(receiver->get_team_index()) != 0) {
                    if ((s16)receiver_foul_event == -1) {
                        random_roll_6 = random_below(4);
                        switch (random_roll_6) {
                        case 1:
                            commentary_12 = this->commentary;
                            frame.text[32] = challenger->get_team_index();
                            commentary_12->add_match_event(0x20ec, this, -1, *(s32 *)&frame.text[32], -1, -1, 0);
                            break;
                        case 0:
                            commentary_11 = this->commentary;
                            frame.text[32] = challenger->get_team_index();
                            commentary_11->add_match_event(0x20e9, this, -1, *(s32 *)&frame.text[32], -1, -1, 0);
                            break;
                        }
                    }
                    receiver_restart_event = 0x1f7a;
                    this->restart_type = 5;
                    this->field_478a = challenger;
                    receiver->rating_points -= 500;
                    *(s32 *)&frame.out_decision[4] = 0x1f7a;
                } else {
                    receiver_restart_event = 0x1f79;
                    this->restart_type = 6;
                    *(s32 *)&frame.out_decision[4] = 0x1f79;
                }
                this->ball_column = value;
                this->ball_row = value_2;
                this->restart_team = receiver->get_team_index() == 0;
                this->ball_carrier = 0;
                if ((s16)receiver_restart_event == 0x1f7a) {
                    commentary_10 = this->commentary;
                    team_index_15 = challenger->get_team_index();
                    ((T *)commentary_10)->add_match_event(0x1f7a, (s32)this, -1, team_index_15, -1, -1, 0);
                }
                if (*(s16 *)&frame.part_f[1] > -1) {
                    if (random_below(4) == 0) {
                        random_roll_5 = random_below(*(s8 *)&frame.severity);
                        if (random_roll_5 > random_below(20)) {
                            this->commentary->add_match_event(0x20f5, this, 0, 0, -1, -1, 0);
                        }
                        ((T *)this->commentary)->add_match_event(0x2109, (s32)this, receiver->squad_index, receiver->team_side, -1, -1, 0);
                    }
                    ((T *)this->commentary)->add_match_event(*(s32 *)&frame.part_f[1], (s32)this, receiver->squad_index, receiver->team_side, -1, -1, 0);
                    receiver_card_result = frame.result;
                    if (receiver_card_result == 6 || receiver_card_result == 3 || receiver_card_result == 4 || receiver_card_result == 5) {
                        remove_player_from_pitch(receiver, 0);
                    }
                }
                if (*(s16 *)&frame.out_decision[4] != 0x1f7a) {
                    commentary_9 = this->commentary;
                    team_index_14 = challenger->get_team_index();
                    ((T *)commentary_9)->add_match_event(*(s32 *)&frame.out_decision[4], (s32)this, -1, team_index_14, -1, -1, 0);
                }
                receiver_decision_offset = *(s32 *)&frame.text[24] - 37;
                switch ((s32)receiver_decision_offset) {
                default:
                    extra_3 = random_below(9);
                    if (extra_3 == 0) {
                        ((T *)this->commentary)->add_match_event(0x20df, (s32)this, -1, (s8)(challenger->team_side == 0), -1, -1, extra_3);
                        extra_2 = random_below(3);
                        if (extra_2 == 0) {
                            ((T *)this->commentary)->add_match_event(0x20e0, (s32)this, -1, (s8)(challenger->team_side == 0), -1, -1, extra_2);
                        }
                        receiver_branch_injury_result = frame.result;
                        if (receiver_branch_injury_result == 6 || receiver_branch_injury_result == 3 || receiver_branch_injury_result == 4 || receiver_branch_injury_result == 5 || *(s16 *)&frame.out_decision[4] == 0x1f7a) {
                            challenger->has_committed_foul = 1;
                            extra = random_below(7);
                            if (extra == 0) {
                                ((T *)this->commentary)->add_match_event(0x20d9, (s32)this, -1, (s8)(challenger->team_side == 0), -1, -1, extra);
                            }
                        }
                    }
                    factor_3 = *(float *)frame.out_delay;
                    number_3 = *(float *)frame.out_delay;
                    match_pl_3 = (MatchPlayer *)((s32)this + receiver->team_side * 0x22d8 + 0x4796);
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
                        match_pl_3 = (MatchPlayer *)&match_pl_3->markers[4];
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
                        this->foul_reason = out_decision_2;
                        this->foul_severity = foul_severity;
                    }
                    frame.result = 0;
                } else {
                    match_official->judge_tackle_foul(receiver, (u32)&frame.result, *(s32 *)frame.out_decision, frame.severity, 0, (u32)frame.out_delay);
                    if (frame.result != 0) {
                        frame.text[28] = receiver->squad_index;
                        frame.text[32] = receiver->get_team_index();
                        this->commentary->add_match_event(0x1fe8, this, *(s32 *)&frame.text[28], *(s32 *)&frame.text[32], -1, -1, 0);
                        card_result_case = frame.result - 2;
                        foul_event_id = -1;
                        *(s32 *)&frame.part_f[1] = -1;
                        switch ((s32)card_result_case) {
                        case 4:
                            foul_event_id = 0x1ff5;
                            break;
                        case 1:
                            foul_event_id = 0x1ff7;
                            break;
                        case 0:
                            foul_event_id = 0x1ff9;
                            break;
                        case 2:
                            foul_event_id = 0x1ff8;
                            break;
                        default:
                            if (*(s8 *)&frame.severity > random_below(7) + 2) {
                                foul_event_id = 0x210a;
                            } else {
                                goto go_on_8;
                            }
                            break;
                        }
                        *(s32 *)&frame.part_f[1] = foul_event_id;
                    go_on_8:;
                        if (frame.result == 7) {
                            event_id = 0x1f79;
                            this->restart_type = 7;
                        } else if (((T *)receiver)->is_in_goalmouth(receiver->get_team_index()) != 0) {
                            if ((s16)foul_event_id == -1) {
                                random_roll_2 = random_below(4);
                                switch (random_roll_2) {
                                case 1:
                                    commentary_4 = this->commentary;
                                    frame.text[32] = receiver->get_team_index() == 0;
                                    commentary_4->add_match_event(0x20ec, this, -1, *(s32 *)&frame.text[32], -1, -1, 0);
                                    break;
                                case 0:
                                    commentary_3 = this->commentary;
                                    frame.text[32] = receiver->get_team_index() == 0;
                                    commentary_3->add_match_event(0x20e9, this, -1, *(s32 *)&frame.text[32], -1, -1, 0);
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
                                    this->commentary->add_match_event(0x20f5, this, 0, 0, -1, -1, 0);
                                }
                                ((T *)this->commentary)->add_match_event(0x2109, (s32)this, receiver->squad_index, receiver->team_side, -1, -1, 0);
                            }
                            ((T *)this->commentary)->add_match_event(*(s32 *)&frame.part_f[1], (s32)this, receiver->squad_index, receiver->team_side, -1, -1, 0);
                            removal_result = frame.result;
                            if (removal_result == 6 || removal_result == 3 || removal_result == 4 || removal_result == 5) {
                                remove_player_from_pitch(receiver, 0);
                            }
                        }
                        if ((s16)event_id != 0x1f7a) {
                            commentary = this->commentary;
                            team_index_4 = receiver->get_team_index();
                            ((T *)commentary)->add_match_event(event_id, (s32)this, -1, (s8)(team_index_4 == 0), -1, -1, 0);
                        }
                        foul_decision_case = frame.out_decision[4] - 37;
                        switch ((s32)foul_decision_case) {
                        default:
                            extra_6 = random_below(9);
                            if (extra_6 == 0) {
                                ((T *)this->commentary)->add_match_event(0x20df, (s32)this, -1, receiver->team_side, -1, -1, extra_6);
                                extra_5 = random_below(3);
                                if (extra_5 == 0) {
                                    ((T *)this->commentary)->add_match_event(0x20e0, (s32)this, -1, receiver->team_side, -1, -1, extra_5);
                                }
                                offence_result = frame.result;
                                if (offence_result == 6 || offence_result == 3 || offence_result == 4 || offence_result == 5 || (s16)event_id == 0x1f7a) {
                                    receiver->has_committed_foul = 1;
                                    extra_4 = random_below(7);
                                    if (extra_4 == 0) {
                                        ((T *)this->commentary)->add_match_event(0x20d9, (s32)this, -1, receiver->team_side, -1, -1, extra_4);
                                    }
                                }
                            }
                            factor = *(float *)frame.out_delay;
                            number = *(float *)frame.out_delay;
                            match_pl = (MatchPlayer *)((s32)this + receiver->team_side * 0x22d8 + 0x4796);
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
                                match_pl = (MatchPlayer *)&match_pl->markers[4];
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
                raised_success_tally = (s8)receiver->headers_won + 1;
                receiver->headers_attempted++;
                receiver->headers_won = raised_success_tally;
                challenger->headers_attempted++;
                challenger->rating_points += (s16)(((PlayerMatchStats *)challenger)->get_player_flags() - 1) != 0 ? -10 : -600;
                if (receiver->is_in_scoring_position() != 0) {
                    raised_chance_tally = receiver->key_headers + 1;
                    receiver->rating_points += 300;
                    receiver->key_headers = raised_chance_tally;
                }
            }
            receiver->current_action = *(s16 *)&frame.part_f[1];
            turn_reluctance = receiver->anticipation_roll;
            turn_range_2 = receiver->turn_range;
            if (turn_range_2 * turn_reluctance <= random_below(200) && receiver->get_distance_to_opposing_goal() >= 2.0 && is_path_ahead_clear(receiver, 0) == 0) {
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
        if (((MatchPlayer *)ball_carrier)->position_slot >= 0 && (skip_holder == 0 || ball_carrier != (s32)this->ball_carrier)) {
            if (team == 1 && ((MatchPlayer *)ball_carrier)->pitch_row < row || team == 0 && ((MatchPlayer *)ball_carrier)->pitch_row > row) count++;
        }
    }
    return count;
}

// fn_006cb780 exact
struct T {
    s16 get_player_flags();  // fn_00717410
};

u8 MatchEng::get_clear_run_on_goal(MatchPlayer *player)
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
                    if (((MatchPlayer *)opponent)->get_distance_to_square(4, 11) <= goal_distance) {
                        break;
                    }
                } else {
                    if (((MatchPlayer *)opponent)->get_distance_to_square(4, 0) <= goal_distance) {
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
                            if (((MatchPlayer *)teammate)->get_distance_to_square(4, 11) < goal_distance) {
                                return 2;
                            }
                        } else {
                            if (((MatchPlayer *)teammate)->get_distance_to_square(4, 0) < goal_distance) {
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
u8 __stdcall is_wide_pitch_column(s8 column)  // fn_006cb910
{
    if (column >= 2) {
        if (column <= 6) {
            return 0;
        }
    }
    return 1;
}

// fn_006cb930 exact
u8 __stdcall is_row_in_attacking_third(s8 side, s8 row)  // fn_006cb930
{
    if ((side == 1 && row < 3) || (side == 0 && row > 8)) {
        return 1;
    }
    return 0;
}

// fn_006cb960 exact
u8 __stdcall is_square_in_penalty_area(s8 side, s8 value, s8 value_2)  // fn_006cb960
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

u8 MatchEng::is_crossing_position(MatchPlayer *player, s8 target_column, s8 target_row)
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
u8 MatchEng::is_space_ahead_of_player(MatchPlayer *player)
{
    s8 next_row;
    s8 column = player->pitch_column;
    s8 side = player->get_team_index() == 0;
    s32 row_address = (s32)&player->pitch_row;
    if (player->get_team_index() == 1) {
        next_row = *(s8 *)row_address - 1;
        if (next_row < 0) {
            return 0;
        }
    } else {
        next_row = *(s8 *)row_address + 1;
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
    s8 try_interception_in_square(s8, s32, float, s16, s8, s8, s8);  // fn_006cd330
};
extern "C" s32 abs(s32);
#pragma optimize("p", on)

u8 MatchEng::count_players_on_line(s8 start_column, s8 y1, s8 end_column, s8 y2)
{
    s8 interception_count;
    s8 steep_row;
    double distance;
    s32 steep_column_gap;
    s8 steep_column;
    s8 steep_column_step;
    s8 column_step;
    s32 steep_row_gap;
    s8 steep_row_span;
    s8 saved_row_span;
    s32 dy;
    s8 steep_error;
    s32 dx;
    s8 shallow_column;
    double shallow_distance;
    s32 shallow_column_gap;
    s32 shallow_row_gap;
    s8 shallow_row;
    s8 shallow_row_step;
    s8 row_step;
    s8 shallow_error;
    s8 flat_column;
    s8 flat_origin_column;
    s8 straight_row;
    s8 straight_column;
    s8 straight_swap_row;
    s8 flat_swap_column;
    s8 diagonal_swap_column;
    s8 diagonal_swap_row;
    interception_count = 0;
    dx = abs(end_column - start_column);
    dy = abs(y2 - y1);
    steep_row_span = dy;
    saved_row_span = dy;
    if ((s8)dx == 0) {
        if (y1 > y2) {
            straight_swap_row = y2;
            y2 = y1;
            y1 = straight_swap_row;
        }
        if (y1 < y2) {
            straight_row = y1;
            straight_column = start_column;
            while (1) {
                if (straight_column >= 0 && straight_column <= 8 && straight_row >= 0 && straight_row <= 11) {
                    interception_count += ((T *)this)->try_interception_in_square((s8)(this->restart_team == 0), (s32)this + straight_row * 90 + start_column * 1080 + 0x215e, (double)(straight_row - y1), -1, -1, -1, 2);
                    straight_row++;
                    if (straight_row >= y2) {
                        return interception_count;
                    }
                    straight_column = start_column;
                } else {
                    break;
                }
            }
        }
    } else if ((s8)dy == 0) {
        if (start_column > end_column) {
            flat_swap_column = end_column;
            end_column = start_column;
            start_column = flat_swap_column;
        }
        if (start_column < end_column) {
            flat_column = start_column;
            flat_origin_column = start_column;
            while (1) {
                if (flat_column >= 0 && flat_column <= 8 && y1 >= 0 && y1 <= 11) {
                    interception_count += ((T *)this)->try_interception_in_square((s8)(this->restart_team == 0), (s32)this + y1 * 90 + flat_column * 1080 + 0x215e, (double)(flat_column - flat_origin_column), -1, -1, -1, 2);
                    flat_column++;
                    if (flat_column >= end_column) {
                        return interception_count;
                    }
                    flat_origin_column = start_column;
                } else {
                    break;
                }
            }
        }
    } else {
        if ((s8)dx < (s8)dy || start_column > end_column) {
            if ((s8)dx >= (s8)dy || y1 > y2) {
                diagonal_swap_column = end_column;
                end_column = start_column;
                start_column = diagonal_swap_column;
                diagonal_swap_row = y2;
                y2 = y1;
                y1 = diagonal_swap_row;
            }
            if ((s8)dx < steep_row_span) {
                steep_error = 0;
                column_step = end_column - start_column < 0 ? -1 : 1;
                if (y1 <= y2) {
                    steep_row = y1;
                    steep_column = start_column;
                    steep_column_step = column_step;
                    while (1) {
                        if (steep_error >= steep_row_span) {
                            steep_error -= steep_row_span;
                            steep_column += steep_column_step;
                        }
                        if (steep_column >= 0 && steep_column <= 8 && steep_row >= 0 && steep_row <= 11) {
                            steep_column_gap = abs(steep_column - start_column);
                            steep_row_gap = abs(steep_row - y1);
                            if ((s8)steep_column_gap >= 0 && (s8)steep_column_gap <= 8 && (s8)steep_row_gap >= 0 && (s8)steep_row_gap <= 11) {
                                distance = *(float *)((u32)distance_table + ((s8)steep_row_gap * 36 + (s8)steep_column_gap * 4));
                            } else {
                                distance = 1000.0;
                            }
                            interception_count += ((T *)this)->try_interception_in_square((s8)(this->restart_team == 0), (s32)this + steep_row * 90 + steep_column * 1080 + 0x215e, distance, -1, -1, -1, 2);
                            steep_row++;
                            steep_error += dx;
                            if (steep_row > y2) {
                                break;
                            }
                            steep_row_span = saved_row_span;
                            steep_column_step = column_step;
                        } else {
                            break;
                        }
                    }
                }
                return interception_count;
            }
        }
        row_step = y2 - y1 < 0 ? -1 : 1;
        shallow_error = 0;
        if (start_column <= end_column) {
            shallow_column = start_column;
            shallow_row = y1;
            shallow_row_step = row_step;
            while (1) {
                if (shallow_error >= (s8)dx) {
                    shallow_error -= dx;
                    shallow_row += shallow_row_step;
                }
                if (shallow_column >= 0 && shallow_column <= 8 && shallow_row >= 0 && shallow_row <= 11) {
                    shallow_column_gap = abs(shallow_column - start_column);
                    shallow_row_gap = abs(shallow_row - y1);
                    if ((s8)shallow_column_gap >= 0 && (s8)shallow_column_gap <= 8 && (s8)shallow_row_gap >= 0 && (s8)shallow_row_gap <= 11) {
                        shallow_distance = *(float *)((u32)distance_table + ((s8)shallow_row_gap * 36 + (s8)shallow_column_gap * 4));
                    } else {
                        shallow_distance = 1000.0;
                    }
                    interception_count += ((T *)this)->try_interception_in_square((s8)(this->restart_team == 0), (s32)this + shallow_row * 90 + shallow_column * 1080 + 0x215e, shallow_distance, -1, -1, -1, 2);
                    shallow_error += saved_row_span;
                    shallow_column++;
                    if (shallow_column > end_column) {
                        return interception_count;
                    }
                    shallow_row_step = row_step;
                } else {
                    break;
                }
            }
        }
    }
    return interception_count;
}

// fn_006cc070 plays alone
#include "game.h"
struct T {
    s8 try_block_in_square(s8, s32, float, s16, s8, s8, s8);  // fn_006cd3d0
};
extern "C" s32 abs(s32);
#pragma optimize("p", on)

u8 MatchEng::find_receiver_on_line(s32 from_x, s32 from_y, s8 to_x, s8 to_y)
{
    s8 block_total;
    s8 y;
    double steep_distance;
    s32 x_offset;
    s8 x;
    s8 line_x;
    s8 x_step;
    s8 x_direction;
    s32 y_offset;
    s8 error_limit_y;
    s8 error_step_y;
    s32 dy;
    s32 start_y;
    s8 x_error;
    s8 dx;
    s32 start_x;
    double shallow_distance;
    s32 column_offset;
    s32 row_offset;
    s8 line_y;
    s8 y_step;
    s8 y_direction;
    s8 error_limit_x;
    s8 y_error;
    s8 column_origin;
    s8 row_origin;
    s8 swapped_y;
    s8 swapped_flat_x;
    s8 swapped_x;
    s8 swapped_end_y;
    x = from_x;
    start_x = x;
    y = from_y;
    block_total = 0;
    dx = abs(to_x - start_x);
    start_y = y;
    dy = abs(to_y - start_y);
    error_limit_y = dy;
    error_step_y = dy;
    if (dx == 0) {
        if (y > to_y) {
            from_y = (u8)to_y;
            swapped_y = y;
            y = to_y;
            to_y = swapped_y;
        }
        if (y <= to_y) {
            row_origin = y;
            while (1) {
                if (x >= 0 && x <= 8 && y >= 0 && y <= 11) {
                    block_total += ((T *)this)->try_block_in_square((s8)(this->restart_team == 0), (s32)this + y * 90 + start_x * 1080 + 0x215e, (double)(y - row_origin), 0, 2, 6, 0);
                    y++;
                    if (y > to_y) {
                        return block_total;
                    }
                    x = from_x;
                    row_origin = from_y;
                } else {
                    break;
                }
            }
        }
    } else if ((s8)dy == 0) {
        if (x > to_x) {
            from_x = (u8)to_x;
            swapped_flat_x = to_x;
            to_x = x;
            x = swapped_flat_x;
        }
        if (x <= to_x) {
            column_origin = x;
            while (1) {
                if (x >= 0 && x <= 11 && (s8)from_y >= 0 && (s8)from_y <= 11) {
                    block_total += ((T *)this)->try_block_in_square((s8)(this->restart_team == 0), (s32)this + start_y * 90 + x * 1080 + 0x215e, (double)(x - column_origin), 0, 2, 6, 0);
                    x++;
                    if (x > to_x) {
                        return block_total;
                    }
                    column_origin = from_x;
                } else {
                    break;
                }
            }
        }
    } else {
        if ((dx >= (s8)dy && x > to_x) || (dx < (s8)dy && y > to_y)) {
            from_y = (u8)to_y;
            from_x = (u8)to_x;
            swapped_x = to_x;
            to_x = x;
            x = swapped_x;
            swapped_end_y = to_y;
            to_y = y;
            y = swapped_end_y;
        }
        if (dx < (s8)dy) {
            x_direction = to_x - x < 0 ? -1 : 1;
            x_error = 0;
            if (y <= to_y) {
                line_x = x;
                x_step = x_direction;
                while (1) {
                    if (x_error >= error_limit_y) {
                        x_error -= error_limit_y;
                        line_x += x_step;
                    }
                    if (line_x >= 0 && line_x <= 8 && y >= 0 && y <= 11) {
                        x_offset = abs(line_x - x);
                        y_offset = abs(y - (s8)from_y);
                        if ((s8)x_offset >= 0 && (s8)x_offset <= 8 && (s8)y_offset >= 0 && (s8)y_offset <= 11) {
                            steep_distance = *(float *)((u32)distance_table + ((s8)y_offset * 36 + (s8)x_offset * 4));
                        } else {
                            steep_distance = 1000.0;
                        }
                        block_total += ((T *)this)->try_block_in_square((s8)(this->restart_team == 0), (s32)this + y * 90 + line_x * 1080 + 0x215e, steep_distance, 0, 2, 6, 0);
                        y++;
                        x_error += dx;
                        if (y > to_y) {
                            break;
                        }
                        error_limit_y = error_step_y;
                        x_step = x_direction;
                    } else {
                        break;
                    }
                }
            }
            return block_total;
        }
        y_error = 0;
        y_direction = to_y - y < 0 ? -1 : 1;
        if (x <= to_x) {
            error_limit_x = dx;
            y_step = y_direction;
            line_y = y;
            while (1) {
                if (y_error >= error_limit_x) {
                    y_error -= error_limit_x;
                    line_y += y_step;
                }
                if (x >= 0 && x <= 8 && line_y >= 0 && line_y <= 11) {
                    column_offset = abs(x - (s8)from_x);
                    row_offset = abs(line_y - y);
                    if ((s8)column_offset >= 0 && (s8)column_offset <= 8 && (s8)row_offset >= 0 && (s8)row_offset <= 11) {
                        shallow_distance = *(float *)((u32)distance_table + ((s8)row_offset * 36 + (s8)column_offset * 4));
                    } else {
                        shallow_distance = 1000.0;
                    }
                    block_total += ((T *)this)->try_block_in_square((s8)(this->restart_team == 0), (s32)this + line_y * 90 + x * 1080 + 0x215e, shallow_distance, 0, 2, 6, 0);
                    y_error += error_step_y;
                    x++;
                    if (x > to_x) {
                        return block_total;
                    }
                    error_limit_x = dx;
                    y_step = y_direction;
                } else {
                    break;
                }
            }
        }
    }
    return block_total;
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
    s32 try_block_in_square(s8, s32, float, s16, s8, s8, s8);  // fn_006cd3d0
};
extern "C" s32 abs(s32);
#pragma optimize("p", on)

u32 MatchEng::find_blocker_towards_goal(s8 start_column, s8 start_row, s32 height, s8 side, s32 extra_a, s32 extra_b)
{
    s32 row_distance;
    s32 next_row_byte;
    s8 next_row;
    s8 steep_row;
    s32 steep_other_result;
    s32 steep_row_span;
    s32 dy;
    s8 goal_row;
    s32 flat_column_byte;
    s8 flat_column;
    s32 flat_row_step;
    s32 flat_row_sign;
    s32 flat_other_result;
    s32 away_row_span;
    s32 away_other_result;
    s32 right_column_byte;
    s8 right_column;
    s32 right_row_step;
    s32 right_row_sign;
    s32 right_other_result;
    s32 steep_result;
    s32 flat_result;
    s32 away_result;
    s32 right_result;
    double steep_distance;
    s32 steep_column_gap;
    s8 steep_column;
    s8 steep_column_step;
    s8 steep_column_sign;
    s32 dx;
    s32 steep_row_gap;
    s32 steep_square;
    s8 steep_side;
    s8 steep_column_error;
    s8 column_distance;
    double flat_distance;
    s32 flat_column_gap;
    s32 flat_row_gap;
    s8 flat_row;
    s32 flat_square;
    s8 flat_side;
    s8 flat_column_span;
    s8 flat_row_error;
    s8 away_row;
    double away_distance;
    s32 away_column_gap;
    s8 away_column;
    s8 away_column_step;
    s8 away_column_sign;
    s32 away_row_gap;
    s32 away_square;
    s8 away_side;
    s8 away_column_error;
    double right_distance;
    s32 right_column_gap;
    s32 right_row_gap;
    s8 right_row;
    s32 right_square;
    s8 right_side;
    s8 right_column_span;
    s8 right_row_error;
    goal_row = side == 1 ? 11 : 0;
    dx = -start_column + 4;
    this->blocking_player = 0;
    column_distance = abs(dx);
    dy = goal_row - start_row;
    row_distance = abs(dy);
    if (column_distance != 0 || (s8)row_distance != 0) {
        if (column_distance >= (s8)row_distance && start_column >= 4) {
            flat_row_sign = ((u8)(dy >= 0) - 1 & 0xfffffffeu) + 1;
            flat_row_error = 0;
            if (start_column >= 4) {
                flat_column_span = column_distance;
                flat_column = start_column;
                flat_row_step = flat_row_sign;
                flat_row = start_row;
                while (1) {
                    if (flat_row_error >= flat_column_span) {
                        flat_row_error -= flat_column_span;
                        flat_row += flat_row_step;
                    }
                    flat_column_byte = (u8)flat_column;
                    if (flat_column < 0) {
                        row_distance = flat_column_byte;
                        return 0;
                    }
                    if (flat_column > 8) {
                        row_distance = flat_column_byte;
                        return 0;
                    }
                    if (flat_row < 0) {
                        row_distance = flat_column_byte;
                        return 0;
                    }
                    if (flat_row > 11) {
                        row_distance = flat_column_byte;
                        return 0;
                    }
                    flat_square = (s32)this + flat_row * 90 + flat_column * 1080 + 0x215e;
                    flat_column_gap = abs(flat_column - start_column);
                    flat_row_gap = abs(flat_row - start_row);
                    if ((s8)flat_column_gap >= 0 && (s8)flat_column_gap <= 8 && (s8)flat_row_gap >= 0 && (s8)flat_row_gap <= 11) {
                        flat_distance = *(float *)((u32)distance_table + ((s8)flat_row_gap * 36 + (s8)flat_column_gap * 4));
                    } else {
                        flat_distance = 1000.0;
                    }
                    flat_side = random_below(2);
                    flat_result = ((T *)this)->try_block_in_square(flat_side, flat_square, flat_distance, height, 1, extra_a, extra_b);
                    if ((s8)flat_result == 0) {
                        flat_other_result = ((T *)this)->try_block_in_square((s8)(flat_side == 0), flat_square, flat_distance, height, 1, extra_a, extra_b);
                        if ((s8)flat_other_result == 0) {
                            flat_column--;
                            flat_row_error += row_distance;
                            if (flat_column < 4) {
                                break;
                            }
                            flat_row_step = (u8)flat_row_sign;
                            flat_column_span = column_distance;
                        } else {
                            return flat_other_result;
                        }
                    } else {
                        return flat_result;
                    }
                }
                return 0;
            }
            row_distance = flat_row_sign;
        } else if (column_distance < (s8)row_distance && start_row >= goal_row) {
            steep_column_sign = dx < 0 ? -1 : 1;
            steep_column_error = 0;
            steep_row = start_row;
            steep_column_step = steep_column_sign;
            steep_row_span = row_distance;
            steep_column = start_column;
            while (1) {
                if (steep_column_error >= (s8)steep_row_span) {
                    steep_column_error -= steep_row_span;
                    steep_column += steep_column_step;
                }
                if (steep_column < 0) {
                    row_distance = steep_row_span;
                    return 0;
                }
                if (steep_column > 8) {
                    row_distance = steep_row_span;
                    return 0;
                }
                if (steep_row < 0) {
                    row_distance = steep_row_span;
                    return 0;
                }
                if (steep_row > 11) {
                    row_distance = steep_row_span;
                    return 0;
                }
                steep_square = (s32)this + steep_row * 90 + steep_column * 1080 + 0x215e;
                steep_column_gap = abs(steep_column - start_column);
                steep_row_gap = abs(steep_row - start_row);
                if ((s8)steep_column_gap >= 0 && (s8)steep_column_gap <= 8 && (s8)steep_row_gap >= 0 && (s8)steep_row_gap <= 11) {
                    steep_distance = *(float *)((u32)distance_table + ((s8)steep_row_gap * 36 + (s8)steep_column_gap * 4));
                } else {
                    steep_distance = 1000.0;
                }
                steep_side = random_below(2);
                steep_result = ((T *)this)->try_block_in_square(steep_side, steep_square, steep_distance, height, 1, extra_a, extra_b);
                if ((s8)steep_result == 0) {
                    steep_other_result = ((T *)this)->try_block_in_square((s8)(steep_side == 0), steep_square, steep_distance, height, 1, extra_a, extra_b);
                    if ((s8)steep_other_result == 0) {
                        steep_column_error += column_distance;
                        next_row = steep_row - 1;
                        next_row_byte = (u8)next_row;
                        if (next_row < goal_row) {
                            break;
                        }
                        steep_row_span = (u8)row_distance;
                        steep_column_step = steep_column_sign;
                        steep_row = next_row;
                    } else {
                        return steep_other_result;
                    }
                } else {
                    return steep_result;
                }
            }
            row_distance = next_row_byte;
            return 0;
        } else if (column_distance >= (s8)row_distance) {
            right_row_sign = ((u8)(dy >= 0) - 1 & 0xfffffffeu) + 1;
            right_row_error = 0;
            if (start_column <= 4) {
                right_column_span = column_distance;
                right_column = start_column;
                right_row_step = right_row_sign;
                right_row = start_row;
                while (1) {
                    if (right_row_error >= right_column_span) {
                        right_row_error -= right_column_span;
                        right_row += right_row_step;
                    }
                    right_column_byte = (u8)right_column;
                    if (right_column < 0) {
                        row_distance = right_column_byte;
                        return 0;
                    }
                    if (right_column > 8) {
                        row_distance = right_column_byte;
                        return 0;
                    }
                    if (right_row < 0) {
                        row_distance = right_column_byte;
                        return 0;
                    }
                    if (right_row > 11) {
                        row_distance = right_column_byte;
                        return 0;
                    }
                    right_square = (s32)this + right_row * 90 + right_column * 1080 + 0x215e;
                    right_column_gap = abs(right_column - start_column);
                    right_row_gap = abs(right_row - start_row);
                    if ((s8)right_column_gap >= 0 && (s8)right_column_gap <= 8 && (s8)right_row_gap >= 0 && (s8)right_row_gap <= 11) {
                        right_distance = *(float *)((u32)distance_table + ((s8)right_row_gap * 36 + (s8)right_column_gap * 4));
                    } else {
                        right_distance = 1000.0;
                    }
                    right_side = random_below(2);
                    right_result = ((T *)this)->try_block_in_square(right_side, right_square, right_distance, height, 1, extra_a, extra_b);
                    if ((s8)right_result == 0) {
                        right_other_result = ((T *)this)->try_block_in_square((s8)(right_side == 0), right_square, right_distance, height, 1, extra_a, extra_b);
                        if ((s8)right_other_result == 0) {
                            right_column++;
                            right_row_error += row_distance;
                            if (right_column > 4) {
                                break;
                            }
                            right_row_step = (u8)right_row_sign;
                            right_column_span = column_distance;
                        } else {
                            return right_other_result;
                        }
                    } else {
                        return right_result;
                    }
                }
                return 0;
            }
            row_distance = right_row_sign;
            return 0;
        } else {
            away_column_sign = dx < 0 ? -1 : 1;
            away_column_error = 0;
            if (start_row <= goal_row) {
                away_column = start_column;
                away_row_span = row_distance;
                away_row = start_row;
                away_column_step = away_column_sign;
                while (1) {
                    if (away_column_error >= (s8)away_row_span) {
                        away_column_error -= away_row_span;
                        away_column += away_column_step;
                    }
                    if (away_column < 0) {
                        row_distance = away_row_span;
                        return 0;
                    }
                    if (away_column > 8) {
                        row_distance = away_row_span;
                        return 0;
                    }
                    if (away_row < 0) {
                        row_distance = away_row_span;
                        return 0;
                    }
                    if (away_row > 11) {
                        row_distance = away_row_span;
                        return 0;
                    }
                    away_square = (s32)this + away_row * 90 + away_column * 1080 + 0x215e;
                    away_column_gap = abs(away_column - start_column);
                    away_row_gap = abs(away_row - start_row);
                    if ((s8)away_column_gap >= 0 && (s8)away_column_gap <= 8 && (s8)away_row_gap >= 0 && (s8)away_row_gap <= 11) {
                        away_distance = *(float *)((u32)distance_table + ((s8)away_row_gap * 36 + (s8)away_column_gap * 4));
                    } else {
                        away_distance = 1000.0;
                    }
                    away_side = random_below(2);
                    away_result = ((T *)this)->try_block_in_square(away_side, away_square, away_distance, height, 1, extra_a, extra_b);
                    if ((s8)away_result == 0) {
                        away_other_result = ((T *)this)->try_block_in_square((s8)(away_side == 0), away_square, away_distance, height, 1, extra_a, extra_b);
                        if ((s8)away_other_result == 0) {
                            away_column_error += column_distance;
                            away_row++;
                            if (away_row > goal_row) {
                                break;
                            }
                            away_row_span = (u8)row_distance;
                            away_column_step = away_column_sign;
                        } else {
                            return away_other_result;
                        }
                    } else {
                        return away_result;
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
    s8 try_interception_in_square(s8, s32, float, s16, s8, s8, s8);  // fn_006cd330
};
extern "C" s32 abs(s32);
#pragma optimize("p", on)

u8 MatchEng::is_line_intercepted(s8 from_x, s8 y1, s8 to_x, s8 y2, s8 action, s32 power, s32 extra)
{
    s8 difficulty;
    double down_distance;
    double left_distance;
    double up_distance;
    double right_distance;
    u32 action_case = action - 6;
    switch ((s32)action_case) {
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
    s32 x_difference = to_x - from_x;
    s8 dx = abs(x_difference);
    s32 y_difference = y2 - y1;
    s32 dy = abs(y_difference);
    if (dx >= (s8)dy) {
        if (from_x >= to_x) {
            s8 left_y_step = y_difference < 0 ? -1 : 1;
            s8 left_line_error = 0;
            if (from_x >= to_x) {
                s8 left_x_span = dx;
                s8 left_bounds_y = y1;
                s8 left_x = from_x;
                s8 left_y = y1;
                s8 left_next_y_step = left_y_step;
                while (1) {
                    if (left_x >= 0 && left_x <= 8 && left_bounds_y >= 0 && left_bounds_y <= 11) {
                        if (left_line_error >= left_x_span) {
                            left_line_error -= left_x_span;
                            left_y += left_next_y_step;
                        }
                        if (left_x == to_x && left_y == y2) {
                            left_bounds_y = left_y;
                        }
                        if (!(left_x == to_x && left_y == y2 && (left_x_span != 0 || (s8)dy != 0))) {
                            if (left_y >= 0 && left_y <= 11) {
                                s32 left_square_address = (s32)this + left_y * 90 + left_x * 1080 + 0x215e;
                                s8 side = random_below(2);
                                s32 left_x_distance = abs(left_x - from_x);
                                s32 left_y_distance = abs(left_y - y1);
                                if ((s8)left_x_distance >= 0 && (s8)left_x_distance <= 8 && (s8)left_y_distance >= 0 && (s8)left_y_distance <= 11) {
                                    left_distance = *(float *)((u32)distance_table + ((s8)left_y_distance * 36 + (s8)left_x_distance * 4));
                                } else {
                                    left_distance = 1000.0;
                                }
                                if (((T *)this)->try_interception_in_square(side, left_square_address, left_distance, power, difficulty, extra, 1) != 0 || ((T *)this)->try_interception_in_square((s8)(side == 0), left_square_address, left_distance, power, difficulty, extra, 1) != 0) {
                                    return 1;
                                }
                                left_bounds_y = left_y;
                                left_next_y_step = left_y_step;
                            } else {
                                break;
                            }
                        }
                        left_x--;
                        left_line_error += dy;
                        if (left_x < to_x) {
                            return 0;
                        }
                        left_x_span = dx;
                    } else {
                        break;
                    }
                }
            }
            return 0;
        }
        s8 right_y_step = y_difference < 0 ? -1 : 1;
        if (from_x <= to_x) {
            s8 right_line_error = 0;
            s8 right_x = from_x;
            s8 right_next_y_step = right_y_step;
            s8 right_y = y1;
            s8 right_saved_y = y1;
            while (1) {
                if (right_x >= 0 && right_x <= 8 && right_y >= 0 && right_y <= 11) {
                    if (right_line_error >= dx) {
                        right_line_error -= dx;
                        right_y += right_next_y_step;
                        right_saved_y = right_y;
                    }
                    if (right_x != to_x || right_y != y2 || dx == 0 && (s8)dy == 0) {
                        if (right_y >= 0 && right_y <= 11) {
                            s32 right_square_address = (s32)this + right_y * 90 + right_x * 1080 + 0x215e;
                            s32 right_x_distance = abs(right_x - from_x);
                            s32 right_y_distance = abs(right_y - y1);
                            if ((s8)right_x_distance >= 0 && (s8)right_x_distance <= 8 && (s8)right_y_distance >= 0 && (s8)right_y_distance <= 11) {
                                right_distance = *(float *)((u32)distance_table + ((s8)right_y_distance * 36 + (s8)right_x_distance * 4));
                            } else {
                                right_distance = 1000.0;
                            }
                            s8 right_side = random_below(2);
                            if (((T *)this)->try_interception_in_square(right_side, right_square_address, right_distance, power, difficulty, extra, 1) == 0 && ((T *)this)->try_interception_in_square((s8)(right_side == 0), right_square_address, right_distance, power, difficulty, extra, 1) == 0) {
                                right_y = right_saved_y;
                            } else {
                                break;
                            }
                        } else {
                            return 0;
                        }
                    }
                    right_line_error += dy;
                    right_x++;
                    if (right_x > to_x) {
                        return 0;
                    }
                    right_next_y_step = right_y_step;
                } else {
                    return 0;
                }
            }
        } else {
            return 0;
        }
    } else if (y1 >= y2) {
        s8 down_x_step = x_difference < 0 ? -1 : 1;
        s8 down_line_error = 0;
        s8 down_x = from_x;
        s8 down_next_x_step = down_x_step;
        s8 down_y = y1;
        s8 down_bounds_x = from_x;
        do {
            if (down_bounds_x < 0 || down_bounds_x > 8 || down_y < 0 || down_y > 11) {
                break;
            }
            if (down_line_error >= (s8)dy) {
                down_line_error -= dy;
                down_x += down_next_x_step;
            }
            if (down_x == to_x && down_y == y2) {
                down_bounds_x = down_x;
            }
            if (!(down_x == to_x && down_y == y2 && (dx != 0 || (s8)dy != 0))) {
                if (down_x >= 0 && down_x <= 8) {
                    s32 down_square_address = (s32)this + down_y * 90 + down_x * 1080 + 0x215e;
                    s8 down_side = random_below(2);
                    s32 down_x_distance = abs(down_x - from_x);
                    s32 down_y_distance = abs(down_y - y1);
                    if ((s8)down_x_distance >= 0 && (s8)down_x_distance <= 8 && (s8)down_y_distance >= 0 && (s8)down_y_distance <= 11) {
                        down_distance = *(float *)((u32)distance_table + ((s8)down_y_distance * 36 + (s8)down_x_distance * 4));
                    } else {
                        down_distance = 1000.0;
                    }
                    if (((T *)this)->try_interception_in_square(down_side, down_square_address, down_distance, power, difficulty, extra, 1) != 0 || ((T *)this)->try_interception_in_square((s8)(down_side == 0), down_square_address, down_distance, power, difficulty, extra, 1) != 0) {
                        return 1;
                    }
                    down_bounds_x = down_x;
                    down_next_x_step = down_x_step;
                } else {
                    break;
                }
            }
            down_y--;
            down_line_error += dx;
        } while (down_y >= y2);
        return 0;
    } else {
        s8 up_x_step = x_difference < 0 ? -1 : 1;
        if (y1 <= y2) {
            s8 up_line_error = 0;
            s8 up_bounds_x = from_x;
            s8 up_y = y1;
            s8 up_x = from_x;
            s8 up_next_x_step = up_x_step;
            while (1) {
                if (up_bounds_x >= 0 && up_bounds_x <= 8 && up_y >= 0 && up_y <= 11) {
                    if (up_line_error >= (s8)dy) {
                        up_line_error -= dy;
                        up_x += up_next_x_step;
                    }
                    if (up_x == to_x && up_y == y2) {
                        up_bounds_x = up_x;
                    }
                    if (!(up_x == to_x && up_y == y2 && (dx != 0 || (s8)dy != 0))) {
                        if (up_x >= 0 && up_x <= 8) {
                            s32 up_square_address = (s32)this + up_y * 90 + up_x * 1080 + 0x215e;
                            s8 up_side = random_below(2);
                            s32 up_x_distance = abs(up_x - from_x);
                            s32 up_y_distance = abs(up_y - y1);
                            if ((s8)up_x_distance >= 0 && (s8)up_x_distance <= 8 && (s8)up_y_distance >= 0 && (s8)up_y_distance <= 11) {
                                up_distance = *(float *)((u32)distance_table + ((s8)up_y_distance * 36 + (s8)up_x_distance * 4));
                            } else {
                                up_distance = 1000.0;
                            }
                            if (((T *)this)->try_interception_in_square(up_side, up_square_address, up_distance, power, difficulty, extra, 1) != 0 || ((T *)this)->try_interception_in_square((s8)(up_side == 0), up_square_address, up_distance, power, difficulty, extra, 1) != 0) {
                                break;
                            }
                            up_next_x_step = up_x_step;
                            up_bounds_x = up_x;
                        } else {
                            return 0;
                        }
                    }
                    up_line_error += dx;
                    up_y++;
                    if (up_y > y2) {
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
    MatchPlayer *player;
    s8 count = 0;
    count = 0;
    for (s32 i = 0; i < *(s8 *)(side + square + 88); i++) {
        player = (MatchPlayer *)*(s32 *)(square + side * 44 + i * 4);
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
    MatchPlayer *player;
    s8 count = 0;
    count = 0;
    for (s32 i = 0; i < *(s8 *)(side + square + 88); i++) {
        player = (MatchPlayer *)*(s32 *)(square + side * 44 + i * 4);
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
    MatchPlayer *holder;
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
u8 MatchEng::is_player_last_defender(MatchPlayer *player)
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
void __fastcall find_end_outfield_players(void *object, u32 edx_in)  // fn_006cd660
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
    MatchPlayer *player;
    s8 team_stamina;
    s8 new_y;
    s8 new_x;
    s16 direction;
    s8 x_delta;
    s8 y_delta;
    s32 ball_power;
    s8 current_column;
    MatchPlayer *match_pl;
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
    self->ball_height = random_below(4);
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
        player = (MatchPlayer *)((s32)self + team_index * 0x22d8 + 0x4796);
        for (left = 20; left != 0; left--) {
            if (player->position_slot >= 0 && player->anticipation_roll == 0 && random_below(3) == 0) {
                player->add_busy_time((s8)random_below(2));
            }
            player = (MatchPlayer *)&player->markers[4];
        }
        team_index++;
    }
    if (shooter != 0 && self->ball_column == 4) {
        ball_row_2 = self->ball_row;
        if ((ball_row_2 == -1 || ball_row_2 == 12) && random_below(4) != 0) {
            current_row = self->ball_row;
            if (current_row != -1) {
                if (current_row == 12) {
                    if (((MatchPlayer *)shooter)->team_side != 0) {
                        ((T *)shooter)->kick_toward_top_goal(0x3f800000);
                    } else {
                        ((T *)shooter)->kick_toward_bottom_goal(0x3f800000);
                    }
                }
            } else if (((MatchPlayer *)shooter)->team_side == 0) {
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
    void set_captain_from_shirt(s32, s8, s32);  // fn_00897760
    void remove_player_from_pitch(s32, s8);  // fn_006cda20
};

void T::remove_player_from_pitch(s32 player, s8 is_injury)
{
    MatchEng *self = (MatchEng *)this;
    s8 reserve_inverse_flag;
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
        ((MatchPlayer *)player)->red_cards += 1;
        s8 minute = self->match_clock / 11;
        ((MatchPlayer *)player)->removal_minute = minute;
        s32 period_end = self->period_end_clock;
        switch (period_end) {
        case 495:
            capped_minute = minute;
            if (minute >= 45) {
                capped_minute = 45;
            }
            ((MatchPlayer *)player)->removal_minute = capped_minute;
            break;
        case 990:
            capped_minute = minute;
            if (minute >= 90) {
                capped_minute = 90;
            }
            ((MatchPlayer *)player)->removal_minute = capped_minute;
            break;
        case 1155:
            capped_minute = minute;
            if (minute >= 105) {
                capped_minute = 105;
            }
            ((MatchPlayer *)player)->removal_minute = capped_minute;
            break;
        case 1320:
            capped_minute = minute;
            if (minute >= 120) {
                capped_minute = 120;
            }
            ((MatchPlayer *)player)->removal_minute = capped_minute;
            break;
        }
        self->take_player_off_square((MatchPlayer *)player, -3);
    }
    s16 player_flags = ((PlayerMatchStats *)player)->get_player_flags();
    if (player_flags == 1) {
        is_keeper = player_flags;
    }
    ((MatchPlayer *)player)->position_slot = -3;
    if (self->match_mode == 0) {
        s8 team_side_4 = ((MatchPlayer *)player)->team_side;
        s32 side_offset = team_side_4 * 208;
        person = (Person *)*(s32 *)(side_offset + (s32)self + 0x904d);
        match_eng = (MatchEng *)(side_offset + (s32)self);
        if (person != 0) {
            s32 person_id = person->id;
            if (person_id >= person_count - 16 && person_id < person_count && person->classification != 0 && human_managers->get_holiday_value(person) == 0) {
                if (match_eng->field_904b != 0) {
                    if (team_side_4 == 0) {
                        club_3 = self->fixture->home_club;
                    } else {
                        club_3 = self->fixture->away_club;
                    }
                    if (is_national_team(club_3) != 0 || human_managers->is_first_option_set(match_eng->team_manager) != 0) {
                        return;
                    }
                } else {
                    return;
                }
            }
        }
    }
    if (self->temperament_incident_count == 0) {
        s32 side_base = ((MatchPlayer *)player)->team_side * 208 + (s32)self;
        if (*(s8 *)(side_base + 0x9049) != 0 && is_keeper != 0) {
            ((MatchMan *)(side_base + 0x9032))->pick_starting_eleven(1);
            if (self->match_mode == 0) {
                ((s16 *)self)[((MatchPlayer *)player)->team_side + 18278] = self->match_clock;
            }
        } else if (self->match_mode == 0) {
            ((MatchMan *)(side_base + 0x9032))->reorder_starting_eleven();
            ((MatchMan *)(((MatchPlayer *)player)->team_side * 208 + (s32)self + 0x9032))->pick_starting_eleven(0);
            s8 team_side_3 = ((MatchPlayer *)player)->team_side;
            fixture_3 = self->fixture;
            if (team_side_3 != 0) {
                club_2 = fixture_3->away_club;
                reserve = fixture_3->away_is_first_team == 0;
            } else {
                club_2 = fixture_3->home_club;
                reserve = fixture_3->home_is_first_team == 0;
            }
            s8 own_player_shirt = tactics_manager->find_captain_shirt(club_2, reserve, 0);
            if (player == (s32)self + own_player_shirt * 446 + team_side_3 * 0x22d8 + 0x4796) {
                s8 team_side_2 = ((MatchPlayer *)player)->team_side;
                fixture_2 = self->fixture;
                if (team_side_2 != 0) {
                    reserve_inverse_flag = fixture_2->away_is_first_team;
                } else {
                    reserve_inverse_flag = fixture_2->home_is_first_team;
                }
                if (team_side_2 != 0) {
                    club = fixture_2->away_club;
                } else {
                    club = fixture_2->home_club;
                }
                tactics_manager->set_captain_from_shirt(club, ((MatchMan *)(team_side_2 * 208 + (s32)self + 0x9032))->find_best_captain_slot(), reserve_inverse_flag == 0);
            }
            if (((MatchPlayer *)player)->team_side == 0) {
                self->first_team_keeper = 0;
            } else {
                self->second_team_keeper = 0;
            }
            self->get_goalkeeper(((MatchPlayer *)player)->team_side);
            ((s16 *)self)[((MatchPlayer *)player)->team_side + 18278] = self->match_clock;
        }
        self->update_team_morale(((MatchPlayer *)player)->team_side);
        self->assign_formation_markers();
    }
}

// fn_006cdd00 exact
void MatchEng::add_player_to_square(MatchPlayer *object)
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
    object->square_slot = square_count;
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
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934

void T::take_player_off_square(s32 player, s8 replace_mode)
{
    char unused[512];
    MatchEng *self = (MatchEng *)this;
    s32 score;
    Club *club;
    s8 shirt_slot = ((MatchPlayer *)player)->position_slot;
    s32 square = (s32)self + ((MatchPlayer *)player)->pitch_row * 90 + ((MatchPlayer *)player)->pitch_column * 1080 + 0x215e;
    s32 best_score = -0x2710;
    if (shirt_slot >= 0) {
        *(s32 *)(square + ((MatchPlayer *)player)->square_slot * 4 + ((MatchPlayer *)player)->team_side * 44) = *(s32 *)(square + *(s8 *)(((MatchPlayer *)player)->team_side + square + 88) * 4 + ((MatchPlayer *)player)->team_side * 44 - 4);
        *(s8 *)(((MatchPlayer *)player)->team_side + square + 88) -= 1;
        s8 square_index = ((MatchPlayer *)player)->square_slot;
        s32 moved_player = *(s32 *)(square + ((MatchPlayer *)player)->team_side * 44 + square_index * 4);
        if (moved_player != 0) {
            *(s8 *)(moved_player + 40) = square_index;
        }
        MatchPlayer *partner = ((MatchPlayer *)player)->marked_player;
        if (partner != 0) {
            if (partner->has_marker((MatchPlayer *)player) != 0) {
                ((MatchPlayer *)((MatchPlayer *)player)->marked_player)->remove_marker((MatchPlayer *)player);
            }
            ((MatchPlayer *)player)->marked_player = 0;
        }
        s8 markers_held = ((MatchPlayer *)player)->marker_count;
        if (markers_held != 0) {
            s8 count = 0;
            if (markers_held > 0) {
                do {
                    MatchPlayer *marker_player = ((MatchPlayer *)player)->markers[count];
                    if ((s32)marker_player->marked_player == player) {
                        marker_player->marked_player = 0;
                    }
                    count++;
                } while (count < ((MatchPlayer *)player)->marker_count);
            }
            ((MatchPlayer *)player)->marker_count = 0;
        }
        if (replace_mode != -1 && (replace_mode == -3 || player == (s32)self->second_team_keeper || player == (s32)self->first_team_keeper) && (s8)(((PlayerMatchStats *)player)->get_player_flags() & 64) == 0 && (s8)(((PlayerMatchStats *)player)->get_player_flags() & 32) == 0) {
            s8 team_side_2 = ((MatchPlayer *)player)->team_side;
            s32 team_offset = team_side_2 * 208;
            Person *person = (Person *)*(s32 *)(team_offset + (s32)self + 0x904d);
            s32 team_data_address = team_offset + (s32)self;
            if (person != 0) {
                s32 person_count_2 = person_count;
                s32 person_id = person->id;
                if (person_id >= person_count_2 - 16 && person_id < person_count_2 && person->classification != 0 && human_managers->get_holiday_value(person) == 0) {
                    if (*(s8 *)(team_data_address + 0x904b) != 0) {
                        if (team_side_2 == 0) {
                            club = self->fixture->home_club;
                        } else {
                            club = self->fixture->away_club;
                        }
                        if (is_national_team(club) != 0 || human_managers->is_first_option_set((Person *)*(s32 *)(team_data_address + 0x904d)) != 0) {
                            return;
                        }
                    } else {
                        return;
                    }
                }
            }
            s8 team_side_3 = ((MatchPlayer *)player)->team_side;
            s8 *candidate_player = (s8 *)((s32)self + team_side_3 * 0x22d8 + 0x4796);
            MatchPlayer *best_replacement = 0;
            for (s32 left = 20; left != 0; left--) {
                if (candidate_player[25] >= 0 && player != (s32)candidate_player && (best_replacement == 0 || (s8)(((PlayerMatchStats *)candidate_player)->get_player_flags() & 1) == 0 && (s8)(((PlayerMatchStats *)candidate_player)->get_player_flags() & 4) == 0 && (s8)(((PlayerMatchStats *)candidate_player)->get_player_flags() & 2) == 0)) {
                    if ((s8)(((PlayerMatchStats *)candidate_player)->get_player_flags() & 64) != 0) {
                        score = 0x11170;
                    } else if ((s8)(((PlayerMatchStats *)candidate_player)->get_player_flags() & 32) != 0) {
                        score = 0xc350;
                    } else {
                        score = (s8)(((PlayerMatchStats *)candidate_player)->get_player_flags() & 16) != 0 ? 0x3a98 : -0x1388;
                    }
                    if ((s8)(((PlayerMatchStats *)candidate_player)->get_player_flags() & 128) != 0 || (s16)(((PlayerMatchStats *)candidate_player)->get_player_flags() & 2048) != 0) {
                        score += 0x1388;
                    }
                    if (score > best_score || best_replacement == 0) {
                        best_score = score;
                        best_replacement = (MatchPlayer *)candidate_player;
                    }
                }
                candidate_player += 446;
            }
            if (best_replacement == 0) {
                REPORT_ERROR(match_eng_source, 0x3b0d);
                shut_down_game();
                do_nothing_at_all();
                exit_program(-1);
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
void MatchEng::clear_set_piece_keeper(s8 selector)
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
    MatchPlayer *match_pl;
    MatchPlayer *match_pl_2;
    MatchPlayer *match_pl_3;
    MatchPlayer *match_pl_4;
    MatchPlayer *match_pl_5;
    MatchPlayer *match_pl_6;
    match_pl_6 = ((MatchEng *)this)->first_team_keeper;
    MatchPlayer *goalkeeper = 0;
    if (match_pl_6 != 0 && match_pl_6->position_slot < 0) {
        ((MatchEng *)this)->first_team_keeper = 0;
    }
    if (((MatchEng *)this)->first_team_keeper == 0) {
        match_pl_5 = (MatchPlayer *)((s32)this + 0x4796);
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
            match_pl_4 = (MatchPlayer *)&match_pl_4->markers[4];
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
                match_pl_5 = (MatchPlayer *)&match_pl_5->markers[4];
            }
        }
    }
    match_pl_3 = ((MatchEng *)this)->second_team_keeper;
    MatchPlayer *candidate = 0;
    if (match_pl_3 != 0 && match_pl_3->position_slot < 0) {
        ((MatchEng *)this)->second_team_keeper = 0;
    }
    if (((MatchEng *)this)->second_team_keeper == 0) {
        match_pl_2 = (MatchPlayer *)((s32)this + 0x6a6e);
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
            match_pl = (MatchPlayer *)&match_pl->markers[4];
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
                match_pl_2 = (MatchPlayer *)&match_pl_2->markers[4];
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
    s32 away_tie_bonus;
    s32 home_tie_bonus;
    s32 away_total_address;
    s32 home_total_address;
    *(s8 *)own_goals = 0;
    *(s8 *)other_goals = 0;
    is_behind_on_aggregate->field_0 = 0;
    *(s8 *)is_second_leg = 0;
    away_goals_apply->field_0 = 0;
    if (team == 0) {
        away_tie_bonus = 0;
        home_tie_bonus = 0;
        home_total_address = own_goals;
        away_total_address = other_goals;
        if (add_away_bonus != 0) {
            home_tie_bonus = 1;
            away_tie_bonus = 0;
            away_total_address = other_goals;
            home_total_address = own_goals;
        }
    } else {
        away_tie_bonus = 0;
        home_tie_bonus = 0;
        home_total_address = other_goals;
        away_total_address = own_goals;
        if (add_away_bonus != 0) {
            away_tie_bonus = 1;
            home_tie_bonus = 0;
            away_total_address = own_goals;
            home_total_address = other_goals;
        }
    }
    *(s8 *)home_total_address = this->home_goals;
    *(s8 *)away_total_address = this->away_goals;
    Block77 *stage_code_digit = (Block77 *)get_stage_code_digit(this->fixture->round_name_id);
    if ((s8)(s32)stage_code_digit == 3) {
        away_goals_apply->field_0 = 1;
        stage_code_digit = away_goals_apply;
    }
    s8 home_first_leg_goals_2 = this->fixture->home_first_leg_goals;
    s32 away_side_addend = (u8)home_first_leg_goals_2;
    if (home_first_leg_goals_2 != -1) {
        *(s8 *)home_total_address += home_first_leg_goals_2;
        *(s8 *)away_total_address += this->fixture->away_first_leg_goals;
        away_side_addend = (s8)away_tie_bonus;
        *(s8 *)is_second_leg = 1;
        s32 home_bonus_amount = (s8)home_tie_bonus;
        if (*(s8 *)home_total_address + home_bonus_amount == *(s8 *)away_total_address + away_side_addend) {
            MatchFixture *fixture = this->fixture;
            s16 rule_flags = fixture->match_rule_flags;
            if ((s8)(rule_flags & 4) == 0 && ((s16)(rule_flags & 0x4000) == 0 || this->period_end_clock > 990)) {
                if (team == 0) {
                    away_side_addend = (u8)this->away_goals + home_bonus_amount;
                    if (away_side_addend < fixture->home_first_leg_goals) {
                        is_behind_on_aggregate->field_0 = 1;
                    }
                } else if ((u8)this->away_goals + away_side_addend > fixture->home_first_leg_goals) {
                    is_behind_on_aggregate->field_0 = 1;
                    away_side_addend = (s32)is_behind_on_aggregate;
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
#pragma optimize("p", on)

u32 MatchEng::update_period_statistics(s16 minute)
{
    s8 period_kind;
    s32 first_teams_left;
    PeriodRating *next_first_rating;
    s32 first_totals;
    s32 first_goal_based_roll;
    s32 second_teams_left;
    Block159 *next_second_rating;
    s32 second_totals;
    s32 second_goal_based_roll;
    s32 full_time_teams_left;
    Block162 *next_full_time_rating;
    s32 full_time_totals;
    s16 period_end_clock = this->period_end_clock;
    if (period_end_clock == 495) {
        period_kind = 0;
    } else {
        period_kind = period_end_clock != 990 ? 2 : 1;
    }
    switch (minute) {
    case 990:
        next_full_time_rating = (Block162 *)((s32)this + 0x47b1);
        full_time_totals = (s32)this + 0xf5c0;
        for (full_time_teams_left = 2; full_time_teams_left != 0; full_time_teams_left--) {
            ((PeriodStatistics2 *)full_time_totals)->field_2 = 0;
            ((PeriodStatistics2 *)full_time_totals)->field_0 = 0;
            ((PeriodStatistics2 *)full_time_totals)->field_1 = 0;
            *(s8 *)(full_time_totals - 2) = 0;
            *(s8 *)(full_time_totals - 1) = 0;
            ((PeriodStatistics2 *)full_time_totals)->field_22 = 0;
            ((PeriodStatistics2 *)full_time_totals)->field_24 = 0;
            ((PeriodStatistics2 *)full_time_totals)->field_26 = 0;
            ((PeriodStatistics2 *)full_time_totals)->field_28 = 0;
            ((PeriodStatistics2 *)full_time_totals)->field_2a = 0;
            ((PeriodStatistics2 *)full_time_totals)->field_2c = 0;
            ((PeriodStatistics2 *)full_time_totals)->field_2e = 0;
            ((PeriodStatistics2 *)full_time_totals)->field_30 = 0;
            ((PeriodStatistics2 *)full_time_totals)->field_b = 0;
            ((PeriodStatistics2 *)full_time_totals)->field_c = 0;
            s32 full_time_players_left = 20;
            Block162 *full_time_rating = next_full_time_rating;
            do {
                s8 rounded_rating = (full_time_rating->field_1a + 500) / 1000;
                full_time_rating->rating = rounded_rating;
                if (rounded_rating > 10) {
                    full_time_rating->rating = 10;
                }
                if (full_time_rating->rating < 1) {
                    full_time_rating->rating = 1;
                }
                next_full_time_rating = (Block162 *)((s32)full_time_rating + 446);
                ((PeriodStatistics2 *)full_time_totals)->field_2 += *(s8 *)((s32)full_time_rating - 12);
                ((PeriodStatistics2 *)full_time_totals)->field_0 += *(s8 *)((s32)next_full_time_rating - 460);
                ((PeriodStatistics2 *)full_time_totals)->field_1 += *(s8 *)((s32)next_full_time_rating - 459);
                *(s8 *)(full_time_totals - 2) += *(s8 *)((s32)next_full_time_rating - 463);
                *(s8 *)(full_time_totals - 1) += *(s8 *)((s32)next_full_time_rating - 462);
                ((PeriodStatistics2 *)full_time_totals)->field_22 += *(u8 *)((s32)next_full_time_rating - 472);
                ((PeriodStatistics2 *)full_time_totals)->field_24 += *(u8 *)((s32)next_full_time_rating - 471);
                ((PeriodStatistics2 *)full_time_totals)->field_26 += *(u8 *)((s32)next_full_time_rating - 469);
                ((PeriodStatistics2 *)full_time_totals)->field_28 += *(u8 *)((s32)next_full_time_rating - 468);
                ((PeriodStatistics2 *)full_time_totals)->field_2a += *(u8 *)((s32)next_full_time_rating - 466);
                ((PeriodStatistics2 *)full_time_totals)->field_2c += *(u8 *)((s32)next_full_time_rating - 465);
                ((PeriodStatistics2 *)full_time_totals)->field_2e += *(u8 *)((s32)next_full_time_rating - 464);
                ((PeriodStatistics2 *)full_time_totals)->field_30 += *(u8 *)((s32)next_full_time_rating - 455);
                ((PeriodStatistics2 *)full_time_totals)->field_b += *(s8 *)((s32)next_full_time_rating - 438);
                full_time_players_left--;
                ((PeriodStatistics2 *)full_time_totals)->field_c += *(s8 *)((s32)next_full_time_rating - 437);
                full_time_rating = next_full_time_rating;
            } while (full_time_players_left != 0);
            full_time_totals += 54;
        }
        break;
    case 1:
        this->field_f628 = (double)(s8)(random_below(7) + 3);
        this->field_f62c = (double)(s8)(random_below(7) + 3);
        if (random_below(5) + (u8)this->home_goals + (u8)this->away_goals < 10) {
            second_goal_based_roll = 10;
        } else {
            second_goal_based_roll = random_below(5) + (u8)this->home_goals + (u8)this->away_goals;
        }
        next_second_rating = (Block159 *)((s32)this + 0x47b1);
        second_totals = (s32)this + 0xf5c0;
        this->field_f630 = (double)(s8)second_goal_based_roll;
        for (second_teams_left = 2; second_teams_left != 0; second_teams_left--) {
            ((PeriodStatistics *)second_totals)->field_2 = 0;
            ((PeriodStatistics *)second_totals)->field_0 = 0;
            ((PeriodStatistics *)second_totals)->field_1 = 0;
            *(s8 *)(second_totals - 2) = 0;
            *(s8 *)(second_totals - 1) = 0;
            ((PeriodStatistics *)second_totals)->field_22 = 0;
            ((PeriodStatistics *)second_totals)->field_24 = 0;
            ((PeriodStatistics *)second_totals)->field_26 = 0;
            ((PeriodStatistics *)second_totals)->field_28 = 0;
            ((PeriodStatistics *)second_totals)->field_2a = 0;
            ((PeriodStatistics *)second_totals)->field_2c = 0;
            ((PeriodStatistics *)second_totals)->field_2e = 0;
            ((PeriodStatistics *)second_totals)->field_30 = 0;
            ((PeriodStatistics *)second_totals)->field_b = 0;
            ((PeriodStatistics *)second_totals)->field_c = 0;
            s32 second_players_left = 20;
            Block159 *second_rating = next_second_rating;
            do {
                s8 second_new_rating = (second_rating->field_1a + 500) / 1000;
                second_rating->field_0 = second_new_rating;
                if (second_new_rating > 10) {
                    second_rating->field_0 = 10;
                }
                if (second_rating->field_0 < 1) {
                    second_rating->field_0 = 1;
                }
                next_second_rating = (Block159 *)((s32)second_rating + 446);
                ((PeriodStatistics *)second_totals)->field_2 += *(s8 *)((s32)second_rating - 12);
                ((PeriodStatistics *)second_totals)->field_0 += *(s8 *)((s32)next_second_rating - 460);
                ((PeriodStatistics *)second_totals)->field_1 += *(s8 *)((s32)next_second_rating - 459);
                *(s8 *)(second_totals - 2) += *(s8 *)((s32)next_second_rating - 463);
                *(s8 *)(second_totals - 1) += *(s8 *)((s32)next_second_rating - 462);
                ((PeriodStatistics *)second_totals)->field_22 += *(u8 *)((s32)next_second_rating - 472);
                ((PeriodStatistics *)second_totals)->field_24 += *(u8 *)((s32)next_second_rating - 471);
                ((PeriodStatistics *)second_totals)->field_26 += *(u8 *)((s32)next_second_rating - 469);
                ((PeriodStatistics *)second_totals)->field_28 += *(u8 *)((s32)next_second_rating - 468);
                ((PeriodStatistics *)second_totals)->field_2a += *(u8 *)((s32)next_second_rating - 466);
                ((PeriodStatistics *)second_totals)->field_2c += *(u8 *)((s32)next_second_rating - 465);
                ((PeriodStatistics *)second_totals)->field_2e += *(u8 *)((s32)next_second_rating - 464);
                ((PeriodStatistics *)second_totals)->field_30 += *(u8 *)((s32)next_second_rating - 455);
                ((PeriodStatistics *)second_totals)->field_b += *(s8 *)((s32)next_second_rating - 438);
                second_players_left--;
                ((PeriodStatistics *)second_totals)->field_c += *(s8 *)((s32)next_second_rating - 437);
                second_rating = next_second_rating;
            } while (second_players_left != 0);
            second_totals += 54;
        }
        break;
    case 0:
        this->field_f628 = (double)(s8)(random_below(7) + 3);
        this->field_f62c = (double)(s8)(random_below(7) + 3);
        if (random_below(5) + (u8)this->home_goals + (u8)this->away_goals < 10) {
            first_goal_based_roll = 10;
        } else {
            first_goal_based_roll = random_below(5) + (u8)this->home_goals + (u8)this->away_goals;
        }
        next_first_rating = (PeriodRating *)((s32)this + 0x47b1);
        first_totals = (s32)this + 0xf5c0;
        this->field_f630 = (double)(s8)first_goal_based_roll;
        for (first_teams_left = 2; first_teams_left != 0; first_teams_left--) {
            ((PeriodStats *)first_totals)->field_2 = 0;
            ((PeriodStats *)first_totals)->field_0 = 0;
            ((PeriodStats *)first_totals)->field_1 = 0;
            *(s8 *)(first_totals - 2) = 0;
            *(s8 *)(first_totals - 1) = 0;
            ((PeriodStats *)first_totals)->field_22 = 0;
            ((PeriodStats *)first_totals)->field_24 = 0;
            ((PeriodStats *)first_totals)->field_26 = 0;
            ((PeriodStats *)first_totals)->field_28 = 0;
            ((PeriodStats *)first_totals)->field_2a = 0;
            ((PeriodStats *)first_totals)->field_2c = 0;
            ((PeriodStats *)first_totals)->field_2e = 0;
            ((PeriodStats *)first_totals)->field_30 = 0;
            ((PeriodStats *)first_totals)->field_b = 0;
            ((PeriodStats *)first_totals)->field_c = 0;
            s32 first_players_left = 20;
            PeriodRating *first_rating = next_first_rating;
            do {
                s8 first_new_rating = (first_rating->field_1a + 500) / 1000;
                first_rating->rating = first_new_rating;
                if (first_new_rating > 10) {
                    first_rating->rating = 10;
                }
                if (first_rating->rating < 1) {
                    first_rating->rating = 1;
                }
                next_first_rating = (PeriodRating *)((s32)first_rating + 446);
                ((PeriodStats *)first_totals)->field_2 += *(s8 *)((s32)first_rating - 12);
                ((PeriodStats *)first_totals)->field_0 += *(s8 *)((s32)next_first_rating - 460);
                ((PeriodStats *)first_totals)->field_1 += *(s8 *)((s32)next_first_rating - 459);
                *(s8 *)(first_totals - 2) += *(s8 *)((s32)next_first_rating - 463);
                *(s8 *)(first_totals - 1) += *(s8 *)((s32)next_first_rating - 462);
                ((PeriodStats *)first_totals)->field_22 += *(u8 *)((s32)next_first_rating - 472);
                ((PeriodStats *)first_totals)->field_24 += *(u8 *)((s32)next_first_rating - 471);
                ((PeriodStats *)first_totals)->field_26 += *(u8 *)((s32)next_first_rating - 469);
                ((PeriodStats *)first_totals)->field_28 += *(u8 *)((s32)next_first_rating - 468);
                ((PeriodStats *)first_totals)->field_2a += *(u8 *)((s32)next_first_rating - 466);
                ((PeriodStats *)first_totals)->field_2c += *(u8 *)((s32)next_first_rating - 465);
                ((PeriodStats *)first_totals)->field_2e += *(u8 *)((s32)next_first_rating - 464);
                ((PeriodStats *)first_totals)->field_30 += *(u8 *)((s32)next_first_rating - 455);
                ((PeriodStats *)first_totals)->field_b += *(s8 *)((s32)next_first_rating - 438);
                first_players_left--;
                ((PeriodStats *)first_totals)->field_c += *(s8 *)((s32)next_first_rating - 437);
                first_rating = next_first_rating;
            } while (first_players_left != 0);
            first_totals += 54;
        }
        break;
    default:
        ;
    }
    return this->calculate_territory_percentages(period_kind);
}

// fn_006ce9c0 plays
#pragma optimize("p", on)

u32 MatchEng::calculate_territory_percentages(u8 team_indices)
{
    s8 *team_ptr;
    team_indices = team_indices;
    s32 result = 3;
    *(s8 *)(&team_indices + 1) = 3;
    *(s8 *)(&team_indices + 2) = 4;
    s8 default_percent = 50;
    team_ptr = (s8 *)&team_indices;
    do {
        s32 team = *team_ptr;
        s32 first_pair_own = this->home_low_rows_counts[team];
        s32 total = first_pair_own + this->field_8f16[team];
        if (total > 0) {
            s8 percent = (s32)((double)first_pair_own / (double)total * 100.0);
            *(s8 *)(team + (s32)this + 0xf5dd) = percent;
            *(s8 *)(team + (s32)this + 0xf609) = 100 - percent;
        } else {
            *(s8 *)(team + (s32)this + 0xf5dd) = default_percent;
            *(s8 *)(team + (s32)this + 0xf609) = default_percent;
        }
        s32 second_pair_own = this->field_8f2a[team];
        s32 second_pair_total = second_pair_own + this->field_8f3e[team];
        if (second_pair_total > 0) {
            s8 territory_percent = (s32)((double)second_pair_own / (double)second_pair_total * 100.0);
            *(s8 *)(team + (s32)this + 0xf5d8) = territory_percent;
            *(s8 *)(team + (s32)this + 0xf60e) = 100 - territory_percent;
        } else {
            *(s8 *)(team + (s32)this + 0xf5d8) = default_percent;
            *(s8 *)(team + (s32)this + 0xf60e) = default_percent;
        }
        s32 third_pair_own = this->field_8f66[team];
        s32 third_pair_total = third_pair_own + this->field_8f02[team];
        if (third_pair_total > 0) {
            s8 territory_percent_2 = (s32)((double)third_pair_own / (double)third_pair_total * 100.0);
            *(s8 *)(team + (s32)this + 0xf613) = territory_percent_2;
            *(s8 *)(team + (s32)this + 0xf5d3) = 100 - territory_percent_2;
        } else {
            *(s8 *)(team + (s32)this + 0xf613) = default_percent;
            *(s8 *)(team + (s32)this + 0xf5d3) = default_percent;
        }
        s32 second_pair_for_sum = this->field_8f2a[team];
        s32 third_other_for_sum = this->field_8f02[team];
        s32 first_pair_for_sum = this->home_low_rows_counts[team];
        s32 all_pairs_total = third_other_for_sum + second_pair_for_sum + first_pair_for_sum + this->field_8f66[team] + this->field_8f3e[team] + this->field_8f16[team];
        if (all_pairs_total > 0) {
            s8 territory_percent_3 = (s32)((double)(third_other_for_sum + second_pair_for_sum + first_pair_for_sum) / (double)all_pairs_total * 100.0);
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
    s32 get_squad_order_entry(s8, s32);  // fn_00601070
    double get_distance_to_square(s8, s8);  // fn_006f09b0
    u32 pick_set_piece_taker(s8, s8, s32);  // fn_006ceb90
};
extern "C" s32 abs(s32);
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
#pragma optimize("p", on)

u32 T::pick_set_piece_taker(s8 team, s8 restart_kind, s32 excluded)
{
    char unused[512];
    MatchEng *self = (MatchEng *)this;
    MatchPlayer *best_player;
    MatchPlayer *player;
    s32 player_row_address;
    s32 i;
    s32 team_offset;
    s32 best_score;
    s32 score;
    double raw_score;
    float column_square_distance;
    s16 first_side_kick_score;
    double first_side_age_scaled;
    s32 first_side_skill_sum;
    Player *first_side_attributes;
    s16 second_side_kick_score;
    double second_side_age_scaled;
    s32 second_side_skill_sum;
    Player *second_side_attributes;
    s16 penalty_adjusted_score;
    double penalty_age_scaled;
    s32 penalty_skill;
    s8 order_slot;
    s8 kind_four_position_slot;
    s8 kick_column;
    double distance_value;
    s32 far_column_offset;
    s32 far_row_offset;
    s8 first_side_age;
    s32 first_side_person_address;
    s8 kind_one_second_flag;
    MatchFixture *kind_one_second_fixture;
    Club *kind_one_second_club;
    s8 kind_one_second_side;
    s8 kind_one_first_flag;
    MatchFixture *kind_one_first_fixture;
    Club *kind_one_first_club;
    s8 kind_one_first_side;
    s8 second_side_age;
    s32 second_side_person_address;
    s8 kind_zero_second_flag;
    MatchFixture *kind_zero_second_fixture;
    Club *kind_zero_second_club;
    s8 kind_zero_second_side;
    s8 kind_zero_first_flag;
    MatchFixture *kind_zero_first_fixture;
    Club *kind_zero_first_club;
    s8 kind_zero_first_side;
    double goal_distance;
    s32 near_column_offset;
    s32 near_row_offset;
    s8 penalty_pressure;
    s8 *penalty_person_bytes;
    s8 penalty_taker_age;
    s32 team_block_address;
    s32 team_block_offset;
    Club *taking_club;
    Person *person;
    s32 person_total;
    s32 person_id;
    s8 kind_three_role_flags;
    s8 kind_three_position_slot;
    s8 kind_three_second_flag;
    MatchFixture *kind_three_second_fixture;
    Club *kind_three_second_club;
    s8 kind_three_second_side;
    s8 kind_three_first_flag;
    MatchFixture *kind_three_first_fixture;
    Club *kind_three_first_club;
    s8 kind_three_first_side;
    s8 kind_two_role_flags;
    s8 kind_two_position_slot;
    s8 kind_two_second_flag;
    MatchFixture *kind_two_second_fixture;
    Club *kind_two_second_club;
    s8 kind_two_second_side;
    s8 kind_two_first_flag;
    MatchFixture *kind_two_first_fixture;
    Club *kind_two_first_club;
    s8 kind_two_first_side;
    s8 taking_team;
    u32 restart_index;
    s8 restart_ball_row;
    s8 restart_ball_column;
    s8 listed_position_slot;
    i = 0;
    team_offset = team * 20;
    best_player = 0;
    best_score = -1;
    while (i < 20) {
        player_row_address = (team_offset + i) * 446 + (s32)self;
        listed_position_slot = *(s8 *)(player_row_address + 0x47af);
        player = (MatchPlayer *)(player_row_address + 0x4796);
        if ((restart_kind != 5 || excluded == 0 || *(s8 *)(team_offset + i + excluded) == 0) && listed_position_slot >= 0) {
            if (team == 0) {
                if (player != self->first_team_keeper) {
                    taking_team = team;
                    goto go_on;
                }
            } else {
                taking_team = team;
                if (team == 1) {
                    taking_team = team;
                    if (player != self->second_team_keeper) {
                        goto go_on;
                    }
                } else {
                    goto go_on;
                }
            }
            if (restart_kind != 2 && restart_kind != 1 && restart_kind != 3 && restart_kind != 8) {
                if (restart_kind != 6) {
                    taking_team = team;
                    if (restart_kind != 7) {
                        goto go_on;
                    }
                }
                restart_ball_row = self->ball_row;
                restart_ball_column = self->ball_column;
                if (team == 1) {
                    if (restart_ball_column >= 2 && restart_ball_column <= 6 && restart_ball_row >= 10) {
                        if (restart_ball_row > 11) {
                            i++;
                            continue;
                        }
                    } else {
                        i++;
                        continue;
                    }
                } else if (restart_ball_column < 2 || restart_ball_column > 6 || restart_ball_row < 0 || restart_ball_row > 1) {
                    i++;
                    continue;
                }
                taking_team = team;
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
                restart_index = restart_kind - 1;
                switch ((s32)restart_index) {
                case 0:
                    distance_value = player->get_distance_to_square(self->ball_column, self->ball_row);
                    raw_score = player->match_tackling - (distance_value + distance_value);
                    break;
                case 1:
                    distance_value = player->get_distance_to_square(self->ball_column, self->ball_row);
                    raw_score = player->match_throw_ins - (distance_value + distance_value);
                    break;
                case 2:
                    if (taking_team == 0) {
                        if (self->ball_column < 4) {
                            goto otherwise;
                        }
                    } else if (taking_team == 1 && self->ball_column > 4) {
                        goto otherwise;
                    }
                    kind_three_first_side = player->team_side;
                    kind_three_first_fixture = self->fixture;
                    if (kind_three_first_side != 0) {
                        kind_three_first_flag = kind_three_first_fixture->away_is_first_team;
                    } else {
                        kind_three_first_flag = kind_three_first_fixture->home_is_first_team;
                    }
                    if (kind_three_first_side != 0) {
                        kind_three_first_club = kind_three_first_fixture->away_club;
                    } else {
                        kind_three_first_club = kind_three_first_fixture->home_club;
                    }
                    if (player->person == tactics_manager->get_set_piece_taker(kind_three_first_club, 3, 0, kind_three_first_flag == 0)) {
                        score = -random_below(1000) + 0x2710;
                        if (best_player == 0 || (s16)score > (s16)best_score) {
                            best_score = score;
                            best_player = player;
                        }
                        i++;
                        continue;
                    }
                    kind_three_second_side = player->team_side;
                    kind_three_second_fixture = self->fixture;
                    if (kind_three_second_side != 0) {
                        kind_three_second_flag = kind_three_second_fixture->away_is_first_team;
                    } else {
                        kind_three_second_flag = kind_three_second_fixture->home_is_first_team;
                    }
                    if (kind_three_second_side != 0) {
                        kind_three_second_club = kind_three_second_fixture->away_club;
                    } else {
                        kind_three_second_club = kind_three_second_fixture->home_club;
                    }
                    if (player->person == tactics_manager->get_set_piece_taker(kind_three_second_club, 3, 1, kind_three_second_flag == 0)) {
                        score = random_below(500) + 0x2328;
                        if (best_player == 0 || (s16)score > (s16)best_score) {
                            best_score = score;
                            best_player = player;
                        }
                        i++;
                        continue;
                    }
                    score = (s32)(player->match_corners - player->match_jumping * 0.5);
                    kind_three_position_slot = player->position_slot;
                    if (kind_three_position_slot >= 0 && kind_three_position_slot <= 10) {
                        kind_three_role_flags = ((s16 *)((s32 *)self)[player->team_side + 9135])[kind_three_position_slot];
                    } else {
                        kind_three_role_flags = 0;
                    }
                    if ((s8)(kind_three_role_flags & 64) != 0) {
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
                    kind_two_first_side = player->team_side;
                    kind_two_first_fixture = self->fixture;
                    if (kind_two_first_side != 0) {
                        kind_two_first_flag = kind_two_first_fixture->away_is_first_team;
                    } else {
                        kind_two_first_flag = kind_two_first_fixture->home_is_first_team;
                    }
                    if (kind_two_first_side != 0) {
                        kind_two_first_club = kind_two_first_fixture->away_club;
                    } else {
                        kind_two_first_club = kind_two_first_fixture->home_club;
                    }
                    if (player->person == tactics_manager->get_set_piece_taker(kind_two_first_club, 2, 0, kind_two_first_flag == 0)) {
                        score = 0x2710;
                        goto go_on_8;
                    }
                    kind_two_second_side = player->team_side;
                    kind_two_second_fixture = self->fixture;
                    if (kind_two_second_side != 0) {
                        kind_two_second_flag = kind_two_second_fixture->away_is_first_team;
                    } else {
                        kind_two_second_flag = kind_two_second_fixture->home_is_first_team;
                    }
                    if (kind_two_second_side != 0) {
                        kind_two_second_club = kind_two_second_fixture->away_club;
                    } else {
                        kind_two_second_club = kind_two_second_fixture->home_club;
                    }
                    if (player->person == tactics_manager->get_set_piece_taker(kind_two_second_club, 2, 1, kind_two_second_flag == 0)) {
                        score = 0x2328;
                        goto go_on_8;
                    }
                    score = (s32)(player->match_corners - player->match_jumping * 0.5);
                    kind_two_position_slot = player->position_slot;
                    if (kind_two_position_slot >= 0 && kind_two_position_slot <= 10) {
                        kind_two_role_flags = ((s16 *)((s32 *)self)[player->team_side + 9135])[kind_two_position_slot];
                    } else {
                        kind_two_role_flags = 0;
                    }
                    if ((s8)(kind_two_role_flags & 64) != 0) {
                        if ((s16)score > 0) {
                            score = (s32)((double)(s16)score * 0.75);
                        } else {
                            score = (s32)((double)(s16)score * 1.25);
                        }
                    }
                    goto go_on_8;
                case 3:
                    kind_four_position_slot = player->position_slot;
                    if (kind_four_position_slot >= 0 && kind_four_position_slot <= 10) {
                        score = (s16)(((s16 *)((s32 *)self)[player->team_side + 9135])[kind_four_position_slot] - 1) != 0 ? 0 : 100;
                        goto go_on_8;
                    }
                    score = -1 != 0 ? 0 : 100;
                    goto go_on_8;
                case 4:
                    team_block_offset = team * 208;
                    person = (Person *)*(s32 *)(team_block_offset + (s32)self + 0x904d);
                    team_block_address = team_block_offset + (s32)self;
                    if (person != 0) {
                        person_total = person_count;
                        person_id = person->id;
                        if (person_id >= person_total - 16 && person_id < person_total && person->classification != 0 && human_managers->get_holiday_value(person) == 0) {
                            if (*(s8 *)(team_block_address + 0x904b) != 0) {
                                if (team == 0) {
                                    taking_club = self->fixture->home_club;
                                } else {
                                    taking_club = self->fixture->away_club;
                                }
                                if (is_national_team(taking_club) == 0 && human_managers->is_first_option_set((Person *)*(s32 *)(team_block_address + 0x904d)) == 0) {
                                    goto go_on_2;
                                }
                            }
                            if (excluded == 0) {
                                score = (s32)(player->match_penalties - (double)(player->player->goalkeeper * 20 - 20));
                                order_slot = 0;
                                while (order_slot < 50) {
                                    if ((s32)human_managers->get_squad_order_entry(order_slot, (Person *)(*(s32 *)(team_block_address + 0x904d))) == (s32)player->person) {
                                        score = -(u16)order_slot + 0x2710;
                                        break;
                                    }
                                    order_slot++;
                                }
                                goto go_on_8;
                            }
                        }
                    }
                    go_on_2:;
                    if (player != self->first_team_keeper && player != self->second_team_keeper) {
                        penalty_skill = (s32)player->match_penalties;
                        penalty_adjusted_score = penalty_skill;
                        score = penalty_skill;
                        if ((s16)penalty_skill > 0) {
                            penalty_person_bytes = (s8 *)player->person;
                            penalty_taker_age = penalty_person_bytes[24];
                            if (penalty_taker_age < 20) {
                                penalty_age_scaled = (double)(s16)penalty_skill * 0.35;
                                penalty_adjusted_score = (s32)penalty_age_scaled;
                            } else if (penalty_taker_age < 24) {
                                penalty_age_scaled = (double)(s16)penalty_skill * 0.75;
                                penalty_adjusted_score = (s32)penalty_age_scaled;
                            }
                            penalty_pressure = penalty_person_bytes[90];
                            if (penalty_pressure != 0 && random_below(penalty_pressure) == 0) {
                                penalty_adjusted_score = (s32)((double)penalty_adjusted_score * 0.35);
                            }
                            raw_score = ((double)player->player->current_reputation * 2.5e-05 + 0.75) * (double)penalty_adjusted_score;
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
                    kick_column = self->ball_column;
                    if (kick_column >= 2) {
                        if (kick_column <= 6) {
                            near_column_offset = abs(kick_column - 4);
                            near_row_offset = abs(self->ball_row - (s8)(team != 0 ? 0 : 11));
                            if ((s8)near_column_offset >= 0 && (s8)near_column_offset <= 8 && (s8)near_row_offset >= 0 && (s8)near_row_offset <= 11) {
                                goal_distance = *(float *)((u32)distance_table + ((s8)near_row_offset * 36 + (s8)near_column_offset * 4));
                            } else {
                                goal_distance = 1000.0;
                            }
                            if (goal_distance < 4.1) {
                                if (team == 0) {
                                    if (kick_column < 4) {
                                        goto otherwise_2;
                                    }
                                } else if (team == 1 && kick_column > 4) {
                                    goto otherwise_2;
                                }
                                kind_one_first_side = player->team_side;
                                kind_one_first_fixture = self->fixture;
                                if (kind_one_first_side != 0) {
                                    kind_one_first_flag = kind_one_first_fixture->away_is_first_team;
                                } else {
                                    kind_one_first_flag = kind_one_first_fixture->home_is_first_team;
                                }
                                if (kind_one_first_side != 0) {
                                    kind_one_first_club = kind_one_first_fixture->away_club;
                                } else {
                                    kind_one_first_club = kind_one_first_fixture->home_club;
                                }
                                if (player->person == tactics_manager->get_set_piece_taker(kind_one_first_club, 1, 0, kind_one_first_flag == 0)) {
                                    score = 0x2710;
                                    goto go_on_8;
                                }
                                kind_one_second_side = player->team_side;
                                kind_one_second_fixture = self->fixture;
                                if (kind_one_second_side != 0) {
                                    kind_one_second_flag = kind_one_second_fixture->away_is_first_team;
                                } else {
                                    kind_one_second_flag = kind_one_second_fixture->home_is_first_team;
                                }
                                if (kind_one_second_side != 0) {
                                    kind_one_second_club = kind_one_second_fixture->away_club;
                                } else {
                                    kind_one_second_club = kind_one_second_fixture->home_club;
                                }
                                first_side_person_address = (s32)player->person;
                                if (first_side_person_address == (s32)tactics_manager->get_set_piece_taker(kind_one_second_club, 1, 1, kind_one_second_flag == 0)) {
                                    score = 0x2328;
                                    goto go_on_8;
                                }
                                first_side_attributes = player->player;
                                first_side_skill_sum = (u16)first_side_attributes->free_kicks * 5 + (u16)player->flair_roll * 2;
                                first_side_kick_score = first_side_skill_sum;
                                score = first_side_skill_sum;
                                if ((s16)first_side_skill_sum > 0) {
                                    first_side_age = *(s8 *)(first_side_person_address + 24);
                                    if (first_side_age < 20) {
                                        first_side_age_scaled = (double)(s16)first_side_skill_sum * 0.85;
                                        first_side_kick_score = (s32)first_side_age_scaled;
                                    } else if (first_side_age < 24) {
                                        first_side_age_scaled = (double)(s16)first_side_skill_sum * 0.95;
                                        first_side_kick_score = (s32)first_side_age_scaled;
                                    }
                                    raw_score = ((double)first_side_attributes->current_reputation * 2.5e-05 + 0.75) * (double)first_side_kick_score;
                                    break;
                                }
                                goto go_on_8;
                                otherwise_2:;
                                kind_zero_first_side = player->team_side;
                                kind_zero_first_fixture = self->fixture;
                                if (kind_zero_first_side != 0) {
                                    kind_zero_first_flag = kind_zero_first_fixture->away_is_first_team;
                                } else {
                                    kind_zero_first_flag = kind_zero_first_fixture->home_is_first_team;
                                }
                                if (kind_zero_first_side != 0) {
                                    kind_zero_first_club = kind_zero_first_fixture->away_club;
                                } else {
                                    kind_zero_first_club = kind_zero_first_fixture->home_club;
                                }
                                if (player->person == tactics_manager->get_set_piece_taker(kind_zero_first_club, 0, 0, kind_zero_first_flag == 0)) {
                                    score = 0x2710;
                                    goto go_on_8;
                                }
                                kind_zero_second_side = player->team_side;
                                kind_zero_second_fixture = self->fixture;
                                if (kind_zero_second_side != 0) {
                                    kind_zero_second_flag = kind_zero_second_fixture->away_is_first_team;
                                } else {
                                    kind_zero_second_flag = kind_zero_second_fixture->home_is_first_team;
                                }
                                if (kind_zero_second_side != 0) {
                                    kind_zero_second_club = kind_zero_second_fixture->away_club;
                                } else {
                                    kind_zero_second_club = kind_zero_second_fixture->home_club;
                                }
                                second_side_person_address = (s32)player->person;
                                if (second_side_person_address == (s32)tactics_manager->get_set_piece_taker(kind_zero_second_club, 0, 1, kind_zero_second_flag == 0)) {
                                    score = 0x2328;
                                    goto go_on_8;
                                }
                                second_side_attributes = player->player;
                                second_side_skill_sum = (u16)second_side_attributes->free_kicks * 5 + (u16)player->flair_roll * 2;
                                second_side_kick_score = second_side_skill_sum;
                                score = second_side_skill_sum;
                                if ((s16)second_side_skill_sum > 0) {
                                    second_side_age = *(s8 *)(second_side_person_address + 24);
                                    if (second_side_age < 20) {
                                        second_side_age_scaled = (double)(s16)second_side_skill_sum * 0.85;
                                        second_side_kick_score = (s32)second_side_age_scaled;
                                    } else if (second_side_age < 24) {
                                        second_side_age_scaled = (double)(s16)second_side_skill_sum * 0.95;
                                        second_side_kick_score = (s32)second_side_age_scaled;
                                    }
                                    raw_score = ((double)second_side_attributes->current_reputation * 2.5e-05 + 0.75) * (double)second_side_kick_score;
                                    break;
                                }
                                goto go_on_8;
                            }
                        }
                        if (kick_column >= 2 && kick_column <= 6) {
                            column_square_distance = player->get_distance_to_square(kick_column, self->ball_row);
                            distance_value = player->get_distance_to_square(self->ball_column, self->ball_row) * column_square_distance;
                            raw_score = player->match_free_kicks - distance_value;
                            break;
                        }
                    }
                    far_column_offset = abs(kick_column - 4);
                    far_row_offset = abs(self->ball_row - (s8)(team != 0 ? 0 : 11));
                    if ((s8)far_column_offset >= 0 && (s8)far_column_offset <= 8 && (s8)far_row_offset >= 0 && (s8)far_row_offset <= 11) {
                        distance_value = *(float *)((u32)distance_table + ((s8)far_row_offset * 36 + (s8)far_column_offset * 4));
                    } else {
                        distance_value = 1000.0;
                    }
                    if (distance_value < 6.1) {
                        raw_score = (double)player->match_free_kicks + player->match_free_kicks - player->match_jumping * 0.5;
                        break;
                    }
                    column_square_distance = player->get_distance_to_square(kick_column, self->ball_row);
                    distance_value = player->get_distance_to_square(self->ball_column, self->ball_row) * column_square_distance;
                    raw_score = player->match_free_kicks - distance_value;
                    break;
                case 7:
                    raw_score = 100.0 - player->get_distance_to_square(self->ball_column, self->ball_row);
                    break;
                default:
                    REPORT_ERROR(match_eng_source, 0x3e74);
                    shut_down_game();
                    do_nothing_at_all();
                    exit_program(-1);
                }
                score = (s32)raw_score;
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
            do_nothing_at_all();
            exit_program(-1);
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
        s8 possession_index = this->possession_history_index;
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
        *(s8 *)(this->possession_history_index + (s32)this + 0x8d88) = 0;
        *(s8 *)(this->possession_history_index + (s32)this + 0x8dbf) = 0;
        *(s8 *)(this->possession_history_index + (s32)this + 0x8df6) = 0;
        *(s8 *)(this->possession_history_index + (s32)this + 0x8e2d) = 0;
        *(s8 *)(this->possession_history_index + (s32)this + 0x8e64) = 0;
        s8 ball_row = this->ball_row;
        if (ball_row <= 3) {
            if (team == 0) {
                this->home_low_rows_counts[period]++;
                this->field_8f5e++;
                this->field_8f62++;
                *(s8 *)(this->possession_history_index + (s32)this + 0x8e2d) = 1;
            } else {
                if (team == 1) {
                    this->field_8f16[period]++;
                    this->field_8f22++;
                    this->field_8f26++;
                    *(s8 *)(this->possession_history_index + (s32)this + 0x8d88) = 1;
                }
            }
            this->team_strengths[period + 6] += 1;
            this->field_1fc++;
            this->field_1fe++;
            *(s8 *)(this->possession_history_index + (s32)this + 10) = 1;
            *(s8 *)(this->possession_history_index + (s32)this + 65) = 0;
            *(s8 *)(this->possession_history_index + (s32)this + 120) = 0;
        } else {
            if (ball_row < 8) {
                if (team == 0) {
                    this->field_8f2a[period]++;
                    this->field_8f36++;
                    this->field_8f3a++;
                    *(s8 *)(this->possession_history_index + (s32)this + 0x8dbf) = 1;
                } else {
                    if (team == 1) {
                        this->field_8f3e[period]++;
                        this->field_8f4a++;
                        this->field_8f4e++;
                        *(s8 *)(this->possession_history_index + (s32)this + 0x8df6) = 1;
                    }
                }
                this->field_200[period]++;
                this->field_206++;
                this->field_208++;
                *(s8 *)(this->possession_history_index + (s32)this + 10) = 0;
                *(s8 *)(this->possession_history_index + (s32)this + 65) = 1;
                *(s8 *)(this->possession_history_index + (s32)this + 120) = 0;
            } else {
                if (team == 0) {
                    this->field_8f02[period]++;
                    this->field_8f0e++;
                    this->field_8f12++;
                    *(s8 *)(this->possession_history_index + (s32)this + 0x8d51) = 1;
                } else {
                    if (team == 1) {
                        this->field_8f66[period]++;
                        this->field_8f72++;
                        this->field_8f76++;
                        *(s8 *)(this->possession_history_index + (s32)this + 0x8e64) = 1;
                    }
                }
                this->field_20a[period]++;
                this->field_210++;
                this->field_212++;
                *(s8 *)(this->possession_history_index + (s32)this + 10) = 0;
                *(s8 *)(this->possession_history_index + (s32)this + 65) = 0;
                *(s8 *)(this->possession_history_index + (s32)this + 120) = 1;
            }
        }
        this->possession_history_index++;
        if (this->possession_history_index >= 55) {
            this->possession_history_index = 0;
            return;
        }
    } else {
        if (team != -1) {
            s8 ball_row_2 = this->ball_row;
            if (ball_row_2 <= 3) {
                if (team == 0) {
                    this->home_low_rows_counts[period]++;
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
u8 MatchEng::check_tackle_foul(MatchPlayer *tackler, MatchPlayer *victim, s32 action, s32 extra, s32 out_decision, s32 out_severity, s32 out_was_unnoticed)
{
    MatchEng *self = this;
    return ((MatchOfficial *)((u32)self + 0xf5b2u))->judge_foul_attempt(tackler, victim, action, extra, out_decision, out_severity, out_was_unnoticed);
}

// fn_006cfca0 exact
u8 MatchEng::check_player_offside(MatchPlayer *a, u32 b, u32 c, u32 d)
{
    MatchEng *self = this;
    return ((MatchOfficial *)((u32)self + 0xf5b2u))->judge_offside(a, b, c, d);
}

// fn_006cfcd0 exact
void MatchEng::judge_foul(MatchPlayer *fouler, MatchPlayer *victim, s32 decision, s32 reason, s32 severity, s32 is_violent, s32 out_delay, s32 is_reported)
{
    MatchEng *self = this;
    ((MatchOfficial *)((u32)self + 0xf5b2u))->judge_dirty_play(fouler, victim, decision, reason, severity, is_violent, out_delay, is_reported);
}

// fn_006cfd10 exact
struct T {
    u32 judge_tackle_foul(u32, u32, u32, s8, s8, u32);  // fn_006e9630
};

u32 MatchEng::judge_handball(MatchPlayer *player, u32 decision, u32 reason, u32 severity, u32 is_penalised, u32 out_delay)
{
    MatchEng *self = this;
    return ((T *)((u32)self + 0xf5b2u))->judge_tackle_foul((u32)player, decision, reason, severity, is_penalised, out_delay);
}

// fn_006cfd40 exact
u32 MatchEng::decide_booking(MatchPlayer *a, s32 b, s32 c, s32 d)
{
    MatchEng *self = this;
    return ((MatchOfficial *)((u32)self + 0xf5b2u))->judge_booking(a, b, c, d);
}

// fn_006cfd70 exact
MatchPlayer *MatchEng::find_offside_player(u32 a, u32 b, u32 c, MatchPlayer *d)
{
    MatchEng *self = this;
    return ((MatchOfficial *)((u32)self + 0xf5b2u))->find_offside_receiver(a, b, c, d);
}

// fn_006cfda0 exact
u8 MatchEng::is_set_piece_keeper(u8 *record)
{
    u8 *self = (u8 *)this;
    if ((u16)((PlayerMatchStats *)record)->get_player_flags() == 1) {
        if (((MatchPlayer *)record)->get_team_index() == 1) {
            return self[0x8ead];
        }
        if (((MatchPlayer *)record)->get_team_index() == 0) {
            return self[0x8eac];
        }
    }
    if (((MatchPlayer *)record)->get_team_index() == 1) {
        return (u32)record == (u32)((MatchEng *)self)->away_nearest_player;
    }
    return (u32)record == (u32)((MatchEng *)self)->home_nearest_player;
}

// fn_006cfe10 plays
struct T {
    void fn_006d0980(s32, u8, s32, s32);
    void check_for_injuries(MatchPlayer *, u32, u32, u32, s8);  // fn_006cfe10
};
#pragma optimize("p", on)
#pragma pack(1)

void T::check_for_injuries(MatchPlayer *player, u32 player_action, u32 other_player, u32 other_action, s8 solo_check)
{
    struct Frame {
        u8 unused[2];
        s16 injury_categories_2;
        s32 severity;
        char risk_factors[8];
        s32 involved_players[2];
    } frame;
    MatchEng *self = (MatchEng *)this;
    MatchPlayer *injury_candidate;
    u32 contact_injury_roll;
    u32 lone_injury_roll;
    u32 agility_injury_roll;
    double number;
    double strength_factor;
    double low_risk;
    double low_strength;
    double middle_risk;
    double middle_strength;
    double high_risk;
    double high_strength;
    u32 solo_injury_roll;
    double other_scaled_risk;
    Injury *injury;
    PlayerInjury *current_injury;
    double scaled_risk;
    PlayerInjury *own_current_injury;
    *(s8 *)&frame.injury_categories_2 = -1;
    *(s8 *)((u8 *)&frame.injury_categories_2 + 1) = -1;
    *(s32 *)frame.risk_factors = 0x40800000;
    *(s32 *)&frame.risk_factors[4] = 0x40800000;
    s8 first_severity = random_below(random_below(102));
    *(s8 *)&frame.severity = first_severity;
    if (first_severity > 50 && random_below(3) != 0) {
        *(s8 *)&frame.severity = random_below(random_below(76));
        s8 rerolled_severity = *(s8 *)&frame.severity;
        first_severity = rerolled_severity;
    }
    *(s8 *)((u8 *)&frame.severity + 1) = random_below(random_below(102));
    if (*(s8 *)((u8 *)&frame.severity + 1) > 50 && random_below(3) != 0) {
        *(s8 *)((u8 *)&frame.severity + 1) = random_below(random_below(76));
    }
    if (player != 0) {
        own_current_injury = injury_manager->get_current_injury(player->person);
        if (own_current_injury != 0) {
            s8 current_type = own_current_injury->injury_type;
            *(s32 *)frame.risk_factors = 0x40c00000;
            *(s8 *)&frame.injury_categories_2 = injury_manager->get_injury_category(current_type);
            if (random_below(25) != 0) {
                *(s8 *)&frame.severity = first_severity * 2;
            }
        }
        double condition_factor = player->condition * 0.5 + 5000.0;
        if (condition_factor <= 1000.0) {
            condition_factor = 1000.0;
        }
        s8 proneness = player->player->injury_proneness;
        double risk = 10000.0 / condition_factor * *(float *)frame.risk_factors;
        if (proneness > 10) {
            scaled_risk = (double)proneness * risk * 0.10000000149011612;
        } else {
            scaled_risk = ((double)(proneness - 10) * 0.10000000149011612 + 1.0) * risk;
        }
        *(float *)frame.risk_factors = scaled_risk;
        if (injury_manager->get_recurring_level(player->person) != 0) {
            double recurring_multiplier = (double)injury_manager->get_recurring_level(player->person) * 0.5 + 1.5;
            if (recurring_multiplier > 3.0) {
                recurring_multiplier = 3.0;
            }
            *(float *)frame.risk_factors = recurring_multiplier * *(float *)frame.risk_factors;
        }
    }
    MatchPlayer *opponent = (MatchPlayer *)(*(s32 *)(&player_action + 1));
    if (opponent != 0) {
        current_injury = injury_manager->get_current_injury(opponent->person);
        if (current_injury != 0) {
            s8 other_current_type = current_injury->injury_type;
            injury = injury_manager;
            *(s32 *)&frame.risk_factors[4] = 0x40c00000;
            *(s8 *)((u8 *)&frame.injury_categories_2 + 1) = injury->get_injury_category(other_current_type);
            if (random_below(25) != 0) {
                *(s8 *)((u8 *)&frame.severity + 1) = *(s8 *)((u8 *)&frame.severity + 1) * 2;
            }
        }
        double other_condition_factor = opponent->condition * 0.5 + 5000.0;
        if (other_condition_factor <= 1000.0) {
            other_condition_factor = 1000.0;
        }
        double other_risk = 10000.0 / other_condition_factor * *(float *)&frame.risk_factors[4];
        if (player->player->injury_proneness > 10) {
            other_scaled_risk = (double)opponent->player->injury_proneness * other_risk * 0.10000000149011612;
        } else {
            other_scaled_risk = ((double)(opponent->player->injury_proneness - 10) * 0.10000000149011612 + 1.0) * other_risk;
        }
        *(float *)&frame.risk_factors[4] = other_scaled_risk;
        if (injury_manager->get_recurring_level(opponent->person) != 0) {
            double other_recurring_multiplier = (double)injury_manager->get_recurring_level(opponent->person) * 0.5 + 1.5;
            if (other_recurring_multiplier > 3.0) {
                other_recurring_multiplier = 3.0;
            }
            *(float *)&frame.risk_factors[4] = other_recurring_multiplier * *(float *)&frame.risk_factors[4];
        }
    }
    if (player != 0 && player->condition < 4000.0) {
        self->injure_player(-1, 0, player, 0);
        return;
    }
    if (solo_check != 0 && player != 0) {
        if (random_below(0xc350) < (s32)(*(float *)frame.risk_factors * 10.0)) {
            u32 category_index = *(s8 *)&frame.injury_categories_2 - 1;
            switch ((s32)category_index) {
            default:
                solo_injury_roll = random_below(11);
                switch ((s32)solo_injury_roll) {
                case 0:
                case 1:
                case 2:
                    break;
                case 3:
                case 4:
                case 5:
                    self->injure_player(3, frame.severity, player, 0);
                    return;
                case 6:
                case 7:
                    self->injure_player(4, frame.severity, player, 0);
                    return;
                case 8:
                case 9:
                    self->injure_player(2, frame.severity, player, 0);
                    return;
                case 10:
                    self->injure_player(5, frame.severity, player, 0);
                    return;
                default:
                    return;
                }
                break;
            case 0:
                break;
            case 2:
                self->injure_player(3, frame.severity, player, 0);
                return;
            case 3:
                self->injure_player(4, frame.severity, player, 0);
                return;
            case 1:
                self->injure_player(2, frame.severity, player, 0);
                return;
            case 4:
                self->injure_player(5, frame.severity, player, 0);
                return;
            }
            self->injure_player(1, frame.severity, player, 0);
            return;
        }
    } else {
        *(s16 *)((u8 *)&player_action + 2) = *(s16 *)(&player_action + 2);
        s8 count = 0;
        frame.involved_players[0] = (s32)player;
        frame.involved_players[1] = (s32)opponent;
        *(s16 *)&player_action = *(s16 *)&player_action;
        for (; count < 2; count++) {
            injury_candidate = (MatchPlayer *)frame.involved_players[count];
            if (injury_candidate != 0) {
                if (injury_candidate == self->ball_carrier) {
                    s32 action_opponent = frame.involved_players[count == 0];
                    if (action_opponent != 0) {
                        u32 opponent_action_index = ((s16 *)&player_action)[count == 0] - 1;
                        switch ((s32)opponent_action_index) {
                        case 18:
                        case 32:
                        case 44:
                        case 45:
                            strength_factor = *(float *)(action_opponent + 217) * 0.1;
                            ((float *)frame.risk_factors)[count] = strength_factor * ((float *)frame.risk_factors)[count];
                            break;
                        case 41:
                            strength_factor = *(float *)(action_opponent + 217) * 0.02;
                            ((float *)frame.risk_factors)[count] = strength_factor * ((float *)frame.risk_factors)[count];
                            break;
                        case 46:
                            high_strength = *(float *)(action_opponent + 217);
                            high_risk = ((float *)frame.risk_factors)[count];
                            *(s8 *)((u32)&frame.severity + count) = *(s8 *)((u32)&frame.severity + count) * 2;
                            ((float *)frame.risk_factors)[count] = high_risk * (high_strength * 0.47619047619047616);
                            break;
                        case 42:
                            strength_factor = *(float *)(action_opponent + 217) * 0.0625;
                            ((float *)frame.risk_factors)[count] = strength_factor * ((float *)frame.risk_factors)[count];
                            break;
                        case 43:
                            middle_strength = *(float *)(action_opponent + 217);
                            middle_risk = ((float *)frame.risk_factors)[count];
                            *(s8 *)((u32)&frame.severity + count) = *(s8 *)((u32)&frame.severity + count) * 2;
                            ((float *)frame.risk_factors)[count] = middle_risk * (middle_strength * 0.5555555555555556);
                            break;
                        case 33:
                            low_strength = *(float *)(action_opponent + 217);
                            low_risk = ((float *)frame.risk_factors)[count];
                            *(s32 *)(&player_action + 2) = *(s8 *)((u32)&frame.severity + count);
                            ((float *)frame.risk_factors)[count] = low_risk * (low_strength * 0.125);
                            *(s8 *)((u32)&frame.severity + count) = (s32)((double)*(s32 *)(&player_action + 2) * 1.1);
                            break;
                        case 40:
                            strength_factor = *(float *)(action_opponent + 217) * 0.125;
                            ((float *)frame.risk_factors)[count] = strength_factor * ((float *)frame.risk_factors)[count];
                            break;
                        case 0:
                            strength_factor = *(float *)(action_opponent + 217) * 0.03571428571428571;
                            ((float *)frame.risk_factors)[count] = strength_factor * ((float *)frame.risk_factors)[count];
                            break;
                        case 20:
                            strength_factor = *(float *)(action_opponent + 217) * 0.06666666666666667;
                            ((float *)frame.risk_factors)[count] = strength_factor * ((float *)frame.risk_factors)[count];
                            break;
                        case 11:
                            strength_factor = *(float *)(action_opponent + 217) * 0.09090909090909091;
                            ((float *)frame.risk_factors)[count] = strength_factor * ((float *)frame.risk_factors)[count];
                            break;
                        default:
                            strength_factor = *(float *)(action_opponent + 217) * 0.2;
                            ((float *)frame.risk_factors)[count] = strength_factor * ((float *)frame.risk_factors)[count];
                            break;
                        }
                    }
                }
                if (((s16 *)&player_action)[count] == 5) {
                    if (injury_candidate->match_agility > 2.0) {
                        number = injury_candidate->match_agility;
                    } else {
                        number = 2.0;
                    }
                    ((float *)frame.risk_factors)[count] = 10.0 / number * ((float *)frame.risk_factors)[count];
                }
                if (random_below(0xc350) < (s32)(((float *)frame.risk_factors)[count] * 10.0)) {
                    if (((s16 *)&player_action)[count] == 5) {
                        s32 injury_category = *(s8 *)((u32)&frame.injury_categories_2 + count);
                        switch (injury_category) {
                        default:
                            agility_injury_roll = random_below(5);
                            switch ((s32)agility_injury_roll) {
                            case 0:
                            case 1:
                            case 2:
                                self->injure_player(9, *(s8 *)((u32)&frame.severity + count), injury_candidate, 0);
                                break;
                            case 3:
                                self->injure_player(6, *(s8 *)((u32)&frame.severity + count), injury_candidate, 0);
                                break;
                            case 4:
                                self->injure_player(10, *(s8 *)((u32)&frame.severity + count), injury_candidate, 0);
                                break;
                            }
                            break;
                        case 10:
                            self->injure_player(10, *(s8 *)((u32)&frame.severity + count), (MatchPlayer *)frame.involved_players[count], 0);
                            return;
                        case 9:
                            self->injure_player(9, *(s8 *)((u32)&frame.severity + count), (MatchPlayer *)frame.involved_players[count], 0);
                            return;
                        case 6:
                            self->injure_player(6, *(s8 *)((u32)&frame.severity + count), (MatchPlayer *)frame.involved_players[count], 0);
                            return;
                        }
                    } else {
                        if (self->ball_height == 4) {
                            s32 forced_culprit = frame.involved_players[count == 0];
                            if (forced_culprit != 0) {
                                self->injure_player(11, *(s8 *)((u32)&frame.severity + count), injury_candidate, forced_culprit);
                                continue;
                            }
                        }
                        s32 contact_category = *(s8 *)((u32)&frame.injury_categories_2 + count);
                        s32 culprit = frame.involved_players[count == 0];
                        if (culprit == 0) {
                            u32 lone_category_index = contact_category - 1;
                            switch ((s32)lone_category_index) {
                            default:
                                lone_injury_roll = random_below(11);
                                switch ((s32)lone_injury_roll) {
                                case 0:
                                case 9:
                                case 10:
                                    self->injure_player(1, *(s8 *)((u32)&frame.severity + count), injury_candidate, 0);
                                    continue;
                                case 1:
                                case 2:
                                case 3:
                                    self->injure_player(3, *(s8 *)((u32)&frame.severity + count), injury_candidate, 0);
                                    continue;
                                case 4:
                                case 5:
                                    self->injure_player(4, *(s8 *)((u32)&frame.severity + count), injury_candidate, 0);
                                    continue;
                                case 6:
                                    self->injure_player(2, *(s8 *)((u32)&frame.severity + count), injury_candidate, 0);
                                    break;
                                case 7:
                                    self->injure_player(2, *(s8 *)((u32)&frame.severity + count), injury_candidate, 0);
                                    break;
                                case 8:
                                    break;
                                default:
                                    continue;
                                }
                                self->injure_player(5, *(s8 *)((u32)&frame.severity + count), injury_candidate, 0);
                                break;
                            case 0:
                                self->injure_player(1, *(s8 *)((u32)&frame.severity + count), (MatchPlayer *)frame.involved_players[count], 0);
                                return;
                            case 2:
                                self->injure_player(3, *(s8 *)((u32)&frame.severity + count), (MatchPlayer *)frame.involved_players[count], 0);
                                return;
                            case 3:
                                self->injure_player(4, *(s8 *)((u32)&frame.severity + count), (MatchPlayer *)frame.involved_players[count], 0);
                                return;
                            case 1:
                                self->injure_player(2, *(s8 *)((u32)&frame.severity + count), (MatchPlayer *)frame.involved_players[count], 0);
                                return;
                            case 4:
                                self->injure_player(5, *(s8 *)((u32)&frame.severity + count), (MatchPlayer *)frame.involved_players[count], 0);
                                return;
                            }
                        } else {
                            u32 paired_category_index = contact_category - 1;
                            switch ((s32)paired_category_index) {
                            default:
                                contact_injury_roll = random_below(9);
                                switch ((s32)contact_injury_roll) {
                                case 0:
                                    self->injure_player(1, *(s8 *)((u32)&frame.severity + count), injury_candidate, culprit);
                                    break;
                                case 1:
                                    self->injure_player(2, *(s8 *)((u32)&frame.severity + count), injury_candidate, culprit);
                                    break;
                                case 2:
                                    self->injure_player(3, *(s8 *)((u32)&frame.severity + count), injury_candidate, culprit);
                                    break;
                                case 3:
                                    self->injure_player(4, *(s8 *)((u32)&frame.severity + count), injury_candidate, culprit);
                                    break;
                                case 4:
                                    self->injure_player(5, *(s8 *)((u32)&frame.severity + count), injury_candidate, culprit);
                                    break;
                                case 5:
                                    self->injure_player(6, *(s8 *)((u32)&frame.severity + count), injury_candidate, culprit);
                                    break;
                                case 6:
                                    self->injure_player(7, *(s8 *)((u32)&frame.severity + count), injury_candidate, culprit);
                                    break;
                                case 7:
                                    self->injure_player(8, *(s8 *)((u32)&frame.severity + count), injury_candidate, culprit);
                                    break;
                                case 8:
                                    self->injure_player(9, *(s8 *)((u32)&frame.severity + count), injury_candidate, culprit);
                                    break;
                                }
                                break;
                            case 0:
                                self->injure_player(1, *(s8 *)((u32)&frame.severity + count), (MatchPlayer *)frame.involved_players[count], frame.involved_players[count == 0]);
                                return;
                            case 2:
                                self->injure_player(3, *(s8 *)((u32)&frame.severity + count), (MatchPlayer *)frame.involved_players[count], frame.involved_players[count == 0]);
                                return;
                            case 3:
                                self->injure_player(4, *(s8 *)((u32)&frame.severity + count), (MatchPlayer *)frame.involved_players[count], frame.involved_players[count == 0]);
                                return;
                            case 1:
                                self->injure_player(2, *(s8 *)((u32)&frame.severity + count), (MatchPlayer *)frame.involved_players[count], frame.involved_players[count == 0]);
                                return;
                            case 4:
                                self->injure_player(5, *(s8 *)((u32)&frame.severity + count), (MatchPlayer *)frame.involved_players[count], frame.involved_players[count == 0]);
                                return;
                            case 5:
                                self->injure_player(6, *(s8 *)((u32)&frame.severity + count), (MatchPlayer *)frame.involved_players[count], frame.involved_players[count == 0]);
                                return;
                            case 6:
                                self->injure_player(7, *(s8 *)((u32)&frame.severity + count), (MatchPlayer *)frame.involved_players[count], frame.involved_players[count == 0]);
                                return;
                            case 7:
                                self->injure_player(8, *(s8 *)((u32)&frame.severity + count), (MatchPlayer *)frame.involved_players[count], frame.involved_players[count == 0]);
                                return;
                            case 8:
                                self->injure_player(9, *(s8 *)((u32)&frame.severity + count), (MatchPlayer *)frame.involved_players[count], frame.involved_players[count == 0]);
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

u32 MatchEng::injure_player(u32 injury_type, u8 severity, MatchPlayer *player, u32 culprit)
{
    s32 result;
    s8 pending_injury;
    s32 random_roll;
    s16 limit;
    double condition;
    MatchPlayer *match_pl;
    float number;
    double condition_2;
    s8 severity_value;
    MatchPlayer *match_pl_2;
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
        match_pl = (MatchPlayer *)*(s32 *)(&severity + 4);
        if (*(s8 *)&injury_type > -1) {
            injury_manager->add_match_knock(match_pl->person, (u32)&injury_type, (u32)&severity);
        }
        match_pl_2 = (MatchPlayer *)*(s32 *)(&severity + 8);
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

// fn_006d0b60 plays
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
    MatchPlayer *player;
    s8 team_index;
    s8 squad_index;
    MatchPlayer *match_pl;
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
        player = (MatchPlayer *)((s32)this + team * 0x22d8 + 0x4796);
        injured_count = 0;
        for (left = 20; left != 0; left--) {
            position_slot = player->position_slot;
            if ((position_slot >= 0 || position_slot == -3) && player->has_pending_injury != 0) {
                injured_count++;
                if (player->is_injured != 0) {
                    if (position_slot >= 0) {
                        squad_index_5 = player->squad_index;
                        team_index_4 = player->get_team_index();
                        this->commentary->add_match_event(0x1f56, this, squad_index_5, team_index_4, -1, -1, 0);
                        this->take_player_off_square(player, (s8)(*(s8 *)(team * 208 + (s32)this + 0x9049) != 0 ? -1 : -2));
                        player->saved_position_slot = player->position_slot;
                        player->position_slot = -2;
                    } else {
                        squad_index_4 = player->squad_index;
                        team_index_3 = player->get_team_index();
                        this->commentary->add_match_event(0x1f57, this, squad_index_4, team_index_3, -1, -1, 0);
                        this->take_player_off_square(player, 0);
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
                    this->commentary->add_match_event(0x1f58, this, squad_index_3, team_index_2, -1, -1, 0);
                }
                match_pl = player->injured_by_player;
                if (match_pl != 0) {
                    squad_index = match_pl->squad_index;
                    squad_index_2 = player->squad_index;
                    team_index = match_pl->get_team_index();
                    this->commentary->add_match_event(0x20f6, this, squad_index_2, player->get_team_index(), squad_index, team_index, 0);
                }
                player->has_pending_injury = 0;
            }
            player = (MatchPlayer *)&player->markers[4];
        }
        if (injured_count != 0) {
            team_offset = team * 208;
            person = (Person *)*(s32 *)(team_offset + (s32)this + 0x904d);
            team_record = team_offset + (s32)this;
            if (person == 0 || !(person->id >= person_count - 16 && person->id < person_count && person->classification != 0 && human_managers->get_holiday_value(person) == 0)
                || *(s8 *)(team_record + 0x904b) != 0
                    && is_national_team((Club *)(team == 0 ? (s32)this->fixture->home_club : (s32)this->fixture->away_club)) == 0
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
                        reserve_2 = fixture_2->away_is_first_team == 0;
                    } else {
                        club_2 = fixture_2->home_club;
                        reserve_2 = fixture_2->home_is_first_team == 0;
                    }
                    own_player_shirt = tactics_manager->find_captain_shirt(club_2, reserve_2, 0);
                    if (*(s8 *)((s32)this + own_player_shirt * 446 + team * 0x22d8 + 0x47af) < 0) {
                        fixture = this->fixture;
                        if (team != 0) {
                            club = fixture->away_club;
                            reserve = fixture->away_is_first_team == 0;
                        } else {
                            club = fixture->home_club;
                            reserve = fixture->home_is_first_team == 0;
                        }
                        tactics_manager->set_captain_from_shirt(club, match_man->find_best_captain_slot(), reserve);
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
    MatchPlayer *best_player;
    MatchPlayer *match_pl;
    MatchPlayer *team_players;
    team_players = (MatchPlayer *)((s32)this + 0x4796);
    s8 squad_player_count = ((Bits0_4 *)&this->fixture->substitute_rules)->field + 11;
    s32 result = (u8)squad_player_count;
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
                    s16 player_score = match_pl->key_tackles * 35 + (u8)match_pl->assists * 125 + (u8)match_pl->goals * 250 + rating_points + (u8)match_pl->key_passes * 50;
                    if (best_player == 0 || player_score > best_score && rating_value >= best_rating) {
                        best_player = match_pl;
                        best_score = player_score;
                        best_rating = rating_value;
                    }
                }
                match_pl = (MatchPlayer *)&match_pl->markers[4];
                count--;
            } while (count != 0);
            result = (u8)squad_player_count;
        }
        team_players = (MatchPlayer *)((s32)team_players + 0x22d8);
    }
    if (best_player != 0) {
        s32 person = best_player->person->id;
        this->man_of_match = person;
        return person;
    }
    return result;
}

// fn_006d10a0 exact
// number 0x00800000

void MatchEng::push_strong_players_forward(s8 team)
{
    s32 player = (s32)this + team * 0x22d8 + 0x4796;
    for (s32 left = 20; left != 0; left--) {
        if (*(s8 *)(player + 25) >= 0) {
            s16 score = (s32)((float)(*(s8 *)(*(s32 *)(player + 109) + 67) * 10) + (float)(*(s8 *)(*(s32 *)(player + 109) + 51) * 10) + (float)(*(s8 *)(*(s32 *)(player + 109) + 39) * 10) + *(float *)(player + 77));
            if ((s8)(((PlayerMatchStats *)player)->get_player_flags() & 1) == 0) {
                if ((s8)(((PlayerMatchStats *)player)->get_player_flags() & 2) != 0) {
                    score += 500;
                } else {
                    if ((s8)(((PlayerMatchStats *)player)->get_player_flags() & 4) != 0) {
                        if ((s16)(((PlayerMatchStats *)player)->get_player_flags() & 2048) == 0 && (s8)(((PlayerMatchStats *)player)->get_player_flags() & 128) == 0) {
                            score -= 1000;
                        } else {
                            score -= 500;
                        }
                    } else {
                        if ((s8)(((PlayerMatchStats *)player)->get_player_flags() & 8) != 0) {
                            if ((s16)(((PlayerMatchStats *)player)->get_player_flags() & 2048) == 0 && (s8)(((PlayerMatchStats *)player)->get_player_flags() & 128) == 0) {
                                score -= 300;
                            }
                        } else {
                            if ((s8)(((PlayerMatchStats *)player)->get_player_flags() & 16) != 0) {
                                score += 1000;
                            } else {
                                if ((s8)(((PlayerMatchStats *)player)->get_player_flags() & 32) != 0) {
                                    score += 2000;
                                }
                            }
                        }
                    }
                }
                if (score > 0x2134) {
                    ((Formation *)(team * 0x18e3 + (s32)this + 0x91e2))->set_slot_flags(*(s8 *)(player + 25), 0x800000, 0);
                }
            }
        }
        player += 446;
    }
}

// fn_006d1210 plays
#pragma optimize("p", on)

void MatchEng::process_fouls(MatchPlayer *player)
{
    s32 composure_factor_bits;
    s8 team;
    s8 reserve;
    MatchFixture *fixture;
    Club *club;
    MatchMan *match_man;
    s32 team_base;
    s32 team_offset;
    s32 team_club;
    Person *team_manager;
    s32 person_total;
    s32 manager_id;
    s8 i;
    PendingFoul *foul;
    PendingFoul *foul_slot;
    s32 foul_offset_base;
    s8 removal_decision;
    s8 discipline_decision;
    s32 players_left;
    MatchPlayer *team_player;
    MatchPlayer *fouling_player;
    double composure_factor;
    s32 seventh_chance_roll;
    s8 comment_decision;
    s32 third_chance_roll;
    s32 ninth_chance_roll;
    s32 commentary_id;
    u32 foul_case;
    s32 random_roll;
    s16 fouled_keeper;
    s32 decision;
    s8 severity;
    if (this->temperament_incident_state == 0) {
        player->apply_temperament_incident(0);
        if (this->temperament_incident_count != 0) {
            this->temperament_incident_state = 1;
            return;
        }
    } else {
        for (i = 0; i < this->temperament_incident_count; i++) {
            foul_offset_base = (s32)this + i;
            foul_slot = (PendingFoul *)(i * 10 + foul_offset_base);
            foul = foul_slot;
            fouled_keeper = ((PlayerMatchStats *)foul_slot->offending_player)->get_player_flags();
            severity = foul->severity;
            *(s8 *)&player = 1;
            commentary_id = -1;
            ((MatchOfficial *)((s32)this + 0xf5b2))->judge_dirty_play(foul->offending_player, foul->field_b5, (u32)&player, *(s8 *)((s32)this + i * 11 + 187), severity, 0, (u32)&composure_factor_bits, 0);
            decision = *(s8 *)&player;
            switch (decision) {
            default:
                if (foul->severity > random_below(7) + 2 && foul->offending_player->position_slot >= 0) {
                    commentary_id = 0x210a;
                    break;
                }
                goto go_on_2;
            case 4:
                commentary_id = 0x1ff8;
                *(s8 *)(foul->offending_player->team_side + (s32)this + 459) = fouled_keeper == 1;
                break;
            case 3:
                commentary_id = 0x1ff7;
                *(s8 *)(foul->offending_player->team_side + (s32)this + 459) = fouled_keeper == 1;
                break;
            case 2:
                commentary_id = 0x1ff9;
                break;
            }
            random_roll = random_below(foul->severity);
            if (random_roll > random_below(20)) {
                this->commentary->add_match_event(0x20f5, this, 0, (s8)(foul->offending_player->team_side == 0), -1, -1, 0);
            }
            this->commentary->add_match_event(0x2109, this, foul->offending_player->squad_index, foul->offending_player->team_side, -1, -1, 0);
            this->commentary->add_match_event(commentary_id, this, foul->offending_player->squad_index, foul->offending_player->team_side, -1, -1, 0);
        go_on_2:;
            foul_case = foul->field_ba - 37;
            switch ((s32)foul_case) {
            default:
                if ((s16)commentary_id > -1) {
                    ninth_chance_roll = random_below(9);
                    if (ninth_chance_roll == 0) {
                        this->commentary->add_match_event(0x20df, this, -1, foul->offending_player->team_side, -1, -1, ninth_chance_roll);
                        third_chance_roll = random_below(3);
                        if (third_chance_roll == 0) {
                            this->commentary->add_match_event(0x20e0, this, -1, foul->offending_player->team_side, -1, -1, third_chance_roll);
                        }
                        comment_decision = *(s8 *)&player;
                        if (comment_decision == 6 || comment_decision == 3 || comment_decision == 4 || comment_decision == 5) {
                            foul->offending_player->has_committed_foul = 1;
                            seventh_chance_roll = random_below(7);
                            if (seventh_chance_roll == 0) {
                                this->commentary->add_match_event(0x20d9, this, -1, foul->offending_player->team_side, -1, -1, seventh_chance_roll);
                            }
                        }
                    }
                    fouling_player = foul->offending_player;
                    composure_factor = *(float *)&composure_factor_bits;
                    team_player = (MatchPlayer *)((s32)this + fouling_player->team_side * 0x22d8 + 0x4796);
                    for (players_left = 20; players_left != 0; players_left--) {
                        if (team_player->person != 0) {
                            if (team_player != fouling_player) {
                                if (team_player->position_slot < 0) {
                                    team_player->scale_composure(composure_factor * 0.16666666666666666 + 0.83);
                                } else {
                                    team_player->scale_composure((composure_factor + 1.0) * 0.5);
                                }
                            } else {
                                team_player->scale_composure(composure_factor);
                            }
                        }
                        team_player = (MatchPlayer *)&team_player->markers[4];
                    }
                    discipline_decision = *(s8 *)&player;
                    if (discipline_decision != 4 && discipline_decision != 3) {
                        foul->offending_player->discipline_for_offence(0);
                        continue;
                    }
                    foul->offending_player->discipline_for_offence(1);
                    remove_player_from_pitch(foul->offending_player, 0);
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
            removal_decision = *(s8 *)&player;
            if (removal_decision == 4 || removal_decision == 3) {
                remove_player_from_pitch(foul->offending_player, 0);
            }
        }
        team = 0;
        this->temperament_incident_count = 0;
        while (team < 2) {
            if (*(s8 *)((s32)this + team + 459) != 0) {
                team_offset = team * 208;
                team_base = team_offset + (s32)this;
                team_manager = (Person *)*(s32 *)(team_offset + (s32)this + 0x904d);
                if (team_manager != 0) {
                    person_total = person_count;
                    manager_id = team_manager->id;
                    if (manager_id >= person_total - 16 && manager_id < person_total && team_manager->classification != 0 && human_managers->get_holiday_value(team_manager) == 0) {
                        if (*(s8 *)(team_base + 0x904b) != 0) {
                            if (team == 0) {
                                team_club = (s32)this->fixture->home_club;
                            } else {
                                team_club = (s32)this->fixture->away_club;
                            }
                            if (is_national_team((Club *)team_club) != 0 || human_managers->is_first_option_set((Person *)*(s32 *)(team_base + 0x904d)) != 0) {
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
                if (*(s8 *)(team_base + 0x9049) != 0) {
                    ((MatchMan *)(team_base + 0x9032))->pick_starting_eleven(1);
                } else {
                    match_man = (MatchMan *)(team_base + 0x9032);
                    match_man->reorder_starting_eleven();
                    fixture = this->fixture;
                    if (team != 0) {
                        club = fixture->away_club;
                        reserve = fixture->away_is_first_team == 0;
                    } else {
                        club = fixture->home_club;
                        reserve = fixture->home_is_first_team == 0;
                    }
                    tactics_manager->set_captain_from_shirt(club, match_man->find_best_captain_slot(), reserve);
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
        this->temperament_incident_state = 2;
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
    s8 other_column_roll;
    s8 other_row_roll;
    s8 *other_player;
    MatchPlayer *other_current_carrier;
    s8 exact_pitch_x;
    s8 column_roll;
    s8 row_roll;
    s8 *square_player;
    MatchPlayer *current_carrier;
    s8 *slot_flag_pointer;
    s32 square_index = 0;
    if (snapshot == 0) {
        REPORT_ERROR(match_eng_source, 0x4383);
    }
    slot_flag_pointer = (s8 *)(snapshot + 7);
    *(s8 *)snapshot = this->ball_column;
    *(s8 *)(snapshot + 1) = this->ball_row;
    for (s32 left = 2; left != 0; left--) {
        s32 count = 11;
        do {
            *slot_flag_pointer = 0;
            slot_flag_pointer += 6;
            count--;
        } while (count != 0);
    }
    s8 column = 0;
    while (1) {
        s8 row = 0;
        s32 pitch_y_numerator = square_index;
        do {
            s8 pitch_x = column * 27 / 9 + 1;
            s8 pitch_y = pitch_y_numerator / 12 + 1;
            *(s32 *)frame.text = 0;
            s32 square = (s32)this + square_index * 90 + column * 12 * 90 + 0x215e;
            *(s32 *)&frame.text[4] = 0;
            frame.text[8] = 0;
            s8 first_team = random_below(2);
            s8 player_index = 0;
            if (*(s8 *)(square + first_team + 88) > 0) {
                exact_pitch_x = pitch_x;
                do {
                    s32 team_base = first_team * 11;
                    square_player = (s8 *)*(s32 *)(square + player_index * 4 + team_base * 4);
                    s8 position_slot = square_player[25];
                    if (position_slot < 0) {
                        REPORT_ERROR(match_eng_source, 0x43a7);
                    } else if ((s32)square_player == (s32)this->ball_carrier) {
                        s32 snapshot_slot = snapshot + position_slot * 6 + team_base * 6;
                        *(s8 *)(snapshot_slot + 2) = exact_pitch_x;
                        *(s8 *)(snapshot_slot + 3) = pitch_y;
                        *(s8 *)(snapshot_slot + 4) = *square_player;
                        *(s16 *)(snapshot_slot + 5) = ((PlayerMatchStats *)square_player)->get_player_flags();
                        *(s8 *)(snapshot_slot + 7) = 1;
                        frame.text[4] = 1;
                    } else {
                        s16 attempt_count = 0;
                        do {
                            column_roll = random_below(3);
                            row_roll = random_below(3);
                            attempt_count++;
                            current_carrier = this->ball_carrier;
                        } while (current_carrier != 0 && current_carrier->pitch_column == column && current_carrier->pitch_row == row && column_roll == 1 && row_roll == column_roll || *(s8 *)((u32)frame.text + row_roll + column_roll * 3) > attempt_count / 50);
                        s32 slot_address = snapshot + position_slot * 6 + team_base * 6;
                        *(s8 *)(slot_address + 2) = column_roll + pitch_x - 1;
                        *(s8 *)(slot_address + 3) = row_roll + pitch_y - 1;
                        *(s8 *)(slot_address + 4) = *square_player;
                        *(s16 *)(slot_address + 5) = ((PlayerMatchStats *)square_player)->get_player_flags();
                        *(s8 *)(slot_address + 7) = 1;
                        *(s8 *)((u32)frame.text + row_roll + column_roll * 3) = 1;
                        exact_pitch_x = pitch_x;
                    }
                    player_index++;
                } while (player_index < *(s8 *)(square + first_team + 88));
            } else {
                exact_pitch_x = pitch_x;
            }
            for (s8 i = 0; i < *(s8 *)(square + (first_team == 0) + 88); i++) {
                s32 other_team_base = first_team == 0 ? 11 : 0;
                other_player = (s8 *)*(s32 *)(square + i * 4 + other_team_base * 4);
                s8 other_position_slot = other_player[25];
                if (other_position_slot < 0) {
                    REPORT_ERROR(match_eng_source, 0x43d0);
                } else if ((s32)other_player == (s32)this->ball_carrier) {
                    s32 other_slot = snapshot + other_position_slot * 6 + other_team_base * 6;
                    *(s8 *)(other_slot + 2) = exact_pitch_x;
                    *(s8 *)(other_slot + 3) = pitch_y;
                    *(s8 *)(other_slot + 4) = *other_player;
                    *(s16 *)(other_slot + 5) = ((PlayerMatchStats *)other_player)->get_player_flags();
                    *(s8 *)(other_slot + 7) = 1;
                    frame.text[4] = 1;
                } else {
                    s16 other_attempt_count = 0;
                    do {
                        other_column_roll = random_below(3);
                        other_row_roll = random_below(3);
                        other_attempt_count++;
                        other_current_carrier = this->ball_carrier;
                    } while (other_current_carrier != 0 && other_current_carrier->pitch_column == column && other_current_carrier->pitch_row == row && other_column_roll == 1 && other_row_roll == other_column_roll || *(s8 *)((u32)frame.text + other_row_roll + other_column_roll * 3) > other_attempt_count / 50);
                    s32 other_slot_address = snapshot + other_position_slot * 6 + other_team_base * 6;
                    *(s8 *)(other_slot_address + 2) = other_column_roll + pitch_x - 1;
                    *(s8 *)(other_slot_address + 3) = other_row_roll + pitch_y - 1;
                    *(s8 *)(other_slot_address + 4) = *other_player;
                    *(s16 *)(other_slot_address + 5) = ((PlayerMatchStats *)other_player)->get_player_flags();
                    *(s8 *)(other_slot_address + 7) = 1;
                    *(s8 *)((u32)frame.text + other_row_roll + other_column_roll * 3) = 1;
                    exact_pitch_x = pitch_x;
                }
            }
            row++;
            square_index++;
            pitch_y_numerator += 36;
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
    s8 scale_staff_attribute(s32, s32);  // fn_00544410
    void update_player_reputation(s32, s32, s32, s32, s32, float, s32, s32);  // fn_006d26b0
    void update_manager_reputation(s32, s32, s32, s32, float, s32, s32);  // fn_006d3610
    s32 update_club_reputation(s32, s32, float, s32, s32);  // fn_006d3de0
}

s32 rate_match_performances(MatchEng *engine)
{
    u8 incident_record[28];
    s8 side;
    s32 check_result;
    float team_rating;
    double adjusted_team_rating;
    double venue_adjusted_rating;
    double average_rating;
    s32 total_minutes;
    s8 minutes_played;
    s8 entry_minute;
    MatchPerformance *match_performance;
    s8 squad_slot;
    s8 current_slot;
    s8 other_exit_minute;
    s8 exit_minute;
    s32 weighted_rating_total;
    s32 rated_team_club;
    MatchFixture *rating_fixture;
    Person *opposing_club;
    s32 team_club;
    Person *venue_check_club;
    MatchFixture *venue_fixture;
    LinkedList *unrest_incident_list;
    s32 unhappy_player_id;
    Person *unhappy_player;
    Person *unhappy_player_club;
    s32 restraint_roll;
    s32 unrest_chance;
    s32 unrest_reduction;
    s8 temperament_level;
    s8 *unhappy_person;
    s8 professionalism_level;
    s32 opponent_if_favourite;
    s32 opponent_if_disliked;
    s32 opponent_if_favoured;
    Club *away_or_opponent_club;
    Club *home_side_club;
    MatchFixture *home_first_fixture;
    MatchFixture *away_first_fixture;
    Club *third_rival_candidate;
    Club *third_rival_owner;
    Club *second_rival_candidate;
    Club *second_rival_owner;
    Club *first_rival_candidate;
    Club *first_rival_owner;
    LinkedList *conduct_incident_list;
    s32 misbehaving_player_id;
    Person *misbehaving_player;
    Person *misbehaving_player_club;
    MatchFixture *incident_club_fixture;
    s32 ambition_roll;
    s8 limit;
    s8 *misbehaving_person;
    double number_5;
    s32 temperament_roll;
    s32 first_chance_roll;
    MatchFixture *live_fixture;
    Club *club_contract;
    Club *match_competition;
    MatchFixture *contract_fixture;
    Club *manager_check_club;
    Person *present_team_club;
    Club *contract_club;
    MatchFixture *played_fixture;
    s32 human_check_club;
    MatchFixture *performance_fixture;
    Person *other_club;
    s32 own_club;
    Person *person;
    s8 j;
    RatedPerformer *rated_performer;
    s32 no_staff_id;
    s8 *involved_performance;
    s8 team_index;
    s8 found_slot;
    s16 incident_type;
    s32 second_team_cursor;
    Person *incident_person;
    s32 first_team_cursor;
    Person *home_assistant;
    MatchFixture *incident_fixture;
    NonPlayer *home_assistant_staff;
    s8 home_side_goals;
    s8 away_side_goals;
    s16 player_reputation;
    s32 reputation_threshold;
    Person *away_assistant;
    s32 judgement_roll;
    NonPlayer *away_assistant_staff;
    s8 home_goals_scored;
    s8 away_goals_scored;
    LinkedList *performer_list;
    MatchFixture *match_fixture;
    no_staff_id = -1;
    performer_list = engine->rated_performer_list;
    if (performer_list != 0 && match_incident_list != 0) {
        match_fixture = engine->fixture;
        if (match_fixture != 0 && match_fixture->home_is_first_team != 0) {
            performer_list->current_node = performer_list->head_node;
            for (j = 0; j < engine->rated_performer_list->item_count; j++) {
                rated_performer = (RatedPerformer *)engine->rated_performer_list->next_item();
                if (rated_performer == 0) {
                    break;
                }
                incident_type = rated_performer->field_13;
                if (incident_type != 130) {
                    if (incident_type == 30) {
                        incident_fixture = engine->fixture;
                        if (rated_performer->field_d != 0) {
                            home_goals_scored = incident_fixture->home_goals;
                            away_goals_scored = incident_fixture->away_goals;
                            if (away_goals_scored >= home_goals_scored && (away_goals_scored != home_goals_scored || (double)incident_fixture->away_club->reputation * 0.7 <= (double)incident_fixture->home_club->reputation)) {
                                continue;
                            }
                            away_assistant = incident_fixture->away_club->assistant_manager;
                            if (away_assistant != 0) {
                                away_assistant_staff = away_assistant->non_player;
                                if (away_assistant_staff != 0) {
                                    judgement_roll = random_below(here::scale_staff_attribute((s32)away_assistant_staff, away_assistant_staff->judgement));
                                    if (judgement_roll > random_below(20) && away_assistant->non_player->discipline > 5) {
                                        rated_performer->field_e = 1;
                                        rated_performer->field_f = away_assistant->id;
                                        no_staff_id = -1;
                                        match_incident_list->append_item((s32)rated_performer, 25);
                                        continue;
                                    }
                                    player_reputation = persons[rated_performer->person_id].player->current_reputation;
                                    reputation_threshold = clubs[rated_performer->club_id].reputation - random_below(1000);
                                    if (player_reputation <= reputation_threshold + random_below(1000) && player_reputation <= 0x1b58) {
                                        no_staff_id = -1;
                                        continue;
                                    }
                                    rated_performer->field_e = 0;
                                    no_staff_id = -1;
                                    goto go_on_2;
                                }
                            }
                            continue;
                        }
                        away_side_goals = incident_fixture->away_goals;
                        home_side_goals = incident_fixture->home_goals;
                        if (away_side_goals <= home_side_goals && (away_side_goals != home_side_goals || (double)incident_fixture->home_club->reputation * 0.6 <= (double)incident_fixture->away_club->reputation)) {
                            continue;
                        }
                        home_assistant = incident_fixture->home_club->assistant_manager;
                        if (home_assistant != 0) {
                            home_assistant_staff = home_assistant->non_player;
                            if (home_assistant_staff != 0) {
                                if (random_below(here::scale_staff_attribute((s32)home_assistant_staff, home_assistant_staff->judgement)) > 5 && home_assistant->non_player->discipline > 5) {
                                    rated_performer->field_e = 1;
                                    rated_performer->field_f = home_assistant->id;
                                    match_incident_list->append_item((s32)rated_performer, 25);
                                    continue;
                                }
                                if (persons[rated_performer->person_id].player->current_reputation <= clubs[rated_performer->club_id].reputation || random_below(4) != 0) {
                                    match_incident_list->append_item((s32)rated_performer, 25);
                                    continue;
                                }
                            } else {
                                continue;
                            }
                        } else {
                            continue;
                        }
                    } else {
                        incident_person = &persons[rated_performer->person_id];
                        if (incident_person != 0) {
                            found_slot = 0;
                            first_team_cursor = (s32)engine + 0x47af;
                            while (found_slot < 20) {
                                if (*(s32 *)(first_team_cursor + 80) == (s32)incident_person && *(s8 *)first_team_cursor >= 0) {
                                    if (found_slot != -1) {
                                        team_index = 0;
                                        goto go_on;
                                    }
                                    break;
                                }
                                found_slot++;
                                first_team_cursor += 446;
                            }
                            if (incident_person != 0) {
                                found_slot = 0;
                                second_team_cursor = (s32)&engine->field_6a87;
                                while (found_slot < 20) {
                                    if (*(s32 *)(second_team_cursor + 80) == (s32)incident_person && *(s8 *)second_team_cursor >= 0) {
                                        if (found_slot != -1) {
                                            team_index = 1;
                                            goto go_on;
                                        }
                                        break;
                                    }
                                    found_slot++;
                                    second_team_cursor += 446;
                                }
                            }
                            continue;
                            go_on:;
                            involved_performance = (s8 *)((s32)engine + found_slot * 446 + team_index * 0x22d8 + 0x4796);
                            if (involved_performance != 0) {
                                if (incident_type == 6) {
                                    if (involved_performance[36] != 2) {
                                        if (involved_performance[35] == 0) {
                                            continue;
                                        }
                                    }
                                } else if (involved_performance[27] >= 7 || random_below(involved_performance[23]) != 0) {
                                    continue;
                                }
                            } else {
                                continue;
                            }
                        } else {
                            continue;
                        }
                    }
                    rated_performer->field_e = 0;
                    go_on_2:;
                    rated_performer->field_f = no_staff_id;
                }
                match_incident_list->append_item((s32)rated_performer, 25);
            }
        }
    }
    for (side = 0; side < 2; side++) {
        squad_slot = 0;
        total_minutes = 0;
        weighted_rating_total = 0;
        while (squad_slot < 20) {
            match_performance = (MatchPerformance *)((s32)engine + squad_slot * 446 + side * 0x22d8 + 0x4796);
            if (squad_slot <= 10 || match_performance->field_1f != -1) {
                person = match_performance->person;
                current_slot = squad_slot;
                if (person != 0) {
                    current_slot = squad_slot;
                    if (match_performance->field_6d != 0) {
                        current_slot = squad_slot;
                        if (person->id < person_count) {
                            performance_fixture = engine->fixture;
                            if (side == 0) {
                                other_club = (Person *)performance_fixture->away_club;
                                own_club = (s32)performance_fixture->home_club;
                            } else {
                                other_club = (Person *)performance_fixture->home_club;
                                own_club = (s32)performance_fixture->away_club;
                            }
                            here::update_player_reputation((s32)match_performance, (s32)person, own_club, (s32)other_club, (s32)performance_fixture, (double)match_performance->rating, engine->match_mode, 1);
                            if (match_incident_list != 0) {
                                if (side != 0) {
                                    human_check_club = (s32)engine->fixture->away_club;
                                } else {
                                    human_check_club = (s32)engine->fixture->home_club;
                                }
                                if (is_national_team((Club *)human_check_club) == 0) {
                                    played_fixture = engine->fixture;
                                    if (played_fixture->home_is_first_team != 0) {
                                        if (side != 0) {
                                            contract_club = played_fixture->away_club;
                                        } else {
                                            contract_club = played_fixture->home_club;
                                        }
                                        club_contract = (Club *)contract_manager_2->find_contract_with_club(match_performance->person, contract_club);
                                        if (club_contract != 0) {
                                            contract_fixture = engine->fixture;
                                            if (side != 0) {
                                                present_team_club = (Person *)contract_fixture->away_club;
                                            } else {
                                                present_team_club = (Person *)contract_fixture->home_club;
                                            }
                                            if (present_team_club != 0) {
                                                if (side != 0) {
                                                    manager_check_club = (Club *)((s32)contract_fixture->away_club);
                                                } else {
                                                    manager_check_club = (Club *)((s32)contract_fixture->home_club);
                                                }
                                                if ((s32)match_performance->person != (s32)manager_check_club->manager) {
                                                    match_competition = (Club *)contract_fixture->competition;
                                                    if (match_competition != 0 && friendly_manager->is_any_friendly_competition((Competition *)match_competition) == 0 && match_performance->field_20 != -1 && match_performance->field_22 == -1 && club_contract->short_name[5] > 0 && *(s16 *)(match_performance->field_6d + 11) > 0x109a) {
                                                        live_fixture = engine->fixture;
                                                        if (live_fixture != 0 && live_fixture->home_is_first_team != 0) {
                                                            first_chance_roll = random_below((s32)match_performance->field_1a2);
                                                            if (first_chance_roll > random_below(100)) {
                                                                temperament_roll = random_below(match_performance->person->temperament);
                                                                if (temperament_roll < random_below(10)) {
                                                                    number_5 = match_performance->field_4d;
                                                                    if ((double)(random_below(1500) + 0x1d4c) < number_5) {
                                                                        misbehaving_person = (s8 *)match_performance->person;
                                                                        limit = misbehaving_person[91];
                                                                        if (limit < 6 && misbehaving_person[87] > 10) {
                                                                            ambition_roll = random_below(misbehaving_person[87]);
                                                                            if (random_below(limit) < ambition_roll) {
                                                                                incident_club_fixture = engine->fixture;
                                                                                *(s8 *)&incident_record[14] = 0;
                                                                                *(s32 *)&incident_record[15] = -1;
                                                                                if (side != 0) {
                                                                                    misbehaving_player_club = (Person *)incident_club_fixture->away_club;
                                                                                } else {
                                                                                    misbehaving_player_club = (Person *)incident_club_fixture->home_club;
                                                                                }
                                                                                misbehaving_player = match_performance->person;
                                                                                *(s32 *)&incident_record[4] = misbehaving_player_club->id;
                                                                                *(s8 *)&incident_record[12] = 0;
                                                                                misbehaving_player_id = misbehaving_player->id;
                                                                                *(s8 *)&incident_record[13] = side;
                                                                                conduct_incident_list = match_incident_list;
                                                                                *(s32 *)incident_record = misbehaving_player_id;
                                                                                *(s16 *)&incident_record[19] = 10;
                                                                                *(s32 *)&incident_record[8] = 0x4000000;
                                                                                conduct_incident_list->append_item((u32)incident_record, 25);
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
                                        unrest_reduction = match_performance->field_31;
                                        unrest_chance = -unrest_reduction;
                                        if (side != 0) {
                                            away_first_fixture = engine->fixture;
                                            away_or_opponent_club = away_first_fixture->away_club;
                                            home_side_club = away_first_fixture->home_club;
                                            first_rival_owner = away_or_opponent_club;
                                            first_rival_candidate = home_side_club;
                                        } else {
                                            home_first_fixture = engine->fixture;
                                            home_side_club = home_first_fixture->home_club;
                                            away_or_opponent_club = home_first_fixture->away_club;
                                            first_rival_owner = home_side_club;
                                            first_rival_candidate = away_or_opponent_club;
                                        }
                                        if (first_rival_owner->rivals[0] != first_rival_candidate) {
                                            if (side != 0) {
                                                second_rival_candidate = home_side_club;
                                                second_rival_owner = away_or_opponent_club;
                                            } else {
                                                second_rival_owner = home_side_club;
                                                second_rival_candidate = away_or_opponent_club;
                                            }
                                            if (second_rival_owner->rivals[1] != second_rival_candidate) {
                                                if (side != 0) {
                                                    third_rival_owner = away_or_opponent_club;
                                                    third_rival_candidate = home_side_club;
                                                } else {
                                                    third_rival_owner = home_side_club;
                                                    third_rival_candidate = away_or_opponent_club;
                                                }
                                                if (third_rival_owner->rivals[2] == third_rival_candidate) {
                                                    unrest_chance = -unrest_reduction + 10;
                                                }
                                            } else {
                                                unrest_chance = -unrest_reduction + 10;
                                            }
                                        } else {
                                            unrest_chance = -unrest_reduction + 10;
                                        }
                                        if (side != 0) {
                                            away_or_opponent_club = home_side_club;
                                        }
                                        if (does_club_dislike_person(match_performance->person, away_or_opponent_club) != 0) {
                                            unrest_chance += 10;
                                        } else {
                                            if (side == 0) {
                                                opponent_if_favoured = (s32)engine->fixture->away_club;
                                            } else {
                                                opponent_if_favoured = (s32)engine->fixture->home_club;
                                            }
                                            if (does_club_favour_person(match_performance->person, (Club *)opponent_if_favoured) != 0) {
                                                unrest_chance -= 10;
                                            }
                                        }
                                        if (side == 0) {
                                            opponent_if_disliked = (s32)engine->fixture->away_club;
                                        } else {
                                            opponent_if_disliked = (s32)engine->fixture->home_club;
                                        }
                                        if (is_disliked_club(match_performance->person, (Club *)opponent_if_disliked) != 0) {
                                            unrest_chance += 10;
                                        } else {
                                            if (side == 0) {
                                                opponent_if_favourite = (s32)engine->fixture->away_club;
                                            } else {
                                                opponent_if_favourite = (s32)engine->fixture->home_club;
                                            }
                                            if (is_favourite_club(match_performance->person, (Club *)opponent_if_favourite) != 0) {
                                                unrest_chance -= 20;
                                            }
                                        }
                                        unhappy_person = (s8 *)match_performance->person;
                                        professionalism_level = unhappy_person[91];
                                        if (professionalism_level < 6) {
                                            temperament_level = unhappy_person[93];
                                            if (temperament_level < 10) {
                                                restraint_roll = random_below(unhappy_person[90] * professionalism_level * temperament_level * 100 + 2000);
                                                if (restraint_roll < random_below(unrest_chance + 50)) {
                                                    *(s8 *)&incident_record[14] = 0;
                                                    *(s32 *)&incident_record[15] = -1;
                                                    if (side != 0) {
                                                        unhappy_player_club = (Person *)engine->fixture->away_club;
                                                    } else {
                                                        unhappy_player_club = (Person *)engine->fixture->home_club;
                                                    }
                                                    unhappy_player = match_performance->person;
                                                    *(s32 *)&incident_record[4] = unhappy_player_club->id;
                                                    *(s8 *)&incident_record[12] = 0;
                                                    unhappy_player_id = unhappy_player->id;
                                                    *(s8 *)&incident_record[13] = side;
                                                    unrest_incident_list = match_incident_list;
                                                    *(s32 *)incident_record = unhappy_player_id;
                                                    *(s16 *)&incident_record[19] = 11;
                                                    *(s32 *)&incident_record[8] = 0;
                                                    unrest_incident_list->append_item((u32)incident_record, 25);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            current_slot = squad_slot;
                        }
                    }
                }
                if (engine->match_mode != 0) {
                    if (current_slot < 11) {
                        minutes_played = 90;
                        total_minutes += minutes_played;
                        weighted_rating_total += match_performance->rating * minutes_played;
                        squad_slot = current_slot;
                        squad_slot++;
                        continue;
                    }
                } else if (current_slot < 11) {
                    minutes_played = match_performance->field_21;
                    if (minutes_played <= -1) {
                        minutes_played = match_performance->field_20;
                        if (minutes_played <= -1) {
                            minutes_played = engine->match_clock / 11;
                            goto go_on_5;
                        }
                    }
                    squad_slot = current_slot;
                    if (minutes_played != 0) {
                        total_minutes += minutes_played;
                        weighted_rating_total += match_performance->rating * minutes_played;
                        squad_slot = current_slot;
                    }
                    squad_slot++;
                    continue;
                }
                entry_minute = match_performance->field_1f;
                if (entry_minute == -1) {
                    squad_slot = current_slot;
                    squad_slot++;
                    continue;
                }
                exit_minute = match_performance->field_21;
                if (exit_minute > -1) {
                    minutes_played = exit_minute - entry_minute;
                    squad_slot = current_slot;
                    if (minutes_played != 0) {
                        total_minutes += minutes_played;
                        weighted_rating_total += match_performance->rating * minutes_played;
                        squad_slot = current_slot;
                    }
                    squad_slot++;
                    continue;
                }
                other_exit_minute = match_performance->field_20;
                if (other_exit_minute > -1) {
                    minutes_played = other_exit_minute - entry_minute;
                    squad_slot = current_slot;
                    if (minutes_played != 0) {
                        total_minutes += minutes_played;
                        weighted_rating_total += match_performance->rating * minutes_played;
                        squad_slot = current_slot;
                    }
                    squad_slot++;
                    continue;
                }
                minutes_played = engine->match_clock / 11 - entry_minute;
                go_on_5:;
                current_slot = squad_slot;
                squad_slot = current_slot;
                if (minutes_played != 0) {
                    total_minutes += minutes_played;
                    weighted_rating_total += match_performance->rating * minutes_played;
                    squad_slot = current_slot;
                }
            }
            squad_slot++;
        }
        if (total_minutes != 0) {
            venue_fixture = engine->fixture;
            if (side != 0) {
                venue_check_club = (Person *)venue_fixture->away_club;
            } else {
                venue_check_club = (Person *)venue_fixture->home_club;
            }
            average_rating = (double)weighted_rating_total / (double)total_minutes;
            if ((s32)venue_fixture->stadium == (s32)venue_check_club->non_player) {
                venue_adjusted_rating = average_rating - 0.1;
            } else {
                venue_adjusted_rating = average_rating + 0.2;
            }
            adjusted_team_rating = venue_adjusted_rating;
        }
        rating_fixture = engine->fixture;
        if (side == 0) {
            opposing_club = (Person *)rating_fixture->away_club;
            team_club = (s32)rating_fixture->home_club;
        } else {
            opposing_club = (Person *)rating_fixture->home_club;
            team_club = (s32)rating_fixture->away_club;
        }
        team_rating = adjusted_team_rating;
        here::update_manager_reputation(side * 208 + (s32)engine + 0x9032, team_club, (s32)opposing_club, (s32)rating_fixture, team_rating, engine->match_mode, 1);
        if (side != 0) {
            rated_team_club = (s32)engine->fixture->away_club;
        } else {
            rated_team_club = (s32)engine->fixture->home_club;
        }
        check_result = is_national_team((Club *)rated_team_club);
        if (check_result == 0) {
            check_result = here::update_club_reputation((s32)engine, side, team_rating, engine->match_mode, 1);
        }
    }
    return (u8)side;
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
    s32 is_major_international_tournament(s32);  // fn_0076d940
};

MatchPerformance *update_player_reputation(MatchPerformance *record, Person *person, Club *club, Person *opponent, RegistrationFixture *fixture, float rating, s8 extra_a, s8 extra_b)
{
    Player *player;
    s16 stored_world_reputation;
    s16 world_floor_short;
    s32 world_floor;
    double rating_bonus;
    float adjusted_rating;
    s16 great_game_opposing_reputation;
    double world_floor_gain;
    double stage_floor_gain;
    s16 good_game_opposing_reputation;
    double human_floor_gain;
    s16 top_opponent_reputation;
    double world_floor_bonus;
    s32 new_world_reputation;
    double limited_world;
    float world_goal;
    s16 ability_bounded_world;
    s16 ceiling_bounded_world;
    s32 blended_world;
    s32 old_world_unsigned;
    s16 old_world_reputation;
    Player *player_2;
    s16 old_home_reputation;
    s32 importance_ceiling;
    s32 importance_unsigned;
    s8 importance;
    s16 competition_reputation;
    s32 world_weight;
    s8 special_world_level;
    s8 stage_world_level;
    s8 human_world_level;
    s16 world_target;
    double reputation_change;
    double rating_difference;
    double average_rating;
    double *player_stats_2;
    s32 starting_world_reputation;
    Player *player_3;
    s16 boosted_target;
    double average_rating_for_penalty;
    double *player_stats_3;
    double average_rating_for_target;
    double *player_stats_4;
    s32 world_ability_maximum;
    s32 current_ability;
    s32 world_ability_minimum;
    float world_reputation_float;
    float world_step_factor;
    s16 stored_home_reputation;
    s16 home_floor_short;
    s32 home_floor;
    s32 current_floor;
    double stage_home_gain;
    double human_home_gain;
    s32 new_home_reputation;
    double limited_home;
    float home_goal;
    s16 ability_bounded_home;
    s16 ceiling_bounded_home;
    s16 ceiling_for_home;
    s32 home_weight_wide;
    s32 home_weight;
    s8 local_home_level;
    s8 foreign_home_level;
    s32 home_weighted_sum;
    s16 home_target;
    s32 starting_home_reputation;
    s32 home_ability_maximum;
    s32 ability_minimum;
    float home_reputation_float;
    float home_step_factor;
    s16 stored_current_reputation;
    s16 current_floor_short;
    double stage_current_gain;
    double human_current_gain;
    s32 new_current_reputation;
    double limited_current;
    float current_goal;
    s16 ability_bounded_current;
    s16 ceiling_bounded_current;
    s32 blended_current;
    s32 old_current_unsigned;
    s16 old_current_reputation;
    s32 current_weight;
    s8 current_level;
    s16 current_target;
    s32 starting_current_wide;
    s16 starting_current_reputation;
    s32 current_ability_maximum;
    float current_reputation_float;
    float current_step_factor;
    s16 squad_status_minimum;
    float age_factor;
    float capped_age;
    u32 contract_status_index;
    Club *contract;
    s32 compared_world;
    s32 world_ceiling;
    s16 home_ceiling;
    s32 compared_current;
    s16 current_ceiling;
    s16 blended_current_wide;
    s32 morale_roll;
    s32 limit;
    s16 morale_change;
    double number_28;
    s32 current_change;
    double scaled_change;
    s32 current_divisor;
    s16 morale_change_limit;
    float change_to_soften;
    s32 is_local;
    s16 disliked_staff;
    s16 club_competition_name_id;
    s16 disliked_staff_2;
    s16 human_competition_name_id;
    NationalTeams *competition_manager_2;
    Block150 *competition;
    Nation *nation;
    NationalTeams *competition_manager_3;
    if (((Preferences *)fixture)->id == -2) {
        importance = 5;
    } else {
        if (fixture->home_uses_first_team != 0) {
            importance = (*(s16 *)((s32)opponent + 128) / 500 + *(s16 *)&((Club *)fixture->competition)->stadium) / 2;
        } else {
            competition_manager_3 = competition_manager;
            if (competition_manager_3 != 0 && ((T *)competition_manager_3)->is_major_international_tournament((s32)fixture->competition) != 0) {
                competition_reputation = *(s16 *)&((Club *)fixture->competition)->stadium;
                importance = competition_reputation;
                if (competition_reputation <= 15) {
                    importance = 15;
                }
            } else {
                importance = *(s8 *)&((Club *)fixture->competition)->stadium;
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
    current_level = person->player->current_reputation / 1000 + 16;
    if (current_level < 22) {
        current_level = 22;
    }
    importance_unsigned = (u16)importance;
    current_weight = (u16)current_level - importance;
    if (is_national_team(club) == 0) {
        if (((Preferences *)fixture)->id == -2) {
            nation = club->nation;
            if (nation != 0 && nation == person->nation) {
                goto go_on_2;
            }
        }
        competition = (Block150 *)fixture->competition;
        if ((competition == 0 || competition->nation != person->nation) && club->nation != person->nation) {
            foreign_home_level = person->player->home_reputation / 1000 + 16;
            if (foreign_home_level < 22) {
                foreign_home_level = 22;
            }
            home_weight = ((s16)(-(importance * 10) + 202) + (s16)(foreign_home_level - importance)) / 2;
            is_local = 0;
            if ((s16)home_weight < 4) {
                home_weight = 4;
                is_local = 0;
            }
            goto go_on_3;
        }
    }
    go_on_2:;
    is_local = 1;
    local_home_level = person->player->home_reputation / 1000 + 16;
    if (local_home_level < 22) {
        local_home_level = 22;
    }
    home_weight = (u16)local_home_level - importance;
    go_on_3:;
    if (is_national_team(club) != 0) {
        human_world_level = person->player->world_reputation / 1000 + 16;
        if (human_world_level < 21) {
            human_world_level = 21;
        }
        world_weight = (u16)human_world_level - importance;
        world_floor = 1;
        home_floor = 1;
        current_floor = 1;
        if (fixture->field_3a == 10) {
            competition_manager_2 = competition_manager;
            world_floor = 1;
            home_floor = 1;
            current_floor = 1;
            if (competition_manager_2 != 0) {
                world_floor = 1;
                home_floor = 1;
                current_floor = 1;
                if (((T *)competition_manager_2)->is_major_international_tournament((s32)fixture->competition) != 0) {
                    world_floor = 1;
                    home_floor = 1;
                    current_floor = 1;
                    if (*(s16 *)&((Club *)fixture->competition)->stadium >= 17) {
                        world_floor = 1;
                        home_floor = 1;
                        current_floor = 1;
                        if (adjusted_rating >= 7.0) {
                            top_opponent_reputation = *(s16 *)((s32)opponent + 128);
                            world_floor = 1;
                            home_floor = 1;
                            current_floor = 1;
                            if (top_opponent_reputation > 0x157c) {
                                human_competition_name_id = fixture->field_32;
                                if (human_competition_name_id != 1055 && human_competition_name_id != 1056 && human_competition_name_id != 1057 && human_competition_name_id != 1058 && human_competition_name_id != 1059 && human_competition_name_id != 1060 && human_competition_name_id != 1061 && human_competition_name_id != 1062) {
                                    disliked_staff_2 = fixture->field_30;
                                    if (disliked_staff_2 != 140) {
                                        if (disliked_staff_2 == 20) {
                                            world_floor_bonus = (double)(top_opponent_reputation - 0x1194) * (adjusted_rating - 6.5);
                                            if (world_floor_bonus >= 7500.0) {
                                                world_floor_bonus = 7500.0;
                                            }
                                        } else if (disliked_staff_2 == 120) {
                                            world_floor_bonus = (double)(top_opponent_reputation - 4000) * (adjusted_rating - 6.5);
                                            if (world_floor_bonus >= 7750.0) {
                                                world_floor_bonus = 7750.0;
                                            }
                                        } else if (disliked_staff_2 == 130) {
                                            world_floor_bonus = (double)(top_opponent_reputation - 4000) * (adjusted_rating - 6.5);
                                            if (world_floor_bonus >= 8000.0) {
                                                world_floor_bonus = 8000.0;
                                            }
                                        } else {
                                            world_floor = 1;
                                            home_floor = 1;
                                            current_floor = 1;
                                            if (disliked_staff_2 == 150) {
                                                world_floor_bonus = (double)(top_opponent_reputation - 4000) * (adjusted_rating - 6.0);
                                                if (world_floor_bonus >= 8500.0) {
                                                    world_floor_bonus = 8500.0;
                                                }
                                            } else {
                                                goto go_on_6;
                                            }
                                        }
                                        world_floor = (s32)world_floor_bonus;
                                        home_floor = world_floor;
                                        current_floor = world_floor;
                                        goto go_on_6;
                                    }
                                }
                                human_floor_gain = (double)(top_opponent_reputation - 0x1194) * (adjusted_rating - 7.0);
                                if (human_floor_gain < 7000.0) {
                                    human_current_gain = human_floor_gain;
                                } else {
                                    human_current_gain = 7000.0;
                                }
                                current_floor = (s32)human_current_gain;
                                if (is_local != 0) {
                                    if (human_floor_gain < 7000.0) {
                                        human_home_gain = human_floor_gain;
                                    } else {
                                        human_home_gain = 7000.0;
                                    }
                                } else {
                                    human_home_gain = human_floor_gain * 0.6666666666666666;
                                    if (human_home_gain >= 5500.0) {
                                        human_home_gain = 5500.0;
                                    }
                                }
                                home_floor = (s32)human_home_gain;
                                world_floor_gain = human_floor_gain * 0.6666666666666666;
                                if (!(world_floor_gain >= 5500.0)) {
                                    world_floor = (s32)world_floor_gain;
                                } else {
                                    world_floor_gain = 5500.0;
                                    world_floor = (s32)world_floor_gain;
                                }
                            }
                        }
                    }
                }
            }
        }
    } else {
        if (fixture->field_3a == 8) {
            club_competition_name_id = fixture->field_32;
            if (club_competition_name_id != 1085 && club_competition_name_id != 1086 && club_competition_name_id != 1087 && club_competition_name_id != 1088 && club_competition_name_id != 1089 && club_competition_name_id != 1090 && club_competition_name_id != 1091 && club_competition_name_id != 1092 && club_competition_name_id != 1093 && club_competition_name_id != 1094 && club_competition_name_id != 1095 && club_competition_name_id != 1096) {
                disliked_staff = fixture->field_30;
                if (disliked_staff == 120 || disliked_staff == 121 || disliked_staff == 122 || disliked_staff == 123 || disliked_staff == 124 || disliked_staff == 130 || disliked_staff == 131 || disliked_staff == 132 || disliked_staff == 133 || disliked_staff == 134 || disliked_staff == 135 || disliked_staff == 150 || disliked_staff == 151 || disliked_staff == 152 || disliked_staff == 153 || disliked_staff == 154 || disliked_staff == 155) {
                    stage_world_level = person->player->world_reputation / 1000 + 16;
                    if (stage_world_level < 21) {
                        stage_world_level = 21;
                    }
                    importance = *(s8 *)&((Club *)fixture->competition)->stadium;
                    world_weight = (u16)stage_world_level - (u16)importance;
                    importance_unsigned = (u16)importance;
                    world_floor = 1;
                    home_floor = 1;
                    current_floor = 1;
                    if (adjusted_rating >= 7.5) {
                        good_game_opposing_reputation = *(s16 *)((s32)opponent + 128);
                        world_floor = 1;
                        home_floor = 1;
                        current_floor = 1;
                        if (good_game_opposing_reputation > 0x157c) {
                            stage_floor_gain = (double)(good_game_opposing_reputation - 0x1194) * (adjusted_rating - 7.0);
                            if (stage_floor_gain < 7000.0) {
                                stage_current_gain = stage_floor_gain;
                            } else {
                                stage_current_gain = 7000.0;
                            }
                            current_floor = (s32)stage_current_gain;
                            if (is_local != 0) {
                                if (stage_floor_gain < 7000.0) {
                                    stage_home_gain = stage_floor_gain;
                                } else {
                                    stage_home_gain = 7000.0;
                                }
                            } else {
                                stage_home_gain = stage_floor_gain * 0.6666666666666666;
                                if (stage_home_gain >= 5500.0) {
                                    stage_home_gain = 5500.0;
                                }
                            }
                            home_floor = (s32)stage_home_gain;
                            world_floor_gain = stage_floor_gain * 0.6666666666666666;
                            if (world_floor_gain >= 5500.0) {
                                world_floor_gain = 5500.0;
                                world_floor = (s32)world_floor_gain;
                            } else {
                                world_floor = (s32)world_floor_gain;
                            }
                        }
                    }
                    goto go_on_6;
                }
            } else {
                special_world_level = person->player->world_reputation / 1000 + 16;
                if (special_world_level < 21) {
                    special_world_level = 21;
                }
                world_weight = (u16)special_world_level - importance + 1;
                world_floor = 1;
                home_floor = 1;
                current_floor = 1;
                if (adjusted_rating >= 8.0) {
                    great_game_opposing_reputation = *(s16 *)((s32)opponent + 128);
                    world_floor = 1;
                    home_floor = 1;
                    current_floor = 1;
                    if (great_game_opposing_reputation > 0x157c) {
                        rating_bonus = (double)(great_game_opposing_reputation - 0x157c) * (adjusted_rating - 8.0);
                        current_floor = (s32)(rating_bonus * 0.5555555555555556);
                        home_floor = current_floor;
                        if (is_local == 0) {
                            home_floor = (s32)(rating_bonus * 0.3333333333333333);
                        }
                        world_floor = (s32)(rating_bonus * 0.3333333333333333);
                    }
                }
                goto go_on_6;
            }
        }
        world_weight = -(importance * 2) - importance * 8 + 202;
        world_floor = 1;
        home_floor = 1;
        current_floor = 1;
    }
    go_on_6:;
    world_floor_short = world_floor;
    home_floor_short = home_floor;
    current_floor_short = current_floor;
    player_stats_2 = (double *)player_stats;
    if (extra_a != 0 && player_stats_2[5] != 0.0) {
        average_rating = player_stats_2[4] / player_stats_2[5];
    } else if (extra_a == 0 && player_stats_2[3] != 0.0) {
        average_rating = player_stats_2[2] / player_stats_2[3];
    } else {
        average_rating = 6.8;
    }
    rating_difference = rating - average_rating;
    if (rating_difference < 0.0) {
        rating_difference = rating_difference * fabs(rating_difference);
    }
    player_3 = person->player;
    starting_home_reputation = player_3->home_reputation;
    reputation_change = ((double)importance * 0.5 + 5.0) * rating_difference * 50.0;
    home_target = (s32)((double)starting_home_reputation + reputation_change);
    starting_current_reputation = player_3->current_reputation;
    starting_current_wide = starting_current_reputation;
    current_target = (s32)((double)starting_current_wide + reputation_change);
    starting_world_reputation = player_3->world_reputation;
    world_target = (s32)((double)starting_world_reputation + reputation_change);
    if (extra_b != 0) {
        player_stats_4 = (double *)player_stats;
        if (extra_a != 0 && player_stats_4[5] != 0.0) {
            average_rating_for_target = player_stats_4[4] / player_stats_4[5];
        } else if (extra_a == 0 && player_stats_4[3] != 0.0) {
            average_rating_for_target = player_stats_4[2] / player_stats_4[3];
        } else {
            average_rating_for_target = 6.8;
        }
        boosted_target = (s32)((double)(importance * 250) * rating / average_rating_for_target);
        if (rating_difference < 0.0) {
            player_stats_3 = (double *)player_stats;
            if (extra_a != 0 && player_stats_3[5] != 0.0) {
                average_rating_for_penalty = player_stats_3[4] / player_stats_3[5];
            } else if (extra_a == 0 && player_stats_3[3] != 0.0) {
                average_rating_for_penalty = player_stats_3[2] / player_stats_3[3];
            } else {
                average_rating_for_penalty = 6.8;
            }
            boosted_target = (s32)((double)boosted_target * rating / average_rating_for_penalty);
        }
        if (boosted_target > current_target) {
            current_target = boosted_target;
        }
        if (boosted_target > home_target) {
            home_target = boosted_target;
        }
        if (boosted_target > world_target) {
            world_target = boosted_target;
        }
    }
    blended_current = (((s16)current_weight - 1) * starting_current_wide + current_target) / (s16)current_weight;
    home_weight_wide = (s16)home_weight;
    home_weighted_sum = (home_weight_wide - 1) * starting_home_reputation + home_target;
    blended_world = (((s16)world_weight - 1) * starting_world_reputation + world_target) / (s16)world_weight;
    if (starting_current_reputation > 1) {
        current_divisor = starting_current_wide;
    } else {
        current_divisor = 1;
    }
    blended_current_wide = blended_current;
    current_change = blended_current_wide - starting_current_wide;
    morale_change_limit = current_change;
    morale_change = (s32)((double)current_change * 300.0 / (double)current_divisor + (rating + 1.0) * 0.5);
    if (morale_change > 0) {
        if (morale_change < current_change) {
            morale_change_limit = morale_change;
        }
        morale_change = random_below(3) + morale_change_limit;
    } else if (morale_change < 0) {
        scaled_change = (double)morale_change * 1.5;
        number_28 = (double)current_change;
        if (scaled_change > number_28) {
            number_28 = scaled_change;
        }
        morale_change = (s32)(number_28 - (double)random_below(3));
    } else {
        goto go_on_10;
    }
    if (morale_change < 0) {
        change_to_soften = (double)morale_change;
        morale_change = (s32)(change_to_soften / ((double)(random_below(person->determination) + 1) * 0.25));
    }
    go_on_10:;
    if (morale_change < -20) {
        limit = -20;
    } else if (morale_change > 20) {
        limit = 20;
    } else {
        limit = morale_change;
    }
    morale_roll = random_below(limit);
    if (record != 0) {
        ((MatchPlayer *)record)->adjust_rating(morale_roll);
    } else {
        adjust_player_morale(person, morale_roll, 1);
    }
    player_2 = person->player;
    old_current_reputation = player_2->current_reputation;
    old_current_unsigned = (u16)old_current_reputation;
    old_home_reputation = player_2->home_reputation;
    old_world_reputation = player_2->world_reputation;
    old_world_unsigned = (u16)old_world_reputation;
    current_step_factor = 2.0 - (double)old_current_reputation * 0.0001;
    home_step_factor = 2.0 - (double)old_home_reputation * 0.0001;
    world_step_factor = 2.0 - (double)old_world_reputation * 0.0001;
    importance_ceiling = importance_unsigned * 300 + 4000;
    ceiling_for_home = importance_ceiling;
    home_ceiling = importance_ceiling;
    current_ceiling = importance_ceiling;
    if ((s16)importance_ceiling <= old_current_reputation) {
        current_ceiling = old_current_reputation;
    }
    if (blended_current_wide >= current_ceiling) {
        blended_current = importance_ceiling;
        if ((s16)importance_ceiling <= old_current_reputation) {
            blended_current = old_current_unsigned;
        }
    }
    current_ability = player_2->current_ability;
    ceiling_bounded_current = blended_current;
    compared_current = ceiling_bounded_current;
    ability_minimum = current_ability * 50 - 3750;
    ability_bounded_home = ability_minimum;
    ability_bounded_current = ability_minimum;
    if (ability_minimum <= compared_current) {
        current_ability_maximum = current_ability * 50 + 2500;
        ability_bounded_current = current_ability_maximum;
        if (current_ability_maximum >= compared_current) {
            ability_bounded_current = ceiling_bounded_current;
        }
    }
    current_reputation_float = (double)old_current_reputation;
    limited_current = current_reputation_float - current_step_factor * 250.0;
    current_goal = (double)ability_bounded_current;
    if (limited_current <= current_goal) {
        limited_current = current_step_factor * 300.0 + current_reputation_float;
        if (limited_current >= current_goal) {
            limited_current = current_goal;
        }
    }
    new_current_reputation = (s32)limited_current;
    if ((s16)importance_ceiling <= old_home_reputation) {
        home_ceiling = old_home_reputation;
    }
    ceiling_bounded_home = home_weighted_sum / home_weight_wide;
    if (ceiling_bounded_home >= home_ceiling) {
        ceiling_bounded_home = ceiling_for_home;
        if ((s16)importance_ceiling <= old_home_reputation) {
            ceiling_bounded_home = old_home_reputation;
        }
    }
    if (ability_minimum <= ceiling_bounded_home) {
        home_ability_maximum = current_ability * 50 + 2500;
        ability_bounded_home = home_ability_maximum;
        if (home_ability_maximum >= ceiling_bounded_home) {
            ability_bounded_home = ceiling_bounded_home;
        }
    }
    home_reputation_float = (double)old_home_reputation;
    limited_home = home_reputation_float - home_step_factor * 250.0;
    home_goal = (double)ability_bounded_home;
    if (limited_home <= home_goal) {
        limited_home = home_step_factor * 375.0 + home_reputation_float;
        if (limited_home >= home_goal) {
            limited_home = home_goal;
        }
    }
    new_home_reputation = (s32)limited_home;
    world_ceiling = importance_ceiling;
    if ((s16)importance_ceiling <= old_world_reputation) {
        world_ceiling = old_world_unsigned;
    }
    if ((s16)blended_world >= (s16)world_ceiling) {
        blended_world = importance_ceiling;
        if ((s16)importance_ceiling <= old_world_reputation) {
            blended_world = old_world_unsigned;
        }
    }
    ceiling_bounded_world = blended_world;
    compared_world = ceiling_bounded_world;
    world_ability_minimum = current_ability * 50 - 0x2710;
    ability_bounded_world = world_ability_minimum;
    if (world_ability_minimum <= compared_world) {
        world_ability_maximum = current_ability * 50 + 1250;
        ability_bounded_world = world_ability_maximum;
        if (world_ability_maximum >= compared_world) {
            ability_bounded_world = ceiling_bounded_world;
        }
    }
    world_reputation_float = (double)old_world_reputation;
    limited_world = world_reputation_float - world_step_factor * 500.0;
    world_goal = (double)ability_bounded_world;
    if (limited_world <= world_goal) {
        limited_world = (double)(importance * 100) * world_step_factor + world_reputation_float;
        if (limited_world >= world_goal) {
            limited_world = world_goal;
        }
    }
    new_world_reputation = (s32)limited_world;
    if (is_national_team(club) == 0 && importance > 10) {
        contract = (Club *)contract_manager_2->find_contract_with_club(person, club);
        if (contract != 0) {
            capped_age = (double)*(s8 *)&person->age;
            if (19.0 < capped_age) {
                capped_age = 19.0;
            }
            age_factor = pow(capped_age * 0.05263157894736842, 3.0) * 0.5;
            contract_status_index = (s8)((Bits4_4 *)&contract->short_name[23])->field - 1;
            switch ((s32)contract_status_index) {
            case 0:
                squad_status_minimum = (s32)((double)club->reputation * age_factor * 1.2);
                break;
            case 1:
                squad_status_minimum = (s32)((double)club->reputation * age_factor * 1.1);
                break;
            case 2:
                squad_status_minimum = (s32)((double)club->reputation * age_factor);
                break;
            case 3:
                squad_status_minimum = (s32)((double)club->reputation * age_factor * 0.8);
                break;
            case 4:
                squad_status_minimum = (s32)((double)club->reputation * age_factor);
                break;
            default:
                squad_status_minimum = 0;
                break;
            }
            if ((s16)new_current_reputation < squad_status_minimum) {
                new_current_reputation = (s32)((double)squad_status_minimum * 0.1 + (double)(s16)new_current_reputation * 0.9);
            }
        }
    }
    if ((s16)new_home_reputation > 0x2710) {
        new_home_reputation = 0x2710;
    }
    stored_home_reputation = new_home_reputation;
    if ((s16)new_home_reputation < (s16)home_floor) {
        stored_home_reputation = home_floor_short;
    }
    if ((s16)new_current_reputation > 0x2710) {
        new_current_reputation = 0x2710;
    }
    stored_current_reputation = new_current_reputation;
    if ((s16)new_current_reputation < (s16)current_floor) {
        stored_current_reputation = current_floor_short;
    }
    if ((s16)new_world_reputation > 0x2710) {
        new_world_reputation = 0x2710;
    }
    stored_world_reputation = new_world_reputation;
    if ((s16)new_world_reputation < (s16)world_floor) {
        stored_world_reputation = world_floor_short;
    }
    if (record != 0) {
        record->field_4b = stored_world_reputation;
        record->field_47 = stored_current_reputation;
        record->field_49 = stored_home_reputation;
        return record;
    }
    player = person->player;
    player->current_reputation = stored_current_reputation;
    person->player->home_reputation = stored_home_reputation;
    person->player->world_reputation = stored_world_reputation;
    return (MatchPerformance *)player;
}

// fn_006d3610 plays alone
#include "game.h"
#pragma optimize("p", on)

void update_manager_reputation(MatchMan *record, Club *club, Person *opponent, Block241 *fixture, float rating, s8 is_league, s8 update_world)
{
    s16 new_world_reputation;
    s16 world_ceiling_kept;
    s16 world_reputation;
    NonPlayer *non_player;
    Person *person;
    s32 world_ceiling;
    s32 world_ceiling_divisor;
    s32 importance_ceiling;
    s8 world_importance;
    s8 match_importance;
    double world_bound;
    float world_average_value;
    s16 world_average;
    s16 importance_floor;
    s16 floor_importance;
    s16 default_world_importance;
    s16 listed_world_importance;
    s16 world_weight;
    s8 listed_world_level;
    s8 named_world_level;
    s8 human_world_level;
    s16 world_total;
    double reputation_change;
    double rating_difference;
    double average_rating;
    double *rating_totals;
    double world_reputation_value;
    s16 world_floor;
    s32 performance_floor;
    double poor_average_rating;
    double *poor_rating_totals;
    double world_average_rating;
    double *world_rating_totals;
    float world_as_float;
    float world_step_scale;
    s32 new_home_reputation;
    s32 home_ceiling;
    s32 unsigned_home_reputation;
    s16 home_reputation;
    s32 home_ceiling_divisor;
    double home_bound;
    float home_average_value;
    s16 home_average;
    s32 home_weight;
    s8 own_home_level;
    s8 away_home_level;
    s16 home_total;
    s16 plain_home_total;
    s32 unfloored_home_total;
    double home_reputation_value;
    s16 home_floor;
    float home_as_float;
    float home_step_scale;
    s32 new_current_reputation;
    s32 current_ceiling;
    s32 unsigned_current_reputation;
    s16 current_reputation;
    double current_bound;
    float current_average_value;
    s16 current_average;
    s32 current_weight;
    s8 current_level;
    NonPlayer *manager_details;
    s32 current_weighted_total;
    s32 current_total;
    double current_reputation_value;
    float current_as_float;
    float current_step_scale;
    s16 world_upper_test;
    s16 home_upper_test;
    s16 current_upper_test;
    s16 named_competition_code;
    s16 listed_competition_code;
    s32 competition_address;
    Nation *nation;
    person = record->manager;
    if (person != 0) {
        manager_details = person->non_player;
        if (manager_details != 0) {
            if (((Preferences *)fixture)->id == -2) {
                match_importance = 5;
            } else {
                if (fixture->field_40 != 0) {
                    match_importance = (*(s16 *)((s32)opponent + 128) / 500 + *(s16 *)&((Club *)fixture->field_14)->stadium) / 2;
                } else {
                    match_importance = *(s8 *)&((Club *)fixture->field_14)->stadium;
                }
                if (match_importance > 20) {
                    match_importance = 20;
                }
            }
            current_level = manager_details->current_reputation / 1000 + 16;
            if (current_level < 22) {
                current_level = 22;
            }
            default_world_importance = match_importance;
            listed_world_importance = match_importance;
            floor_importance = match_importance;
            if (is_national_team(club) == 0 && !(((Preferences *)fixture)->id == -2 && (nation = club->nation) != 0 && nation == person->nation) && ((competition_address = (s32)fixture->field_14) == 0 || *(s32 *)(competition_address + 93) != (s32)person->nation) && club->nation != person->nation) {
                away_home_level = person->non_player->home_reputation / 1000 + 16;
                if (away_home_level < 22) {
                    away_home_level = 22;
                }
                home_weight = ((s16)(-(match_importance * 10) + 202) + (s16)(away_home_level - match_importance)) / 2;
                home_ceiling_divisor = 2;
                if ((s16)home_weight < 4) {
                    home_weight = 4;
                    home_ceiling_divisor = 2;
                }
            } else {
                own_home_level = person->non_player->home_reputation / 1000 + 16;
                if (own_home_level < 22) {
                    own_home_level = 22;
                }
                home_weight = (u16)own_home_level - match_importance;
                home_ceiling_divisor = 1;
            }
            if (is_national_team(club) != 0) {
                human_world_level = person->non_player->world_reputation / 1000 + 16;
                if (human_world_level < 21) {
                    human_world_level = 21;
                }
                world_weight = human_world_level - match_importance;
                world_ceiling_divisor = 1;
                world_importance = match_importance;
            } else {
                world_ceiling_divisor = 2;
                if (fixture->field_3a == 8) {
                    listed_competition_code = fixture->field_32;
                    world_ceiling_divisor = 1;
                    if (listed_competition_code != 1055 && listed_competition_code != 1056 && listed_competition_code != 1057 && listed_competition_code != 1058 && listed_competition_code != 1059 && listed_competition_code != 1060 && listed_competition_code != 1061 && listed_competition_code != 1062) {
                        named_competition_code = fixture->field_30;
                        if (named_competition_code != 120 && named_competition_code != 121 && named_competition_code != 122 && named_competition_code != 123 && named_competition_code != 124 && named_competition_code != 130 && named_competition_code != 131 && named_competition_code != 132 && named_competition_code != 133 && named_competition_code != 134 && named_competition_code != 135 && named_competition_code != 150 && named_competition_code != 151 && named_competition_code != 152 && named_competition_code != 153 && named_competition_code != 154 && named_competition_code != 155) {
                            world_ceiling_divisor = 1;
                            world_weight = -(match_importance * 10) + 202;
                            world_importance = match_importance;
                            floor_importance = default_world_importance;
                        } else {
                            named_world_level = person->non_player->world_reputation / 1000 + 16;
                            if (named_world_level < 21) {
                                named_world_level = 21;
                            }
                            world_importance = *(s8 *)&((Club *)fixture->field_14)->stadium;
                            floor_importance = world_importance;
                            world_weight = named_world_level - floor_importance;
                        }
                    } else {
                        listed_world_level = person->non_player->world_reputation / 1000 + 16;
                        if (listed_world_level < 21) {
                            listed_world_level = 21;
                        }
                        world_weight = listed_world_level - match_importance + 1;
                        world_importance = match_importance;
                        floor_importance = listed_world_importance;
                    }
                } else {
                    world_weight = -(match_importance * 10) + 202;
                    world_importance = match_importance;
                    floor_importance = default_world_importance;
                }
            }
            rating_totals = (double *)player_stats;
            if (is_league != 0 && rating_totals[5] != 0.0) {
                average_rating = rating_totals[4] / rating_totals[5];
            } else if (is_league == 0 && rating_totals[3] != 0.0) {
                average_rating = rating_totals[2] / rating_totals[3];
            } else {
                average_rating = 6.8;
            }
            rating_difference = (rating - average_rating) * 1.2999999523162842;
            non_player = person->non_player;
            home_reputation = non_player->home_reputation;
            unsigned_home_reputation = (u16)home_reputation;
            reputation_change = ((double)world_importance * 0.5 + 5.0) * rating_difference * 50.0;
            home_reputation_value = (double)home_reputation;
            unfloored_home_total = (s32)(home_reputation_value + reputation_change);
            plain_home_total = unfloored_home_total;
            home_total = unfloored_home_total;
            current_reputation = non_player->current_reputation;
            unsigned_current_reputation = (u16)current_reputation;
            current_reputation_value = (double)current_reputation;
            current_total = (s32)(current_reputation_value + reputation_change);
            world_reputation = non_player->world_reputation;
            world_reputation_value = (double)world_reputation;
            world_total = (s32)(world_reputation_value + reputation_change);
            if (update_world != 0) {
                world_rating_totals = (double *)player_stats;
                if (is_league != 0 && world_rating_totals[5] != 0.0) {
                    world_average_rating = world_rating_totals[4] / world_rating_totals[5];
                } else if (is_league == 0 && world_rating_totals[3] != 0.0) {
                    world_average_rating = world_rating_totals[2] / world_rating_totals[3];
                } else {
                    world_average_rating = 6.8;
                }
                performance_floor = (s32)((double)(world_importance * 250) * rating / world_average_rating);
                if (rating_difference < 0.0) {
                    poor_rating_totals = (double *)player_stats;
                    if (is_league != 0 && poor_rating_totals[5] != 0.0) {
                        poor_average_rating = poor_rating_totals[4] / poor_rating_totals[5];
                    } else if (is_league == 0 && poor_rating_totals[3] != 0.0) {
                        poor_average_rating = poor_rating_totals[2] / poor_rating_totals[3];
                    } else {
                        poor_average_rating = 6.8;
                    }
                    performance_floor = (s32)((double)(s16)performance_floor * rating / poor_average_rating);
                }
                world_floor = performance_floor;
                home_floor = performance_floor;
                if ((s16)performance_floor > (s16)current_total) {
                    current_total = performance_floor;
                }
                if ((s16)performance_floor > (s16)unfloored_home_total) {
                    home_total = home_floor;
                }
                if ((s16)performance_floor > world_total) {
                    world_total = world_floor;
                }
            } else {
                home_total = plain_home_total;
            }
            current_weight = (s16)(current_level - match_importance);
            current_step_scale = 2.0 - current_reputation_value * 0.0001;
            home_step_scale = 2.0 - home_reputation_value * 0.0001;
            current_weighted_total = (current_weight - 1) * current_reputation + (s16)current_total;
            world_step_scale = 2.0 - world_reputation_value * 0.0001;
            home_average = (((s16)home_weight - 1) * home_reputation + home_total) / (s16)home_weight;
            world_average = ((world_weight - 1) * world_reputation + world_total) / world_weight;
            importance_floor = floor_importance * 300 + 4000;
            current_upper_test = importance_floor;
            if (importance_floor <= current_reputation) {
                current_upper_test = current_reputation;
            }
            current_average = current_weighted_total / current_weight;
            if (current_average >= current_upper_test) {
                current_average = current_reputation;
                if (importance_floor > current_reputation) {
                    current_average = importance_floor;
                }
            }
            current_as_float = (double)current_reputation;
            current_bound = current_as_float - current_step_scale * 250.0;
            current_average_value = (double)current_average;
            if (current_bound <= current_average_value) {
                current_bound = current_step_scale * 300.0 + current_as_float;
                if (current_bound >= current_average_value) {
                    current_bound = current_average_value;
                }
            }
            new_current_reputation = (s32)current_bound;
            home_upper_test = importance_floor;
            if (importance_floor <= home_reputation) {
                home_upper_test = home_reputation;
            }
            if (home_average >= home_upper_test) {
                home_average = importance_floor;
                if (importance_floor <= home_reputation) {
                    home_average = home_reputation;
                }
            }
            home_as_float = (double)home_reputation;
            home_bound = home_as_float - home_step_scale * 250.0;
            home_average_value = (double)home_average;
            if (home_bound <= home_average_value) {
                home_bound = home_step_scale * 375.0 + home_as_float;
                if (home_bound >= home_average_value) {
                    home_bound = home_average_value;
                }
            }
            new_home_reputation = (s32)home_bound;
            world_upper_test = importance_floor;
            if (importance_floor <= world_reputation) {
                world_upper_test = world_reputation;
            }
            if (world_average >= world_upper_test) {
                world_average = importance_floor;
                if (importance_floor <= world_reputation) {
                    world_average = world_reputation;
                }
            }
            world_as_float = (double)world_reputation;
            world_bound = world_as_float - world_step_scale * 500.0;
            world_average_value = (double)world_average;
            if (world_bound <= world_average_value) {
                world_bound = (double)(world_importance * 100) * world_step_scale + world_as_float;
                if (world_bound >= world_average_value) {
                    world_bound = world_average_value;
                }
            }
            new_world_reputation = (s32)world_bound;
            importance_ceiling = world_importance * 400;
            home_ceiling = importance_ceiling / (s16)home_ceiling_divisor;
            if (home_ceiling < 0x1388) {
                home_ceiling = 0x1388;
            } else if (home_ceiling > 0x2710) {
                home_ceiling = 0x2710;
            }
            if ((s16)home_ceiling <= home_reputation) {
                home_ceiling = unsigned_home_reputation;
            }
            if ((s16)new_home_reputation > (s16)home_ceiling) {
                new_home_reputation = home_ceiling;
            }
            if ((s16)new_home_reputation < 1) {
                new_home_reputation = 1;
            }
            if (importance_ceiling < 0x1388) {
                current_ceiling = 0x1388;
            } else {
                current_ceiling = 0x2710;
                if (importance_ceiling <= 0x2710) {
                    current_ceiling = importance_ceiling;
                }
            }
            if ((s16)current_ceiling <= current_reputation) {
                current_ceiling = unsigned_current_reputation;
            }
            if ((s16)new_current_reputation > (s16)current_ceiling) {
                new_current_reputation = current_ceiling;
            }
            if ((s16)new_current_reputation < 1) {
                new_current_reputation = 1;
            }
            world_ceiling = importance_ceiling / (s16)world_ceiling_divisor;
            if (world_ceiling < 3000) {
                world_ceiling = 3000;
            } else if (world_ceiling > 0x2710) {
                world_ceiling = 0x2710;
            }
            world_ceiling_kept = world_ceiling;
            if ((s16)world_ceiling <= world_reputation) {
                world_ceiling_kept = world_reputation;
            }
            if (new_world_reputation > world_ceiling_kept) {
                new_world_reputation = world_ceiling_kept;
            }
            if (new_world_reputation < 1) {
                new_world_reputation = 1;
            }
            record->field_0 = new_current_reputation;
            record->field_2 = new_home_reputation;
            record->field_4 = new_world_reputation;
        }
    }
}

// fn_006d3de0 plays
extern "C" double fabs(double);
#pragma optimize("p", on)

u32 update_club_reputation(MatchEng *engine, s8 team, float rating, s8 is_league, s8 apply_bonus)
{
    s32 result;
    double clamped_reputation;
    float proposed_reputation;
    s16 new_reputation;
    s16 reputation;
    Club *club;
    MatchFixture *fixture;
    s16 threshold;
    s16 match_importance;
    s8 importance;
    Club *opponent_club;
    s16 smoothing_weight;
    s8 listed_stage_base;
    s8 listed_competition_base;
    s8 human_club_base;
    s16 target;
    s16 rating_change;
    double average_rating;
    double bonus_usual_rating;
    double reputation_double;
    float rating_delta;
    double usual_rating;
    float reputation_float;
    float importance_bonus;
    s16 reputation_cap;
    s16 competition_code;
    s16 stage_code;
    fixture = engine->fixture;
    if (team != 0) {
        club = fixture->away_club;
        opponent_club = fixture->home_club;
    } else {
        club = fixture->home_club;
        opponent_club = fixture->away_club;
    }
    if (fixture->fixture_type == -2) {
        importance = 5;
    } else {
        if (fixture->home_is_first_team != 0) {
            importance = (opponent_club->reputation / 500 + fixture->competition->reputation) / 2;
        } else {
            importance = *(s8 *)((s32)fixture->competition + 105);
        }
        if (importance > 20) {
            importance = 20;
        }
    }
    if (is_national_team(club) != 0) {
        human_club_base = club->reputation / 1000 + 16;
        if (human_club_base < 21) {
            human_club_base = 21;
        }
        match_importance = importance;
        smoothing_weight = human_club_base - match_importance;
    } else if (fixture->fixture_priority == 8) {
        stage_code = fixture->stage_name_id;
        if (stage_code != 1055 && stage_code != 1056 && stage_code != 1057 && stage_code != 1058 && stage_code != 1059 && stage_code != 1060 && stage_code != 1061 && stage_code != 1062) {
            competition_code = fixture->round_name_id;
            if (competition_code == 120 || competition_code == 121 || competition_code == 122 || competition_code == 123 || competition_code == 124 || competition_code == 130 || competition_code == 131 || competition_code == 132 || competition_code == 133 || competition_code == 134 || competition_code == 135 || competition_code == 150 || competition_code == 151 || competition_code == 152 || competition_code == 153 || competition_code == 154 || competition_code == 155) {
                listed_competition_base = club->reputation / 1000 + 16;
                if (listed_competition_base < 21) {
                    listed_competition_base = 21;
                }
                importance = *(s8 *)((s32)fixture->competition + 105);
                match_importance = importance;
                smoothing_weight = listed_competition_base - match_importance;
            } else {
                match_importance = importance;
                smoothing_weight = -(match_importance * 10) + 202;
            }
        } else {
            listed_stage_base = club->reputation / 1000 + 16;
            if (listed_stage_base < 21) {
                listed_stage_base = 21;
            }
            match_importance = importance;
            smoothing_weight = listed_stage_base - match_importance + 1;
        }
    } else {
        match_importance = importance;
        smoothing_weight = -(match_importance * 10) + 202;
    }
    if (is_league != 0 && player_stats->league_rating_count != 0.0) {
        usual_rating = player_stats->league_rating_total / player_stats->league_rating_count;
    } else if (is_league == 0 && player_stats->rating_count != 0.0) {
        usual_rating = player_stats->rating_total / player_stats->rating_count;
    } else {
        usual_rating = 6.8;
    }
    rating_delta = rating - usual_rating;
    if (rating_delta < 0.0) {
        rating_delta = fabs(rating_delta) * rating_delta;
    }
    reputation = club->reputation;
    reputation_double = (double)reputation;
    target = (s32)(((double)importance * 0.5 + 5.0) * rating_delta * 50.0 + reputation_double);
    if (apply_bonus != 0) {
        if (is_league != 0 && player_stats->league_rating_count != 0.0) {
            bonus_usual_rating = player_stats->league_rating_total / player_stats->league_rating_count;
        } else if (is_league == 0 && player_stats->rating_count != 0.0) {
            bonus_usual_rating = player_stats->rating_total / player_stats->rating_count;
        } else {
            bonus_usual_rating = 6.8;
        }
        rating_change = (s32)((double)(importance * 250) * rating / bonus_usual_rating);
        if (rating_delta < 0.0) {
            if (is_league != 0 && player_stats->league_rating_count != 0.0) {
                average_rating = player_stats->league_rating_total / player_stats->league_rating_count;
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
    new_reputation = ((smoothing_weight - 1) * reputation + target) / smoothing_weight;
    threshold = match_importance * 300 + 4000;
    reputation_cap = threshold;
    if (threshold <= reputation) {
        reputation_cap = reputation;
    }
    if (new_reputation >= reputation_cap) {
        new_reputation = threshold;
        if (threshold <= reputation) {
            new_reputation = reputation;
        }
    }
    reputation_float = (double)reputation;
    importance_bonus = (double)(importance * 5) * (2.0 - reputation_double * 0.0001);
    clamped_reputation = (double)reputation_float - importance_bonus;
    proposed_reputation = (double)new_reputation;
    if (clamped_reputation <= proposed_reputation) {
        clamped_reputation = (double)importance_bonus + reputation_float;
        if (clamped_reputation >= proposed_reputation) {
            clamped_reputation = proposed_reputation;
        }
    }
    result = (s32)clamped_reputation;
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
    MatchFixture *pointer;
    pointer = self->fixture;
    u32 pointer_id = pointer->fixture_type;
    return pointer_id == 0xfffffffeu;
}

// fn_006d42a0 exact
s8 MatchEng::should_team_defend_lead(s8 team)
{
    Club *club;
    MatchFixture *fixture = this->fixture;
    s8 fixture_state = fixture->fixture_priority;
    if (fixture_state != 1 && fixture_state != 9) {
        if (team != 0) {
            club = fixture->away_club;
        } else {
            club = fixture->home_club;
        }
        if (is_managed_by_human(club, 0, fixture->home_is_first_team, 0, 0) != 0) {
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

u8 MatchEng::find_direct_opponent(u8 team, u8 slot)
{
    struct Frame {
        s16 position_line_mask;
        s16 position_side_mask;
        u8 unused[4];
    } frame;
    double looked_up_distance;
    s32 own_column;
    s8 *other_player;
    PlayerMatchStats *opponent_player;
    s32 slot_record = ((s8)slot + (s8)team * 20) * 446 + (s32)this;
    s32 player = slot_record + 0x4796;
    if (*(s8 *)(slot_record + 0x47af) >= 0 && (s8)(((PlayerMatchStats *)player)->get_player_flags() & 1) == 0) {
        other_player = (s8 *)((s32)this + ((s8)team == 0) * 0x22d8 + 0x4796);
        s8 i = 0;
        opponent_player = (PlayerMatchStats *)other_player;
        while (i < 20) {
            if (*(s8 *)(player + 25) >= 0 && ((s8)(((PlayerMatchStats *)player)->get_player_flags() & 2) == 0 && (s8)(((PlayerMatchStats *)player)->get_player_flags() & 4) == 0 || (s8)(opponent_player->get_player_flags() & 64) != 0) && ((s8)(((PlayerMatchStats *)player)->get_player_flags() & 8) == 0 || (s8)(opponent_player->get_player_flags() & 32) != 0) && ((s8)(((PlayerMatchStats *)player)->get_player_flags() & 16) == 0 || (s8)(opponent_player->get_player_flags() & 16) != 0) && ((s8)(((PlayerMatchStats *)player)->get_player_flags() & 32) == 0 || (s8)(opponent_player->get_player_flags() & 8) != 0) && ((s8)(((PlayerMatchStats *)player)->get_player_flags() & 64) == 0 || (s8)(opponent_player->get_player_flags() & 4) != 0 || (s8)(opponent_player->get_player_flags() & 2) != 0) && ((s8)(((PlayerMatchStats *)player)->get_player_flags() & 128) != 0 && (s16)(opponent_player->get_player_flags() & 2048) != 0 || (s16)(((PlayerMatchStats *)player)->get_player_flags() & 256) != 0 && (s16)(opponent_player->get_player_flags() & 1024) != 0 || (s16)(((PlayerMatchStats *)player)->get_player_flags() & 512) != 0 && (s16)(opponent_player->get_player_flags() & 512) != 0 || (s16)(((PlayerMatchStats *)player)->get_player_flags() & 1024) != 0 && (s16)(opponent_player->get_player_flags() & 256) != 0 || (s16)(((PlayerMatchStats *)player)->get_player_flags() & 2048) != 0 && (s8)(opponent_player->get_player_flags() & 128) != 0)) {
                return i;
            }
            i++;
            opponent_player++;
        }
        split_position_mask(((T *)player)->get_player_flags(), (u32)&frame.position_line_mask, (u32)&frame.position_side_mask);
        u32 own_line_case = frame.position_line_mask - 2;
        switch ((s32)own_line_case) {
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
        s32 position_flags = frame.position_side_mask;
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
            if (other_player[25] >= 0 && (s8)(((PlayerMatchStats *)other_player)->get_player_flags() & 1) == 0) {
                split_position_mask(((T *)other_player)->get_player_flags(), (u32)&frame.position_line_mask, (u32)&frame.position_side_mask);
                u32 opponent_line_case = frame.position_line_mask - 2;
                switch ((s32)opponent_line_case) {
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
                s32 opponent_side_mask = frame.position_side_mask;
                if (opponent_side_mask <= 512) {
                    if (opponent_side_mask != 512) {
                        if (opponent_side_mask != 128) {
                            if (opponent_side_mask == 256) {
                                slot = 5;
                            }
                        } else {
                            slot = 7;
                        }
                    } else {
                        slot = 4;
                    }
                } else if (opponent_side_mask != 1024) {
                    if (opponent_side_mask == 2048) {
                        slot = 1;
                    }
                } else {
                    slot = 3;
                }
                s32 column_distance = abs((s8)own_column - (s8)slot);
                s32 row_distance = abs((s8)team - own_row);
                if ((s8)column_distance >= 0 && (s8)column_distance <= 8 && (s8)row_distance >= 0 && (s8)row_distance <= 11) {
                    looked_up_distance = *(float *)((u32)distance_table + ((s8)row_distance * 36 + (s8)column_distance * 4));
                } else {
                    looked_up_distance = 1000.0;
                }
                if ((s8)best_index == -1 || looked_up_distance < best_distance) {
                    best_distance = looked_up_distance;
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
    s32 referee_id;
    s32 referee_record;
    s8 rating;
    s16 rating_raw;
    s8 fouls;
    s8 yellow_cards;
    Friendly *friendly;
    Club *disliked_club;
    MatchFixture *fixture;
    s32 referee;
    referee = this->referee;
    if (referee != 0 && *(s32 *)referee != -1) {
        fixture = this->fixture;
        if (fixture != 0) {
            disliked_club = (Club *)fixture->competition;
            if (disliked_club != 0) {
                friendly = friendly_manager;
                if (friendly == 0 || friendly->is_any_friendly_competition((Competition *)disliked_club) == 0) {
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
                        referee_id = *(s32 *)referee_record;
                    } else {
                        referee_id = -1;
                    }
                    *(s32 *)match_report = referee_id;
                    officials_2->record_official_match((OfficialMatchReport *)match_report);
                }
            }
        }
    }
}

// fn_006d4b70 plays alone
#include "game.h"
struct T {
    Date subtract_days_from_date(s32);  // fn_0054c8e0
};
#pragma pack(1)
void before() {}

s32 MatchEng::should_show_crowd_comment(s8 team, s16 commentary_id, s32 out_count)
{
    struct Frame {
        u8 unused[7];
        s8 away_goals_rule_applied;
        s8 is_second_leg;
        s8 behind_on_aggregate;
        s8 part_a;
        s8 part_b;
        u8 unused_2[28];
    } frame;
    s32 club_record_tally;
    s32 team_stats;
    s8 goal_difference;
    s32 result;
    s32 narrow_defeat_fixture_address;
    s32 narrow_defeat_club_address;
    s32 match_minute;
    s32 bad_defeat_fixture_address;
    s32 bad_defeat_club_address;
    s32 big_win_fixture_address;
    s32 big_win_club_address;
    s32 late_match_minute;
    s32 heavy_defeat_fixture_address;
    s32 heavy_defeat_club_address;
    s32 league_margin_fixture_address;
    s32 league_margin_club_address;
    s32 last_rated_count;
    s32 last_rating_total;
    s32 eighth_rating_address;
    s32 eighth_players_left;
    Person *eighth_second_media_club;
    Person *eighth_first_media_club;
    MatchFixture *fixture;
    s32 favourite_staff_3;
    MatchFixture *fixture_2;
    Club *favourite_staff_4;
    s32 low_form_rated_count;
    s32 low_form_rating_total;
    s32 seventh_rating_address;
    s32 sixth_rating_address;
    s32 fifth_rating_address;
    s32 fourth_rating_address;
    s32 seventh_players_left;
    Person *seventh_second_media_club;
    Person *seventh_first_media_club;
    MatchFixture *fixture_3;
    s32 favourite_staff_7;
    MatchFixture *fixture_4;
    Club *favourite_staff_8;
    s32 sixth_players_left;
    Person *sixth_media_club;
    MatchFixture *sixth_cup_fixture;
    s32 sixth_cup_club;
    MatchFixture *sixth_europe_fixture;
    Club *sixth_europe_club;
    s32 fifth_players_left;
    Person *fifth_fourth_media_club;
    Person *fifth_third_media_club;
    Person *fifth_second_media_club;
    Person *fifth_first_media_club;
    MatchFixture *fixture_7;
    s32 favourite_staff_16;
    MatchFixture *fixture_8;
    Club *favourite_staff_17;
    s32 fourth_players_left;
    Person *fourth_media_club;
    MatchFixture *fixture_9;
    s32 favourite_staff_19;
    MatchFixture *fixture_10;
    Club *favourite_staff_20;
    s32 shared_rated_count;
    s32 shared_rating_total;
    s32 rating_points_address;
    s32 europe_rating_address;
    s32 third_rating_address;
    s32 count_11;
    Person *third_media_club;
    MatchFixture *fixture_11;
    s32 favourite_staff_22;
    MatchFixture *fixture_12;
    Club *favourite_staff_23;
    s32 europe_players_left;
    Person *second_media_club;
    MatchFixture *second_cup_fixture;
    s32 second_cup_club;
    MatchFixture *second_europe_fixture;
    Club *second_europe_club;
    s32 third_players_left;
    Person *opening_third_media_club;
    s8 checked_team;
    s32 second_rated_count;
    s32 second_rating_total;
    s32 second_rating_address;
    s32 second_players_left;
    Person *opening_second_media_club;
    s32 first_rated_count;
    s32 first_rating_total;
    s32 first_rating_address;
    s32 first_players_left;
    Person *opening_first_media_club;
    MatchFixture *fixture_15;
    s32 favourite_staff_30;
    MatchFixture *opening_rivalry_fixture;
    Club *favourite_staff_31;
    u32 comment_index;
    CompStats *comp_stats;
    s32 competition_object;
    MatchFixture *record_fixture;
    s32 record_club;
    Date ten_offset_date = ((T *)&game_date)->subtract_days_from_date(10);
    team_stats = 0;
    Date thirty_offset_date = ((T *)&game_date)->subtract_days_from_date(30);
    if (commentary_id >= 0x1f40 && commentary_id <= 0x21e4 && *(s32 *)((s32)this + commentary_id * 4 + team * 4000 - 0x7ae2) == 0 && (Club *)this->fixture->competition != 0) {
        goal_difference = this->get_match_score(team, (u32)&frame.part_b, (u32)&frame.part_a, (Block119 *)&frame.behind_on_aggregate, (u32)&frame.is_second_leg, (Block77 *)&frame.away_goals_rule_applied, 0);
        record_fixture = this->fixture;
        competition_object = *(s32 *)((s32)competition_objects + record_fixture->fixture_type * 4);
        if (competition_object != 0) {
            comp_stats = (CompStats *)*(s32 *)(competition_object + 8);
            if (comp_stats != 0) {
                if (team != 0) {
                    record_club = (s32)record_fixture->away_club;
                } else {
                    record_club = (s32)record_fixture->home_club;
                }
                team_stats = (s32)comp_stats->find_club_record((Club *)record_club);
            }
        }
        comment_index = commentary_id - 0x21a3;
        switch ((s32)comment_index) {
        case 0:
            opening_rivalry_fixture = this->fixture;
            if (team != 0) {
                favourite_staff_31 = (Club *)((s32)opening_rivalry_fixture->away_club);
            } else {
                favourite_staff_31 = (Club *)((s32)opening_rivalry_fixture->home_club);
            }
            if ((s32)favourite_staff_31->division == (s32)opening_rivalry_fixture->competition && goal_difference > random_below(3)) {
                fixture_15 = this->fixture;
                if (team != 0) {
                    favourite_staff_30 = (s32)fixture_15->away_club;
                } else {
                    favourite_staff_30 = (s32)fixture_15->home_club;
                }
                if (((Comp2 *)*(s32 *)((s32)competition_objects + fixture_15->fixture_type * 4))->is_club_still_competing((Club *)favourite_staff_30) != 0) {
                    if (team != 0) {
                        opening_first_media_club = (Person *)this->fixture->away_club;
                    } else {
                        opening_first_media_club = (Person *)this->fixture->home_club;
                    }
                    checked_team = team;
                    if (media_manager->find_media_entry(0, (Club *)opening_first_media_club, -1, 97, (u32)&ten_offset_date) != 0) {
                        first_rating_address = (s32)this + team * 0x22d8 + 0x47cb;
                        first_rated_count = 0;
                        first_rating_total = 0;
                        for (first_players_left = 20; first_players_left != 0; first_players_left--) {
                            if (*(s8 *)(first_rating_address - 28) < 0) {
                                first_rating_total += *(s16 *)first_rating_address;
                                first_rated_count++;
                            }
                            first_rating_address += 446;
                        }
                        if (first_rated_count != 0 && (s16)(first_rating_total / first_rated_count) > 0x1f40) {
                            result = 1;
                            return result;
                        }
                        checked_team = team;
                    }
                    if (checked_team != 0) {
                        opening_second_media_club = (Person *)this->fixture->away_club;
                    } else {
                        opening_second_media_club = (Person *)this->fixture->home_club;
                    }
                    if (media_manager->find_media_entry(0, (Club *)opening_second_media_club, -1, 98, (u32)&ten_offset_date) != 0) {
                        second_rating_address = (s32)this + team * 0x22d8 + 0x47cb;
                        second_rated_count = 0;
                        second_rating_total = 0;
                        for (second_players_left = 20; second_players_left != 0; second_players_left--) {
                            if (*(s8 *)(second_rating_address - 28) < 0) {
                                second_rating_total += *(s16 *)second_rating_address;
                                second_rated_count++;
                            }
                            second_rating_address += 446;
                        }
                        if (second_rated_count != 0 && (s16)(second_rating_total / second_rated_count) > 0x1e46) {
                            result = 1;
                            return result;
                        }
                        checked_team = team;
                    }
                    if (checked_team != 0) {
                        opening_third_media_club = (Person *)this->fixture->away_club;
                    } else {
                        opening_third_media_club = (Person *)this->fixture->home_club;
                    }
                    if (media_manager->find_media_entry(0, (Club *)opening_third_media_club, -1, 99, (u32)&ten_offset_date) != 0) {
                        third_rating_address = (s32)this + team * 0x22d8 + 0x47cb;
                        shared_rated_count = 0;
                        shared_rating_total = 0;
                        for (third_players_left = 20; third_players_left != 0; third_players_left--) {
                            if (*(s8 *)(third_rating_address - 28) < 0) {
                                shared_rating_total += *(s16 *)third_rating_address;
                                shared_rated_count++;
                            }
                            third_rating_address += 446;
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
            second_europe_fixture = this->fixture;
            if (team != 0) {
                second_europe_club = (Club *)((s32)second_europe_fixture->away_club);
            } else {
                second_europe_club = (Club *)((s32)second_europe_fixture->home_club);
            }
            if (second_europe_club->euro_flag == second_europe_fixture->fixture_type && goal_difference > random_below(frame.away_goals_rule_applied + 3 != 0 ? 3 : 0)) {
                second_cup_fixture = this->fixture;
                if (team != 0) {
                    second_cup_club = (s32)second_cup_fixture->away_club;
                } else {
                    second_cup_club = (s32)second_cup_fixture->home_club;
                }
                if (((Comp2 *)*(s32 *)((s32)competition_objects + second_cup_fixture->fixture_type * 4))->is_club_still_competing((Club *)second_cup_club) != 0) {
                    if (team != 0) {
                        second_media_club = (Person *)this->fixture->away_club;
                    } else {
                        second_media_club = (Person *)this->fixture->home_club;
                    }
                    if (media_manager->find_media_entry(0, (Club *)second_media_club, -1, 92, (u32)&thirty_offset_date) != 0) {
                        europe_rating_address = (s32)this + team * 0x22d8 + 0x47cb;
                        shared_rated_count = 0;
                        shared_rating_total = 0;
                        for (europe_players_left = 20; europe_players_left != 0; europe_players_left--) {
                            if (*(s8 *)(europe_rating_address - 28) < 0) {
                                shared_rating_total += *(s16 *)europe_rating_address;
                                shared_rated_count++;
                            }
                            europe_rating_address += 446;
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
            fixture_12 = this->fixture;
            if (team != 0) {
                favourite_staff_23 = (Club *)((s32)fixture_12->away_club);
            } else {
                favourite_staff_23 = (Club *)((s32)fixture_12->home_club);
            }
            if ((s32)favourite_staff_23->division == (s32)fixture_12->competition && goal_difference > random_below(3)) {
                fixture_11 = this->fixture;
                if (team != 0) {
                    favourite_staff_22 = (s32)fixture_11->away_club;
                } else {
                    favourite_staff_22 = (s32)fixture_11->home_club;
                }
                if (((Comp2 *)*(s32 *)((s32)competition_objects + fixture_11->fixture_type * 4))->is_club_still_competing((Club *)favourite_staff_22) != 0) {
                    if (team != 0) {
                        third_media_club = (Person *)this->fixture->away_club;
                    } else {
                        third_media_club = (Person *)this->fixture->home_club;
                    }
                    if (media_manager->find_media_entry(0, (Club *)third_media_club, -1, 95, (u32)&ten_offset_date) != 0) {
                        rating_points_address = (s32)this + team * 0x22d8 + 0x47cb;
                        shared_rated_count = 0;
                        shared_rating_total = 0;
                        for (count_11 = 20; count_11 != 0; count_11--) {
                            if (*(s8 *)(rating_points_address - 28) < 0) {
                                shared_rating_total += *(s16 *)rating_points_address;
                                shared_rated_count++;
                            }
                            rating_points_address += 446;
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
            fixture_10 = this->fixture;
            if (team != 0) {
                favourite_staff_20 = (Club *)((s32)fixture_10->away_club);
            } else {
                favourite_staff_20 = (Club *)((s32)fixture_10->home_club);
            }
            if ((s32)favourite_staff_20->division == (s32)fixture_10->competition && goal_difference < random_below(-3) && this->match_clock / 11 > 30) {
                fixture_9 = this->fixture;
                if (team != 0) {
                    favourite_staff_19 = (s32)fixture_9->away_club;
                } else {
                    favourite_staff_19 = (s32)fixture_9->home_club;
                }
                if (((Comp2 *)*(s32 *)((s32)competition_objects + fixture_9->fixture_type * 4))->is_club_still_competing((Club *)favourite_staff_19) != 0) {
                    if (team != 0) {
                        fourth_media_club = (Person *)this->fixture->away_club;
                    } else {
                        fourth_media_club = (Person *)this->fixture->home_club;
                    }
                    if (media_manager->find_media_entry(0, (Club *)fourth_media_club, -1, 63, (u32)&ten_offset_date) != 0) {
                        fourth_rating_address = (s32)this + team * 0x22d8 + 0x47cb;
                        low_form_rated_count = 0;
                        low_form_rating_total = 0;
                        for (fourth_players_left = 20; fourth_players_left != 0; fourth_players_left--) {
                            if (*(s8 *)(fourth_rating_address - 28) < 0) {
                                low_form_rating_total += *(s16 *)fourth_rating_address;
                                low_form_rated_count++;
                            }
                            fourth_rating_address += 446;
                        }
                        if (low_form_rated_count != 0) {
                            if ((s16)(low_form_rating_total / low_form_rated_count) < 0x1a2c) {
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
            fixture_8 = this->fixture;
            if (team != 0) {
                favourite_staff_17 = (Club *)((s32)fixture_8->away_club);
            } else {
                favourite_staff_17 = (Club *)((s32)fixture_8->home_club);
            }
            if ((s32)favourite_staff_17->division == (s32)fixture_8->competition && goal_difference < random_below(-3) && this->match_clock / 11 > 30) {
                fixture_7 = this->fixture;
                if (team != 0) {
                    favourite_staff_16 = (s32)fixture_7->away_club;
                } else {
                    favourite_staff_16 = (s32)fixture_7->home_club;
                }
                if (((Comp2 *)*(s32 *)((s32)competition_objects + fixture_7->fixture_type * 4))->is_club_still_competing((Club *)favourite_staff_16) != 0) {
                    if (team != 0) {
                        fifth_first_media_club = (Person *)this->fixture->away_club;
                    } else {
                        fifth_first_media_club = (Person *)this->fixture->home_club;
                    }
                    if (media_manager->find_media_entry(0, (Club *)fifth_first_media_club, -1, 97, (u32)&ten_offset_date) == 0) {
                        if (team != 0) {
                            fifth_second_media_club = (Person *)this->fixture->away_club;
                        } else {
                            fifth_second_media_club = (Person *)this->fixture->home_club;
                        }
                        if (media_manager->find_media_entry(0, (Club *)fifth_second_media_club, -1, 98, (u32)&ten_offset_date) == 0) {
                            if (team != 0) {
                                fifth_third_media_club = (Person *)this->fixture->away_club;
                            } else {
                                fifth_third_media_club = (Person *)this->fixture->home_club;
                            }
                            if (media_manager->find_media_entry(0, (Club *)fifth_third_media_club, -1, 65, (u32)&ten_offset_date) == 0) {
                                if (team != 0) {
                                    fifth_fourth_media_club = (Person *)this->fixture->away_club;
                                } else {
                                    fifth_fourth_media_club = (Person *)this->fixture->home_club;
                                }
                                if (media_manager->find_media_entry(0, (Club *)fifth_fourth_media_club, -1, 99, (u32)&ten_offset_date) == 0) {
                                    result = 0;
                                    return result;
                                }
                            }
                        }
                    }
                    fifth_rating_address = (s32)this + team * 0x22d8 + 0x47cb;
                    low_form_rated_count = 0;
                    low_form_rating_total = 0;
                    for (fifth_players_left = 20; fifth_players_left != 0; fifth_players_left--) {
                        if (*(s8 *)(fifth_rating_address - 28) < 0) {
                            low_form_rating_total += *(s16 *)fifth_rating_address;
                            low_form_rated_count++;
                        }
                        fifth_rating_address += 446;
                    }
                    if (low_form_rated_count != 0) {
                        if ((s16)(low_form_rating_total / low_form_rated_count) < 0x1a2c) {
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
            sixth_europe_fixture = this->fixture;
            if (team != 0) {
                sixth_europe_club = (Club *)((s32)sixth_europe_fixture->away_club);
            } else {
                sixth_europe_club = (Club *)((s32)sixth_europe_fixture->home_club);
            }
            if (sixth_europe_club->euro_flag == sixth_europe_fixture->fixture_type && goal_difference < random_below(-frame.away_goals_rule_applied - 3 != 0 ? -3 : 0)) {
                sixth_cup_fixture = this->fixture;
                if (team != 0) {
                    sixth_cup_club = (s32)sixth_cup_fixture->away_club;
                } else {
                    sixth_cup_club = (s32)sixth_cup_fixture->home_club;
                }
                if (((Comp2 *)*(s32 *)((s32)competition_objects + sixth_cup_fixture->fixture_type * 4))->is_club_still_competing((Club *)sixth_cup_club) != 0) {
                    if (team != 0) {
                        sixth_media_club = (Person *)this->fixture->away_club;
                    } else {
                        sixth_media_club = (Person *)this->fixture->home_club;
                    }
                    if (media_manager->find_media_entry(0, (Club *)sixth_media_club, -1, 92, (u32)&thirty_offset_date) != 0) {
                        sixth_rating_address = (s32)this + team * 0x22d8 + 0x47cb;
                        low_form_rated_count = 0;
                        low_form_rating_total = 0;
                        for (sixth_players_left = 20; sixth_players_left != 0; sixth_players_left--) {
                            if (*(s8 *)(sixth_rating_address - 28) < 0) {
                                low_form_rating_total += *(s16 *)sixth_rating_address;
                                low_form_rated_count++;
                            }
                            sixth_rating_address += 446;
                        }
                        if (low_form_rated_count != 0) {
                            if ((s16)(low_form_rating_total / low_form_rated_count) < 0x1a2c) {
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
            fixture_4 = this->fixture;
            if (team != 0) {
                favourite_staff_8 = (Club *)((s32)fixture_4->away_club);
            } else {
                favourite_staff_8 = (Club *)((s32)fixture_4->home_club);
            }
            if ((s32)favourite_staff_8->division == (s32)fixture_4->competition && goal_difference < random_below(-3) && this->match_clock / 11 > 30) {
                fixture_3 = this->fixture;
                if (team != 0) {
                    favourite_staff_7 = (s32)fixture_3->away_club;
                } else {
                    favourite_staff_7 = (s32)fixture_3->home_club;
                }
                if (((Comp2 *)*(s32 *)((s32)competition_objects + fixture_3->fixture_type * 4))->is_club_still_competing((Club *)favourite_staff_7) != 0) {
                    if (team != 0) {
                        seventh_first_media_club = (Person *)this->fixture->away_club;
                    } else {
                        seventh_first_media_club = (Person *)this->fixture->home_club;
                    }
                    if (media_manager->find_media_entry(0, (Club *)seventh_first_media_club, -1, 95, (u32)&ten_offset_date) == 0) {
                        if (team != 0) {
                            seventh_second_media_club = (Person *)this->fixture->away_club;
                        } else {
                            seventh_second_media_club = (Person *)this->fixture->home_club;
                        }
                        if (media_manager->find_media_entry(0, (Club *)seventh_second_media_club, -1, 64, (u32)&ten_offset_date) == 0) {
                            result = 0;
                            return result;
                        }
                    }
                    seventh_rating_address = (s32)this + team * 0x22d8 + 0x47cb;
                    low_form_rated_count = 0;
                    low_form_rating_total = 0;
                    for (seventh_players_left = 20; seventh_players_left != 0; seventh_players_left--) {
                        if (*(s8 *)(seventh_rating_address - 28) < 0) {
                            low_form_rating_total += *(s16 *)seventh_rating_address;
                            low_form_rated_count++;
                        }
                        seventh_rating_address += 446;
                    }
                    if (low_form_rated_count != 0) {
                        if ((s16)(low_form_rating_total / low_form_rated_count) < 0x1a2c) {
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
            fixture_2 = this->fixture;
            if (team != 0) {
                favourite_staff_4 = (Club *)((s32)fixture_2->away_club);
            } else {
                favourite_staff_4 = (Club *)((s32)fixture_2->home_club);
            }
            if ((s32)favourite_staff_4->division == (s32)fixture_2->competition && goal_difference > random_below(3) && this->match_clock / 11 > 30) {
                fixture = this->fixture;
                if (team != 0) {
                    favourite_staff_3 = (s32)fixture->away_club;
                } else {
                    favourite_staff_3 = (s32)fixture->home_club;
                }
                if (((Comp2 *)*(s32 *)((s32)competition_objects + fixture->fixture_type * 4))->is_club_still_competing((Club *)favourite_staff_3) != 0) {
                    if (team != 0) {
                        eighth_first_media_club = (Person *)this->fixture->away_club;
                    } else {
                        eighth_first_media_club = (Person *)this->fixture->home_club;
                    }
                    if (media_manager->find_media_entry(0, (Club *)eighth_first_media_club, -1, 63, (u32)&ten_offset_date) == 0) {
                        if (team != 0) {
                            eighth_second_media_club = (Person *)this->fixture->away_club;
                        } else {
                            eighth_second_media_club = (Person *)this->fixture->home_club;
                        }
                        if (media_manager->find_media_entry(0, (Club *)eighth_second_media_club, -1, 96, (u32)&ten_offset_date) == 0) {
                            result = 0;
                            return result;
                        }
                    }
                    eighth_rating_address = (s32)this + team * 0x22d8 + 0x47cb;
                    last_rated_count = 0;
                    last_rating_total = 0;
                    for (eighth_players_left = 20; eighth_players_left != 0; eighth_players_left--) {
                        if (*(s8 *)(eighth_rating_address - 28) < 0) {
                            last_rating_total += *(s16 *)eighth_rating_address;
                            last_rated_count++;
                        }
                        eighth_rating_address += 446;
                    }
                    if (last_rated_count != 0 && (s16)(last_rating_total / last_rated_count) > 0x1b58) {
                        result = 1;
                        return result;
                    }
                }
            }
            result = 0;
            return result;
        case 8:
            league_margin_fixture_address = (s32)&this->fixture;
            if (team != 0) {
                league_margin_club_address = *(s32 *)(*(s32 *)league_margin_fixture_address + 32);
            } else {
                league_margin_club_address = *(s32 *)(*(s32 *)league_margin_fixture_address + 28);
            }
            if (*(s32 *)(league_margin_club_address + 87) == *(s32 *)(*(s32 *)league_margin_fixture_address + 20) && goal_difference > random_below(2) + 1) {
                if (this->match_clock / 11 > 30) {
                    goto otherwise_2;
                }
            }
            result = 0;
            return result;
        case 9:
            heavy_defeat_fixture_address = (s32)&this->fixture;
            if (team != 0) {
                heavy_defeat_club_address = *(s32 *)(*(s32 *)heavy_defeat_fixture_address + 32);
            } else {
                heavy_defeat_club_address = *(s32 *)(*(s32 *)heavy_defeat_fixture_address + 28);
            }
            if (*(s32 *)(heavy_defeat_club_address + 87) == *(s32 *)(*(s32 *)heavy_defeat_fixture_address + 20) && goal_difference < -random_below(2) - 1) {
                late_match_minute = this->match_clock / 11;
                if (late_match_minute > 30 && team_stats != 0 && *(s32 *)(team_stats + 45) > random_below(3) + 1) {
                    club_record_tally = *(s32 *)(team_stats + 85);
                    goto go_on;
                }
            }
            result = 0;
            return result;
        case 10:
            big_win_fixture_address = (s32)&this->fixture;
            if (team != 0) {
                big_win_club_address = *(s32 *)(*(s32 *)big_win_fixture_address + 32);
            } else {
                big_win_club_address = *(s32 *)(*(s32 *)big_win_fixture_address + 28);
            }
            if (*(s32 *)(big_win_club_address + 87) == *(s32 *)(*(s32 *)big_win_fixture_address + 20) && goal_difference > random_below(3) + 1) {
                late_match_minute = this->match_clock / 11;
                if (late_match_minute > 30 && team_stats != 0 && *(s32 *)(team_stats + 45) > random_below(3) + 1) {
                    club_record_tally = *(s32 *)(team_stats + 85);
                    goto go_on;
                }
            }
            result = 0;
            return result;
        case 11:
            bad_defeat_fixture_address = (s32)&this->fixture;
            if (team != 0) {
                bad_defeat_club_address = *(s32 *)(*(s32 *)bad_defeat_fixture_address + 32);
            } else {
                bad_defeat_club_address = *(s32 *)(*(s32 *)bad_defeat_fixture_address + 28);
            }
            if (*(s32 *)(bad_defeat_club_address + 87) == *(s32 *)(*(s32 *)bad_defeat_fixture_address + 20) && goal_difference < random_below(-3)) {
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
            narrow_defeat_fixture_address = (s32)&this->fixture;
            if (team != 0) {
                narrow_defeat_club_address = *(s32 *)(*(s32 *)narrow_defeat_fixture_address + 32);
            } else {
                narrow_defeat_club_address = *(s32 *)(*(s32 *)narrow_defeat_fixture_address + 28);
            }
            if (*(s32 *)(narrow_defeat_club_address + 87) == *(s32 *)(*(s32 *)narrow_defeat_fixture_address + 20)) {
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
        if (shared_rated_count != 0 && (s16)(shared_rating_total / shared_rated_count) > 0x1d4c) {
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
        club_record_tally = *(s32 *)(team_stats + 65);
        go_on:;
        if (club_record_tally <= random_below(5) + 8) {
            result = 0;
            return result;
        }
        if (out_count != 0) {
            *(s32 *)out_count = club_record_tally;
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
    s8 opponent_goals;
    s8 is_second_leg;
    s8 away_goals_rule_applied;
    s8 behind_on_aggregate;
    get_match_score((s32)team, (u32)&team, (u32)&opponent_goals, (Block119 *)&behind_on_aggregate, (u32)&is_second_leg, (Block77 *)&away_goals_rule_applied, 0);
    s8 team_side_value = *(s8 *)&team;
    s8 opponent_goals_copy = opponent_goals;
    if (team_side_value >= opponent_goals_copy && (is_second_leg == 0 || away_goals_rule_applied != 0 || behind_on_aggregate != 0 || team_side_value > opponent_goals_copy)) {
        return 0;
    }
    return 1;
}

// fn_006d59b0 exact
s8 MatchEng::count_players_marking(MatchPlayer *player)
{
    MatchPlayer *opponent;
    opponent = (MatchPlayer *)((s32)this + (player->get_team_index() == 0) * 0x22d8 + 0x4796);
    s8 count = 0;
    for (s32 left = 20; left != 0; left--) {
        if (opponent->position_slot >= 0 && opponent->get_marking_target() == player) {
            count++;
        }
        opponent = (MatchPlayer *)&opponent->markers[4];
    }
    return count;
}

// fn_006d5a10 exact
MatchPlayer *MatchEng::find_marker_of_player(MatchPlayer *object)
{
    MatchEng *self = this;
    u8 *entry;
    u32 group = object->get_team_index() == 0;
    entry = (u8 *)((u32)self + group * 8920u + 0x4796u);
    for (s8 index = 0; index < 20; ++index, entry += 446) {
        if ((s8)entry[25] >= 0 && ((MatchPlayer *)entry)->get_marking_target() == object) {
            return (MatchPlayer *)entry;
        }
    }
    return 0;
}

// fn_006d5a70 exact
struct T {
    u8 rate_marking_on_player(u32, u32 *, u32);  // fn_006bcbd0
    u32 find_unmarked_team_mate(u32);  // fn_006d5a70
};

u32 T::find_unmarked_team_mate(u32 argument)
{
    MatchEng *self = (MatchEng *)this;
    u8 *entry;
    s32 group = (s8)((MatchPlayer *)argument)->get_team_index();
    entry = (u8 *)((u32)self + (u32)(group * 8920) + 0x4796u);
    for (s8 index = 0; index < 20; ++index, entry += 446) {
        if ((s8)entry[25] >= 0 && ((MatchPlayer *)entry)->is_in_attacking_end() && !((MatchPlayer *)entry)->is_in_wide_column() && !((T *)self)->rate_marking_on_player((u32)entry, &argument, 0)) {
            return (u32)entry;
        }
    }
    return 0;
}

// fn_006d5af0 exact
struct T {
    s8 lacks_wide_advanced_players();  // fn_005b8960
};

u8 MatchEng::get_team_formation_flag(s8 team)
{
    if (team != 0) {
        return ((T *)((s32)this + 0xaac5))->lacks_wide_advanced_players();
    }
    return ((T *)((s32)this + 0x91e2))->lacks_wide_advanced_players();
}

// fn_006d5b20 exact
struct T {
    s8 lacks_wide_deep_players();  // fn_005b8dc0
};

u8 MatchEng::get_team_formation_flag_2(s8 team)
{
    if (team != 0) {
        return ((T *)((s32)this + 0xaac5))->lacks_wide_deep_players();
    }
    return ((T *)((s32)this + 0x91e2))->lacks_wide_deep_players();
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
    } while ((s32)event_table < (s32)commentary_event_tables_end);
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
    self->archived_event_count = 0;
    self->event_count = 0;
    self->read_slot = 0;
    self->archive_slot = 0;
    self->has_pending_lines = 0;
    self->has_ring_wrapped = 0;
    self->highlight_level = 1;
    self->speed_setting = 125;
    self->event_team_side = -1;
    self->field_3 = 0;
    self->field_2dac = 0;
    self->other_side_followed = 0;
    *(s16 *)match_events_sentinel = 1;
    default_commentary_line_duration = 700;
    default_commentary_line_media_name = 0;
    default_commentary_line_text = empty_text;
    default_commentary_line_second_text = empty_text;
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
u32 __stdcall get_commentary_code_class(u32 arg)  // fn_006d5cd0
{
    u32 raw = (arg & 0x7fffu) - 0x1f40u;
    s16 index = (s16)raw;
    if (index < 0 || index >= 0x2a5) {
        return 0;
    }
    return (u32)(s32)*(s8 *)((u32)commentary_event_classes + (u32)index * 18u);
}

// fn_006d5d00 exact
u32 MatchEng2::replace_last_event(s32 event_id, MatchEng *engine, s32 player, s32 team, s32 other_player, s32 other_team, s32 extra)
{
    if (this->event_count == 0) {
        this->event_count = 11;
    } else {
        this->event_count--;
    }
    if (this->archived_event_count > 0 && *(s16 *)((s32)this + this->archived_event_count * 14 + 1810) == *(s16 *)((s32)this + this->event_count * 14 + 48)) {
        this->archived_event_count--;
    }
    return add_match_event(event_id, engine, player, team, other_player, other_team, extra);
}

// fn_006d5d80 exact
s16 MatchEng2::pick_event_variant(MatchEventRecord *event_record, u32 conditions, s8 match_type)
{
    s8 is_alternate_condition = 0;
    if (random_below(3) != 0) {
        return event_record->event_id;
    }
    if ((s8)conditions == 4 || (s8)conditions == 3 || (s8)conditions == 2) {
        is_alternate_condition = 1;
    }
    if (match_type == 1) {
        s16 event_code = event_record->event_id;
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
            s16 event_code_2 = event_record->event_id;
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
                s16 event_code_3 = event_record->event_id;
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
                        if (event_record->event_id == 0x1f48) {
                            return 0x2185;
                        }
                    } else {
                        if (match_type == 32 && random_below(3) == 0) {
                            s16 event_code_4 = event_record->event_id;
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
    if (is_alternate_condition != 0) {
        s16 event_code_5 = event_record->event_id;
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
    if ((((s8 *)&conditions)[1] == 3 || ((s8 *)&conditions)[1] == 4 || ((s8 *)&conditions)[1] == 5) && event_record->event_id == 0x1f4b) {
        return 0x217e;
    }
    s16 result = event_record->event_id;
    return result;
}

// fn_006d60b0 plays
struct T {
    void is_square_in_penalty_area(s32, s32, s32);  // fn_006cb960
};

s16 MatchEng2::combine_with_previous_event(MatchEventRecord *event_record, MatchEng *engine)
{
    s16 previous_event_id;
    s32 previous_record_address;
    s8 previous_slot;
    MatchEventRecord *previous_record;
    s16 event_id;
    s32 value_3;
    s8 return_pass_player;
    s32 value_5;
    s32 value_6;
    s8 rebound_event_side;
    s8 rebound_event_player;
    s8 tackle_event_side;
    s8 shot_previous_player;
    s8 later_previous_player;
    s8 foul_previous_player;
    s8 foul_event_player;
    s8 following_previous_player;
    s8 matched_previous_player;
    s8 chance_previous_player;
    s8 loose_previous_player;
    s8 repeat_previous_player;
    s8 previous_player_again;
    s8 previous_player;
    s8 previous_side;
    s8 time_of_match;
    s8 attacking_event_side;
    s8 last_action;
    s16 event_count;
    last_action = (s32)engine;
    event_id = event_record->event_id;
    if (engine != 0) {
        last_action = engine->last_action;
        time_of_match = engine->get_time_of_day_sign();
        ((T *)engine)->is_square_in_penalty_area(0, engine->pass_from_column, engine->pass_from_row);
        ((T *)engine)->is_square_in_penalty_area(1, engine->pass_from_column, engine->pass_from_row);
    } else {
        time_of_match = 0;
    }
    event_count = this->event_count;
    if (event_count == this->archived_event_count) {
        return 0;
    }
    if (event_count == 0) {
        previous_slot = 11;
    } else {
        previous_slot = *(s8 *)&this->event_count - 1;
    }
    previous_record_address = previous_slot * 14 + (s32)this;
    previous_event_id = *(s16 *)(previous_record_address + 48);
    previous_record = (MatchEventRecord *)(previous_record_address + 48);
    if (event_id == 0x1f6f) {
        if (last_action == event_record->team) {
            return 0x21bb;
        }
    } else if (event_id == 0x1f92 && (previous_event_id == 0x1f6c || previous_event_id == 0x1f6e)) {
        return -0x1f9c;
    }
    if (previous_event_id == 0x1f7d && event_record->team != previous_record->team && event_id == 0x1f46) {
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
    if (previous_event_id == 0x1f7e) {
        previous_record->event_id = 0x219c;
        *(s16 *)((s32)previous_record + 2) = random_below(2);
        return 0;
    }
    go_on:;
    if (event_id > 0x1f86 && event_id < 0x1fbe && previous_event_id == 0x1f40) {
        previous_record->event_id = 0x219b;
        return 0;
    }
    go_on_2:;
    if (previous_event_id == 0x1f44) {
        if (event_id == 0x1f43) {
            event_record->player = previous_record->player;
            event_record->team = previous_record->team;
            event_record->other_player = previous_record->other_player;
            event_record->other_team = previous_record->other_team;
            event_record->extra = previous_record->extra;
            return 0x213f;
        }
    } else if (previous_event_id == 0x1f69) {
        if (event_id == 0x1f9d) {
            if (random_below(3) == 0) {
                return 0x2198;
            }
            return 0;
        }
    } else {
        if (previous_event_id >= 0x2021 && previous_event_id <= 0x20d0 && (event_id == 0x1f46 || event_id == 0x213e || event_id == 0x1f60 || event_id == 0x1f5f)) {
            previous_side = previous_record->team;
            if (event_record->team != previous_side) {
                if (time_of_match == -1) {
                    if (previous_side == 1) {
                        return -0x2178;
                    }
                } else if (!(time_of_match != 1 || previous_side != 0)) {
                    return -0x2178;
                }
            }
        }
        if (previous_event_id == 0x1f6f) {
            if (event_id == 0x1f46) {
                attacking_event_side = event_record->team;
                if (attacking_event_side != previous_record->team && time_of_match != 0) {
                    event_record->other_team = attacking_event_side;
                    event_record->other_player = event_record->player;
                    event_record->player = previous_record->player;
                    event_record->team = previous_record->team;
                    return 0x2177;
                }
                return 0;
            }
        } else if (previous_event_id == 0x2111) {
            if (event_id == 0x1f46) {
                previous_player = previous_record->player;
                if (previous_player == event_record->player && previous_record->team == event_record->team) {
                    event_record->player = previous_player;
                    event_record->team = previous_record->team;
                    event_record->other_player = previous_record->other_player;
                    event_record->other_team = previous_record->other_team;
                    event_record->extra = previous_record->extra;
                    return 0x2140;
                }
                return 0;
            }
        } else if (previous_event_id == 0x210f) {
            if (event_id == 0x1f46) {
                previous_player_again = previous_record->player;
                if (previous_player_again == event_record->player && previous_record->team == event_record->team) {
                    event_record->player = previous_player_again;
                    event_record->team = previous_record->team;
                    event_record->other_player = previous_record->other_player;
                    event_record->other_team = previous_record->other_team;
                    event_record->extra = previous_record->extra;
                    return 0x2141;
                }
                return 0;
            }
        } else if (previous_event_id != 0x1fe6 && previous_event_id != 0x1fe7) {
            if ((previous_event_id == 0x213e || previous_event_id == 0x1f71) && event_id == 0x1f46) {
                loose_previous_player = previous_record->player;
                if (loose_previous_player == event_record->player && previous_record->team == event_record->team) {
                    event_record->player = loose_previous_player;
                    event_record->team = previous_record->team;
                    event_record->other_player = previous_record->other_player;
                    event_record->other_team = previous_record->other_team;
                    event_record->extra = previous_record->extra;
                    return event_id;
                }
            }
            if (previous_event_id == 0x213e) {
                if (event_id == 0x1f41) {
                    event_record->player = previous_record->player;
                    event_record->team = previous_record->team;
                    event_record->other_player = previous_record->other_player;
                    event_record->other_team = previous_record->other_team;
                    event_record->extra = previous_record->extra;
                    return previous_event_id;
                }
            } else {
                if (previous_event_id == 0x1f41) {
                    if (event_id == 0x1f46) {
                        event_record->player = previous_record->player;
                        event_record->team = previous_record->team;
                        event_record->other_player = previous_record->other_player;
                        event_record->other_team = previous_record->other_team;
                        event_record->extra = previous_record->extra;
                        return event_id;
                    }
                    goto go_on_5;
                }
                if (previous_event_id == 0x2113) {
                    if (event_id >= 0x1f86 && event_id <= 0x1fbe && random_below(3) == 0) {
                        chance_previous_player = previous_record->player;
                        if (chance_previous_player == event_record->player && previous_record->team == event_record->team) {
                            event_record->player = chance_previous_player;
                            event_record->team = previous_record->team;
                            event_record->other_player = previous_record->other_player;
                            event_record->other_team = previous_record->other_team;
                            event_record->extra = previous_record->extra;
                            return event_id;
                        }
                    }
                    if (event_id == 0x1f62 || event_id == 0x2150) {
                        return -0x2153;
                    }
                    goto go_on_5;
                }
                if (previous_event_id == 0x1f47) {
                    if (event_id == 0x1f44) {
                        matched_previous_player = previous_record->player;
                        if (matched_previous_player == event_record->player && previous_record->team == event_record->team) {
                            event_record->player = matched_previous_player;
                            event_record->team = previous_record->team;
                            event_record->other_player = previous_record->other_player;
                            event_record->other_team = previous_record->other_team;
                            event_record->extra = previous_record->extra;
                            return event_id;
                        }
                        return 0;
                    }
                    if (event_id == 0x1f43) {
                        following_previous_player = previous_record->player;
                        if (following_previous_player == event_record->player && previous_record->team == event_record->team) {
                            event_record->player = following_previous_player;
                            event_record->team = previous_record->team;
                            event_record->other_player = previous_record->other_player;
                            event_record->other_team = previous_record->other_team;
                            event_record->extra = previous_record->extra;
                            return event_id;
                        }
                        return 0;
                    }
                    if (event_id != 0x1f45 && event_id != 0x20de) {
                        goto go_on_5;
                    }
                    later_previous_player = previous_record->player;
                    if (later_previous_player == event_record->player && previous_record->team == event_record->team) {
                        event_record->player = later_previous_player;
                        event_record->team = previous_record->team;
                        event_record->other_player = previous_record->other_player;
                        event_record->other_team = previous_record->other_team;
                        event_record->extra = previous_record->extra;
                        return event_id;
                    }
                    goto go_on_5;
                }
                if (previous_event_id == 0x1f4d) {
                    if (event_id == 0x1f4a) {
                        if (random_below(2) != 0) {
                            foul_previous_player = previous_record->player;
                            foul_event_player = event_record->player;
                            if (foul_previous_player == foul_event_player && (previous_record->team == event_record->team && previous_record->other_player == event_record->other_player && previous_record->other_team == event_record->other_team || foul_previous_player == foul_event_player && previous_record->team == event_record->team && (previous_record->other_player == -1 || event_record->other_player == -1))) {
                                event_record->player = foul_previous_player;
                                event_record->team = previous_record->team;
                                event_record->other_player = previous_record->other_player;
                                event_record->other_team = previous_record->other_team;
                                event_record->extra = previous_record->extra;
                                return 0x1f4a;
                            }
                        }
                        return 0;
                    }
                    goto go_on_5;
                }
                if (previous_event_id == 0x1f43) {
                    if (event_id == 0x1f9d) {
                        if (random_below(2) != 0) {
                            event_record->player = previous_record->player;
                            event_record->team = previous_record->team;
                            event_record->other_player = previous_record->other_player;
                            event_record->other_team = previous_record->other_team;
                            event_record->extra = previous_record->extra;
                            return previous_event_id;
                        }
                        return 0;
                    }
                    goto go_on_5;
                }
                if ((previous_event_id == 0x1f62 || previous_event_id == 0x1f63 || previous_event_id == 0x2150) && event_id == 0x1f46) {
                    shot_previous_player = previous_record->player;
                    if (shot_previous_player == event_record->player && previous_record->team == event_record->team) {
                        event_record->player = shot_previous_player;
                        event_record->team = previous_record->team;
                        event_record->other_player = previous_record->other_player;
                        event_record->other_team = previous_record->other_team;
                        event_record->extra = previous_record->extra;
                        return previous_event_id;
                    }
                }
                if (previous_event_id == 0x1f5d) {
                    if (event_id == 0x1f6f) {
                        event_record->player = previous_record->player;
                        event_record->team = previous_record->team;
                        event_record->other_player = previous_record->other_player;
                        event_record->other_team = previous_record->other_team;
                        event_record->extra = previous_record->extra;
                        return 0x2143;
                    }
                    goto go_on_5;
                }
                if (previous_event_id >= 0x2021 && previous_event_id <= 0x20d0 && event_id == 0x1f46 && previous_record->other_player == event_record->player && previous_record->other_team == event_record->team) {
                    event_record->player = previous_record->player;
                    event_record->team = previous_record->team;
                    event_record->other_player = previous_record->other_player;
                    event_record->other_team = previous_record->other_team;
                    event_record->extra = previous_record->extra;
                    return previous_event_id;
                }
                if (previous_event_id == 0x1f60) {
                    if (event_id == 0x1f6f) {
                        event_record->player = previous_record->player;
                        event_record->team = previous_record->team;
                        event_record->other_player = previous_record->other_player;
                        event_record->other_team = previous_record->other_team;
                        event_record->extra = previous_record->extra;
                        return event_id;
                    }
                    goto go_on_5;
                }
                if (previous_event_id == 0x1f46) {
                    if (event_id == 0x1f70) {
                        event_record->player = previous_record->player;
                        event_record->team = previous_record->team;
                        event_record->other_player = previous_record->other_player;
                        event_record->other_team = previous_record->other_team;
                        event_record->extra = previous_record->extra;
                        return event_id;
                    }
                    goto go_on_5;
                }
                if (previous_event_id == 0x1f84) {
                    if (event_id == 0x1f75) {
                        if (random_below(3) != 0) {
                            event_record->player = previous_record->player;
                            event_record->team = previous_record->team;
                            event_record->other_player = previous_record->other_player;
                            event_record->other_team = previous_record->other_team;
                            event_record->extra = previous_record->extra;
                            return 0x2144;
                        }
                        return 0;
                    }
                    goto go_on_5;
                }
                if (previous_event_id == 0x1f85) {
                    if (event_id == 0x1f75) {
                        if (random_below(3) != 0) {
                            event_record->player = previous_record->player;
                            event_record->team = previous_record->team;
                            event_record->other_player = previous_record->other_player;
                            event_record->other_team = previous_record->other_team;
                            event_record->extra = previous_record->extra;
                            return 0x2145;
                        }
                        return 0;
                    }
                    goto go_on_5;
                }
                if (previous_event_id == 0x1f80) {
                    if (event_id == 0x1f46) {
                        if (random_below(2) != 0) {
                            tackle_event_side = event_record->team;
                            if (previous_record->team != tackle_event_side) {
                                event_record->other_team = tackle_event_side;
                                event_record->other_player = event_record->player;
                                event_record->player = previous_record->player;
                                event_record->team = previous_record->team;
                                event_record->extra = previous_record->extra;
                                return 0x2146;
                            }
                        }
                        event_record->player = previous_record->player;
                        event_record->team = previous_record->team;
                        event_record->other_player = previous_record->other_player;
                        event_record->other_team = previous_record->other_team;
                        event_record->extra = previous_record->extra;
                        return previous_event_id;
                    }
                    goto go_on_5;
                }
                if (previous_event_id != 0x1f5e) {
                    goto go_on_4;
                }
            }
            if (event_id == 0x1f46 && random_below(5) != 0) {
                rebound_event_side = event_record->team;
                if (previous_record->team == rebound_event_side) {
                    rebound_event_player = event_record->player;
                    if (previous_record->player != rebound_event_player) {
                        event_record->other_player = rebound_event_player;
                        event_record->other_team = rebound_event_side;
                        event_record->player = previous_record->player;
                        event_record->team = previous_record->team;
                        event_record->extra = previous_record->extra;
                        return 0x2147;
                    }
                }
            }
            go_on_4:;
            if (previous_event_id == 0x2148) {
                if (event_id != 0x1f60 && event_id != 0x1f5f) {
                    goto go_on_5;
                }
                event_record->player = previous_record->player;
                event_record->team = previous_record->team;
                event_record->other_player = previous_record->other_player;
                event_record->other_team = previous_record->other_team;
                event_record->extra = previous_record->extra;
                return 0x2149;
            }
            if (previous_event_id == 0x214a) {
                if (event_id != 0x1f60 && event_id != 0x1f5f) {
                    goto go_on_5;
                }
                event_record->player = previous_record->player;
                event_record->team = previous_record->team;
                event_record->other_player = previous_record->other_player;
                event_record->other_team = previous_record->other_team;
                event_record->extra = previous_record->extra;
                return 0x214b;
            }
            if (previous_event_id == 0x214c) {
                if (event_id != 0x1f60 && event_id != 0x1f5f) {
                    goto go_on_5;
                }
                event_record->player = previous_record->player;
                event_record->team = previous_record->team;
                event_record->other_player = previous_record->other_player;
                event_record->other_team = previous_record->other_team;
                event_record->extra = previous_record->extra;
                return 0x214d;
            }
            if (previous_event_id >= 0x2021 && previous_event_id <= 0x20d0) {
                if (event_id >= 0x2021 && event_id <= 0x20d0) {
                    value_6 = event_record->extra;
                    if (value_6 >= 1 && value_6 <= 20) {
                        value_5 = previous_record->extra;
                        if (value_5 >= 1 && value_5 <= 20 && event_record->player == previous_record->other_player) {
                            return_pass_player = previous_record->player;
                            if (event_record->other_player == return_pass_player) {
                                event_record->player = return_pass_player;
                                event_record->team = previous_record->team;
                                event_record->other_player = previous_record->other_player;
                                event_record->other_team = previous_record->other_team;
                                event_record->extra = previous_record->extra;
                                return 0x214e;
                            }
                        }
                    }
                }
                if (previous_event_id <= 0x20d0 && event_id == 0x1f47) {
                    value_3 = previous_record->extra;
                    if (value_3 >= 1 && value_3 <= 20 && random_below(-value_3 + 22) != 0 && previous_record->other_player == event_record->player && previous_record->other_team == event_record->team) {
                        event_record->player = previous_record->player;
                        event_record->team = previous_record->team;
                        event_record->other_player = previous_record->other_player;
                        event_record->other_team = previous_record->other_team;
                        event_record->extra = previous_record->extra;
                        return previous_event_id;
                    }
                }
            }
            if (previous_event_id == 0x214f) {
                if (event_id == 0x1f92) {
                    event_record->player = previous_record->player;
                    event_record->team = previous_record->team;
                    event_record->other_player = previous_record->other_player;
                    event_record->other_team = previous_record->other_team;
                    event_record->extra = previous_record->extra;
                    return previous_event_id;
                }
            } else {
                if ((previous_event_id == 0x213e || previous_event_id == 0x1f71 || previous_event_id == 0x1f72) && event_id == 0x1f75) {
                    event_record->player = previous_record->player;
                    event_record->team = previous_record->team;
                    event_record->other_player = previous_record->other_player;
                    event_record->other_team = previous_record->other_team;
                    event_record->extra = previous_record->extra;
                    return 0x2151;
                }
                if (previous_event_id == 0x1f40) {
                    if (event_id == 0x1f9d) {
                        event_record->player = previous_record->player;
                        event_record->team = previous_record->team;
                        event_record->other_player = previous_record->other_player;
                        event_record->other_team = previous_record->other_team;
                        event_record->extra = previous_record->extra;
                        return event_id;
                    }
                    goto go_on_5;
                }
                if (previous_event_id == 0x2021) {
                    if (event_id == 0x1f62 || event_id == 0x1f63 || event_id == 0x2150) {
                        return -0x2153;
                    }
                } else {
                    if (previous_event_id == 0x1f55) {
                        if (event_id == 0x1f40) {
                            return -0x2152;
                        }
                        goto go_on_5;
                    }
                    if (previous_event_id == 0x2113) {
                        if (event_id == 0x1f62 || event_id == 0x2150) {
                            return -0x2153;
                        }
                        goto go_on_5;
                    }
                    if (previous_event_id < 0x2021 || previous_event_id > 0x20d0) {
                        goto go_on_5;
                    }
                }
                if (event_id == 0x1f70) {
                    if (previous_record->team == event_record->team) {
                        return -0x2157;
                    }
                    goto go_on_6;
                }
            }
        } else if (event_id == 0x1f46) {
            repeat_previous_player = previous_record->player;
            if (repeat_previous_player == event_record->player && previous_record->team == event_record->team) {
                event_record->player = repeat_previous_player;
                event_record->team = previous_record->team;
                event_record->other_player = previous_record->other_player;
                event_record->other_team = previous_record->other_team;
                event_record->extra = previous_record->extra;
                return 0x2142;
            }
            return 0;
        }
    }
    go_on_5:;
    if (event_id >= 0x2076 && event_id <= 0x20d0 && previous_event_id == 0x2113) {
        if (previous_record->player == event_record->player && previous_record->team == event_record->team) {
            return -0x2159;
        }
        return 0;
    }
    go_on_6:;
    if ((previous_event_id == 0x215b || previous_event_id == 0x215c || previous_event_id == 0x215a || previous_event_id == 0x215e || previous_event_id == 0x215f || previous_event_id == 0x215d) && event_id == 0x1f70) {
        return -0x2157;
    }
    if (previous_event_id == 0x1f70) {
        if (event_id == 0x1f76 && previous_record->team != event_record->team) {
            event_record->player = previous_record->player;
            event_record->team = previous_record->team;
            event_record->other_player = previous_record->other_player;
            event_record->other_team = previous_record->other_team;
            event_record->extra = previous_record->extra;
            return 0x2165;
        }
        return 0;
    }
    if (previous_event_id == 0x2150) {
        if (event_id == 0x1f75) {
            event_record->player = previous_record->player;
            event_record->team = previous_record->team;
            event_record->other_player = previous_record->other_player;
            event_record->other_team = previous_record->other_team;
            event_record->extra = previous_record->extra;
            return 0x2151;
        }
        return 0;
    }
    if ((previous_event_id == 0x1f4b || previous_event_id == 0x1f4c || previous_event_id == 0x1f4e || previous_event_id == 0x1f4f || previous_event_id == 0x1f50 || previous_event_id == 0x1f51 || previous_event_id == 0x1f52 || previous_event_id == 0x1f53) && (event_id == 0x1f4b || event_id == 0x1f4c || event_id == 0x1f4e || event_id == 0x1f4f || event_id == 0x1f50 || event_id == 0x1f51 || event_id == 0x1f52 || event_id == 0x1f53) && random_below(2) != 0) {
        return -0x2169;
    }
    if (previous_event_id == 0x216e) {
        if (event_id == 0x1f44 && previous_record->player == event_record->player && previous_record->team == event_record->team) {
            return previous_event_id;
        }
        return 0;
    }
    if (previous_event_id != 0x1f80 && previous_event_id != 0x2131 && previous_event_id != 0x2130 || event_id != 0x1f46) {
        if ((previous_event_id == 0x1f73 || previous_event_id >= 0x20b9 && previous_event_id <= 0x20c4 || previous_event_id >= 0x20c5 && previous_event_id == 0x20d0 || previous_event_id == 0x1f80) && (event_id == 0x1f46 || event_id == 0x1f47)) {
            event_record->player = previous_record->player;
            event_record->team = previous_record->team;
            event_record->other_player = previous_record->other_player;
            event_record->other_team = previous_record->other_team;
            event_record->extra = previous_record->extra;
            return previous_event_id;
        }
        return 0;
    }
    event_record->player = previous_record->player;
    event_record->team = previous_record->team;
    event_record->other_player = previous_record->other_player;
    event_record->other_team = previous_record->other_team;
    event_record->extra = previous_record->extra;
    return previous_event_id;
}
