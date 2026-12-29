#include "game.h"
struct T {
    void set_slot_player(s32, s32, s32);  // fn_005b2ba0
    s64 fn_005b5270(s32);
    void set_slot_flags(s32, s32, s32);  // fn_005b5290
    s32 get_match_option(s32, s32);  // fn_005fea50
    double get_weighted_stat(s32, s32, s32, float);  // fn_007c1e30
};
extern "C" s32 g_00b63c98;
extern "C" double pow(double, double);
#pragma optimize("p", on)
namespace here {
    s8 fn_005431e0(s32, s32);
    s8 fn_00543f30(s32, s32);
    s8 fn_00544410(s32, s32);
}
// number 0x00800000

NonPlayer *MatchMan::set_tactical_instructions()
{
    s32 self = (s32)this;
    NonPlayer *i;
    NonPlayer *manager_stats;
    NonPlayer *match_option;
    Person *person;
    s32 player;
    Club *club;
    double threshold;
    double aggression;
    double match_importance;
    Club *club_2;
    s32 value;
    s8 value_2;
    s8 value_3;
    s8 value_4;
    s8 value_5;
    s8 value_6;
    s16 player_flags;
    double number;
    s8 value_7;
    s8 value_8;
    s8 *pointer;
    s32 value_9;
    s8 value_10;
    double number_2;
    double number_3;
    double number_4;
    s32 value_11;
    s8 value_12;
    s32 value_13;
    s8 value_14;
    Player *player_2;
    s8 value_15;
    s8 value_16;
    double number_5;
    s32 value_17;
    s32 value_18;
    s32 person_2;
    s32 value_19;
    s8 direct_opponent;
    Formation *formation;
    Player *player_3;
    float number_6;
    float weighted_stat;
    float weighted_stat_2;
    double number_7;
    float weighted_stat_3;
    s16 value_20;
    s16 value_21;
    s16 value_22;
    s32 value_23;
    s32 value_24;
    s32 value_25;
    s8 value_26;
    Player *player_4;
    Player *player_5;
    Player *player_6;
    Player *player_7;
    Player *player_8;
    Player *player_9;
    Player *player_10;
    s32 left;
    s32 value_27;
    s8 value_28;
    s8 directness;
    s32 result;
    s8 value_29;
    s8 value_30;
    Person *manager;
    s32 person_count_2;
    s32 value_31;
    value_7 = 0;
    club_2 = (Club *)*(s32 *)(self + 47);
    match_importance = ((double)club_2->reputation + (double)*(s16 *)(*(s32 *)(self + 51) + 128)) * 5.882352941176471e-05;
    if (*(s8 *)(self + 25) == 0) {
        manager = club_2->manager;
        if (manager != 0) {
            person_count_2 = person_count;
            value_31 = *(s32 *)manager;
            if (value_31 >= person_count_2 - 16 && value_31 < person_count_2 && manager->classification != 0 && ((HumanManager *)(T *)g_00b63c98)->get_holiday_value(manager) != 0) {
                match_option = (NonPlayer *)((T *)g_00b63c98)->get_match_option(2, *(s32 *)(*(s32 *)(self + 47) + 207));
                if ((s8)(s32)match_option != 0) {
                    return match_option;
                }
            }
        }
    }
    value_29 = *(s8 *)(self + 25);
    if (value_29 != 0 || !(((((((((((((((value_30 = *(s8 *)(*(s32 *)(self + 55) + 58))))))))))))))), value_30 != 1 && value_30 != 9)) {
        if (value_29 == 0) {
            result = random_below(2000);
            if (*(s16 *)(*(s32 *)(self + 47) + 128) - *(s16 *)(*(s32 *)(self + 51) + 128) <= result + random_below(-4000)) {
                goto L13_l;
            }
        }
        ((Formation *)*(s32 *)(self + 43))->set_tactic_flag(32);
    }
L13_l:;
    ;
    manager_stats = (NonPlayer *)*(s32 *)(self + 31);
    if (manager_stats != 0) {
        directness = manager_stats->directness;
        aggression = (1.0 - ((double)manager_stats->attacking - 10.0) * 0.03333333333333333) * match_importance;
        if (directness <= 8) {
            ((Formation *)*(s32 *)(self + 43))->set_tactic_flag(2);
        } else if (directness <= 14) {
            ((Formation *)*(s32 *)(self + 43))->set_tactic_flag(1);
        } else if (directness <= 18) {
            ((Formation *)*(s32 *)(self + 43))->set_tactic_flag(4);
        } else if (directness <= 20) {
            ((Formation *)*(s32 *)(self + 43))->set_tactic_flag(8);
        }
        value_28 = *(s8 *)(*(s32 *)(self + 31) + 31);
        if (value_28 >= 15) {
            ((Formation *)*(s32 *)(self + 43))->set_tactic_flag(256);
        } else if (value_28 <= 5) {
            ((Formation *)*(s32 *)(self + 43))->set_tactic_flag(128);
        }
        if ((double)*(s8 *)(*(s32 *)(self + 31) + 28) > 19.0 - (double)*(s16 *)(*(s32 *)(self + 47) + 128) * 0.0003) {
            value_27 = *(s32 *)(self + 43);
            if ((s8)(*(s8 *)(value_27 + 0x187b) & 8) == 0) {
                ((Formation *)value_27)->set_tactic_flag(1024);
            }
        }
        tactics_manager->set_penalty_order_taker((Club *)*(s32 *)(self + 47), 0, 0, *(s8 *)(self + 25));
        tactics_manager->set_penalty_order_taker((Club *)*(s32 *)(self + 47), 1, 0, *(s8 *)(self + 25));
        value_9 = *(s32 *)(self + 18) + *(s8 *)(self + 24) * 0x22d8 + 0x4796;
        for (left = 20; left != 0; left--) {
            if (*(s8 *)(value_9 + 25) >= 0 && (s8)(((MatchScreens *)value_9)->get_player_flags() & 64) != 0 && (s16)(((MatchScreens *)value_9)->get_player_flags() & 512) != 0) {
                pointer = (s8 *)*(s32 *)(value_9 + 109);
                value_10 = pointer[46];
                if (value_10 > 14) {
                    value_7 += (s32)pow((double)(value_10 - 14), 1.5);
                    value_8 = pointer[64];
                    if (value_8 < 8) {
                        value_7 += (8 - value_8);
                    }
                }
            }
            value_9 += 446;
        }
        player = *(s32 *)(self + 18) + *(s8 *)(self + 24) * 0x22d8 + 0x4796;
        i = 0;
        while ((s32)i < 20) {
            if (*(s8 *)(player + 25) >= 0) {
                threshold = (((double)((*(s32 *)*(s32 *)(self + 31) + *(s32 *)*(s32 *)(player + 109)) % (-(here::fn_00544410(*(s32 *)(self + 31), 11) / 2) + 13)) * 0.05 + 1.0) * aggression) * 1.2;
                if (threshold < 0.6) {
                    threshold = 0.6;
                }
                if ((*(s32 *)(*(s32 *)(self + 43) + 0x187b) & 0x1c00000) == 0) {
                    if ((s8)(((MatchScreens *)player)->get_player_flags() & 16) != 0 && (s16)(((MatchScreens *)player)->get_player_flags() & 512) != 0) {
                        player_10 = (Player *)*(s32 *)(player + 109);
                        if (player_10->attacking_midfielder > player_10->midfielder - 1 && player_10->central == 20 && (double)here::fn_005431e0(*(s32 *)(player + 105), 7) > threshold * 16.0) {
                            ((T *)*(s32 *)(self + 43))->set_slot_player(*(s8 *)(player + 25), 544, 0);
                            ((T *)*(s32 *)(self + 43))->set_slot_player(*(s8 *)(player + 25), 544, 1);
                            goto L96_l;
                        }
                    }
                    if ((s8)(((MatchScreens *)player)->get_player_flags() & 16) != 0 && (s8)(((MatchScreens *)player)->get_player_flags_2() & 32) == 0 && (s16)(((MatchScreens *)player)->get_player_flags() & 256) != 0) {
                        player_9 = (Player *)*(s32 *)(player + 109);
                        if (player_9->attacking_midfielder >= player_9->midfielder - 1 && player_9->central == 20 && (double)here::fn_005431e0(*(s32 *)(player + 105), 7) > threshold * 16.0) {
                            ((T *)*(s32 *)(self + 43))->set_slot_player(*(s8 *)(player + 25), 544, 1);
                            goto L96_l;
                        }
                    }
                    if ((s8)(((MatchScreens *)player)->get_player_flags() & 16) != 0 && (s8)(((MatchScreens *)player)->get_player_flags_2() & 32) == 0 && (s16)(((MatchScreens *)player)->get_player_flags() & 1024) != 0) {
                        player_8 = (Player *)*(s32 *)(player + 109);
                        if (player_8->attacking_midfielder >= player_8->midfielder - 1 && player_8->central == 20 && (double)here::fn_005431e0(*(s32 *)(player + 105), 7) > threshold * 16.0) {
                            ((T *)*(s32 *)(self + 43))->set_slot_player(*(s8 *)(player + 25), 544, 1);
                            goto L96_l;
                        }
                    }
                    if ((s8)(((MatchScreens *)player)->get_player_flags() & 64) != 0 && (s16)(((MatchScreens *)player)->get_player_flags() & 512) != 0) {
                        player_7 = (Player *)*(s32 *)(player + 109);
                        if (player_7->attacking_midfielder >= player_7->attacker - 1 && player_7->central == 20 && (double)here::fn_005431e0(*(s32 *)(player + 105), 7) > threshold * 17.0) {
                            ((T *)*(s32 *)(self + 43))->set_slot_player(*(s8 *)(player + 25), 544, 0);
                            ((T *)*(s32 *)(self + 43))->set_slot_player(*(s8 *)(player + 25), 576, 1);
                            goto L96_l;
                        }
                    }
                    if ((s8)(((MatchScreens *)player)->get_player_flags() & 64) != 0 && (s16)(((MatchScreens *)player)->get_player_flags() & 256) != 0) {
                        player_6 = (Player *)*(s32 *)(player + 109);
                        if (player_6->attacking_midfielder >= player_6->attacker - 1 && player_6->central == 20 && (double)here::fn_005431e0(*(s32 *)(player + 105), 7) > threshold * 17.0) {
                            ((T *)*(s32 *)(self + 43))->set_slot_player(*(s8 *)(player + 25), 288, 0);
                            ((T *)*(s32 *)(self + 43))->set_slot_player(*(s8 *)(player + 25), 320, 1);
                            goto L96_l;
                        }
                    }
                    if ((s8)(((MatchScreens *)player)->get_player_flags() & 64) != 0 && (s16)(((MatchScreens *)player)->get_player_flags() & 1024) != 0) {
                        player_5 = (Player *)*(s32 *)(player + 109);
                        if (player_5->attacking_midfielder >= player_5->attacker - 1 && player_5->central == 20 && (double)here::fn_005431e0(*(s32 *)(player + 105), 7) > threshold * 17.0) {
                            ((T *)*(s32 *)(self + 43))->set_slot_player(*(s8 *)(player + 25), 1056, 0);
                            ((T *)*(s32 *)(self + 43))->set_slot_player(*(s8 *)(player + 25), 1088, 1);
                        }
                    }
                }
            L96_l:;
                ;
                if (((s8)(((MatchScreens *)player)->get_player_flags() & 2) != 0 || (s8)(((MatchScreens *)player)->get_player_flags() & 32) != 0 || (s8)(((MatchScreens *)player)->get_player_flags() & 64) != 0) && *(float *)(player + 77) > 8250.0 && *(s8 *)(*(s32 *)(player + 109) + 60) > 12 && (double)here::fn_005431e0(*(s32 *)(player + 105), 7) > threshold * 17.0 && *(s8 *)(*(s32 *)(player + 109) + 26) > 15 && (double)(here::fn_005431e0(*(s32 *)(player + 105), 20) + *(s8 *)(*(s32 *)(self + 31) + 21) * 3 - 30) > threshold * 40.0) {
                    ((T *)*(s32 *)(self + 43))->set_slot_flags(*(s8 *)(player + 25), 0x200000, 0);
                    if (*(float *)(player + 77) >= 8500.0) {
                        player_4 = (Player *)*(s32 *)(player + 109);
                        if (player_4->stamina >= 18 && player_4->work_rate <= 16) {
                            goto L112_l;
                        }
                    }
                    ((T *)*(s32 *)(self + 43))->set_slot_flags(*(s8 *)(player + 25), 0x4000, 0);
                } else {
                    value_26 = here::fn_005431e0(*(s32 *)(player + 105), 20);
                    value_25 = value_26 + here::fn_005431e0(*(s32 *)(player + 105), 13);
                    if ((double)(value_25 + here::fn_005431e0(*(s32 *)(player + 105), 7) + *(s8 *)(*(s32 *)(self + 31) + 21) * 3 + *(s8 *)(*(s32 *)(player + 109) + 26) * 3 - 60) < threshold * 40.0) {
                        ((T *)*(s32 *)(self + 43))->set_slot_flags(*(s8 *)(player + 25), 0x100000, 0);
                    }
                }
            L112_l:;
                ;
                if ((s8)(((MatchScreens *)player)->get_player_flags() & 32) != 0 && (s8)(((MatchScreens *)player)->get_player_flags() & 128) == 0 && (s16)(((MatchScreens *)player)->get_player_flags() & 2048) == 0) {
                    if ((u8)(((T *)*(s32 *)(self + 43))->fn_005b5270(*(s8 *)(player + 25)) & 1) != 0) {
                        value_24 = *(s32 *)(self + 43);
                        if ((s8)(*(s8 *)(value_24 + 1412) & 8) != 0) {
                            ((T *)value_24)->set_slot_flags(*(s8 *)(player + 25), 2, 0);
                        } else {
                            ((T *)value_24)->set_slot_flags(*(s8 *)(player + 25), 4, 0);
                        }
                    } else {
                        ((T *)*(s32 *)(self + 43))->set_slot_flags(*(s8 *)(player + 25), 4, 0);
                    }
                }
                if (((s8)(((MatchScreens *)player)->get_player_flags() & 8) != 0 || (s8)(((MatchScreens *)player)->get_player_flags() & 16) != 0) && (s8)(((MatchScreens *)player)->get_player_flags() & 128) == 0 && (s16)(((MatchScreens *)player)->get_player_flags() & 2048) == 0 && (double)here::fn_005431e0(*(s32 *)(player + 105), 7) < threshold * 16.0) {
                    if ((u8)(((T *)*(s32 *)(self + 43))->fn_005b5270(*(s8 *)(player + 25)) & 1) != 0) {
                        value_23 = *(s32 *)(self + 43);
                        if ((s8)(*(s8 *)(value_23 + 1412) & 8) != 0) {
                            ((T *)value_23)->set_slot_flags(*(s8 *)(player + 25), 2, 0);
                        } else {
                            ((T *)value_23)->set_slot_flags(*(s8 *)(player + 25), 4, 0);
                        }
                    } else {
                        ((T *)*(s32 *)(self + 43))->set_slot_flags(*(s8 *)(player + 25), 4, 0);
                    }
                    direct_opponent = ((MatchEng *)*(s32 *)(self + 18))->find_direct_opponent(*(s8 *)(player + 39), *(s8 *)(player + 25));
                    if (direct_opponent != -1) {
                        value_19 = *(s32 *)(self + 18) + direct_opponent * 446 + (*(s8 *)(player + 25) == 0) * 0x22d8 + 0x4796;
                        if (value_19 != 0 && *(s32 *)(value_19 + 105) != 0) {
                            if (((s8)(((MatchScreens *)value_19)->get_player_flags() & 32) != 0 || (s8)(((MatchScreens *)value_19)->get_player_flags_2() & 32) != 0) && ((s16)(((MatchScreens *)value_19)->get_player_flags() & 512) != 0 || (s16)(((MatchScreens *)value_19)->get_player_flags() & 256) != 0 || (s16)(((MatchScreens *)value_19)->get_player_flags() & 1024) != 0)) {
                                value_22 = *(s16 *)(*(s32 *)(self + 47) + 128);
                                if ((value_22 < (s16)(*(s16 *)(*(s32 *)(self + 51) + 128) + 250) || (s16)(*(s16 *)(*(s32 *)(value_19 + 109) + 11) + 250) > value_22) && here::fn_005431e0(*(s32 *)(player + 105), 28) > 12 && here::fn_005431e0(*(s32 *)(player + 105), 17) > 10 && here::fn_005431e0(*(s32 *)(player + 105), 31) > 10 && *(s8 *)(*(s32 *)(player + 109) + 18) == 20 && (s8)(((MatchScreens *)player)->get_player_flags() & 16) != 0 && ((s16)(((MatchScreens *)player)->get_player_flags() & 512) != 0 || (s16)(((MatchScreens *)player)->get_player_flags() & 256) != 0 || (s16)(((MatchScreens *)player)->get_player_flags() & 1024) != 0) && here::fn_00543f30(*(s32 *)(self + 27), 11) > (s8)(*(s32 *)*(s32 *)(value_19 + 105) % 5 + 10)) {
                                    if (*(s32 *)(*(s32 *)(*(s32 *)(self + 18) + 0x4792) + 28) == *(s32 *)(self + 47)) {
                                        if (here::fn_005431e0(*(s32 *)(player + 105), 26) > 15) {
                                            ((T *)*(s32 *)(self + 43))->set_slot_player(*(s8 *)(player + 25), 520, 1);
                                        }
                                    } else {
                                        ((T *)*(s32 *)(self + 43))->set_slot_player(*(s8 *)(player + 25), 520, 1);
                                    }
                                    formation = (Formation *)(*(s8 *)(player + 39) * 0x18e3 + *(s32 *)(self + 18) + 0x91e2);
                                    if (formation != 0) {
                                        formation->set_slot_person(*(s8 *)(player + 25), *(s32 *)(value_19 + 105));
                                        goto L208_l;
                                    }
                                    goto L208_l;
                                }
                            }
                            if (*(s32 *)(value_19 + 105) != 0) {
                                if ((s8)(((MatchScreens *)player)->get_player_flags() & 8) != 0 && ((s16)(((MatchScreens *)player)->get_player_flags() & 512) != 0 || (s16)(((MatchScreens *)player)->get_player_flags() & 256) != 0 || (s16)(((MatchScreens *)player)->get_player_flags() & 1024) != 0) && ((s8)(((MatchScreens *)value_19)->get_player_flags() & 32) != 0 || (s8)(((MatchScreens *)value_19)->get_player_flags_2() & 32) != 0) && (s16)(((MatchScreens *)value_19)->get_player_flags() & 512) != 0) {
                                    value_21 = *(s16 *)(*(s32 *)(self + 47) + 128);
                                    if (value_21 < (s16)(*(s16 *)(*(s32 *)(self + 51) + 128) + 250) || (s16)(*(s16 *)(*(s32 *)(value_19 + 109) + 11) + 250) > value_21) {
                                        switch (*(s8 *)(player + 39) * 0x18e3 + *(s32 *)(self + 18)) {
                                        default:
                                            if (here::fn_005431e0(*(s32 *)(player + 105), 31) > 10 && here::fn_005431e0(*(s32 *)(player + 105), 28) > 15 && here::fn_005431e0(*(s32 *)(player + 105), 19) > 10 && here::fn_005431e0(*(s32 *)(player + 105), 26) > 10) {
                                                person_2 = *(s32 *)(value_19 + 105);
                                                if (here::fn_00543f30(*(s32 *)(self + 27), 11) > (s8)(*(s32 *)person_2 % 5 + 7)) {
                                                    goto L205_l;
                                                }
                                            }
                                            break;
                                        case -37346:
                                            break;
                                        }
                                    }
                                }
                                if (*(s32 *)(value_19 + 105) != 0 && ((s8)(((MatchScreens *)value_19)->get_player_flags() & 16) != 0 || (s8)(((MatchScreens *)value_19)->get_player_flags_2() & 16) != 0) && ((s16)(((MatchScreens *)value_19)->get_player_flags() & 512) != 0 || (s16)(((MatchScreens *)value_19)->get_player_flags() & 256) != 0 || (s16)(((MatchScreens *)value_19)->get_player_flags() & 1024) != 0)) {
                                    value_20 = *(s16 *)(*(s32 *)(self + 47) + 128);
                                    if (value_20 >= (s16)(*(s16 *)(*(s32 *)(self + 51) + 128) + 250) && (s16)(*(s16 *)(*(s32 *)(value_19 + 109) + 11) + 250) <= value_20) {
                                        goto L208_l;
                                    }
                                    switch (*(s8 *)(player + 39) * 0x18e3 + *(s32 *)(self + 18)) {
                                    default:
                                        if (here::fn_005431e0(*(s32 *)(player + 105), 31) > 10 && here::fn_005431e0(*(s32 *)(player + 105), 28) > 12 && here::fn_005431e0(*(s32 *)(player + 105), 19) > 10 && here::fn_005431e0(*(s32 *)(player + 105), 26) > 10 && here::fn_00543f30(*(s32 *)(self + 27), 11) > (s8)(*(s32 *)*(s32 *)(value_19 + 105) % 5 + 8)) {
                                            weighted_stat = ((T *)player_stats)->get_weighted_stat(*(s32 *)(value_19 + 109), 6, 1, 6.5);
                                            weighted_stat_3 = ((T *)player_stats)->get_weighted_stat(*(s32 *)(value_19 + 109), 6, 2, 6.5);
                                            weighted_stat_2 = ((T *)player_stats)->get_weighted_stat(*(s32 *)(value_19 + 109), 6, 5, 6.5);
                                            number_7 = 0.0;
                                            number_6 = 0.0;
                                            if (weighted_stat > 2.0) {
                                                number_7 = (double)weighted_stat_3 / weighted_stat;
                                                number_6 = (double)weighted_stat_2 / weighted_stat;
                                            }
                                            if (number_7 <= 0.35 && number_6 <= 0.4) {
                                                goto L208_l;
                                            }
                                            if ((s8)(((MatchScreens *)value_19)->get_player_flags() & 32) != 0 || (s8)(((MatchScreens *)value_19)->get_player_flags_2() & 32) != 0) {
                                                player_3 = (Player *)*(s32 *)(player + 109);
                                                if ((player_3->defensive_midfielder == 20 || player_3->midfielder == 20) && here::fn_005431e0(*(s32 *)(player + 105), 26) > 14) {
                                                    ((T *)*(s32 *)(self + 43))->set_slot_player(*(s8 *)(player + 25), 520, 1);
                                                }
                                            }
                                            person_2 = *(s32 *)(value_19 + 105);
                                        } else {
                                            goto L208_l;
                                        }
                                        break;
                                    case -37346:
                                        goto L208_l;
                                    }
                                } else {
                                    goto L208_l;
                                }
                            L205_l:;
                                ;
                                ((Formation *)(*(s8 *)(player + 39) * 0x18e3 + *(s32 *)(self + 18) + 0x91e2))->set_slot_person(*(s8 *)(player + 25), person_2);
                            }
                        }
                    }
                }
            L208_l:;
                ;
                number_2 = threshold * 10.0;
                if ((double)here::fn_005431e0(*(s32 *)(player + 105), 18) < number_2) {
                    ((T *)*(s32 *)(self + 43))->set_slot_flags(*(s8 *)(player + 25), 0x10000000, 0);
                } else if ((double)here::fn_005431e0(*(s32 *)(player + 105), 18) > threshold * 13.0) {
                    ((T *)*(s32 *)(self + 43))->set_slot_flags(*(s8 *)(player + 25), 0x20000000, 0);
                }
                if (((s8)(((MatchScreens *)player)->get_player_flags() & 8) != 0 || (s8)(((MatchScreens *)player)->get_player_flags() & 16) != 0 || (s8)(((MatchScreens *)player)->get_player_flags() & 32) != 0) && (s8)(((MatchScreens *)player)->get_player_flags() & 128) == 0 && (s16)(((MatchScreens *)player)->get_player_flags() & 2048) == 0 && (double)here::fn_005431e0(*(s32 *)(player + 105), 2) < (double)(*(s8 *)(*(s32 *)(self + 31) + 31) / 5) + number_2) {
                    if ((double)here::fn_005431e0(*(s32 *)(player + 105), 31) < (double)(*(s8 *)(*(s32 *)(self + 31) + 31) / 5) + threshold * 5.0) {
                        if ((((T *)*(s32 *)(self + 43))->fn_005b5270(*(s8 *)(player + 25)) & 512) != 0) {
                            value_18 = *(s32 *)(self + 43);
                            if ((s8)(*(s8 *)(value_18 + 1412) & 32) != 0) {
                                ((T *)value_18)->set_slot_flags(*(s8 *)(player + 25), 1024, 0);
                                ((T *)*(s32 *)(self + 43))->set_slot_flags(*(s8 *)(player + 25), 0x8000, 0);
                            } else {
                                ((T *)value_18)->set_slot_flags(*(s8 *)(player + 25), 0x1000, 0);
                                ((T *)*(s32 *)(self + 43))->set_slot_flags(*(s8 *)(player + 25), 0x8000, 0);
                            }
                        } else {
                            ((T *)*(s32 *)(self + 43))->set_slot_flags(*(s8 *)(player + 25), 0x1000, 0);
                            ((T *)*(s32 *)(self + 43))->set_slot_flags(*(s8 *)(player + 25), 0x8000, 0);
                        }
                    } else if ((double)here::fn_005431e0(*(s32 *)(player + 105), 31) < (double)(*(s8 *)(*(s32 *)(self + 31) + 31) / 5) + number_2) {
                        if ((((T *)*(s32 *)(self + 43))->fn_005b5270(*(s8 *)(player + 25)) & 512) != 0) {
                            value_17 = *(s32 *)(self + 43);
                            if ((s8)(*(s8 *)(value_17 + 1412) & 32) != 0) {
                                ((T *)value_17)->set_slot_flags(*(s8 *)(player + 25), 1024, 0);
                            } else {
                                ((T *)value_17)->set_slot_flags(*(s8 *)(player + 25), 0x1000, 0);
                            }
                        } else {
                            ((T *)*(s32 *)(self + 43))->set_slot_flags(*(s8 *)(player + 25), 0x1000, 0);
                        }
                    }
                }
                if (*(s8 *)(player + 36) != 0 && here::fn_005431e0(*(s32 *)(player + 105), 2) > *(s8 *)(*(s32 *)(self + 31) + 31) / 4 + 8) {
                    ((T *)*(s32 *)(self + 43))->set_slot_flags(*(s8 *)(player + 25), 2048, 0);
                }
                if ((s8)(((MatchScreens *)player)->get_player_flags() & 8) != 0 || (s8)(((MatchScreens *)player)->get_player_flags() & 16) != 0 || *(s8 *)(*(s32 *)(self + 31) + 14) > 16 && (s8)(((MatchScreens *)player)->get_player_flags() & 64) != 0) {
                    number_5 = threshold * 14.0;
                    if ((double)here::fn_005431e0(*(s32 *)(player + 105), 20) > number_5 - (double)(*(s8 *)(*(s32 *)(self + 31) + 14) / 4) && (double)here::fn_005431e0(*(s32 *)(player + 105), 12) > number_5 - (double)(*(s8 *)(*(s32 *)(self + 31) + 14) / 4) && *(float *)(player + 77) > 8000.0) {
                        ((T *)*(s32 *)(self + 43))->set_slot_flags(*(s8 *)(player + 25), 0x800000, 0);
                    } else if ((double)here::fn_005431e0(*(s32 *)(player + 105), 20) < number_2 - (double)(*(s8 *)(*(s32 *)(self + 31) + 14) / 4) && (double)here::fn_005431e0(*(s32 *)(player + 105), 12) > number_2 - (double)(*(s8 *)(*(s32 *)(self + 31) + 14) / 4) || *(float *)(player + 77) < 8000.0) {
                        ((T *)*(s32 *)(self + 43))->set_slot_flags(*(s8 *)(player + 25), 0x400000, 0);
                    }
                }
                if ((s8)(((MatchScreens *)player)->get_player_flags() & 16) != 0 || (s8)(((MatchScreens *)player)->get_player_flags() & 32) != 0 || (s8)(((MatchScreens *)player)->get_player_flags() & 64) != 0 || (double)here::fn_005431e0(*(s32 *)(player + 105), 11) > threshold * 16.0) {
                    if ((double)here::fn_005431e0(*(s32 *)(player + 105), 11) <= threshold * 14.0) {
                        value_16 = here::fn_005431e0(*(s32 *)(player + 105), 21);
                        if ((double)(value_16 + here::fn_005431e0(*(s32 *)(player + 105), 11)) <= threshold * 34.0 - (double)(*(s8 *)(*(s32 *)(self + 31) + 14) / 4)) {
                            goto L267_l;
                        }
                    }
                    ((T *)*(s32 *)(self + 43))->set_slot_flags(*(s8 *)(player + 25), 0x2000000, 0);
                    goto L272_l;
                }
            L267_l:;
                ;
                value_15 = here::fn_005431e0(*(s32 *)(player + 105), 21);
                if ((double)(value_15 + here::fn_005431e0(*(s32 *)(player + 105), 11)) < threshold * 25.0 - (double)(*(s8 *)(*(s32 *)(self + 31) + 14) / 4)) {
                    ((T *)*(s32 *)(self + 43))->set_slot_flags(*(s8 *)(player + 25), 0x1000000, 0);
                }
            L272_l:;
                ;
                if ((s8)(((MatchScreens *)player)->get_player_flags() & 16) != 0) {
                    player_2 = (Player *)*(s32 *)(player + 109);
                    if (player_2->free_role > 12 && player_2->attacking_midfielder >= player_2->midfielder) {
                        if ((s8)(((MatchScreens *)player)->get_player_flags() & 128) != 0 && *(s8 *)(*(s32 *)(player + 109) + 25) > *(s8 *)(*(s32 *)(player + 109) + 24)) {
                            ((T *)*(s32 *)(self + 43))->set_slot_player(*(s8 *)(player + 25), 288, 1);
                        } else if ((s16)(((MatchScreens *)player)->get_player_flags() & 2048) != 0 && *(s8 *)(*(s32 *)(player + 109) + 25) > *(s8 *)(*(s32 *)(player + 109) + 23)) {
                            ((T *)*(s32 *)(self + 43))->set_slot_player(*(s8 *)(player + 25), 1056, 1);
                        }
                    }
                }
                if ((s8)(((MatchScreens *)player)->get_player_flags() & 64) != 0 && (s8)(((MatchScreens *)player)->get_player_flags() & 128) == 0 && (s16)(((MatchScreens *)player)->get_player_flags() & 2048) == 0) {
                    value_14 = here::fn_005431e0(*(s32 *)(player + 105), 27);
                    value_13 = value_14 - here::fn_005431e0(*(s32 *)(player + 105), 21);
                    if (value_13 - here::fn_005431e0(*(s32 *)(player + 105), 20) > 0) {
                        ((T *)*(s32 *)(self + 43))->set_slot_flags(*(s8 *)(player + 25), 0x8000000, 0);
                        goto L292_l;
                    }
                }
                value_12 = here::fn_005431e0(*(s32 *)(player + 105), 27);
                value_11 = value_12 - here::fn_005431e0(*(s32 *)(player + 105), 21);
                if (value_11 - here::fn_005431e0(*(s32 *)(player + 105), 20) < -5) {
                    ((T *)*(s32 *)(self + 43))->set_slot_flags(*(s8 *)(player + 25), 0x4000000, 0);
                }
            L292_l:;
                ;
                if ((s8)(((MatchScreens *)player)->get_player_flags() & 128) == 0 && (s16)(((MatchScreens *)player)->get_player_flags() & 2048) == 0) {
                    number_4 = (double)value_7;
                    if ((double)here::fn_005431e0(*(s32 *)(player + 105), 8) > threshold * 16.0 - number_4) {
                        ((T *)*(s32 *)(self + 43))->set_slot_flags(*(s8 *)(player + 25), 0, 4);
                    } else if ((double)here::fn_005431e0(*(s32 *)(player + 105), 8) < number_2 - number_4) {
                        ((T *)*(s32 *)(self + 43))->set_slot_flags(*(s8 *)(player + 25), 0, 8);
                    }
                } else if ((s8)(((MatchScreens *)player)->get_player_flags() & 8) == 0 && (s8)(((MatchScreens *)player)->get_player_flags() & 16) == 0 && (s8)(((MatchScreens *)player)->get_player_flags() & 32) == 0) {
                    number_3 = (double)value_7;
                    if ((double)here::fn_005431e0(*(s32 *)(player + 105), 8) > threshold * 13.0 - number_3) {
                        ((T *)*(s32 *)(self + 43))->set_slot_flags(*(s8 *)(player + 25), 0, 4);
                    } else if ((double)here::fn_005431e0(*(s32 *)(player + 105), 8) < threshold * 7.0 - number_3) {
                        ((T *)*(s32 *)(self + 43))->set_slot_flags(*(s8 *)(player + 25), 0, 8);
                    }
                } else {
                    number = (double)value_7;
                    if ((double)here::fn_005431e0(*(s32 *)(player + 105), 8) > number_2 - number) {
                        ((T *)*(s32 *)(self + 43))->set_slot_flags(*(s8 *)(player + 25), 0, 4);
                    } else if ((double)here::fn_005431e0(*(s32 *)(player + 105), 8) < threshold * 5.0 - number) {
                        ((T *)*(s32 *)(self + 43))->set_slot_flags(*(s8 *)(player + 25), 0, 8);
                    }
                }
                player_flags = ((MatchScreens *)player)->get_player_flags();
                if (player_flags <= 528) {
                    if (player_flags != 528) {
                        if (player_flags <= 272) {
                            switch (player_flags) {
                            default:
                                break;
                            case 272:
                            case 160:
                                goto L340_l;
                            case 144:
                            case 264:
                                goto L342_l;
                            }
                        } else {
                            switch (player_flags) {
                            default:
                                break;
                            case 288:
                                goto L340_l;
                            case 514:
                            case 520:
                                goto L342_l;
                            }
                        }
                    } else {
                        goto L340_l;
                    }
                } else if (player_flags <= 1056) {
                    switch (player_flags) {
                    default:
                        break;
                    case 1056:
                    case 544:
                    case 1040:
                        goto L340_l;
                    case 1032:
                        goto L342_l;
                    }
                } else {
                    switch (player_flags) {
                    case 2080:
                        goto L340_l;
                    case 2064:
                        goto L342_l;
                    }
                }
                value_6 = here::fn_005431e0(*(s32 *)(player + 105), 22);
                if ((double)(value_6 + here::fn_005431e0(*(s32 *)(player + 105), 7)) <= threshold * 31.0) {
                    value_5 = here::fn_005431e0(*(s32 *)(player + 105), 22);
                    if ((double)(value_5 + here::fn_005431e0(*(s32 *)(player + 105), 7)) < threshold * 20.0) {
                        ((T *)*(s32 *)(self + 43))->set_slot_flags(*(s8 *)(player + 25), 0, 2);
                    }
                    goto L347_l;
                }
                goto L343_l;
            L340_l:;
                ;
                value_4 = here::fn_005431e0(*(s32 *)(player + 105), 22);
                if ((double)(value_4 + here::fn_005431e0(*(s32 *)(player + 105), 7)) > threshold * 23.0) {
                    ((T *)*(s32 *)(self + 43))->set_slot_flags(*(s8 *)(player + 25), 0, 1);
                }
                goto L347_l;
            L342_l:;
                ;
                value_3 = here::fn_005431e0(*(s32 *)(player + 105), 22);
                if ((double)(value_3 + here::fn_005431e0(*(s32 *)(player + 105), 7)) <= threshold * 27.0) {
                    goto L347_l;
                }
            L343_l:;
                ;
                ((T *)*(s32 *)(self + 43))->set_slot_flags(*(s8 *)(player + 25), 0, 1);
            L347_l:;
                ;
                if (((s8)(((MatchScreens *)player)->get_player_flags() & 16) != 0 || (s8)(((MatchScreens *)player)->get_player_flags() & 8) != 0 || (s8)(((MatchScreens *)player)->get_player_flags() & 32) != 0) && (s8)(((MatchScreens *)player)->get_player_flags() & 128) == 0 && (s16)(((MatchScreens *)player)->get_player_flags() & 2048) == 0 && (s8)(((MatchScreens *)player)->get_player_flags_2() & 64) == 0) {
                    club = (Club *)*(s32 *)(self + 47);
                    value_2 = here::fn_005431e0(*(s32 *)(player + 105), 22);
                    value = value_2 + here::fn_005431e0(*(s32 *)(player + 105), 9);
                    if ((double)(value + here::fn_005431e0(*(s32 *)(player + 105), 7)) > (double)(club->reputation / 500) + threshold * 30.0) {
                        person = (Person *)*(s32 *)(player + 105);
                        if (*(s32 *)(self + 6) == (s32)person || *(s32 *)(self + 10) == (s32)person || *(s32 *)(self + 14) == (s32)person) {
                            tactics_manager->set_penalty_order_taker(club, 0, person, *(s8 *)(self + 25));
                        }
                    }
                }
            }
            player += 446;
            i = (NonPlayer *)((s32)i + 1);
        }
        return i;
    }
    return manager_stats;
}
