#include "game.h"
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
extern "C" s32 g_00ae2c74;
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
    s32 unused_4;
    s32 unused_5;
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
    s32 value_7;
    Club *club_2;
    StaffContracts *contract;
    Person *person;
    s8 age;
    s8 year_of_birth;
    s32 days_since;
    LinkedList *linked_list_2;
    s8 own_player_shirt;
    s8 reserve_2;
    s32 value_8;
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
    s32 value_11;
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
    s32 unused_6;
    s8 own_player_shirt_3;
    s8 own_player_shirt_4;
    s8 own_player_shirt_5;
    s8 own_player_shirt_6;
    MatchEng2 *match_eng2;
    s32 unused_7;
    Preferences *preferences_2;
    s8 arguments;
    s32 value_17;
    Preferences *preferences_3;
    s8 arguments_2;
    s32 value_18;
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
    s16 value_19;
    s32 count_2;
    s8 *count_3;
    s32 left;
    s8 *count_4;
    s32 value_20;
    s32 left_2;
    s16 *count_5;
    s32 *count_6;
    s32 dy;
    s32 value_21;
    s32 dx;
    s32 angle;
    double number_9;
    s32 value_22;
    s32 value_23;
    s32 value_24;
    u16 fixture_flags;
    s32 value_25;
    s8 value_26;
    s8 crowd_value;
    s32 conditions;
    self->fixture = (Preferences *)fixture;
    self->match_period = 0;
    self->field_8eb4 = 0;
    memset((s32 *)((s32)self + 542), 0, 0x1f40);
    self->field_8ea5 = 0;
    self->field_1a3 = 0;
    self->field_1cc = 0;
    self->field_1cb = 0;
    self->field_1d6 = *(s16 *)((s32)self->fixture->favourite_staff[0] + 128);
    self->field_1d8 = *(s16 *)((s32)self->fixture->favourite_staff[1] + 128);
    self->field_af = 0;
    self->field_b0 = 0;
    self->field_f596 = 0;
    self->field_f59a = 0;
    self->field_8d4c = -1;
    self->field_8d4e = 0;
    self->field_8d4a = -1;
    if (((Bits0_4 *)(fixture + 77))->field > 9) {
        *(s16 *)((s32)self->fixture + 77) = *(s16 *)((s32)self->fixture + 77) & 0xfff9 | 9;
    }
    if ((u8)(*(s8 *)(fixture + 77) & 240) > 144) {
        *(s16 *)((s32)self->fixture + 77) = *(s16 *)((s32)self->fixture + 77) & 0xff9f | 144;
    }
    conditions = (s32)&self->field_4756;
    match_weather->get_match_weather(conditions, self->fixture);
    self->field_1 = match_weather->get_pitch_condition(conditions, self->fixture);
    ((Bits16_12_2 *)((s32)self->fixture + 77))->field = (s8)(match_weather->get_postponement_reason(self->fixture) & 3);
    value_25 = (s32)self->fixture;
    fixture_flags = *(u16 *)(value_25 + 77);
    if ((s8)(fixture_flags >> 8 & 32) != 0) {
        if (random_below(2) != 0) {
            crowd_value = random_below(25) + 15;
        } else {
            crowd_value = random_below(30) + 50;
        }
        self->field_f638 = crowd_value;
        value_26 = self->field_1;
        if (value_26 != 0 && value_26 != 2 && value_26 != 4) {
            goto L14_l;
        }
        *(s16 *)((s32)self->fixture + 77) = *(s16 *)((s32)self->fixture + 77) & 0xcfff;
    } else {
        *(s16 *)(value_25 + 77) = fixture_flags & 0xcfff;
    }
    self->field_f638 = -1;
