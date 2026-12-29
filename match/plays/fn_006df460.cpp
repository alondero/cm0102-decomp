#include "game.h"
struct T {
    void get_match_score(s32, s32, s32, s32, s32, s32, s32);  // fn_006ce310
};
extern "C" s32 g_00adadfc;
extern "C" s32 abs(s32);
extern "C" double fabs(double);
extern "C" double pow(double, double);
#pragma optimize("p", on)
#pragma pack(1)
namespace here {
    s16 fn_006e86d0(s32, s32, s32, s32, s32);
}

u8 MatchMan::choose_team_mentality()
{
    struct Frame {
        u8 unused[1];
        s8 value;
        s8 value_2;
        u8 unused_2[1];
        s8 value_3;
        u8 unused_3[1];
        s8 value_4;
        char is_second_leg[33];
        u8 unused_4[24];
    } frame;
    s32 self = (s32)this;
    double attack_ratio;
    double number;
    double minute;
    double number_2;
    double number_3;
    double number_4;
    double number_5;
    double number_6;
    double number_7;
    double number_8;
    double number_9;
    double urgency;
    double number_10;
    double number_11;
    double number_12;
    double number_13;
    double number_14;
    s32 value_5;
    double number_15;
    double number_16;
    double number_17;
    s32 value_6;
    MatchEng *match_eng;
    Club *club;
    Club *club_2;
    s32 value_7;
    s8 value_8;
    MatchEng *match_eng_2;
    s8 value_9;
    s32 value_10;
    double number_18;
    s32 value_11;
    s32 value_12;
    s8 value_13;
    s8 value_14;
    double number_19;
    s8 value_15;
    s8 active_player_count;
    s32 value_16;
    s32 attacking;
    NonPlayer *non_player;
    s32 value_17;
    double number_20;
    s8 value_18;
    s8 value_19;
    s8 value_20;
    s32 value_21;
    s32 value_22;
    MatchEng *match_eng_3;
    s8 value_23;
    u8 value_24;
    char *club_record;
    s32 value_25;
    s32 value_26;
    s32 value_27;
    s32 value_28;
    s16 stadium;
    Preferences *preferences_2;
    s16 value_29;
    u8 value_30;
    s32 club_record_2;
    s8 value_31;
    double number_21;
    s32 value_32;
    s32 value_33;
    s32 value_34;
    s32 value_35;
    CompStats *comp_stats;
    s32 value_36;
    Preferences *preferences_3;
    Club *club_3;
    s32 disliked_club;
    s8 value_37;
    MatchEng *match_eng_4;
    s8 value_38;
    s8 value_39;
    MatchEng *match_eng_5;
    s8 value_40;
    s8 value_41;
    s8 value_42;
    s8 value_43;
    s8 value_44;
    s8 value_45;
    s32 value_46;
    s32 value_47;
    s32 value_48;
    s8 value_49;
    s16 value_50;
    s32 value_51;
    s32 first_quality;
    s32 second_quality;
    s16 value_52;
    s8 i;
    s32 value_53;
    s32 value_54;
    s8 value_55;
    s8 value_56;
    first_quality = 0;
    value_52 = *(s16 *)(*(s32 *)(self + 47) + 128);
    value_50 = *(s16 *)(*(s32 *)(self + 51) + 128);
    value_56 = *(s8 *)(*(s32 *)(self + 18) + 0x8ea5);
    second_quality = 0;
    value_15 = 0;
    *(s32 *)&frame.is_second_leg[9] = value_52;
    *(s32 *)&frame.is_second_leg[17] = (u16)value_50;
    if (value_56 != 0) {
        for (i = 0; i < 2; i++) {
            *(s32 *)&frame.is_second_leg[13] = 20;
            value_54 = *(s32 *)(self + 18) + i * 0x22d8 + 0x47ff;
            value_55 = i;
            do {
                if (*(s8 *)(value_54 - 80) >= 0) {
                    if (value_55 == 0) {
                        first_quality += here::fn_006e86d0(*(s32 *)(self + 27), *(s32 *)value_54, *(s32 *)(self + 47), 2, -1);
                    } else {
                        second_quality += here::fn_006e86d0(*(s32 *)(self + 27), *(s32 *)value_54, *(s32 *)(self + 47), 2, -1);
                    }
                }
                value_54 += 446;
                value_53 = *(s32 *)&frame.is_second_leg[13] -= 1;
                value_55 = i;
            } while (value_53 != 0);
        }
        if (*(s8 *)(self + 24) == 0) {
            value_52 = first_quality * 50 / 11;
            value_51 = second_quality * 25;
        } else {
            value_52 = second_quality * 50 / 11;
            value_51 = first_quality * 25;
        }
        value_50 = value_51 * 2 / 11;
    }
    ((T *)*(s32 *)(self + 18))->get_match_score(*(s8 *)(self + 24), (u32)&frame.value, (u32)&frame.value_2, (u32)&frame.value_4, (u32)frame.is_second_leg, (u32)&frame.value_3, 0);
    *(s32 *)&frame.is_second_leg[5] = value_52;
    *(s32 *)&frame.is_second_leg[13] = value_52 - value_50;
    match_eng_5 = (MatchEng *)*(s32 *)(self + 18);
    value_48 = match_eng_5->field_1fc;
    value_47 = match_eng_5->field_210;
    value_46 = match_eng_5->field_206 + value_48 + value_47;
    number_11 = (double)*(s32 *)&frame.is_second_leg[13] / ((1.5 - (double)*(s32 *)&frame.is_second_leg[5] * 0.0001) * 6000.0) + 1.0;
    if (value_46 != 0) {
        value_45 = value_47 * 100 / value_46;
    } else {
        value_45 = 0;
    }
    if (value_46 != 0) {
        value_49 = value_48 * 100 / value_46;
    } else {
        value_49 = 0;
    }
    value_40 = *(s8 *)(self + 24);
    if (value_40 == 0 && value_49 != 0) {
        *(s32 *)&frame.is_second_leg[13] = value_45;
        number_14 = (double)*(s32 *)&frame.is_second_leg[13];
        *(s32 *)&frame.is_second_leg[13] = value_49;
        number_13 = (double)*(s32 *)&frame.is_second_leg[13];
    } else if (value_40 == 1 && value_45 != 0) {
        *(s32 *)&frame.is_second_leg[13] = value_49;
        number_14 = (double)*(s32 *)&frame.is_second_leg[13];
        *(s32 *)&frame.is_second_leg[13] = value_45;
        number_13 = (double)*(s32 *)&frame.is_second_leg[13];
    } else {
        number_10 = number_11;
        goto L32_l;
    }
    number_12 = number_14 / number_13;
    if (number_12 > 1.0) {
        number_10 = (number_12 + number_12) - 1.0;
    } else {
        number_10 = number_12 * 1.29 - 0.29;
    }
L32_l:;
    ;
    if (number_10 < 0.05) {
        number_10 = 0.05;
    } else if (number_10 > 6.0) {
        number_10 = 6.0;
    }
    value_44 = match_eng_5->match_clock * 4 / 99;
    if (value_44 > 20) {
        value_44 = 20;
    }
    *(s32 *)&frame.is_second_leg[13] = value_44;
    value_5 = *(s32 *)&frame.is_second_leg[13];
    *(s32 *)&frame.is_second_leg[13] = *(s8 *)(value_40 + (s32)match_eng_5 + 429);
    urgency = (1.0 - (double)*(s32 *)&frame.is_second_leg[13] * 0.07) * ((number_11 * (25.0 - (double)value_5) + (double)value_5 * number_10) * 0.04);
    if (urgency <= 0.0) {
        urgency = 0.01;
    }
    if (frame.value_3 != 0) {
        if (value_40 == 1) {
            value_42 = frame.value;
            if (value_42 != 0) {
                value_41 = value_42 + 2;
                goto L48_l;
            }
        }
        if (value_40 == 0) {
            value_43 = frame.value_2;
            if (value_43 != 0) {
                frame.value_2 = value_43 + 2;
                goto L49_l;
            }
            value_41 = frame.value + 1;
        } else {
            goto L49_l;
        }
    L48_l:;
        ;
        frame.value = value_41;
    }
L49_l:;
    ;
    if (match_eng_5->field_8ea5 != 0) {
        active_player_count = match_eng_5->count_active_players((s8)(value_40 == 0));
        value_15 = ((MatchEng *)*(s32 *)(self + 18))->count_active_players(*(s8 *)(self + 24)) - active_player_count;
        if (value_15 != 0) {
            frame.value += value_15 * 254;
        }
    }
    match_eng_4 = (MatchEng *)*(s32 *)(self + 18);
    *(s32 *)&frame.is_second_leg[13] = match_eng_4->match_clock / 11;
    minute = (double)*(s32 *)&frame.is_second_leg[13];
    if (frame.value_3 == 0 && frame.is_second_leg[0] == 0 && frame.value + frame.value_2 == 0) {
        value_38 = *(s8 *)(self + 24);
        value_39 = *(s8 *)((value_38 == 0) + (s32)match_eng_4 + 429);
        value_37 = *(s8 *)(value_38 + (s32)match_eng_4 + 429);
        if (value_39 > value_37) {
            urgency = urgency * (minute * 0.014925373134328358 + 1.25);
        } else if (value_39 < value_37) {
            urgency = urgency * 0.75;
        }
    }
    club_3 = (Club *)*(s32 *)(self + 47);
    *(s32 *)&frame.is_second_leg[13] = frame.value - frame.value_2;
    number_8 = urgency * (1.0 - (double)*(s32 *)&frame.is_second_leg[13] * 0.1);
    if ((s32)club_3->nation != *(s32 *)(*(s32 *)(self + 51) + 83)) {
        number_8 = number_8 * 0.9;
    } else {
        preferences_3 = (Preferences *)*(s32 *)(self + 55);
        disliked_club = (s32)preferences_3->disliked_clubs[1];
        if (disliked_club != 0) {
            number_8 += number_8;
            if (disliked_club == (s32)club_3->division) {
                value_36 = *(s32 *)(g_00adadfc + *(s32 *)preferences_3 * 4);
                if (value_36 != 0) {
                    comp_stats = (CompStats *)*(s32 *)(value_36 + 8);
                    if (comp_stats != 0) {
                        club_record_2 = (s32)comp_stats->find_club_record(club_3);
                        *(s32 *)&frame.is_second_leg[1] = 0;
                        if (club_record_2 != 0) {
                            if (*(s32 *)(club_record_2 + 85) > 1 && ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)(club_record_2 + 97), (Person *)*(s32 *)(club_record_2 + 101)) < 30) {
                                value_35 = -*(s32 *)(club_record_2 + 85);
                                value_34 = -(*(s32 *)(club_record_2 + 45) * 2);
                                *(s32 *)&frame.is_second_leg[13] = value_35;
                                if (value_35 >= value_34) {
                                    *(s32 *)&frame.is_second_leg[13] = value_34;
                                }
                                number_21 = (double)*(s32 *)&frame.is_second_leg[13];
                            } else if (*(s32 *)(club_record_2 + 65) > 1 && ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)(club_record_2 + 77), (Person *)*(s32 *)(club_record_2 + 81)) < 10) {
                                value_33 = *(s32 *)(club_record_2 + 65);
                                value_32 = *(s32 *)(club_record_2 + 25) * 2;
                                *(s32 *)&frame.is_second_leg[13] = value_33;
                                if (value_33 <= value_32) {
                                    *(s32 *)&frame.is_second_leg[13] = value_32;
                                }
                                number_21 = (double)*(s32 *)&frame.is_second_leg[13];
                            } else {
                                goto L78_l;
                            }
                            *(float *)&frame.is_second_leg[1] = number_21;
                        L78_l:;
                            ;
                            value_31 = *(s8 *)(*(s8 *)(self + 24) + *(s32 *)(self + 18) + 429);
                            *(float *)&frame.is_second_leg[1] = fabs(*(float *)&frame.is_second_leg[1]) * *(float *)&frame.is_second_leg[1];
                            if (value_31 == 0 && 0.0 > *(float *)&frame.is_second_leg[1]) {
                                *(s32 *)&frame.is_second_leg[1] = 0;
                            }
                            if (*(u8 *)(club_record_2 + 114) < 5 && frame.value - 3 < frame.value_2) {
                                club_record = ((CompStats *)*(s32 *)(*(s32 *)(g_00adadfc + *(s32 *)*(s32 *)(self + 55) * 4) + 8))->find_club_record((Club *)*(s32 *)(self + 51));
                                if (club_record != 0) {
                                    value_24 = *(u8 *)(club_record + 114);
                                    value_30 = *(u8 *)(club_record_2 + 114);
                                    frame.is_second_leg[5] = value_30;
                                    if (value_24 > value_30) {
                                        preferences_2 = (Preferences *)*(s32 *)(self + 55);
                                        value_29 = *(s16 *)(*(s32 *)(g_00adadfc + *(s32 *)preferences_2 * 4) + 62);
                                        if (value_29 > 0) {
                                            *(s32 *)&frame.is_second_leg[13] = value_29;
                                            *(double *)&frame.is_second_leg[25] = 22.0 / (double)*(s32 *)&frame.is_second_leg[13];
                                        } else {
                                            *(s32 *)&frame.is_second_leg[25] = 0;
                                            *(s32 *)&frame.is_second_leg[29] = 0x3ff00000;
                                        }
                                        stadium = *(s16 *)&preferences_2->disliked_clubs[1]->stadium;
                                        if (stadium >= 10) {
                                            value_27 = *(s16 *)(*(s32 *)(self + 47) + 128);
                                            value_28 = stadium * 500;
                                            if (value_27 > value_28) {
                                                value_26 = value_27 - 0x1388;
                                                *(s32 *)&frame.is_second_leg[13] = value_27 - value_28;
                                                value_25 = *(s32 *)&frame.is_second_leg[13];
                                                *(s32 *)&frame.is_second_leg[13] = value_26;
                                                *(double *)&frame.is_second_leg[25] = (((double)value_25 + (double)*(s32 *)&frame.is_second_leg[13]) * 0.0002 + 1.0) * *(double *)&frame.is_second_leg[25];
                                            }
                                        }
                                        number_17 = *(double *)&frame.is_second_leg[25];
                                        match_eng_3 = (MatchEng *)*(s32 *)(self + 18);
                                        value_23 = *(s8 *)(self + 24);
                                        *(s32 *)&frame.is_second_leg[13] = value_24 - (u8)*(s32 *)&frame.is_second_leg[5];
                                        number_16 = pow(number_17, 1.5) * (double)*(s32 *)&frame.is_second_leg[13];
                                        *(s32 *)&frame.is_second_leg[13] = *(s8 *)(value_23 + (s32)match_eng_3 + 429) * *(s8 *)(value_23 + (s32)match_eng_3 + 429);
                                        number_15 = (number_16 * (number_16 * number_16)) / ((double)*(s32 *)&frame.is_second_leg[13] * 50.0 + 250.0) + 1.0;
                                        if (number_15 < 1.0) {
                                            number_8 = number_8 * 1.0;
                                        } else {
                                            if (number_15 > 10.0) {
                                                number_15 = 10.0;
                                            }
                                            number_8 = number_15 * number_8;
                                        }
                                    }
                                }
                            }
                        }
                        number_9 = *(float *)&frame.is_second_leg[1] * 0.013333333333333334 + 1.0;
                        if (number_9 < 0.25) {
                            number_9 = 0.25;
                        } else if (number_9 > 5.0) {
                            number_9 = 5.0;
                        }
                        number_8 = number_8 * number_9;
                    }
                }
            }
        }
    }
    value_12 = frame.value;
    value_11 = frame.value_2;
    value_22 = value_12 + value_11;
    *(s32 *)&frame.is_second_leg[1] = value_22;
    if (value_22 > 6) {
        number_8 = number_8 * 0.825;
    } else if (value_22 > 4) {
        number_8 = number_8 * 0.875;
    }
    value_9 = *(s8 *)(self + 24);
    match_eng_2 = (MatchEng *)*(s32 *)(self + 18);
    *(s32 *)&frame.is_second_leg[5] = value_9;
    *(s32 *)&frame.is_second_leg[13] = (s32)match_eng_2;
    value_8 = *(s8 *)(value_9 + (s32)match_eng_2 + 429);
    if (value_8 == 0 && value_15 >= 0) {
        value_16 = *(s32 *)&frame.is_second_leg[17];
    } else {
        value_16 = *(s32 *)&frame.is_second_leg[17];
        if (((s16)value_16 > 0x1d4c && (s16)value_16 - *(s16 *)&frame.is_second_leg[9] > 2000 || (s16)value_16 > 0x2134 && (s16)value_16 - *(s16 *)&frame.is_second_leg[9] > 750 || (s16)value_16 > 0x1f40 && value_12 - 1 > value_11) && (value_11 - value_12 < 2 && *(s16 *)(*(s32 *)&frame.is_second_leg[13] + 0x8ed4) == 495 || frame.value_2 <= frame.value)) {
            number_8 = number_8 * 0.3;
        }
    }
    if (value_8 == 0) {
        *(s32 *)&frame.is_second_leg[9] = value_12 - value_11;
        number_7 = 1.0 - (double)*(s32 *)&frame.is_second_leg[9] * 0.1;
    } else {
        value_21 = value_12 - value_11;
        *(s32 *)&frame.is_second_leg[9] = value_21;
        *(s32 *)&frame.is_second_leg[17] = value_8 + value_21 * 2;
        number_7 = 0.967 - (double)*(s32 *)&frame.is_second_leg[17] * 0.067;
    }
    value_20 = frame.value_2;
    attack_ratio = number_8 * number_7;
    if (frame.value <= value_20 && (frame.value != value_20 || frame.value_4 == 0 && value_9 != 1)) {
        value_19 = frame.value;
        value_18 = frame.value_2;
        if (value_19 >= value_18 && (value_19 != value_18 || value_8 != 0)) {
            goto L140_l;
        }
        number_5 = minute * 0.03333333333333333;
        if (number_5 < 1.0) {
            number_5 = 1.0;
        }
    } else {
        if (1.0 > minute) {
            number_20 = 1.0;
        } else {
            number_20 = minute;
        }
        number_5 = 1.0;
        if (30.0 / number_20 <= 1.0) {
            if (1.0 > minute) {
                number_6 = 1.0;
            } else {
                number_6 = minute;
            }
            number_5 = 30.0 / number_6;
        }
    }
    attack_ratio = attack_ratio * number_5;
