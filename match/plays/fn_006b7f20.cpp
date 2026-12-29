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
    s32 self = (s32)this;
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
    s32 club;
    s8 value_5;
    LinkedList *linked_list;
    s8 captain;
    s32 value_6;
    s8 reserve;
    s32 value_7;
    Club *club_2;
    s32 contract;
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
    s32 non_player;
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
    *(s32 *)(self + 0x4792) = fixture;
    *(s8 *)(self + 0x8eb3) = 0;
    *(s8 *)(self + 0x8eb4) = 0;
    memset((s32 *)(self + 542), 0, 0x1f40);
    *(s8 *)(self + 0x8ea5) = 0;
    *(s8 *)(self + 419) = 0;
    *(s8 *)(self + 460) = 0;
    *(s8 *)(self + 459) = 0;
    *(s16 *)(self + 470) = *(s16 *)(*(s32 *)(*(s32 *)(self + 0x4792) + 28) + 128);
    *(s16 *)(self + 472) = *(s16 *)(*(s32 *)(*(s32 *)(self + 0x4792) + 32) + 128);
    *(s8 *)(self + 175) = 0;
    *(s8 *)(self + 176) = 0;
    *(s32 *)(self + 0xf596) = 0;
    *(s32 *)(self + 0xf59a) = 0;
    *(s16 *)(self + 0x8d4c) = -1;
    *(s8 *)(self + 0x8d4e) = 0;
    *(s16 *)(self + 0x8d4a) = -1;
    if (((Bits0_4 *)(fixture + 77))->field > 9) {
        *(s16 *)(*(s32 *)(self + 0x4792) + 77) = *(s16 *)(*(s32 *)(self + 0x4792) + 77) & 0xfff9 | 9;
    }
    if ((u8)(*(s8 *)(fixture + 77) & 240) > 144) {
        *(s16 *)(*(s32 *)(self + 0x4792) + 77) = *(s16 *)(*(s32 *)(self + 0x4792) + 77) & 0xff9f | 144;
    }
    conditions = self + 0x4756;
    match_weather->get_match_weather(conditions, (Preferences *)*(s32 *)(self + 0x4792));
    *(s8 *)(self + 1) = match_weather->get_pitch_condition(conditions, (Preferences *)*(s32 *)(self + 0x4792));
    ((Bits16_12_2 *)(*(s32 *)(self + 0x4792) + 77))->field = (s8)(match_weather->get_postponement_reason((Preferences *)*(s32 *)(self + 0x4792)) & 3);
    value_25 = *(s32 *)(self + 0x4792);
    fixture_flags = *(u16 *)(value_25 + 77);
    if ((s8)(fixture_flags >> 8 & 32) != 0) {
        if (random_below(2) != 0) {
            crowd_value = random_below(25) + 15;
        } else {
            crowd_value = random_below(30) + 50;
        }
        *(s8 *)(self + 0xf638) = crowd_value;
        value_26 = *(s8 *)(self + 1);
        if (value_26 != 0 && value_26 != 2 && value_26 != 4) {
            goto L14_l;
        }
        *(s16 *)(*(s32 *)(self + 0x4792) + 77) = *(s16 *)(*(s32 *)(self + 0x4792) + 77) & 0xcfff;
    } else {
        *(s16 *)(value_25 + 77) = fixture_flags & 0xcfff;
    }
    *(s8 *)(self + 0xf638) = -1;
