#include "game.h"
struct T {
    s8 get_language_level(s32, s32, s32, s32);  // fn_007c6830
    s32 rate_manager_candidate(s32, s32, s32, s8);  // fn_0069d1b0
};
struct Held0tc { Date date; u8 rest[0x4]; Held0tc() {} ~Held0tc() {} };
struct Held10t29 { u8 gap[0x10]; Date date; u8 rest[0x5d]; Held10t29() {} ~Held10t29() {} };
extern "C" double fabs(double);
extern "C" double pow(double, double);
#pragma optimize("p", on)
void before() {}

s32 T::rate_manager_candidate(s32 person, s32 club, s32 chairman, s8 job)
{
    u8 whole_frame[32];
    s32 o_frame_41__own;
    double values[1];
    double values_2[1];
    s32 language_level;
    s32 value;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s32 value_8;
    double values_3[1];
    double values_4[1];
    double values_5[1];
    s32 value_9;
    s32 value_10;
    Nation *nation;
    s8 state_of_development;
    Nation *nation_2;
    s32 value_11;
    s32 value_12;
    Nation *nation_3;
    s32 value_13;
    Club *club_2;
    Nation *nation_4;
    s32 value_14;
    u8 value_15;
    u8 value_16;
    Competition *division;
    Club *club_3;
    NonPlayer *non_player;
    s16 value_17;
    NonPlayer *non_player_2;
    Club *club_4;
    Nation *nation_5;
    s16 reputation_seen_by;
    Nation *nation_6;
    double number;
    double number_2;
    s32 reputation_seen_by_2;
    double number_3;
    double number_4;
    double number_5;
    double number_6;
    double number_7;
    double number_8;
    NonPlayer *non_player_3;
    double number_9;
    double number_10;
    s8 motivating;
    NonPlayer *non_player_4;
    s8 man_handling;
    s8 judging_potential;
    s8 judgement;
    s8 coaching;
    NonPlayer *non_player_5;
    NonPlayer *non_player_6;
    double number_11;
    double number_12;
    s32 value_18;
    s32 value_19;
    s32 value_20;
    double number_13;
    s8 value_21;
    double number_14;
    s32 value_22;
    s8 coaching_goalkeepers;
    double number_15;
    s32 value_23;
    s8 value_24;
    s8 league_standard;
    Nation *nation_7;
    Club *club_5;
    Nation *nation_8;
    s16 value_25;
    double number_16;
    s32 value_26;
    double number_17;
    double number_18;
    double number_19;
    double number_20;
    u32 value_27;
    u32 value_28;
    if (((Person *)person)->non_player != 0) {
        if (chairman == 0 || ((Person *)chairman)->non_player == 0) {
            chairman = (s32)((Club *)club)->chairman;
            if (chairman == 0 || ((Person *)chairman)->non_player == 0) {
                chairman = 0;
            }
        }
        value_21 = *(s8 *)&((Person *)person)->year_of_birth;
        value_16 = ((Person *)person)->club_job;
        if (value_16 != 0) {
            value_14 = value_16;
        } else {
            value_15 = ((Person *)person)->national_job;
            value_14 = value_15;
            if (value_15 == 0) {
                value_14 = 11;
            }
        }
        if (chairman != 0) {
            reputation_seen_by_2 = get_reputation_seen_by((Person *)person, (Person *)chairman, 1);
        } else {
            Held10t29 held10t29;
            {
            Date unused;
            {
            Held0tc unused_2;
            {
            Date o_frame_4e;
            Date unused_3;
            }
            }
            }
            *(s32 *)((u8 *)&held10t29 + 26) = (s32)((Club *)club)->nation;
            *(s32 *)((u8 *)&held10t29 + 105) = 0;
            *(s32 *)((u8 *)&held10t29 + 97) = 0;
            *(s32 *)((u8 *)&held10t29 + 30) = 0;
            *(s32 *)((u8 *)&held10t29 + 57) = club;
            *(s32 *)&held10t29 = 0;
            reputation_seen_by_2 = get_reputation_seen_by((Person *)person, (Person *)&held10t29, 1);
        }
        non_player_3 = ((Person *)person)->non_player;
        if (non_player_3 != 0 && ((s8)value_14 == 12 || (s8)value_14 == 5) && ((Club *)club)->reputation > 0x109a) {
            reputation_seen_by_2 = non_player_3->current_ability * 25 + reputation_seen_by_2;
            if (non_player_3->world_reputation > 3250) {
                reputation_seen_by_2 = non_player_3->potential_ability * 5 + reputation_seen_by_2;
            }
        }
        if ((s32)((Person *)person)->club == club) {
            if (((Person *)person)->id >= person_count - 16) {
                reputation_seen_by_2 += 100;
            } else {
                reputation_seen_by_2 += ((Person *)person)->loyalty * ((Person *)person)->loyalty;
            }
        }
        if (does_club_favour_person((Person *)person, (Club *)club) != 0) {
            number_9 = (double)reputation_seen_by_2;
            values[0] = number_9;
            number_8 = number_9 * 1.1;
            values_5[0] = values[0] + 2000.0;
            if (number_8 <= values_5[0]) {
                number_8 = values_5[0];
            }
        } else if (does_club_dislike_person((Person *)person, (Club *)club) != 0) {
            number_8 = (double)reputation_seen_by_2 * 0.25;
        } else {
            goto L30_l;
        }
        reputation_seen_by_2 = (s32)number_8;
    L30_l:;
        ;
        if (is_favourite_person_of((Person *)person, (Person *)chairman) != 0) {
            number_10 = (double)reputation_seen_by_2;
            values_2[0] = number_10;
            number_7 = number_10 * 1.1;
            values_4[0] = values_2[0] + 2000.0;
            if (number_7 <= values_4[0]) {
                number_7 = values_4[0];
            }
        } else if (is_disliked_person_of((Person *)person, (Person *)chairman) != 0) {
            number_7 = (double)reputation_seen_by_2 * 0.25;
        } else {
            goto L36_l;
        }
        reputation_seen_by_2 = (s32)number_7;
    L36_l:;
        ;
        value_28 = job - 5;
        switch ((s32)value_28) {
        case 0:
        case 7:
            if (((Person *)person)->id < person_count - 16) {
                value_27 = (s8)value_14 - 5;
                switch ((s32)value_27) {
                case 7:
                    break;
                case 11:
                    reputation_seen_by_2 = (s32)((double)reputation_seen_by_2 * 0.75);
                    if ((s32)((Person *)person)->club != club && (s32)((Person *)person)->national_job_nation != club) {
                        goto L51_l;
                    }
                    goto L77_l;
                case 8:
                    if ((s32)((Person *)person)->club != club && (s32)((Person *)person)->national_job_nation != club) {
                        goto L50_l;
                    }
                    goto L47_l;
                case 1:
                    if ((s32)((Person *)person)->club != club && (s32)((Person *)person)->national_job_nation != club) {
                        goto L50_l;
                    }
                    goto L47_l;
                case 2:
                    if ((s32)((Person *)person)->club != club && (s32)((Person *)person)->national_job_nation != club) {
                        reputation_seen_by_2 = (s32)((double)reputation_seen_by_2 * 0.3);
                        if (((Club *)club)->reputation > 0x1482) {
                            goto L73_l;
                        }
                        goto L77_l;
                    }
                    reputation_seen_by_2 = (s32)((double)reputation_seen_by_2 * 0.5);
                    goto L77_l;
                case 10:
                    if ((s32)((Person *)person)->club != club && (s32)((Person *)person)->national_job_nation != club) {
                        reputation_seen_by_2 = (s32)((double)reputation_seen_by_2 * 0.4);
                        if (((Club *)club)->reputation > 0x1676) {
                            goto L66_l;
                        }
                        goto L77_l;
                    }
                    goto L67_l;
                case 3:
                    if ((s32)((Person *)person)->club != club && (s32)((Person *)person)->national_job_nation != club) {
                        reputation_seen_by_2 = (s32)((double)reputation_seen_by_2 * 0.475);
                        if (((Club *)club)->reputation > 0x1482) {
                            goto L66_l;
                        }
                        goto L77_l;
                    }
                    goto L67_l;
                case 6:
                    if ((s32)((Person *)person)->club != club && (s32)((Person *)person)->national_job_nation != club) {
                        reputation_seen_by_2 = (s32)((double)reputation_seen_by_2 * 0.75);
                        if (((Club *)club)->reputation > 0x1482) {
                            goto L73_l;
                        }
                        goto L77_l;
                    }
                    break;
                case 4:
                    reputation_seen_by_2 = (s32)((double)reputation_seen_by_2 * 0.2);
                    if (((Club *)club)->reputation > 3250) {
                        goto L73_l;
                    }
                    goto L77_l;
                default:
                    reputation_seen_by_2 = (s32)((double)reputation_seen_by_2 * 0.001);
                    if (((Club *)club)->reputation <= 0x1676) {
                        goto L77_l;
                    }
                    goto L73_l;
                case 0:
                    goto L77_l;
                }
                reputation_seen_by_2 = (s32)((double)reputation_seen_by_2 * 0.95);
                goto L77_l;
            L47_l:;
                ;
                reputation_seen_by_2 = (s32)((double)reputation_seen_by_2 * 0.75);
                goto L77_l;
            L50_l:;
                ;
                reputation_seen_by_2 = (s32)((double)reputation_seen_by_2 * 0.6);
            L51_l:;
                ;
                if (((Club *)club)->reputation > 0x1676) {
                    goto L73_l;
                }
                goto L77_l;
            L66_l:;
                ;
                goto L73_l;
            L67_l:;
                ;
                reputation_seen_by_2 = (s32)((double)reputation_seen_by_2 * 0.6);
            L77_l:;
                ;
                if (value_21 > 59) {
                    if (is_human_club((Club *)club) != 0 && ((Club *)club)->reputation > 0x1b58) {
                        number_13 = (double)reputation_seen_by_2 * 0.875;
                    } else {
                        number_14 = (double)reputation_seen_by_2;
                        if (((Club *)club)->reputation > 0x1c52) {
                            number_13 = number_14 * 0.9;
                        } else {
                            number_13 = number_14 * 0.95;
                        }
                    }
                } else if (value_21 < 38 && ((Person *)person)->non_player->world_reputation < 0x109a) {
                    number_13 = ((double)value_21 * 0.05 - 0.95) * (double)reputation_seen_by_2;
                } else {
                    goto L88_l;
                }
                reputation_seen_by_2 = (s32)number_13;
            L88_l:;
                ;
                if (value_21 < 45 && ((Club *)club)->reputation < 0x1b58) {
                    value_19 = 50;
                    value_20 = ((Person *)person)->non_player->potential_ability - ((Person *)person)->non_player->current_ability;
                    if (value_20 <= 50) {
                        value_19 = value_20;
                    }
                    if (chairman != 0) {
                        value_18 = ((Person *)chairman)->non_player->patience;
                    } else {
                        value_18 = 10;
                    }
                    reputation_seen_by_2 += (s32)(pow((double)value_19, 2.0) * (double)value_18 * 0.1);
                }
                if (chairman != 0) {
                    non_player_5 = ((Person *)person)->non_player;
                    non_player_6 = ((Person *)chairman)->non_player;
                    value_22 = non_player_6->attacking - non_player_5->attacking;
                    number_11 = 1.25 - (double)non_player_6->interference * 0.025;
                    number_12 = number_11 * 100.0;
                    values_3[0] = number_11 * 150.0;
                    reputation_seen_by_2 = (s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((1.0 - fabs((double)value_22) / number_12) * (double)(s32)((double)reputation_seen_by_2 * 1.5)) * (1.0 - fabs((double)(non_player_6->coaching_technique - non_player_5->coaching_technique)) / (number_11 * 250.0))) * (1.0 - fabs((double)(non_player_6->directness - non_player_5->directness)) / number_12)) * (1.0 - fabs((double)(non_player_6->discipline - non_player_5->discipline)) / values_3[0])) * (1.0 - fabs((double)(non_player_6->free_roles - non_player_5->free_roles)) / values_3[0])) * (1.0 - fabs((double)(non_player_6->marking - non_player_5->marking)) / (number_11 * 300.0))) * (1.0 - fabs((double)(non_player_6->offside - non_player_5->offside)) / (number_11 * 300.0))) * (1.0 - fabs((double)(non_player_6->pressing - non_player_5->pressing)) / (number_11 * 200.0))) * (1.0 - fabs((double)(non_player_6->youngsters - non_player_5->youngsters)) / values_3[0]));
                }
                non_player_4 = ((Person *)person)->non_player;
                coaching_goalkeepers = non_player_4->coaching_goalkeepers;
                coaching = non_player_4->coaching;
                judgement = non_player_4->judgement;
                judging_potential = non_player_4->judging_potential;
                man_handling = non_player_4->man_handling;
                motivating = non_player_4->motivating;
                value_25 = ((Club *)club)->reputation;
                if (value_25 > 0x1c52) {
                    number_15 = (double)non_player_4->tactics * 0.008;
                } else if (value_25 > 0x1676) {
                    number_15 = (double)non_player_4->tactics * 0.004;
                } else {
                    number_15 = (double)non_player_4->tactics * 0.002;
                }
                value_12 = ((Person *)person)->professionalism - 10;
                number_6 = (double)(s32)((double)(s32)((double)(s32)(((double)(((Person *)person)->loyalty - 10) * 0.005 + 1.0) * (double)(s32)((number_15 + 1.0) * (double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)(((double)coaching_goalkeepers * 0.0008333333333333334 + 1.0) * (double)reputation_seen_by_2) * ((double)coaching * 0.0008333333333333334 + 1.0)) * ((double)judgement * 0.002 + 1.0)) * ((double)judging_potential * 0.002 + 1.0)) * ((double)man_handling * 0.002 + 1.0)) * ((double)motivating * 0.002 + 1.0)))) * ((double)(((Person *)person)->determination - 10) * 0.005 + 1.0)) * ((double)(((Person *)person)->pressure - 10) * 0.005 + 1.0));
                number_4 = (double)value_12 * 0.005;
                goto L115_l;
            }
            goto L116_l;
        default:
            goto L73_l;
        case 1:
        case 2:
        case 8:
        case 9:
            if (chairman != 0) {
                reputation_seen_by_2 = (s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((1.0 - fabs((double)(((Person *)chairman)->non_player->attacking - ((Person *)person)->non_player->attacking)) * 0.006666666666666667) * (double)(s32)((double)reputation_seen_by_2 * 1.5)) * (1.0 - fabs((double)(((Person *)chairman)->non_player->coaching_technique - ((Person *)person)->non_player->coaching_technique)) * 0.006666666666666667)) * (1.0 - fabs((double)(((Person *)chairman)->non_player->directness - ((Person *)person)->non_player->directness)) * 0.01)) * (1.0 - fabs((double)(((Person *)chairman)->non_player->discipline - ((Person *)person)->non_player->discipline)) * 0.0044444444444444444)) * (1.0 - fabs((double)(((Person *)chairman)->non_player->free_roles - ((Person *)person)->non_player->free_roles)) * 0.006666666666666667)) * (1.0 - fabs((double)(((Person *)chairman)->non_player->marking - ((Person *)person)->non_player->marking)) * 0.01)) * (1.0 - fabs((double)(((Person *)chairman)->non_player->offside - ((Person *)person)->non_player->offside)) * 0.01)) * (1.0 - fabs((double)(((Person *)chairman)->non_player->pressing - ((Person *)person)->non_player->pressing)) * 0.006666666666666667)) * (1.0 - fabs((double)(((Person *)chairman)->non_player->youngsters - ((Person *)person)->non_player->youngsters)) * 0.004));
            }
            value_12 = ((Person *)person)->professionalism - 10;
            number_6 = (double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)(((double)((Person *)person)->non_player->coaching_goalkeepers * 0.002 + 1.0) * (double)reputation_seen_by_2) * ((double)((Person *)person)->non_player->coaching * 0.002 + 1.0)) * ((double)((Person *)person)->non_player->judgement * 0.0013333333333333333 + 1.0)) * ((double)((Person *)person)->non_player->judging_potential * 0.0013333333333333333 + 1.0)) * ((double)((Person *)person)->non_player->man_handling * 0.0006666666666666666 + 1.0)) * ((double)((Person *)person)->non_player->motivating * 0.0013333333333333333 + 1.0)) * ((double)((Person *)person)->non_player->tactics * 0.002 + 1.0)) * ((double)(((Person *)person)->loyalty - 10) * 0.005 + 1.0)) * ((double)(((Person *)person)->determination - 10) * 0.005 + 1.0)) * ((double)(((Person *)person)->pressure - 10) * 0.005 + 1.0));
            number_4 = (double)value_12 * 0.005;
            goto L115_l;
        case 3:
        case 10:
            if (chairman != 0) {
                reputation_seen_by_2 = (s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((1.0 - fabs((double)(((Person *)chairman)->non_player->attacking - ((Person *)person)->non_player->attacking)) * 0.006666666666666667) * (double)(s32)((double)reputation_seen_by_2 * 1.5)) * (1.0 - fabs((double)(((Person *)chairman)->non_player->coaching_technique - ((Person *)person)->non_player->coaching_technique)) * 0.01)) * (1.0 - fabs((double)(((Person *)chairman)->non_player->directness - ((Person *)person)->non_player->directness)) * 0.01)) * (1.0 - fabs((double)(((Person *)chairman)->non_player->discipline - ((Person *)person)->non_player->discipline)) * 0.0044444444444444444)) * (1.0 - fabs((double)(((Person *)chairman)->non_player->free_roles - ((Person *)person)->non_player->free_roles)) * 0.006666666666666667)) * (1.0 - fabs((double)(((Person *)chairman)->non_player->marking - ((Person *)person)->non_player->marking)) * 0.01)) * (1.0 - fabs((double)(((Person *)chairman)->non_player->offside - ((Person *)person)->non_player->offside)) * 0.01)) * (1.0 - fabs((double)(((Person *)chairman)->non_player->pressing - ((Person *)person)->non_player->pressing)) * 0.006666666666666667)) * (1.0 - fabs((double)(((Person *)chairman)->non_player->youngsters - ((Person *)person)->non_player->youngsters)) * 0.004));
            }
            value_12 = ((Person *)person)->professionalism - 10;
            number_6 = (double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)(((double)((Person *)person)->non_player->coaching_goalkeepers * 0.005 + 1.0) * (double)reputation_seen_by_2) * ((double)((Person *)person)->non_player->coaching * 0.005 + 1.0)) * ((double)((Person *)person)->non_player->judgement * 0.0013333333333333333 + 1.0)) * ((double)((Person *)person)->non_player->judging_potential * 0.0013333333333333333 + 1.0)) * ((double)((Person *)person)->non_player->man_handling * 0.0013333333333333333 + 1.0)) * ((double)((Person *)person)->non_player->motivating * 0.0008333333333333334 + 1.0)) * ((double)((Person *)person)->non_player->tactics * 0.004 + 1.0)) * ((double)(((Person *)person)->loyalty - 10) * 0.02 + 1.0)) * ((double)(((Person *)person)->determination - 10) * 0.02 + 1.0)) * ((double)(((Person *)person)->pressure - 10) * 0.02 + 1.0));
            number_5 = (double)value_12;
            break;
        case 4:
            if (chairman != 0) {
                reputation_seen_by_2 = (s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)((1.0 - fabs((double)(((Person *)chairman)->non_player->attacking - ((Person *)person)->non_player->attacking)) * 0.002) * (double)(s32)((double)reputation_seen_by_2 * 1.5)) * (1.0 - fabs((double)(((Person *)chairman)->non_player->coaching_technique - ((Person *)person)->non_player->coaching_technique)) * 0.002)) * (1.0 - fabs((double)(((Person *)chairman)->non_player->directness - ((Person *)person)->non_player->directness)) * 0.002)) * (1.0 - fabs((double)(((Person *)chairman)->non_player->discipline - ((Person *)person)->non_player->discipline)) * 0.002)) * (1.0 - fabs((double)(((Person *)chairman)->non_player->free_roles - ((Person *)person)->non_player->free_roles)) * 0.002)) * (1.0 - fabs((double)(((Person *)chairman)->non_player->marking - ((Person *)person)->non_player->marking)) * 0.002)) * (1.0 - fabs((double)(((Person *)chairman)->non_player->offside - ((Person *)person)->non_player->offside)) * 0.002)) * (1.0 - fabs((double)(((Person *)chairman)->non_player->pressing - ((Person *)person)->non_player->pressing)) * 0.002)) * (1.0 - fabs((double)(((Person *)chairman)->non_player->youngsters - ((Person *)person)->non_player->youngsters)) * 0.002));
            }
            value_12 = ((Person *)person)->professionalism - 10;
            number_6 = (double)(s32)((double)(s32)((double)(s32)((double)(s32)((double)(s32)(((double)((Person *)person)->non_player->judgement * 0.005 + 1.0) * (double)reputation_seen_by_2) * ((double)((Person *)person)->non_player->judging_potential * 0.005 + 1.0)) * ((double)(((Person *)person)->loyalty - 10) * 0.002 + 1.0)) * ((double)(((Person *)person)->determination - 10) * 0.002 + 1.0)) * ((double)(((Person *)person)->pressure - 10) * 0.002 + 1.0));
            number_4 = (double)value_12 * 0.002;
            goto L115_l;
        case 5:
            value_12 = ((Person *)person)->professionalism - 10;
            number_6 = (double)(s32)((double)(s32)((double)(s32)((double)(s32)(((double)((Person *)person)->non_player->physiotherapy * 0.01 + 1.0) * (double)reputation_seen_by_2) * ((double)(((Person *)person)->loyalty - 10) * 0.02 + 1.0)) * ((double)(((Person *)person)->determination - 10) * 0.02 + 1.0)) * ((double)(((Person *)person)->pressure - 10) * 0.02 + 1.0));
            number_5 = (double)value_12;
            break;
        }
        number_4 = number_5 * 0.02;
    L115_l:;
        ;
        reputation_seen_by_2 = (s32)(number_6 * (number_4 + 1.0));
    L116_l:;
        ;
        club_2 = ((Person *)person)->club;
        if (club_2 != 0) {
            nation_3 = club_2->nation;
            if (nation_3 == ((Club *)club)->nation) {
                goto L121_l;
            }
        }
        value_13 = (s32)((Person *)person)->national_job_nation;
        if (value_13 != 0) {
            nation_3 = (Nation *)*(s32 *)(value_13 + 83);
            if (nation_3 == ((Club *)club)->nation) {
                goto L121_l;
            }
        }
        nation_3 = ((Person *)person)->nation;
        if (nation_3 == 0) {
            goto L122_l;
        }
    L121_l:;
        ;
        value_12 = (s32)nation_3;
    L122_l:;
        ;
        if (((Club *)club)->reputation > 0x128e) {
            nation_8 = ((Club *)club)->nation;
            if (nation_8 != 0 && ((Person *)person)->nation != 0 && is_foreign_player((Person *)person, nation_8, 1) != 0) {
                club_5 = ((Person *)person)->club;
                if (club_5 == 0 || club_5->nation != ((Club *)club)->nation) {
                    value_23 = (s32)&((Club *)club)->nation->league_standard;
                    value_24 = ((Person *)person)->nation->league_standard;
                    if (club_5 != 0) {
                        nation_7 = club_5->nation;
                        if (nation_7 != 0) {
                            league_standard = nation_7->league_standard;
                            if (league_standard > value_24) {
                                value_24 = league_standard;
                            }
                        }
                        if (club_5 != 0 && club_5->reputation >= 0x1a5e) {
                            goto L141_l;
                        }
                    }
                    if (value_24 < *(s8 *)value_23) {
                        value_9 = value_24 - *(s8 *)value_23;
                        number_3 = (double)value_9 * 0.025 + 1.0;
                        if (number_3 < 0.75) {
                            number_3 = 0.75;
                        }
                        if ((s8)value_14 != 12 && (s8)value_14 != 5) {
                            goto L73_l;
                        }
                        reputation_seen_by_2 = (s32)((double)reputation_seen_by_2 * number_3);
                    }
                }
            }
        }
    L141_l:;
        ;
        if (is_human_club((Club *)club) != 0) {
            nation_6 = ((Club *)club)->nation;
            if (((Person *)person)->nation == nation_6) {
                value_10 = reputation_seen_by_2 + 2000;
                number_2 = (double)reputation_seen_by_2 * 1.2;
                number = (double)value_10;
                if (number_2 <= number) {
                    number_2 = number;
                }
            } else if (is_foreign_player((Person *)person, nation_6, 1) == 0) {
                value_4 = ((Club *)club)->reputation;
                number_2 = (0.75 - (double)value_4 * 2.5e-05) * (double)reputation_seen_by_2;
            } else {
                number_2 = (double)reputation_seen_by_2 * 0.35;
            }
            reputation_seen_by_2 = (s32)number_2;
            if (((Club *)club)->reputation > 0x186a) {
                if ((s8)value_14 != 12 && (s8)value_14 != 5) {
                    value = ((Person *)person)->non_player->world_reputation;
                    number_20 = (double)value * 2.5e-05 + 0.5;
                } else if (is_foreign_player((Person *)person, ((Club *)club)->nation, 1) != 0) {
                    value_2 = ((Person *)person)->non_player->world_reputation;
                    number_20 = (double)value_2 * 5e-05 + 0.5;
                } else {
                    value_3 = ((Person *)person)->non_player->world_reputation;
                    number_20 = (double)value_3 * 2.5e-05 + 0.75;
                }
                reputation_seen_by_2 = (s32)(number_20 * (double)reputation_seen_by_2);
            }
            if (((Person *)person)->id >= person_count - 16) {
                reputation_seen_by = get_reputation_seen_by((Person *)person, (Person *)chairman, 1);
                if (reputation_seen_by < 0x109a) {
                    reputation_seen_by_2 = 0;
                } else if (reputation_seen_by < 0x1a5e) {
                    reputation_seen_by_2 = (s32)((double)reputation_seen_by_2 * 0.75);
                }
                if (reputation_seen_by < 0x1c52 && date_later((u32)&Date(23, 6, 2003, -1), (u32)&game_date) != 0) {
                    number_16 = (double)reputation_seen_by_2 * 0.75;
                } else {
                    goto L196_l;
                }
            } else {
                goto L196_l;
            }
        } else {
            value_17 = ((Club *)club)->reputation;
            if (value_17 > 0x1c52 && ((Club *)club)->division != 0) {
                nation_5 = ((Club *)club)->nation;
                if (nation_5 != 0 && nation_5->league_standard > 10) {
                    club_4 = ((Person *)person)->club;
                    if (club_4 != 0) {
                        value_26 = club_4->reputation - value_17;
                    } else {
                        non_player_2 = ((Person *)person)->non_player;
                        if (non_player_2 == 0) {
                            goto L73_l;
                        }
                        value_26 = non_player_2->world_reputation - value_17;
                    }
                    reputation_seen_by_2 += (s16)(s32)((double)value_26 * 0.15);
                    if (value_17 > 0x203a) {
                        non_player = ((Person *)person)->non_player;
                        if (non_player != 0 && non_player->world_reputation < 0x109a) {
                            if (is_foreign_player((Person *)person, ((Club *)club)->nation, 1) != 0) {
                                goto L73_l;
                            }
                            club_3 = ((Person *)person)->club;
                            if (club_3 == 0) {
                                goto L73_l;
                            }
                            division = club_3->division;
                            if (division == 0 || division->reputation < ((Club *)club)->division->reputation) {
                                goto L73_l;
                            }
                        }
                    }
                    if (job != 9) {
                        if ((s8)value_14 != 12 && (s8)value_14 != 5) {
                            value_6 = ((Person *)person)->non_player->world_reputation;
                            number_18 = (double)value_6 * 2.5e-05;
                            goto L193_l;
                        }
                        if (is_foreign_player((Person *)person, ((Club *)club)->nation, 1) != 0) {
                            value_7 = ((Person *)person)->non_player->world_reputation;
                            number_19 = (double)value_7;
                            goto L192_l;
                        }
                        value_5 = ((Person *)person)->non_player->world_reputation;
                        number_17 = (double)value_5 * 2.5e-05 + 0.75;
                        goto L194_l;
                    }
                    goto L196_l;
                }
            }
            if (is_foreign_player((Person *)person, ((Club *)club)->nation, 1) != 0 && job != 9) {
                value_8 = ((Person *)person)->non_player->world_reputation;
                number_19 = (double)value_8;
            } else {
                goto L196_l;
            }
        L192_l:;
            ;
            number_18 = number_19 * 5e-05;
        L193_l:;
            ;
            number_17 = number_18 + 0.5;
        L194_l:;
            ;
            number_16 = number_17 * (double)reputation_seen_by_2;
        }
        reputation_seen_by_2 = (s32)number_16;
    L196_l:;
        ;
        nation_4 = ((Club *)club)->nation;
        if (nation_4 != 0) {
            language_level = ((T *)player_stats)->get_language_level(person, club, nation_4->first_language, 1);
            reputation_seen_by_2 = (s32)(((double)language_level * 0.05 + 0.5) * (double)reputation_seen_by_2);
        }
        if (value_12 != 0) {
            value_11 = ((Nation *)value_12)->state_of_development;
            switch (value_11) {
            default:
                reputation_seen_by_2 = (s32)((double)reputation_seen_by_2 * 0.05);
                return reputation_seen_by_2;
            case 3:
                nation_2 = ((Club *)club)->nation;
                if (nation_2 != 0) {
                    state_of_development = nation_2->state_of_development;
                    if (state_of_development != 1 && state_of_development != 2) {
                        goto L207_l;
                    }
                } else {
                    goto L207_l;
                }
                break;
            case 1:
                goto L207_l;
            case 2:
                nation = ((Club *)club)->nation;
                if (nation != 0 && nation->state_of_development == 1) {
                    reputation_seen_by_2 = (s32)((double)reputation_seen_by_2 * 0.75);
                    return reputation_seen_by_2;
                }
                goto L207_l;
            }
        }
        reputation_seen_by_2 = (s32)((double)reputation_seen_by_2 * 0.25);
    L207_l:;
        ;
        return reputation_seen_by_2;
    }
L73_l:;
    ;
    reputation_seen_by_2 = -0x2710;
    return reputation_seen_by_2;
}