L140_l:;
    ;
    value_17 = value_11 - value_12;
    *(s32 *)&frame.is_second_leg[17] = value_17;
    if (value_17 > 2 && value_17 < 6) {
        attack_ratio = attack_ratio * (1.01 - (double)*(s32 *)&frame.is_second_leg[17] * 0.2);
    }
    if ((*(s32 *)&frame.is_second_leg[1] < 5 && value_15 > -1 && frame.value == frame.value_2 && frame.value_3 == 0 && *(s16 *)(*(s32 *)(self + 47) + 128) > *(s16 *)(*(s32 *)(self + 51) + 128) || value_15 > 0) && attack_ratio <= 1.0) {
        attack_ratio = 1.0;
    }
    if (*(s32 *)&frame.is_second_leg[1] < 4 && value_15 > -1 && value_12 - 2 >= value_11 && *(s16 *)(*(s32 *)(self + 47) + 128) > *(s16 *)(*(s32 *)(self + 51) + 128) && attack_ratio <= 1.15) {
        attack_ratio = 1.15;
    }
    non_player = (NonPlayer *)*(s32 *)(self + 31);
    if (non_player != 0 && value_15 > -1) {
        attacking = non_player->attacking;
        *(s32 *)&frame.is_second_leg[25] = attacking;
        *(s32 *)&frame.is_second_leg[17] = attacking - 10;
        *(double *)&frame.is_second_leg[17] = ((double)*(s32 *)&frame.is_second_leg[17] * 0.06666666666666667 + 1.0) * attack_ratio;
        *(double *)&frame.is_second_leg[25] = pow((double)*(s32 *)&frame.is_second_leg[25], 2.0);
        number_3 = *(double *)&frame.is_second_leg[17];
        if (number_3 < *(double *)&frame.is_second_leg[25] * 0.005) {
            number_3 = *(double *)&frame.is_second_leg[25] * 0.0025 + number_3 * 0.5;
        }
        number_4 = attack_ratio - 1.0;
        if (number_3 < number_4) {
            number_3 = number_4;
        }
        attack_ratio = number_3;
    }
    if (((s16)value_16 > 0x1d4c || value_15 < 0) && value_8 != 0 && abs(*(s32 *)&frame.is_second_leg[9]) < 2 && (frame.value >= frame.value_2 || minute < 75.0 || *(s32 *)&frame.is_second_leg[1] > 3)) {
        number_2 = minute * 0.02857142857142857 + 0.2;
        if (attack_ratio >= number_2) {
            attack_ratio = number_2;
        }
    }
    value_14 = frame.is_second_leg[0];
    value_13 = frame.value_3;
    if (value_14 != 0 && value_13 == 0 && frame.value_4 == 0 && (frame.value == frame.value_2 || value_12 + 1 == value_11) && value_8 == 0) {
        if (minute < 45.0) {
            number_19 = minute;
        } else {
            number_19 = 45.0;
        }
        if (attack_ratio <= number_19 * 0.02857142857142857 + 0.2) {
            if (minute < 45.0) {
                number = minute;
            } else {
                number = 45.0;
            }
            attack_ratio = number * 0.02857142857142857 + 0.2;
        }
    }
    if (frame.value_2 > 1 && frame.value > 1) {
        if (value_13 == 0) {
            if (value_14 != 0) {
                if ((minute + 90.0) / (double)*(s32 *)&frame.is_second_leg[1] < 18.0) {
                    goto L195_l;
                }
            } else {
                goto L194_l;
            }
        }
        if (value_14 != 0 && value_13 == 0) {
            goto L196_l;
        }
    L194_l:;
        ;
        if (minute / (double)*(s32 *)&frame.is_second_leg[1] >= 18.0) {
            goto L196_l;
        }
    L195_l:;
        ;
        attack_ratio = attack_ratio * 0.3;
    }