L14_l:;
    ;
    *(s32 *)(self + 0xf56e) = self + 0x97cd;
    *(s32 *)(self + 0xf572) = self + 0xb9f8;
    *(s32 *)(self + 0x8ebc) = self + 0x930f;
    *(s32 *)(self + 0x8ec0) = self + 0xabf2;
    *(s32 *)(self + 0x8ec4) = self + 0x9330;
    *(s32 *)(self + 0x8ec8) = self + 0xac13;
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
    *(s16 *)(self + 0xf639) = 0;
    *(s8 *)(self + 0x8eba) = 0;
    *(s16 *)(self + 0x8ed0) = 0;
    *(s8 *)(self + 0x8eb7) = 0;
    *(s8 *)(self + 0x8eb5) = 0;
    *(s16 *)(self + 0x8ed4) = 495;
    *(s16 *)(self + 0x8ed2) = 0;
    *(s8 *)(self + 424) = 0;
    *(s8 *)(self + 425) = 0;
    *(s8 *)(self + 426) = 0;
    *(s16 *)(self + 0x8ecc) = 0;
    *(s16 *)(self + 0x8ece) = 0;
    *(s8 *)(self + 4) = 11;
    *(s8 *)(self + 5) = 11;
    *(s16 *)(self + 466) = 0x2710;
    *(s16 *)(self + 468) = 0x2710;
    *(s32 *)(self + 0x477a) = -1;
    *(s8 *)(self + 420) = 0;
    *(s8 *)(self + 461) = 0;
    *(s8 *)(self + 8) = 0;
    *(s8 *)(self + 9) = 0;
    *(s8 *)(self + 6) = 0;
    *(s8 *)(self + 7) = 0;
    *(s8 *)(self + 421) = 0;
    *(s8 *)(self + 422) = 0;
    *(s32 *)(self + 0x4786) = 0;
    *(s32 *)(self + 0x4782) = 0;
    *(s8 *)(self + 427) = -1;
    *(s8 *)(self + 428) = -1;
    *(s32 *)(self + 0x476a) = -0x3b860000;
    *(s32 *)(self + 0x476e) = -0x3b860000;
    *(s8 *)(self + 453) = 0;
    *(s8 *)(self + 454) = 0;
    *(s8 *)(self + 455) = 0;
    *(s32 *)(self + 0x477e) = 0;
    *(s8 *)(self + 0x8eb1) = 0;
    *(s8 *)(self + 423) = 0;
    *(s8 *)(self + 0x8d48) = 0;
    *(s8 *)(self + 0x8d49) = 0;
    *(s16 *)(self + 0x475f) = -1;
    *(s32 *)(self + 0x4761) = 0;
    *(s32 *)(self + 0x4765) = 0;
    *(s8 *)(self + 0x4769) = 0;
    *(s8 *)(self + 0x475a) = 0;
    *(s8 *)(self + 0x475b) = -1;
    *(s8 *)(self + 0x475c) = -1;
    *(s8 *)(self + 0x475d) = -1;
    *(s8 *)(self + 0x475e) = -1;
    *(s32 *)(self + 0x478a) = 0;
    *(s8 *)(self + 2) = -1;
    *(s8 *)(self + 3) = -1;
    count_5 = (s16 *)(self + 512);
    count_6 = (s32 *)(self + 0x8f52);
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
    memset((s32 *)(self + 10), 0, 165);
    memset((s32 *)(self + 0x8d51), 0, 330);
    *(s8 *)(self + 0x8e9b) = 0;
    *(s8 *)(self + 0x8eab) = -1;
    *(s16 *)(self + 0x8ed8) = 180;
    *(s8 *)(self + 0x8eaa) = 0;
    *(s32 *)(self + 0xf582) = 0;
    *(s8 *)(self + 0x8ea9) = 0;
    *(s32 *)(self + 0xf576) = 0;
    *(s32 *)(self + 0xf57a) = 0;
    *(s32 *)(self + 0xf57e) = 0;
    *(s32 *)(self + 0xf5ae) = 0;
    *(s32 *)(self + 0x91de) = 0;
    *(s32 *)(self + 0xf586) = 0;
    *(s32 *)(self + 0xf58a) = 0;
    *(s32 *)(self + 0xf5a6) = 0;
    *(s32 *)(self + 0xf5aa) = 0;
    *(s32 *)(self + 0xf58e) = 0;
    *(s32 *)(self + 0xf592) = 0;
    memset((s32 *)(self + 0x215e), 0, 0x25f8);
    *(s32 *)(self + 0xf59e) = 0;
    *(s32 *)(self + 0xf5a2) = 0;
    count_3 = (s8 *)(self + 0x8d46);
    value_20 = self + 0xf5bd;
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
    *(s32 *)(self + 0xf628) = 0x40c00000;
    *(s32 *)(self + 0xf62c) = 0x40c00000;
    *(s32 *)(self + 0xf630) = 0x40a00000;
    *(s8 *)self = mode;
    if (g_00a5a390 == 0) {
        *(s8 *)self = 1;
        *(s8 *)(self + 0x8e9d) = 0;
    }
    *(s8 *)(self + 0x8ebb) = flag_b;
    *(s8 *)(self + 0x8d4f) = count_distinct_colour_pairs(*(s32 *)(*(s32 *)(self + 0x4792) + 28), (Person *)*(s32 *)(*(s32 *)(self + 0x4792) + 32), 1);
    *(s8 *)(self + 0x8d50) = count_distinct_colour_pairs(*(s32 *)(*(s32 *)(self + 0x4792) + 32), (Person *)*(s32 *)(*(s32 *)(self + 0x4792) + 28), 0);
    if (officials_2 != 0 && *(s32 *)fixture != -2) {
        value_19 = *(s16 *)(fixture + 46);
        if (value_19 > -1) {
            ((MatchOfficial *)(self + 0xf5b2))->set_up_match_official((MatchEng *)self, (s32)officials + value_19 * 43);
            goto L66_l;
        }
    }
    ((MatchOfficial *)(self + 0xf5b2))->set_up_match_official((MatchEng *)self, 0);