L14_l:;
    ;
    self->field_f56e = (s32)self + 0x97cd;
    self->field_f572 = (s32)self + 0xb9f8;
    self->field_8ebc = (s32)self + 0x930f;
    self->field_8ec0 = (s32)self + 0xabf2;
    self->field_8ec4 = (s32)self + 0x9330;
    self->field_8ec8 = (s32)self + 0xac13;
    if (g_00a15854 != 0) {
        angle = *(s32 *)&o_frame_28_plain;
        dy = -8;
        do {
            dx = -11;
            value_22 = -11;
            value_21 = dy;
            while (dx < 12) {
                if (value_21 == 0) {
                    if (dx > 0) {
                        angle = 0;
                        goto L48_l;
                    }
                    if (dx < 0) {
                        angle = 180;
                        goto L48_l;
                    }
                    if (dx == 0) {
                        angle = 0;
                        goto L48_l;
                    }
                } else {
                    if (value_21 > 0 && dx == 0) {
                        angle = 90;
                        goto L48_l;
                    }
                    value_23 = 0;
                    value_24 = value_21;
                    if (value_21 < 0) {
                        if (dx == 0) {
                            angle = 270;
                            goto L48_l;
                        }
                        value_23 = 0;
                        value_24 = value_21;
                    }
                    if (value_24 > value_23) {
                        if (dx > 0) {
                            number_9 = atan2(fabs((double)dy / (double)value_22), 1.0) * 57.29577951471995;
                            goto L43_l;
                        }
                        if (dx < 0) {
                            number_9 = atan2(fabs((double)value_22 / (double)dy), 1.0) * 57.29577951471995 + 90.0;
                            goto L43_l;
                        }
                        if (value_21 >= 0) {
                            goto L44_l;
                        }
                    } else if (value_24 >= value_23) {
                        goto L44_l;
                    }
                    if (dx < 0) {
                        number_9 = atan2(fabs((double)dy / (double)value_22), 1.0) * 57.29577951471995 + 180.0;
                    } else if (dx > 0) {
                        number_9 = atan2(fabs((double)value_22 / (double)dy), 1.0) * 57.29577951471995 + 270.0;
                    } else {
                        goto L44_l;
                    }
                L43_l:;
                    ;
                    angle = (s32)number_9;
                    value_21 = dy;
                }
            L44_l:;
                ;
                if ((s16)angle > 359) {
                    angle = 0;
                } else if ((s16)angle < 0) {
                    angle += 360;
                }
            L48_l:;
                ;
                *(s16 *)((u32)direction_table + (dy * 48 + dx++ * 2)) = angle;
                value_22 = dx;
            }
            dy = value_21 + 1;
        } while (dy < 9);
        g_00a15854 = 0;
    }
    self->field_f639 = 0;
    self->field_8eba = 0;
    self->match_clock = 0;
    self->added_time = 0;
    self->field_8eb5 = 0;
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
    self->field_477a = -1;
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
    for (left_2 = 5; left_2 != 0; left_2--) {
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
    self->field_8ed8 = 180;
    self->field_8eaa = 0;
    self->ball_carrier = 0;
    self->field_8ea9 = 0;
    self->last_passer = 0;
    self->delivery_target = 0;
    self->field_f57e = 0;
    self->field_f5ae = 0;
    self->field_91de = 0;
    self->field_f586 = 0;
    self->field_f58a = 0;
    self->previous_passer = 0;
    self->pass_receiver = 0;
    self->field_f58e = 0;
    self->field_f592 = 0;
    memset((s32 *)((s32)self + 0x215e), 0, 0x25f8);
    self->field_f59e = 0;
    self->field_f5a2 = 0;
    count_3 = (s8 *)((s32)self + 0x8d46);
    value_20 = (s32)&self->home_goals;
    do {
        *(s8 *)(value_20 - 1) = 0;
        *(s8 *)value_20 = 0;
        *(s8 *)(value_20 + 1) = 0;
        *(s8 *)(value_20 + 2) = 0;
        *(s16 *)(value_20 + 37) = 0;
        *(s16 *)(value_20 + 39) = 0;
        *(s16 *)(value_20 + 41) = 0;
        *(s16 *)(value_20 + 43) = 0;
        *(s16 *)(value_20 + 45) = 0;
        *(s16 *)(value_20 + 47) = 0;
        *(s16 *)(value_20 + 49) = 0;
        *(s8 *)(value_20 + 6) = 0;
        *(s8 *)(value_20 + 7) = 0;
        *(s8 *)(value_20 + 8) = 0;
        *(s8 *)(value_20 + 9) = 0;
        *(s8 *)(value_20 + 10) = 0;
        *(s8 *)(value_20 + 11) = 0;
        *(s8 *)(value_20 + 3) = 0;
        *(s8 *)(value_20 + 4) = 0;
        *(s8 *)(value_20 + 12) = 0;
        *(s8 *)(value_20 + 13) = 0;
        *(s16 *)(value_20 + 51) = 0;
        *(s8 *)(value_20 + 14) = 0;
        *(s8 *)(value_20 + 15) = 0;
        *(s8 *)(value_20 + 5) = 0;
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
    self->field_0 = mode;
    if (g_00a5a390 == 0) {
        self->field_0 = 1;
        self->field_8e9d = 0;
    }
    self->field_8ebb = flag_b;
    self->field_8d4f = count_distinct_colour_pairs((s32)self->fixture->favourite_staff[0], self->fixture->favourite_staff[1], 1);
    self->field_8d50 = count_distinct_colour_pairs((s32)self->fixture->favourite_staff[1], self->fixture->favourite_staff[0], 0);
    if (officials_2 != 0 && *(s32 *)fixture != -2) {
        value_19 = *(s16 *)(fixture + 46);
        if (value_19 > -1) {
            ((MatchOfficial *)((s32)self + 0xf5b2))->set_up_match_official(self, (s32)officials + value_19 * 43);
            goto L66_l;
        }
    }
    ((MatchOfficial *)((s32)self + 0xf5b2))->set_up_match_official(self, 0);
L66_l:;
    ;
    preferences_5 = self->fixture;
    if (preferences_5->id != -2 && preferences_5->disliked_clubs[1]->id != RESERVE) {
        breakdown = (s32)&self->field_91d2;
        self->field_f634 = g_00dd7ef4->estimate_attendance(preferences_5, breakdown);
    } else {
        breakdown = (s32)&self->field_91d2;
        self->field_f634 = 0;
        *(s32 *)breakdown = 0;
        self->field_91d6 = 0;
        self->field_91da = 0;
    }
    if (*(s32 *)breakdown == 0) {
        *(s32 *)breakdown = 100;
        self->field_91d6 = 90;
        self->field_91da = 10;
    }
    if (self->fixture->id == -2) {
        *(s16 *)&self->field_1ad = 0;
    } else {
        number_6 = (double)self->field_91d6 * 100.0 / (double)*(s32 *)breakdown;
        number_5 = 100.0 - number_6;
        number_8 = (double)self->field_91da * 0.0001 + 5.0 - number_6 * 0.3333333333333333;
        number_8 = 0.0 <= (10.0 < number_8 ? 10.0 : number_8) ? 10.0 < number_8 ? 10.0 : number_8 : 0.0;
        self->field_1ad = (s32)number_8;
        preferences_4 = self->fixture;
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
    arguments_2 = ((MatchMan *)((s32)self + 0x9032))->set_up_match_manager(self, (Person *)*(s32 *)((s32)self->fixture->favourite_staff[0] + 207), (s32)self->fixture->favourite_staff[0] + 215, (MatchPl *)((s32)self + 0x4796), 0, (s32)self->fixture->favourite_staff[0], (s32)self->fixture->favourite_staff[1], self->fixture, (u32)&frame.value_2);
    if (arguments_2 < 11) {
        Date date(*(s16 *)((s32)self->fixture + 42), *(s16 *)self->fixture->disliked_staff);
        date.format_short_weekday_date(frame.text, 200, 255);
        preferences_3 = self->fixture;
        value_18 = preferences_3->id;
        if (value_18 != -2) {
            if (value_18 != -1) {
                print_to_text(text_buffer, g_00a158b0, arguments_2, (s32)preferences_3->favourite_staff[0] + 56, (s32)preferences_3->favourite_staff[1] + 56, preferences_3->disliked_clubs[1]->short_name, frame.text);
            } else {
                print_to_text(text_buffer, g_00a158b0, arguments_2, (s32)preferences_3->favourite_staff[0] + 56, (s32)preferences_3->favourite_staff[1] + 56, g_00a158ec, frame.text);
            }
        } else {
            print_to_text(text_buffer, g_00a158b0, arguments_2, (s32)preferences_3->favourite_staff[0] + 56, (s32)preferences_3->favourite_staff[1] + 56, g_00a158dc, frame.text);
        }
        REPORT_ERROR(match_eng_source, 612);
    }
    arguments = ((MatchMan *)((s32)self + 0x9102))->set_up_match_manager(self, (Person *)*(s32 *)((s32)self->fixture->favourite_staff[1] + 207), (s32)self->fixture->favourite_staff[1] + 215, (MatchPl *)((s32)self + 0x6a6e), 1, (s32)self->fixture->favourite_staff[1], (s32)self->fixture->favourite_staff[0], self->fixture, (u32)&frame.value);
    if (arguments < 11) {
        Date o_frame_28_2(*(s16 *)((s32)self->fixture + 42), *(s16 *)self->fixture->disliked_staff);
        o_frame_28_2.format_short_weekday_date(frame.text, 200, 255);
        preferences_2 = self->fixture;
        value_17 = preferences_2->id;
        if (value_17 != -2) {
            if (value_17 != -1) {
                print_to_text(text_buffer, g_00a15858, arguments, (s32)preferences_2->favourite_staff[0] + 56, (s32)preferences_2->favourite_staff[1] + 56, preferences_2->disliked_clubs[1]->short_name, frame.text);
            } else {
                print_to_text(text_buffer, g_00a15858, arguments, (s32)preferences_2->favourite_staff[0] + 56, (s32)preferences_2->favourite_staff[1] + 56, g_00a158ec, frame.text);
            }
        } else {
            print_to_text(text_buffer, g_00a15858, arguments, (s32)preferences_2->favourite_staff[0] + 56, (s32)preferences_2->favourite_staff[1] + 56, g_00a158dc, frame.text);
        }
        REPORT_ERROR(match_eng_source, 652);
    }
    if (frame.value + frame.value_2 < 5 && flag_b == 0) {
        self->field_0 = 1;
    }
    memcpy((s32 *)((s32)self + 0xc3a8), (s32 *)((s32)self + 0x91e2), 0x31c6);
    self->field_1ce = 110;
    self->field_1d0 = 110;
    self->commentary = 0;
    if (self->field_8eba != 0) {
        self->field_0 = 1;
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
    own_player_shirt_6 = tactics_manager->find_own_player_shirt((Club *)self->fixture->favourite_staff[0], *(s8 *)((s32)self->fixture + 64) == 0, 0);
    switch ((s32)self + own_player_shirt_6 * 446) {
    default:
        own_player_shirt_5 = tactics_manager->find_own_player_shirt((Club *)self->fixture->favourite_staff[0], *(s8 *)((s32)self->fixture + 64) == 0, 0);
        self->field_f5cd = *(s8 *)((s32)self + own_player_shirt_5 * 446 + 0x4796);
        break;
    case -18326:
        self->field_f5cd = -1;
        break;
    }
    own_player_shirt_4 = tactics_manager->find_own_player_shirt((Club *)self->fixture->favourite_staff[1], *(s8 *)((s32)self->fixture + 65) == 0, 0);
    switch ((s32)self + own_player_shirt_4 * 446) {
    default:
        own_player_shirt_3 = tactics_manager->find_own_player_shirt((Club *)self->fixture->favourite_staff[1], *(s8 *)((s32)self->fixture + 65) == 0, 0);
        self->field_f603 = *(s8 *)((s32)self + own_player_shirt_3 * 446 + 0x6a6e);
        break;
    case -27246:
        self->field_f603 = -1;
        break;
    }
    is_human_club_2 = (u32)new fn_0068d020();
    self->field_478e = (LinkedList *)is_human_club_2;
    if (is_human_club_2 != 0) {
        is_human_club_2 = is_human_club((Club *)self->fixture->favourite_staff[0]);
        if (is_human_club_2 == 0) {
            if (self->field_0 == 0) {
                value_5 = *(s8 *)(fixture + 64);
                is_human_club_2 = (u8)value_5;
                if (value_5 != 0) {
                    is_human_club_2 = (s32)self->fixture->disliked_clubs[1];
                    if (is_human_club_2 != 0) {
                        friendly = (Friendly *)g_00ae2c74;
                        if (friendly != 0) {
                            is_human_club_2 = friendly->is_friendly_club_valid(is_human_club_2);
                            if (is_human_club_2 != 0) {
                                goto L306_l;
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
                                        club = (Club *)self->fixture->favourite_staff[1];
                                    } else {
                                        club = (Club *)self->fixture->favourite_staff[0];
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
                                                                goto L159_l;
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
                                                        goto L233_l;
                                                    }
                                                    value_16 = field_1bc;
                                                L159_l:;
                                                    ;
                                                    if (person->club_job != 12 && (s16)position_flags != 0 && (s16)(player_flags_2 & position_flags) != player_flags_2 && (s16)(value_16 & position_flags) != value_16) {
                                                        if ((s16)position_flags == 1) {
                                                            value_14 = 6;
                                                        } else {
                                                            value_15 = player_flags_2 | 4;
                                                            if (value_15 != 0 && (player_3 = (s8 *)person->player, player_3[17] < 10 && player_3[18] < 10)) {
                                                                value_14 = 2;
                                                            } else {
                                                                if (value_15 != 0 && (s16)(position_flags | 4) != 0) {
                                                                    value_14 = -1;
                                                                } else if ((s16)(player_flags_2 | 16) != 0 && (s16)(position_flags | 16) != 0) {
                                                                    value_14 = 0;
                                                                } else if ((s16)(player_flags_2 | 64) != 0 && (s16)(position_flags | 64) != 0) {
                                                                    value_14 = 0;
                                                                } else {
                                                                    value_14 = 1;
                                                                }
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
                                                            goto L244_l;
                                                        }
                                                    }
                                                L233_l:;
                                                    ;
                                                    if (club != 0) {
                                                        value_12 = *(s32 *)(value_6 + 109);
                                                        if (*(s8 *)(value_12 + 47) > random_below(7) + 6 && *(s16 *)(value_12 + 11) > 3750 && person->professionalism < 7 && person->professionalism < random_below(15)) {
                                                            result = random_below(*(s16 *)(*(s32 *)(value_6 + 109) + 11));
                                                            if (result > random_below(club->reputation) && (contract->field_45 & 0x2f7a0b) != 0) {
                                                                *(s32 *)((u8 *)&frame__0 + 4) = club->id;
                                                                *(s32 *)&frame__0 = person->id;
                                                                value_11 = (s32)self->fixture;
                                                                *(s32 *)((u8 *)&frame__0 + 8) = contract->field_45;
                                                                *(s8 *)((u8 *)&frame__0 + 13) = value_4;
                                                                *(s8 *)((u8 *)&frame__0 + 14) = 0;
                                                                *(s32 *)((u8 *)&frame__0 + 15) = -1;
                                                                *(s16 *)((u8 *)&frame__0 + 19) = 30;
                                                                if (value_4 != 0) {
                                                                    club_4 = (Club *)*(s32 *)(value_11 + 32);
                                                                    reserve_3 = *(s8 *)(value_11 + 65) == 0;
                                                                } else {
                                                                    club_4 = (Club *)*(s32 *)(value_11 + 28);
                                                                    reserve_3 = *(s8 *)(value_11 + 64) == 0;
                                                                }
                                                                own_player_shirt_2 = tactics_manager->find_own_player_shirt(club_4, reserve_3, 0);
                                                                linked_list_3 = self->field_478e;
                                                                *(s8 *)((u8 *)&frame__0 + 12) = value_6 == (s32)self + own_player_shirt_2 * 446 + value_4 * 0x22d8 + 0x4796;
                                                                linked_list_3->append_item((u32)&frame__0, 25);
                                                            }
                                                        }
                                                    }
                                                L244_l:;
                                                    ;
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
                                                        weighted_stat_3 = ((PlayerStats2 *)player_stats)->get_weighted_stat(player, 6, 1, 6.5);
                                                        weighted_stat_4 = ((PlayerStats2 *)player_stats)->get_weighted_stat(person->player, 6, 17, 6.5);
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
                                                        if (player_2 != 0 && person->international_caps == 0 && player_2->current_reputation < 0x1b58 && club->reputation > 3250 && (double)limit < weighted_stat_3 && *(s8 *)(fixture + 64) != 0 && random_below(limit) == 0) {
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
                                                                goto L295_l;
                                                            }
                                                        } else {
                                                            goto L295_l;
                                                        }
                                                    } else if (year_of_birth > 32) {
                                                        weighted_stat = ((PlayerStats2 *)player_stats)->get_weighted_stat(player, 6, 1, 6.5);
                                                        weighted_stat_2 = ((PlayerStats2 *)player_stats)->get_weighted_stat(person->player, 6, 17, 6.5);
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
                                                                goto L295_l;
                                                            }
                                                        } else {
                                                            goto L295_l;
                                                        }
                                                    } else {
                                                        goto L295_l;
                                                    }
                                                    value_8 = (s32)self->fixture;
                                                    if (value_9 != 0) {
                                                        club_3 = (Club *)*(s32 *)(value_8 + 32);
                                                        reserve_2 = *(s8 *)(value_8 + 65) == 0;
                                                    } else {
                                                        club_3 = (Club *)*(s32 *)(value_8 + 28);
                                                        reserve_2 = *(s8 *)(value_8 + 64) == 0;
                                                    }
                                                    own_player_shirt = tactics_manager->find_own_player_shirt(club_3, reserve_2, 0);
                                                    linked_list_2 = self->field_478e;
                                                    *(s8 *)((u8 *)&frame__0 + 12) = value_6 == (s32)self + own_player_shirt * 446 + value_4 * 0x22d8 + 0x4796;
                                                    linked_list_2->append_item((u32)&frame__0, 25);
                                                L295_l:;
                                                    ;
                                                    if (random_below(person->temperament) == 0 && person->player->dirtiness > 15) {
                                                        days_since = ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap);
                                                        if (days_since > random_below(200) + 50 && year_of_birth > 23) {
                                                            age = contract->field_3f;
                                                            if (age > random_below(4) + 2) {
                                                                *(s32 *)((u8 *)&frame__0 + 4) = club->id;
                                                                *(s32 *)&frame__0 = person->id;
                                                                value_7 = (s32)self->fixture;
                                                                *(s32 *)((u8 *)&frame__0 + 8) = contract->field_45;
                                                                *(s8 *)((u8 *)&frame__0 + 13) = value_4;
                                                                *(s8 *)((u8 *)&frame__0 + 14) = 0;
                                                                *(s32 *)((u8 *)&frame__0 + 15) = -1;
                                                                *(s16 *)((u8 *)&frame__0 + 19) = 6;
                                                                if (value_4 != 0) {
                                                                    club_2 = (Club *)*(s32 *)(value_7 + 32);
                                                                    reserve = *(s8 *)(value_7 + 65) == 0;
                                                                } else {
                                                                    club_2 = (Club *)*(s32 *)(value_7 + 28);
                                                                    reserve = *(s8 *)(value_7 + 64) == 0;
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
L306_l:;
    ;
    if (self->field_0 == 0) {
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