L196_l:;
    ;
    number_18 = attack_ratio * 10.0;
    match_eng = (MatchEng *)*(s32 *)&frame.is_second_leg[13];
    if (minute > 85.0 - number_18 && match_eng->period_end_clock == 990 && (value_12 + 1 == value_11 || frame.is_second_leg[0] != 0 && frame.value_3 == 0 && frame.value_4 == 0 && frame.value == frame.value_2)) {
        *(s32 *)((s32)match_eng + *(s32 *)&frame.is_second_leg[5] * 4 + 0x476a) = 0x41200000;
        return 1;
    }
    if (*(s32 *)&frame.is_second_leg[1] < 5) {
        if (minute > 82.0 - number_18 && match_eng->period_end_clock == 990 && frame.value == frame.value_2 && frame.value_4 == 0) {
            if (attack_ratio <= 1.0) {
                value_10 = *(s32 *)&frame.is_second_leg[5];
                if (*(s8 *)(value_10 + (s32)match_eng + 427) == 1) {
                } else {
                    goto L216_l;
                }
            } else {
                value_10 = *(s32 *)&frame.is_second_leg[5];
            }
            *(s32 *)((s32)match_eng + value_10 * 4 + 0x476a) = 0x41200000;
            return 1;
        }
    }
L216_l:;
    ;
    value_6 = *(s32 *)&frame.is_second_leg[5];
    if (attack_ratio < 1.4 && value_8 != 0) {
        value_7 = *(s32 *)&frame.is_second_leg[9];
        if (value_7 > 1) {
            attack_ratio = 0.2;
        }
    } else {
        value_7 = *(s32 *)&frame.is_second_leg[9];
    }
    if (value_7 <= 3 || attack_ratio <= 1.0) {
        if (minute > 30.0 && frame.value >= frame.value_2) {
            *(s32 *)&frame.is_second_leg[25] = (value_7 + 1) * (value_7 + 1);
            if ((double)*(s32 *)&frame.is_second_leg[25] > 10.0 / attack_ratio) {
                club = (Club *)*(s32 *)(self + 51);
                club_2 = (Club *)*(s32 *)(self + 47);
                if (club_2 != club->rivals[0] && club_2 != club->rivals[1] && club_2 != club->rivals[2]) {
                    goto L229_l;
                }
            }
        }
        if (match_eng->field_8ea5 != 0 && fabs(attack_ratio - *(float *)((s32)match_eng + value_6 * 4 + 0x476a)) < 0.5) {
            return *(s8 *)(value_6 + (s32)match_eng + 427);
        }
        *(float *)((s32)match_eng + value_6 * 4 + 0x476a) = attack_ratio;
        if (attack_ratio <= 0.3) {
            return 4;
        }
        if (attack_ratio < 0.7) {
            return 3;
        }
        if (attack_ratio <= 1.5) {
            return 2;
        }
        return 1;
    }
L229_l:;
    ;
    *(s32 *)((s32)match_eng + value_6 * 4 + 0x476a) = -0x40800000;
    return 5;
}