L66_l:;
    ;
    preferences_5 = (Preferences *)*(s32 *)(self + 0x4792);
    if (*(s32 *)preferences_5 != -2 && *(s32 *)preferences_5->disliked_clubs[1] != g_009cf684) {
        breakdown = self + 0x91d2;
        *(s32 *)(self + 0xf634) = g_00dd7ef4->estimate_attendance(preferences_5, breakdown);
    } else {
        breakdown = self + 0x91d2;
        *(s32 *)(self + 0xf634) = 0;
        *(s32 *)breakdown = 0;
        *(s32 *)(self + 0x91d6) = 0;
        *(s32 *)(self + 0x91da) = 0;
    }
    if (*(s32 *)breakdown == 0) {
        *(s32 *)breakdown = 100;
        *(s32 *)(self + 0x91d6) = 90;
        *(s32 *)(self + 0x91da) = 10;
    }
    if (*(s32 *)*(s32 *)(self + 0x4792) == -2) {
        *(s16 *)(self + 429) = 0;
    } else {
        number_6 = (double)*(s32 *)(self + 0x91d6) * 100.0 / (double)*(s32 *)breakdown;
        number_5 = 100.0 - number_6;
        number_8 = (double)*(s32 *)(self + 0x91da) * 0.0001 + 5.0 - number_6 * 0.3333333333333333;
        number_8 = 0.0 <= (10.0 < number_8 ? 10.0 : number_8) ? 10.0 < number_8 ? 10.0 : number_8 : 0.0;
        *(s8 *)(self + 429) = (s32)number_8;
        preferences_4 = (Preferences *)*(s32 *)(self + 0x4792);
        non_player = (s32)preferences_4->favourite_staff[0]->non_player;
        if (non_player != (s32)preferences_4->disliked_clubs[2] && non_player != (s32)preferences_4->favourite_staff[1]->non_player) {
            number_3 = 0.0;
        } else {
            number_3 = 1.0;
        }
        number_4 = (double)*(s32 *)(self + 0x91d6) * 0.0001 + 5.0 - number_5 * 0.3333333333333333;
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
        *(s8 *)(self + 430) = (s32)number_3;
    }
    arguments_2 = ((MatchMan *)(self + 0x9032))->set_up_match_manager((MatchEng *)self, (Person *)*(s32 *)(*(s32 *)(*(s32 *)(self + 0x4792) + 28) + 207), *(s32 *)(*(s32 *)(self + 0x4792) + 28) + 215, (MatchPl *)(self + 0x4796), 0, *(s32 *)(*(s32 *)(self + 0x4792) + 28), *(s32 *)(*(s32 *)(self + 0x4792) + 32), (Preferences *)*(s32 *)(self + 0x4792), (u32)&frame.value_2);
    if (arguments_2 < 11) {
        Date date(*(s16 *)(*(s32 *)(self + 0x4792) + 42), *(s16 *)(*(s32 *)(self + 0x4792) + 40));
        date.format_short_weekday_date(frame.text, 200, 255);
        preferences_3 = (Preferences *)*(s32 *)(self + 0x4792);
        value_18 = *(s32 *)preferences_3;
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
    arguments = ((MatchMan *)(self + 0x9102))->set_up_match_manager((MatchEng *)self, (Person *)*(s32 *)(*(s32 *)(*(s32 *)(self + 0x4792) + 32) + 207), *(s32 *)(*(s32 *)(self + 0x4792) + 32) + 215, (MatchPl *)(self + 0x6a6e), 1, *(s32 *)(*(s32 *)(self + 0x4792) + 32), *(s32 *)(*(s32 *)(self + 0x4792) + 28), (Preferences *)*(s32 *)(self + 0x4792), (u32)&frame.value);
    if (arguments < 11) {
        Date o_frame_28_2(*(s16 *)(*(s32 *)(self + 0x4792) + 42), *(s16 *)(*(s32 *)(self + 0x4792) + 40));
        o_frame_28_2.format_short_weekday_date(frame.text, 200, 255);
        preferences_2 = (Preferences *)*(s32 *)(self + 0x4792);
        value_17 = *(s32 *)preferences_2;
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
        *(s8 *)self = 1;
    }
    memcpy((s32 *)(self + 0xc3a8), (s32 *)(self + 0x91e2), 0x31c6);
    *(s16 *)(self + 462) = 110;
    *(s16 *)(self + 464) = 110;
    *(s32 *)(self + 0x8f7a) = 0;
    if (*(s8 *)(self + 0x8eba) != 0) {
        *(s8 *)self = 1;
        *(s8 *)(self + 0x8e9d) = 0;
        return 0;
    }
    if (flag_a != 0) {
        *(s32 *)(self + 0x8f7a) = flag_a;
        *(s8 *)(self + 0x8e9d) = 0;
    } else {
        match_eng2 = (MatchEng2 *)(u32)(new fn_006d5bf0(*(s8 *)(self + 0x8ebb)));
        *(s32 *)(self + 0x8f7a) = (s32)match_eng2;
        *(s8 *)(self + 0x8e9d) = 1;
        *(s8 *)*(s32 *)(self + 0x8f7a) = 1;
    }
    ((MatchEng *)self)->update_team_morale(0);
    ((MatchEng *)self)->update_team_morale(1);
    ((MatchEng *)self)->assign_formation_markers();
    *(s8 *)(self + 0x8ea5) = 1;
    own_player_shirt_6 = tactics_manager->find_own_player_shirt((Club *)*(s32 *)(*(s32 *)(self + 0x4792) + 28), *(s8 *)(*(s32 *)(self + 0x4792) + 64) == 0, 0);
    switch (self + own_player_shirt_6 * 446) {
    default:
        own_player_shirt_5 = tactics_manager->find_own_player_shirt((Club *)*(s32 *)(*(s32 *)(self + 0x4792) + 28), *(s8 *)(*(s32 *)(self + 0x4792) + 64) == 0, 0);
        *(s8 *)(self + 0xf5cd) = *(s8 *)(self + own_player_shirt_5 * 446 + 0x4796);
        break;
    case -18326:
        *(s8 *)(self + 0xf5cd) = -1;
        break;
    }
    own_player_shirt_4 = tactics_manager->find_own_player_shirt((Club *)*(s32 *)(*(s32 *)(self + 0x4792) + 32), *(s8 *)(*(s32 *)(self + 0x4792) + 65) == 0, 0);
    switch (self + own_player_shirt_4 * 446) {
    default:
        own_player_shirt_3 = tactics_manager->find_own_player_shirt((Club *)*(s32 *)(*(s32 *)(self + 0x4792) + 32), *(s8 *)(*(s32 *)(self + 0x4792) + 65) == 0, 0);
        *(s8 *)(self + 0xf603) = *(s8 *)(self + own_player_shirt_3 * 446 + 0x6a6e);
        break;
    case -27246:
        *(s8 *)(self + 0xf603) = -1;
        break;
    }
    is_human_club_2 = (u32)(new fn_0068d020());
    *(s32 *)(self + 0x478e) = is_human_club_2;
    if (is_human_club_2 != 0) {
        is_human_club_2 = is_human_club((Club *)*(s32 *)(*(s32 *)(self + 0x4792) + 28));
        if (is_human_club_2 == 0) {
            if (*(s8 *)self == 0) {
                value_5 = *(s8 *)(fixture + 64);
                is_human_club_2 = (u8)value_5;
                if (value_5 != 0) {
                    is_human_club_2 = *(s32 *)(*(s32 *)(self + 0x4792) + 20);
                    if (is_human_club_2 != 0) {
                        friendly = (Friendly *)(g_00ae2c74);
                        if (friendly != 0) {
                            is_human_club_2 = friendly->is_friendly_club_valid(is_human_club_2);
                            if (is_human_club_2 != 0) {
                                goto L306_l;
                            }
                        }
                        *(s32 *)((u8 *)&frame__0 + 21) = -1;
                        value_4 = 0;
                        do {
                            value_6 = self + value_4 * 0x22d8 + 0x4796;
                            nation = 0;
                            while ((s32)nation < 20) {
                                if (*(s8 *)(value_6 + 25) >= 0) {
                                    person = (Person *)*(s32 *)(value_6 + 105);
                                    if (value_4 != 0) {
                                        club = *(s32 *)(*(s32 *)(self + 0x4792) + 32);
                                    } else {
                                        club = *(s32 *)(*(s32 *)(self + 0x4792) + 28);
                                    }
                                    is_human_club_3 = (Nation *)is_human_club((Club *)club);
                                    if (is_human_club_3 == 0) {
                                        is_human_club_3 = (Nation *)*(s32 *)(club + 83);
                                        if (is_human_club_3 != 0) {
                                            if (person->player != 0) {
                                                contract = contract_manager_2->find_contract_with_club(person, (Club *)club);
                                                if (contract != 0) {
                                                    position_flags = get_position_flags(person);
                                                    field_1bc = ((T *)value_6)->get_field_1bc();
                                                    player_flags_2 = ((MatchScreens *)value_6)->get_player_flags_2();
                                                    if (((s8)(((StaffContracts *)contract)->get_concerns() & 64) != 0 || (*(s32 *)(contract + 69) & 0x2000000) != 0) && (s16)position_flags != 0) {
                                                        if ((s16)(player_flags_2 & position_flags) != player_flags_2) {
                                                            value_16 = field_1bc;
                                                            if ((s16)(value_16 & position_flags) == value_16) {
                                                                goto L159_l;
                                                            }
                                                        }
                                                        *(s8 *)((u8 *)&frame__0 + 14) = 0;
                                                        *(s32 *)((u8 *)&frame__0 + 15) = -1;
                                                        *(s32 *)((u8 *)&frame__0 + 4) = *(s32 *)club;
                                                        *(s8 *)((u8 *)&frame__0 + 12) = 0;
                                                        *(s32 *)&frame__0 = *(s32 *)person;
                                                        *(s8 *)((u8 *)&frame__0 + 13) = (s32)nation;
                                                        *(s16 *)((u8 *)&frame__0 + 19) = 19;
                                                        *(s32 *)((u8 *)&frame__0 + 8) = 0;
                                                        ((LinkedList *)*(s32 *)(self + 0x478e))->append_item((u32)(u8 *)&frame__0, 25);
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
                                                            if (value_15 != 0 && (((((((((((((((((player_3 = (s8 *)person->player)))))))))))))))), player_3[17] < 10 && player_3[18] < 10)) {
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
                                                            if (current_reputation > 3250 && (current_reputation > 0x1d4c || (s16)(person->ambition * 25 + value_14 * 500 + current_reputation) > *(s16 *)(club + 128))) {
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
                                                                        if (*(s32 *)(contract + 69) != 0) {
                                                                            result_2 = count + 5;
                                                                        } else if (((StaffContracts *)contract)->get_concerns() != 0) {
                                                                            result_2 = count + 1;
                                                                        } else {
                                                                            result_2 = count - 3;
                                                                        }
                                                                        if ((s8)(((StaffContracts *)contract)->get_concerns() & 64) != 0) {
                                                                            result_2 += 5;
                                                                        }
                                                                        if (is_favourite_club(person, (Club *)club) != 0) {
                                                                            result_2 -= 3;
                                                                        }
                                                                        person_2 = (Person *)*(s32 *)(club + 207);
                                                                        if (person_2 != 0 && is_favourite_person_of(person, person_2) != 0) {
                                                                            result_2 -= 5;
                                                                        }
                                                                        if (result_2 > 5 && result_2 > random_below(30)) {
                                                                            *(s8 *)((u8 *)&frame__0 + 14) = 0;
                                                                            *(s32 *)((u8 *)&frame__0 + 15) = -1;
                                                                            *(s32 *)((u8 *)&frame__0 + 4) = *(s32 *)club;
                                                                            *(s8 *)((u8 *)&frame__0 + 12) = 0;
                                                                            *(s32 *)&frame__0 = *(s32 *)person;
                                                                            *(s8 *)((u8 *)&frame__0 + 13) = (s32)nation;
                                                                            *(s16 *)((u8 *)&frame__0 + 19) = 19;
                                                                            *(s32 *)((u8 *)&frame__0 + 8) = 64;
                                                                            ((LinkedList *)*(s32 *)(self + 0x478e))->append_item((u32)(u8 *)&frame__0, 25);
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
                                                            if (result > random_below(*(s16 *)(club + 128)) && (*(s32 *)(contract + 69) & 0x2f7a0b) != 0) {
                                                                *(s32 *)((u8 *)&frame__0 + 4) = *(s32 *)club;
                                                                *(s32 *)&frame__0 = *(s32 *)person;
                                                                value_11 = *(s32 *)(self + 0x4792);
                                                                *(s32 *)((u8 *)&frame__0 + 8) = *(s32 *)(contract + 69);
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
                                                                linked_list_3 = (LinkedList *)*(s32 *)(self + 0x478e);
                                                                *(s8 *)((u8 *)&frame__0 + 12) = value_6 == self + own_player_shirt_2 * 446 + value_4 * 0x22d8 + 0x4796;
                                                                linked_list_3->append_item((u32)(u8 *)&frame__0, 25);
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
                                                        if (player_2 != 0 && person->international_caps == 0 && player_2->current_reputation < 0x1b58 && *(s16 *)(club + 128) > 3250 && (double)limit < weighted_stat_3 && *(s8 *)(fixture + 64) != 0 && random_below(limit) == 0) {
                                                            player_stats_3 = (double *)player_stats;
                                                            if (player_stats_3[3] != 0.0) {
                                                                o_frame_28_2_plain_2 = player_stats_3[2] / player_stats_3[3];
                                                            } else {
                                                                o_frame_28_2_plain_2 = 6.8;
                                                            }
                                                            if (o_frame_28_2_plain_2 > *(float *)&o_frame_28_2_plain) {
                                                                *(s32 *)((u8 *)&frame__0 + 4) = *(s32 *)club;
                                                                *(s32 *)&frame__0 = *(s32 *)person;
                                                                *(s32 *)((u8 *)&frame__0 + 8) = *(s32 *)(contract + 69);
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
                                                                *(s32 *)((u8 *)&frame__0 + 4) = *(s32 *)club;
                                                                *(s32 *)&frame__0 = *(s32 *)person;
                                                                *(s32 *)((u8 *)&frame__0 + 8) = *(s32 *)(contract + 69);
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
                                                    value_8 = *(s32 *)(self + 0x4792);
                                                    if (value_9 != 0) {
                                                        club_3 = (Club *)*(s32 *)(value_8 + 32);
                                                        reserve_2 = *(s8 *)(value_8 + 65) == 0;
                                                    } else {
                                                        club_3 = (Club *)*(s32 *)(value_8 + 28);
                                                        reserve_2 = *(s8 *)(value_8 + 64) == 0;
                                                    }
                                                    own_player_shirt = tactics_manager->find_own_player_shirt(club_3, reserve_2, 0);
                                                    linked_list_2 = (LinkedList *)*(s32 *)(self + 0x478e);
                                                    *(s8 *)((u8 *)&frame__0 + 12) = value_6 == self + own_player_shirt * 446 + value_4 * 0x22d8 + 0x4796;
                                                    linked_list_2->append_item((u32)(u8 *)&frame__0, 25);
                                                L295_l:;
                                                    ;
                                                    if (random_below(person->temperament) == 0 && person->player->dirtiness > 15) {
                                                        days_since = ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap);
                                                        if (days_since > random_below(200) + 50 && year_of_birth > 23) {
                                                            age = *(s8 *)(contract + 63);
                                                            if (age > random_below(4) + 2) {
                                                                *(s32 *)((u8 *)&frame__0 + 4) = *(s32 *)club;
                                                                *(s32 *)&frame__0 = *(s32 *)person;
                                                                value_7 = *(s32 *)(self + 0x4792);
                                                                *(s32 *)((u8 *)&frame__0 + 8) = *(s32 *)(contract + 69);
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
                                                                linked_list = (LinkedList *)*(s32 *)(self + 0x478e);
                                                                *(s8 *)((u8 *)&frame__0 + 12) = value_6 == self + captain * 446 + value_4 * 0x22d8 + 0x4796;
                                                                linked_list->append_item((u32)(u8 *)&frame__0, 25);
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
    if (*(s8 *)self == 0) {
        is_human_club_2 = random_below(2);
        if (is_human_club_2 != 0) {
            *(s8 *)(self + 0x8eb6) = 1;
            *(s8 *)(self + 0x8eae) = 0;
        } else {
            *(s8 *)(self + 0x8eb6) = 0;
            *(s8 *)(self + 0x8eae) = 1;
        }
        *(s8 *)(self + 0x8eb2) = 8;
        *(s8 *)(self + 458) = 0;
    }
    return 1;
}
