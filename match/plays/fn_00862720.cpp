#include "game.h"
struct T {
    s32 get_wage_limit_for_person(s32, s32);  // fn_005968d0
};
struct Bits0_6 {
    u8 field : 6;
};
extern "C" s32 g_00ae2a38;
extern "C" double pow(double, double);
#pragma optimize("p", on)
namespace here {
    s32 fn_00547770(s32, s32);
    s32 fn_00946a04() throw();
}

double StaffContracts::calculate_wage(Person *person, Club *club, s32 ignore_budget, s32 flags, s8 job, s8 extra)
{
    float wage;
    double raised;
    double number;
    double number_2;
    s32 value;
    s32 value_2;
    s8 league_standard;
    Nation *nation;
    s32 value_3;
    s16 value_4;
    double number_3;
    double number_4;
    double number_5;
    double number_6;
    s32 reputation;
    double number_7;
    s16 reputation_2;
    float number_8;
    double number_9;
    s32 club_stars;
    s32 value_5;
    NonPlayer *non_player;
    Player *player;
    double number_10;
    float number_11;
    double number_12;
    u32 value_6;
    float world_fraction;
    s32 value_7;
    s16 value_8;
    s16 world_reputation;
    s16 home_reputation;
    s16 current_reputation;
    double number_13;
    double number_14;
    double number_15;
    s32 value_9;
    double number_16;
    s32 value_10;
    double number_17;
    double number_18;
    float days_since;
    double number_19;
    NonPlayer *non_player_2;
    s32 value_11;
    s32 value_12;
    s32 national_job_nation;
    Club *current_club;
    s32 unused;
    double number_20;
    NonPlayer *non_player_3;
    s32 value_13;
    s32 national_job_nation_2;
    double number_21;
    NonPlayer *non_player_4;
    s32 value_14;
    s32 national_job_nation_3;
    double number_22;
    NonPlayer *non_player_5;
    s32 value_15;
    s32 national_job_nation_4;
    double number_23;
    NonPlayer *non_player_6;
    s32 value_16;
    s32 national_job_nation_5;
    double number_24;
    NonPlayer *non_player_7;
    s32 value_17;
    s32 national_job_nation_6;
    double number_25;
    double number_26;
    s32 value_18;
    s32 value_19;
    s8 league_standard_2;
    s32 value_20;
    double number_27;
    s32 value_21;
    s32 value_22;
    s8 league_standard_3;
    s32 value_23;
    double number_28;
    s32 value_24;
    s32 value_25;
    s8 league_standard_4;
    s32 value_26;
    double number_29;
    s32 value_27;
    s32 value_28;
    s8 league_standard_5;
    s32 value_29;
    double number_30;
    s32 value_30;
    s32 value_31;
    s8 league_standard_6;
    s32 value_32;
    double number_31;
    s32 value_33;
    s32 value_34;
    s8 league_standard_7;
    s32 value_35;
    double number_32;
    s32 value_36;
    s32 value_37;
    s8 league_standard_8;
    s32 value_38;
    double number_33;
    double number_34;
    s32 contract;
    double budget_limit;
    s8 age;
    double number_35;
    double wage_limit;
    Finance *club_finances;
    Finance *finance;
    s32 value_39;
    Player *player_2;
    s8 year_of_birth;
    Nation *nation_2;
    Competition *division;
    Club *club_2;
    u32 value_40;
    s32 contract_2;
    s32 value_41;
    Nation *nation_3;
    s16 reputation_3;
    s8 state_of_development;
    Nation *nation_4;
    Nation *nation_5;
    s8 actual_region;
    Nation *nation_6;
    Nation *nation_7;
    s16 current_reputation_2;
    s8 loyalty;
    s8 value_42;
    double number_36;
    double number_37;
    s16 reputation_4;
    double number_38;
    s16 current_reputation_3;
    u32 value_43;
    s8 role;
    current_club = club_unless_5(person);
    value_7 = *(s32 *)person;
    age = *(s8 *)&person->year_of_birth;
    player = person->player;
    world_fraction = (double)value_7 / (double)person_count;
    if (club != 0) {
        club_stars = (s8)(club->reputation / 500 + 1);
        if (current_club != 0) {
            value_11 = club_stars;
            if (club->professional_status == 2) {
                club_stars--;
                if (club_stars >= 1) {
                    value_11 = club_stars;
                    if (club_stars > 4) {
                        club_stars = 4;
                        goto L18_l;
                    }
                    goto L19_l;
                }
            } else {
                goto L19_l;
            }
        } else {
            value_11 = club_stars;
            goto L23_l;
        }
    } else {
        if (player != 0) {
            value_5 = player->world_reputation / 500;
        } else {
            non_player = person->non_player;
            if (non_player != 0) {
                value_5 = non_player->world_reputation / 500;
            } else {
                goto L17_l;
            }
        }
        if (value_5 < 1) {
            value_5 = 1;
        }
        club_stars = (s8)value_5;
        goto L18_l;
    }
L17_l:;
    ;
    club_stars = 1;
L18_l:;
    ;
    value_11 = club_stars;
L19_l:;
    ;
    if (current_club != 0) {
        role = person->club_job;
        if (role != 0) {
            goto L30_l;
        }
    }
L23_l:;
    ;
    if (person->national_job_nation != 0) {
        role = person->national_job;
        if (role != 0) {
            goto L30_l;
        }
    }
    role = person->club_job;
    if (role == 0) {
        if (player != 0) {
            role = 11;
        } else {
            role = person->national_job;
            if (role == 0) {
                role = 9;
            }
        }
    }
L30_l:;
    ;
    value_43 = role - 5;
    switch ((s32)value_43) {
    case 0:
        if (current_club != 0) {
            value_17 = current_club->reputation / 500 + 1;
            if (value_17 > club_stars) {
                goto L38_l;
            }
        }
        if (person->non_player != 0) {
            national_job_nation_6 = (s32)person->national_job_nation;
            if (national_job_nation_6 != 0 && person->national_job != 11) {
                value_17 = *(s16 *)(national_job_nation_6 + 128) / 500 + 1;
                if (value_17 <= club_stars) {
                    goto L39_l;
                }
            } else {
                goto L39_l;
            }
        } else {
            goto L39_l;
        }
    L38_l:;
        ;
        club_stars = value_17;
        value_11 = value_17;
    L39_l:;
        ;
        non_player_7 = person->non_player;
        if (non_player_7 != 0) {
            number_24 = ((double)non_player_7->current_reputation * ((double)non_player_7->current_reputation * (double)non_player_7->current_reputation)) * 2.5e-08;
        } else {
            number_24 = ((world_fraction * 4.0 + 1.0) * 25000.0) * 0.0001;
        }
        wage = ((double)value_11 * number_24) * 0.25;
        if (750.0 > wage) {
            wage = 750.0;
            goto L130_l;
        }
        goto L82_l;
    case 1:
        if (current_club != 0) {
            value_16 = current_club->reputation / 500 + 1;
            if (value_16 > club_stars) {
                goto L50_l;
            }
        }
        if (person->non_player != 0) {
            national_job_nation_5 = (s32)person->national_job_nation;
            if (national_job_nation_5 != 0) {
                value_16 = *(s16 *)(national_job_nation_5 + 128) / 500 + 1;
                if (value_16 <= club_stars || person->national_job == 11) {
                    goto L51_l;
                }
            } else {
                goto L51_l;
            }
        } else {
            goto L51_l;
        }
    L50_l:;
        ;
        club_stars = value_16;
        value_11 = value_16;
    L51_l:;
        ;
        non_player_6 = person->non_player;
        if (non_player_6 != 0) {
            number_23 = ((double)non_player_6->current_reputation * ((double)non_player_6->current_reputation * (double)non_player_6->current_reputation)) * 1e-08;
        } else {
            number_23 = ((world_fraction * 4.0 + 1.0) * 10000.0) * 0.0001;
        }
        wage = ((double)value_11 * number_23) * 0.25;
        if (500.0 > wage) {
            wage = 500.0;
        }
        if (current_club != 0 && current_club != club) {
            if ((job == 11 || job == 6) && current_club->reputation / 500 + 4 <= club_stars) {
                if (wage < 2500.0) {
                    wage = wage * 1.35;
                }
                goto L130_l;
            }
            wage = 150000.0;
            goto L130_l;
        }
        break;
    case 2:
        if (current_club != 0) {
            value_15 = current_club->reputation / 500 + 1;
            if (value_15 > club_stars) {
                goto L70_l;
            }
        }
        if (person->non_player != 0) {
            national_job_nation_4 = (s32)person->national_job_nation;
            if (national_job_nation_4 != 0) {
                value_15 = *(s16 *)(national_job_nation_4 + 128) / 500 + 1;
                if (value_15 <= club_stars || person->national_job == 11) {
                    goto L71_l;
                }
            } else {
                goto L71_l;
            }
        } else {
            goto L71_l;
        }
    L70_l:;
        ;
        club_stars = value_15;
        value_11 = value_15;
    L71_l:;
        ;
        non_player_5 = person->non_player;
        if (non_player_5 != 0) {
            number_22 = ((double)non_player_5->current_reputation * ((double)non_player_5->current_reputation * (double)non_player_5->current_reputation)) * 1e-08;
        } else {
            number_22 = ((world_fraction * 4.0 + 1.0) * 10000.0) * 0.0001;
        }
        wage = ((double)value_11 * number_22) * 0.25;
        if (500.0 > wage) {
            wage = 500.0;
        }
        if (current_club != 0 && current_club != club && current_club->reputation / 500 + 4 > club_stars) {
            wage = 150000.0;
            goto L130_l;
        }
        break;
    case 3:
        if (current_club != 0) {
            value_14 = current_club->reputation / 500 + 1;
            if (value_14 > club_stars) {
                goto L90_l;
            }
        }
        if (person->non_player != 0) {
            national_job_nation_3 = (s32)person->national_job_nation;
            if (national_job_nation_3 != 0) {
                value_14 = *(s16 *)(national_job_nation_3 + 128) / 500 + 1;
                if (value_14 <= club_stars || person->national_job == 11) {
                    goto L91_l;
                }
            } else {
                goto L91_l;
            }
        } else {
            goto L91_l;
        }
    L90_l:;
        ;
        club_stars = value_14;
        value_11 = value_14;
    L91_l:;
        ;
        non_player_4 = person->non_player;
        if (non_player_4 != 0) {
            number_21 = ((double)non_player_4->current_reputation * ((double)non_player_4->current_reputation * (double)non_player_4->current_reputation)) * 5e-09;
        } else {
            number_21 = ((world_fraction * 4.0 + 1.0) * 5000.0) * 0.0001;
        }
        wage = ((double)value_11 * number_21) * 0.25;
        if (275.0 > wage) {
            wage = 275.0;
        } else if (5000.0 < wage) {
            wage = 5000.0;
        }
        if (current_club != 0 && current_club != club && job != 6 && job != 11 && current_club->reputation / 500 + 4 > club_stars) {
            wage = 150000.0;
        }
        goto L130_l;
    case 4:
        if (current_club != 0) {
            value_13 = current_club->reputation / 500 + 1;
            if (value_13 > club_stars) {
                goto L110_l;
            }
        }
        if (person->non_player != 0) {
            national_job_nation_2 = (s32)person->national_job_nation;
            if (national_job_nation_2 != 0) {
                value_13 = *(s16 *)(national_job_nation_2 + 128) / 500 + 1;
                if (value_13 <= club_stars || person->national_job == 11) {
                    goto L111_l;
                }
            } else {
                goto L111_l;
            }
        } else {
            goto L111_l;
        }
    L110_l:;
        ;
        club_stars = value_13;
        value_11 = value_13;
    L111_l:;
        ;
        non_player_3 = person->non_player;
        if (non_player_3 != 0) {
            number_20 = ((double)non_player_3->current_reputation * ((double)non_player_3->current_reputation * (double)non_player_3->current_reputation)) * 1e-09;
        } else {
            number_20 = ((world_fraction * 4.0 + 1.0) * 1000.0) * 0.0001;
        }
        wage = ((double)value_11 * number_20) * 0.25;
        if (250.0 > wage) {
            wage = 250.0;
            goto L130_l;
        }
        goto L128_l;
    case 5:
        if (current_club != 0) {
            value_12 = current_club->reputation / 500 + 1;
            if (value_12 > club_stars) {
                goto L122_l;
            }
        }
        if (person->non_player != 0) {
            national_job_nation = (s32)person->national_job_nation;
            if (national_job_nation != 0) {
                value_12 = *(s16 *)(national_job_nation + 128) / 500 + 1;
                if (value_12 <= club_stars || person->national_job == 11) {
                    goto L123_l;
                }
            } else {
                goto L123_l;
            }
        } else {
            goto L123_l;
        }
    L122_l:;
        ;
        club_stars = value_12;
        value_11 = value_12;
    L123_l:;
        ;
        non_player_2 = person->non_player;
        if (non_player_2 != 0) {
            number_19 = ((double)non_player_2->current_reputation * ((double)non_player_2->current_reputation * (double)non_player_2->current_reputation)) * 1e-09;
        } else {
            number_19 = ((world_fraction * 4.0 + 1.0) * 1000.0) * 0.0001;
        }
        wage = ((double)value_11 * number_19) * 0.25;
        if (200.0 > wage) {
            wage = 200.0;
            goto L130_l;
        }
        goto L128_l;
    default:
        goto L129_l;
    case 6:
    case 7:
    case 8:
    case 10:
        if (player != 0) {
            value_42 = flags;
            if (value_42 == -1) {
                if (club != 0) {
                    current_reputation_3 = player->current_reputation;
                    reputation_4 = club->reputation;
                    if (current_reputation_3 > reputation_4 && age >= 24 && age < 34) {
                        value_42 = 1;
                        *(s8 *)&flags = 1;
                    } else {
                        number_38 = (double)current_reputation_3;
                        number_37 = (double)reputation_4;
                        number_36 = number_37 * 0.75;
                        if (number_38 > number_36 && age >= 21) {
                            value_42 = 2;
                            *(s8 *)&flags = 2;
                        } else {
                            if ((number_38 <= number_37 * 0.5 || age < 17) && age <= 24) {
                                if ((double)(player->potential_ability * 50) > number_36) {
                                    value_42 = 5;
                                    *(s8 *)&flags = 5;
                                } else {
                                    value_42 = 6;
                                    *(s8 *)&flags = 6;
                                }
                            } else {
                                value_42 = 4;
                                *(s8 *)&flags = 4;
                            }
                        }
                    }
                }
            }
            if ((job == 13 || job == 15) && *(s8 *)&person->year_of_birth > 35) {
                number_12 = 10000.0;
            } else if ((value_42 == 6 || value_42 == 5) && player->current_reputation < 2500) {
                number_12 = 8500.0;
            } else if ((value_42 == 6 || value_42 == 5) && player->current_reputation < 0x186a) {
                number_12 = 10000.0;
            } else if (player->attacker >= 15) {
                if (player->current_reputation > 0x1a5e) {
                    if (person->loyalty < 15) {
                        number_12 = 65000.0;
                    } else {
                        number_12 = 55000.0;
                    }
                } else {
                    number_12 = 50000.0;
                }
            } else if (player->defensive_midfielder < 15 && player->attacking_midfielder < 15 && player->midfielder < 15) {
                if (player->goalkeeper == 20) {
                    if (player->world_reputation > 0x1e46 && person->loyalty < 3) {
                        number_12 = 25000.0;
                    } else {
                        number_12 = 20000.0;
                    }
                } else if ((player->sweeper >= 15 || player->defender != 0) && player->world_reputation > 0x1d4c && person->loyalty < 6) {
                    number_12 = 30000.0;
                } else {
                    number_12 = 25000.0;
                }
            } else if (player->current_reputation > 0x1c52) {
                if (person->loyalty < 14) {
                    number_12 = 52500.0;
                } else {
                    number_12 = 45000.0;
                }
            } else {
                number_12 = 40000.0;
            }
            number_11 = number_12;
            if (g_00ae233c == 1 && number_11 > 11000.0 && club != 0) {
                if (is_in_six_nation_group(club) != 0) {
                    current_reputation_2 = player->current_reputation;
                    if (current_reputation_2 > 0x1a5e) {
                        loyalty = person->loyalty;
                        if (loyalty == 1) {
                            number_11 = number_11 * 1.15;
                        } else {
                            if (loyalty < 6) {
                                number_11 = number_11 * 1.125;
                            } else {
                                number_11 = number_11 * 1.1;
                            }
                        }
                    } else if (current_reputation_2 > 0x109a) {
                        number_11 = number_11 * 1.025;
                    }
                }
            }
            current_reputation = player->current_reputation;
            home_reputation = player->home_reputation;
            value_8 = current_reputation;
            if (home_reputation > current_reputation) {
                value_8 = home_reputation;
            }
            world_reputation = player->world_reputation;
            if (world_reputation > value_8) {
                value_8 = world_reputation;
            }
            if (extra == 1) {
                if (value_8 < 0x1c52) {
                    value_8 = 0x1c52;
                }
            } else if (extra == 2 && value_8 < 0x1a5e) {
                value_8 = 0x1a5e;
            }
            value_6 = (world_reputation + home_reputation + current_reputation + value_8 * 4 + player->potential_ability * 50 + player->current_ability * 50) / 9 + (s32)(world_fraction * 8.0 - 4.0);
            nation_4 = person->nation;
            if (nation_4 != 0) {
                nation_6 = club->nation;
                if (nation_6 != 0) {
                    actual_region = nation_6->actual_region;
                    if (nation_4->actual_region != actual_region) {
                        if (current_club != 0) {
                            nation_7 = current_club->nation;
                            if (nation_7 == 0 || nation_7->actual_region == actual_region) {
                                goto L224_l;
                            }
                        }
                        if (value_6 < 1500) {
                            value_6 = 1500;
                            goto L226_l;
                        }
                        value_6 = (s32)((double)value_6 * 1.05);
                    }
                }
            }
        L224_l:;
            ;
            if (value_6 <= 1) {
                value_6 = 1;
            }
        L226_l:;
            ;
            wage = ((double)(value_6 * value_6) * number_11) * 1e-08;
            if (wage < 175.0) {
                wage = 175.0;
            }
            if (current_club != 0) {
                nation_5 = current_club->nation;
                if (nation_5 != 0) {
                    state_of_development = nation_5->state_of_development;
                    goto L234_l;
                }
            }
            if (nation_4 != 0) {
                state_of_development = nation_4->state_of_development;
            } else {
                state_of_development = 3;
            }
        L234_l:;
            ;
            switch (state_of_development) {
            default:
                number_10 = wage * 0.5;
                break;
            case 2:
                number_10 = wage * 0.75;
                break;
            case 1:
                goto L239_l;
            }
            wage = number_10;
        L239_l:;
            ;
            if (club != 0) {
                reputation_3 = club->reputation;
                if (reputation_3 != 0) {
                    number_14 = (double)current_reputation;
                    if (reputation_3 < 2500) {
                        number_13 = number_14 * 0.00039999998989515007;
                    } else {
                        number_13 = number_14 / (double)(club_stars * 500);
                    }
                    if (number_13 < 0.85) {
                        number_13 = 0.8500000238418579;
                    }
                    if (number_13 > 1.15) {
                        number_13 = 1.149999976158142;
                    }
                    wage = number_13 * wage;
                }
            }
            if (club_stars < 10) {
                number_9 = (double)(club_stars * 2500);
                goto L268_l;
            }
            if (club_stars < 15) {
                number_9 = (double)(club_stars * 2750);
                goto L268_l;
            }
            nation_3 = club->nation;
            if (nation_3 != 0) {
                value_41 = *(s32 *)nation_3;
                if (value_41 == g_009cf2e4 || value_41 == g_009cf488 || value_41 == g_009cf360) {
                    if (club->is_plc != 0) {
                        value_10 = club_stars * 3250;
                        number_17 = (double)value_10;
                        if (wage > number_17) {
                            number_15 = (wage - number_17) * 0.1 + (double)value_10;
                        } else {
                            goto L261_l;
                        }
                    } else {
                        value_9 = club_stars * 0x1388;
                        if ((double)value_9 >= wage) {
                            goto L262_l;
                        }
                        number_16 = (double)value_9;
                        if (wage <= number_16) {
                            goto L261_l;
                        }
                        number_15 = (wage - number_16) * 0.1 + (double)value_9;
                    }
                    wage = number_15;
                    goto L261_l;
                }
            }
            number_9 = (double)(club_stars * 3250);
            goto L268_l;
        L261_l:;
            ;
        L262_l:;
            ;
            if (player->attacker == 20) {
                number_8 = 85000.0;
            } else if (player->attacking_midfielder != 20 && player->midfielder != 20) {
                if (player->defensive_midfielder == 20) {
                    number_8 = 65000.0;
                } else if (player->defender == 20) {
                    number_8 = 50000.0;
                } else {
                    number_8 = 40000.0;
                }
            } else {
                number_8 = 75000.0;
            }
            if (g_00ae233c == 1 && wage > 11000.0 && club != 0 && is_in_six_nation_group(club) != 0 && player->current_reputation > 0x1c52) {
                number_8 = number_8 * 1.1;
            }
            if (wage > number_8) {
                wage = ((double)wage - number_8) * 0.2 + number_8;
            }
            if (person->club == 0 && (age < 33 || person->international_caps == 0 || player->work_rate + person->determination > 30 || *(s32 *)person % 15 == 0 || club->reputation > 0x1194)) {
                days_since = (double)((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap);
                if (here::fn_00547770((s32)club, (u32)&game_date) != 0) {
                    days_since += 60.0;
                }
                number_18 = 1.375 - days_since * 0.012500000186264515;
                if (number_18 < 0.20000000298023224) {
                    number_18 = 0.20000000298023224;
                }
                wage = number_18 * wage;
            }
            goto L131_l;
        L268_l:;
            ;
            if (wage > number_9) {
                wage = number_9;
                goto L262_l;
            }
            goto L261_l;
        }
        print_to_text(text_buffer, g_00a83968, person->first_name, person->second_name, value_7);
        wage = (double)(s32)((s64)here::fn_00946a04() * 4 / 0x8000) * 550.0;
        goto L130_l;
    }
    if (job == 11 || job == 6) {
        goto L130_l;
    }
L82_l:;
    ;
    if (wage > 25000.0) {
        wage = 150000.0;
    }
    goto L130_l;
L128_l:;
    ;
    if (1000.0 >= wage) {
        goto L130_l;
    }
L129_l:;
    ;
    wage = 1000.0;
L130_l:;
    ;
L131_l:;
    ;
    if (club != 0) {
        if (player != 0) {
            if (club->professional_status != 1) {
                reputation_2 = club->reputation;
                reputation = reputation_2;
                number_7 = (double)reputation;
                if (reputation_2 > 2250) {
                    number_6 = number_7 * 0.00012;
                } else {
                    number_6 = number_7 * 0.0001;
                }
            } else {
                reputation = club->reputation;
                number_6 = (double)reputation * 0.00017;
            }
            number_5 = pow(number_6, 6.0);
            if (number_5 > 1.0) {
                number_5 = 1.0;
            }
            value_40 = (s8)flags - 1;
            switch ((s32)value_40) {
            case 0:
                if (age < 20) {
                    number_4 = ((double)(reputation * 3) * number_5) * 0.6;
                } else if (age >= 24 && is_in_six_nation_group(club) != 0) {
                    number_4 = ((double)(club->reputation * 3) * number_5) * 1.5;
                } else {
                    number_4 = ((double)(club->reputation * 3) * number_5) * 1.25;
                }
                break;
            case 1:
                if (age < 20) {
                    number_4 = ((double)(reputation * 3) * number_5) * 0.3;
                } else if (age >= 24 && is_in_six_nation_group(club) != 0) {
                    number_4 = (double)(club->reputation * 3) * number_5;
                } else {
                    number_4 = ((double)(club->reputation * 3) * number_5) * 0.6;
                }
                break;
            case 2:
                if (age < 20) {
                    number_25 = ((double)(reputation * 3) * number_5) * 0.25;
                    if (wage < number_25) {
                        wage = (wage + number_25) * 0.5;
                    }
                }
                if (age >= 24 && is_in_six_nation_group(club) != 0) {
                    number_4 = ((double)(club->reputation * 3) * number_5) * 0.6;
                } else {
                    number_4 = ((double)(club->reputation * 3) * number_5) * 0.3;
                }
                break;
            case 3:
                if (age < 20) {
                    number_4 = ((double)(reputation * 3) * number_5) * 0.1;
                } else if (age >= 24 && is_in_six_nation_group(club) != 0) {
                    number_4 = ((double)(club->reputation * 3) * number_5) * 0.3;
                } else {
                    number_4 = ((double)(club->reputation * 3) * number_5) * 0.15;
                }
                break;
            case 4:
                number_4 = ((double)(reputation * 3) * number_5) * 0.05;
                break;
            case 5:
                number_4 = ((double)(reputation * 3) * number_5) * 0.02;
                if (wage < number_4) {
                    goto L334_l;
                }
                goto L335_l;
            default:
                goto L336_l;
            }
            if (wage >= number_4) {
                goto L335_l;
            }
        L334_l:;
            ;
            wage = (wage + number_4) * 0.5;
        L335_l:;
            ;
        L336_l:;
            ;
            contract_2 = (s32)contract_manager_2->find_contract(person);
            if (contract_2 != 0 && (s8)(*(s8 *)(contract_2 + 69) & 16) != 0) {
                switch ((s32)value_40) {
                case 0:
                case 1:
                    number_3 = wage * 0.67;
                    break;
                case 2:
                    number_3 = wage * 0.85;
                    break;
                case 3:
                    number_3 = wage * 2.5;
                    break;
                case 4:
                    number_3 = wage * 3.5;
                    break;
                case 5:
                    number_3 = wage * 7.5;
                    break;
                default:
                    goto L346_l;
                }
                wage = number_3;
            }
        }
    L346_l:;
        ;
        nation = club->nation;
        if (nation != 0) {
            club_2 = person->club;
            if (club_2 != 0) {
                if (club_2->nation == nation) {
                    nation_2 = person->nation;
                    if (nation_2 == nation) {
                        goto L357_l;
                    }
                }
                if (club_2 != 0) {
                    if (club_2->nation == nation) {
                        nation_2 = person->nation;
                        if (nation_2 != nation && (person->loyalty > 3 || person->ambition < 15)) {
                            goto L357_l;
                        }
                    }
                    if (club_2 != 0) {
                        goto L476_l;
                    }
                }
            }
            nation_2 = person->nation;
            if (nation_2 != nation) {
                goto L476_l;
            }
        L357_l:;
            ;
            value_4 = club->reputation / 50;
            value_39 = *(s32 *)nation;
            if (value_39 == g_009cf36c) {
                number_33 = (double)(club_stars * club_stars * 10);
                if (wage < number_33) {
                    wage = number_33;
                }
                if (wage > 7500.0) {
                    number = (wage - 7500.0) * 0.25 + 7500.0;
                } else {
                    goto L476_l;
                }
            } else if (value_39 != g_009cf2e4 && value_39 != g_009cf360 && value_39 != g_009cf488) {
                if (value_39 == g_009cf4f8) {
                    division = club->division;
                    wage = wage * 0.75;
                    if (division != 0 && *(s32 *)division == g_009cf594) {
                        if (wage > 250.0) {
                            number = (wage - 250.0) * 0.15 + 250.0;
                        } else {
                            goto L476_l;
                        }
                    } else if (nation_2 == nation) {
                        year_of_birth = *(s8 *)&person->year_of_birth;
                        if (year_of_birth <= 31) {
                            if (year_of_birth < 24) {
                                player_2 = person->player;
                                if (player_2 != 0 && player_2->world_reputation < 3750) {
                                    goto L376_l;
                                }
                            }
                            if (wage > 2750.0) {
                                number = (wage - 2750.0) * 0.2 + 2750.0;
                                goto L475_l;
                            }
                            goto L476_l;
                        }
                    L376_l:;
                        ;
                        if (wage > 1250.0) {
                            number = (wage - 1250.0) * 0.2 + 1250.0;
                        } else {
                            goto L476_l;
                        }
                    } else if (wage > 3250.0) {
                        number = (wage - 3250.0) * 0.25 + 3250.0;
                    } else {
                        goto L476_l;
                    }
                } else if (value_39 == g_009cf484) {
                    league_standard_8 = nation->league_standard;
                    value_37 = league_standard_8;
                    number_32 = 0.25;
                    value_38 = value_4;
                    if (value_38 > value_37 * 10) {
                        value_36 = 1;
                        if (league_standard_8 >= 1) {
                            value_36 = value_37;
                        }
                        number_32 = (((double)value_38 / (double)value_36) * 0.1) * 0.25;
                        if (number_32 > 1.0) {
                            number_32 = 1.0;
                        }
                    }
                    wage = wage * number_32;
                    if (wage > 500.0) {
                        wage = (wage - 500.0) * 0.5 + 500.0;
                    }
                    if (wage > 1500.0) {
                        number = (wage - 1500.0) * 0.5 + 1500.0;
                    } else {
                        goto L476_l;
                    }
                } else if (value_39 == g_009cf45c) {
                    league_standard_7 = nation->league_standard;
                    value_34 = league_standard_7;
                    number_31 = 0.35;
                    value_35 = value_4;
                    if (value_35 > value_34 * 10) {
                        value_33 = 1;
                        if (league_standard_7 >= 1) {
                            value_33 = value_34;
                        }
                        number_31 = (((double)value_35 / (double)value_33) * 0.1) * 0.35;
                        if (number_31 > 1.0) {
                            number_31 = 1.0;
                        }
                    }
                    wage = wage * number_31;
                    if (wage > 10000.0) {
                        number = (wage - 10000.0) * 0.25 + 10000.0;
                    } else {
                        goto L476_l;
                    }
                } else if (value_39 != g_009cf314 && value_39 != g_009cf300 && value_39 != g_009cf338) {
                    if (value_39 == g_009cf4a8) {
                        league_standard_6 = nation->league_standard;
                        value_31 = league_standard_6;
                        number_30 = 0.25;
                        value_32 = value_4;
                        if (value_32 > value_31 * 10) {
                            value_30 = 1;
                            if (league_standard_6 >= 1) {
                                value_30 = value_31;
                            }
                            number_30 = (((double)value_32 / (double)value_30) * 0.1) * 0.25;
                            if (number_30 > 1.0) {
                                number_30 = 1.0;
                            }
                        }
                        wage = wage * number_30;
                        if (club->professional_status != 1) {
                            if (wage > 150.0) {
                                number = (wage - 150.0) * 0.2 + 150.0;
                            } else {
                                goto L476_l;
                            }
                        } else if (wage > 500.0) {
                            number = (wage - 500.0) * 0.2 + 500.0;
                        } else {
                            goto L476_l;
                        }
                    } else if (value_39 != g_009cf510 && value_39 != g_009cf2fc && value_39 != g_009cf2dc && value_39 != g_009cf3e4 && value_39 != g_009cf224) {
                        if (value_39 != g_009cf2c0 && value_39 != g_009cf408 && value_39 != g_009cf430) {
                            if (value_39 == g_009cf244) {
                                league_standard_4 = nation->league_standard;
                                value_25 = league_standard_4;
                                number_28 = 0.45;
                                value_26 = value_4;
                                if (value_26 > value_25 * 10) {
                                    value_24 = 1;
                                    if (league_standard_4 >= 1) {
                                        value_24 = value_25;
                                    }
                                    number_28 = (((double)value_26 / (double)value_24) * 0.1) * 0.45;
                                    if (number_28 > 1.0) {
                                        number_28 = 1.0;
                                    }
                                }
                                wage = wage * number_28;
                                if (club->professional_status != 1) {
                                } else {
                                    goto L451_l;
                                }
                            } else {
                                if (value_39 != g_009cf434 && value_39 != g_009cf2ac) {
                                    if (value_39 != g_009cf260 && value_39 != g_009cf218) {
                                        wage = wage * 0.3;
                                        if (wage > 15000.0) {
                                            number = (wage - 15000.0) * 0.25 + 15000.0;
                                            goto L475_l;
                                        }
                                        goto L476_l;
                                    }
                                    league_standard_5 = nation->league_standard;
                                    value_28 = league_standard_5;
                                    number_29 = 0.45;
                                    value_29 = value_4;
                                    if (value_29 > value_28 * 10) {
                                        value_27 = 1;
                                        if (league_standard_5 >= 1) {
                                            value_27 = value_28;
                                        }
                                        number_29 = (((double)value_29 / (double)value_27) * 0.1) * 0.45;
                                        if (number_29 > 1.0) {
                                            number_29 = 1.0;
                                        }
                                    }
                                    wage = wage * number_29;
                                    if (wage > 25000.0) {
                                        number = (wage - 25000.0) * 0.25 + 25000.0;
                                        goto L475_l;
                                    }
                                    goto L476_l;
                                }
                                league_standard_3 = nation->league_standard;
                                value_22 = league_standard_3;
                                number_27 = 0.5;
                                value_23 = value_4;
                                if (value_23 > value_22 * 10) {
                                    value_21 = 1;
                                    if (league_standard_3 >= 1) {
                                        value_21 = value_22;
                                    }
                                    number_27 = (((double)value_23 / (double)value_21) * 0.1) * 0.5;
                                    if (number_27 > 1.0) {
                                        number_27 = 1.0;
                                    }
                                }
                                wage = wage * number_27;
                                if (club->professional_status == 1) {
                                    goto L451_l;
                                }
                            }
                            if (wage > 250.0) {
                                number = (wage - 250.0) * 0.2 + 250.0;
                                goto L475_l;
                            }
                            goto L476_l;
                        L451_l:;
                            ;
                            if (wage > 500.0) {
                                number = (wage - 500.0) * 0.2 + 500.0;
                            } else {
                                goto L476_l;
                            }
                        } else {
                            league_standard_2 = nation->league_standard;
                            value_19 = league_standard_2;
                            number_26 = 0.5;
                            value_20 = value_4;
                            if (value_20 > value_19 * 10) {
                                value_18 = 1;
                                if (league_standard_2 >= 1) {
                                    value_18 = value_19;
                                }
                                number_26 = (((double)value_20 / (double)value_18) * 0.1) * 0.5;
                                if (number_26 > 1.0) {
                                    number_26 = 1.0;
                                }
                            }
                            wage = wage * number_26;
                            if (club->professional_status != 1) {
                                if (wage > 250.0) {
                                    number = (wage - 250.0) * 0.1 + 250.0;
                                } else {
                                    goto L476_l;
                                }
                            } else if (wage > 350.0) {
                                number = (wage - 350.0) * 0.1 + 350.0;
                            } else {
                                goto L476_l;
                            }
                        }
                    } else if (club->professional_status != 1) {
                        if (wage > 100.0) {
                            number = (wage - 100.0) * 0.15 + 100.0;
                        } else {
                            goto L476_l;
                        }
                    } else if (wage > 200.0) {
                        number = (wage - 200.0) * 0.15 + 200.0;
                    } else {
                        goto L476_l;
                    }
                } else {
                    league_standard = nation->league_standard;
                    value_2 = league_standard;
                    number_2 = 0.75;
                    value_3 = value_4;
                    if (value_3 > value_2 * 10) {
                        value = 1;
                        if (league_standard >= 1) {
                            value = value_2;
                        }
                        number_2 = (((double)value_3 / (double)value) * 0.1) * 0.75;
                        if (number_2 > 1.0) {
                            number_2 = 1.0;
                        }
                    }
                    wage = wage * number_2;
                    if (wage > 20000.0) {
                        number = (wage - 20000.0) * 0.25 + 20000.0;
                    } else {
                        goto L476_l;
                    }
                }
            } else {
                goto L476_l;
            }
        L475_l:;
            ;
            wage = number;
        }
    L476_l:;
        ;
        if (player != 0) {
            if (current_club != 0 && club != current_club) {
                contract = contract_manager_2->find_contract_with_club(person, current_club);
                if (contract != 0 && (s8)(*(s8 *)(contract + 79) & 240) == 112) {
                    number_34 = (double)*(s32 *)(contract + 12);
                    if (wage > number_34) {
                        wage = number_34;
                    }
                }
            }
            if (ignore_budget == 0) {
                if (current_club == 0) {
                    if (person->player->current_reputation >= 2250) {
                        goto L512_l;
                    }
                } else {
                    goto L495_l;
                }
            }
            finance = (Finance *)((Finance *)(T *)g_00ae2a38)->get_club_finances(club);
            if (finance != 0) {
                budget_limit = (double)((T *)finance)->get_wage_limit_for_person((s32)person, flags);
                if (budget_limit < wage) {
                    wage = budget_limit;
                }
                if (current_club == 0 || ignore_budget != 0) {
                    goto L512_l;
                }
            } else {
                return wage;
            }
        L495_l:;
            ;
            if (person->ambition > 10 && person->loyalty < 6 && player->current_reputation > 0x1a5e && (player->attacker == 20 || player->attacking_midfielder == 20 || player->midfielder == 20) && *(s8 *)&person->year_of_birth > 20) {
                contract_manager_2->find_contract_with_club(person, current_club);
                club_finances = (Finance *)((Finance *)(T *)g_00ae2a38)->get_club_finances(club);
                if (club_finances != 0) {
                    wage_limit = (double)((T *)club_finances)->get_wage_limit_for_person((s32)person, flags);
                    if (player->attacking_midfielder == 20) {
                        if (wage_limit > wage * 1.25) {
                            raised = wage * 1.1;
                        } else {
                            goto L512_l;
                        }
                    } else {
                        number_35 = wage * 1.25;
                        if (player->midfielder == 20) {
                            if (wage_limit > number_35) {
                                raised = wage * 1.05;
                            } else {
                                goto L512_l;
                            }
                        } else if (wage_limit > number_35) {
                            raised = wage * 1.15;
                        } else {
                            goto L512_l;
                        }
                    }
                    wage = raised;
                } else {
                    return wage;
                }
            }
        }
    L512_l:;
        ;
        if (club->professional_status != 1) {
            if (club->reputation > 2250 && wage < 75.0) {
                return 75.0;
            }
            if (wage < 50.0) {
                return 50.0;
            }
        } else {
            if (age < 20 && wage < 75.0) {
                return 75.0;
            }
            if (wage < 100.0) {
                wage = 100.0;
            }
        }
    }
    return wage;
}
