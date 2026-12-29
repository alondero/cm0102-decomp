#include "game.h"
struct T {
    s32 get_wage_limit_for_person(s32, s32);  // fn_005968d0
    double calculate_demanded_wage(s32, s32, s32, s32, s8, s8);  // fn_00864550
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

double T::calculate_demanded_wage(s32 person, s32 club, s32 ignore_budget, s32 flags, s8 job, s8 extra)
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
    s32 value_5;
    double number_7;
    s16 value_6;
    float number_8;
    double number_9;
    s32 value_7;
    s32 club_stars;
    s32 value_8;
    NonPlayer *non_player;
    Player *player;
    double number_10;
    double number_11;
    float number_12;
    double number_13;
    double number_14;
    u32 value_9;
    float world_fraction;
    s16 value_10;
    s16 world_reputation;
    s16 home_reputation;
    s16 current_reputation;
    double number_15;
    double number_16;
    s32 value_11;
    double number_17;
    s32 value_12;
    double number_18;
    double number_19;
    double number_20;
    double days_since;
    double number_21;
    NonPlayer *non_player_2;
    s32 value_13;
    s32 value_14;
    Club *current_club;
    s32 unused;
    double number_22;
    NonPlayer *non_player_3;
    s32 value_15;
    s32 value_16;
    double number_23;
    NonPlayer *non_player_4;
    s32 value_17;
    s32 value_18;
    double number_24;
    NonPlayer *non_player_5;
    s32 value_19;
    s32 value_20;
    double number_25;
    NonPlayer *non_player_6;
    s32 value_21;
    s32 value_22;
    double number_26;
    NonPlayer *non_player_7;
    s32 value_23;
    s32 value_24;
    double number_27;
    double number_28;
    s32 value_25;
    s32 value_26;
    s8 league_standard_2;
    s32 value_27;
    double number_29;
    s32 value_28;
    s32 value_29;
    s8 league_standard_3;
    s32 value_30;
    double number_30;
    s32 value_31;
    s32 value_32;
    s8 league_standard_4;
    s32 value_33;
    double number_31;
    s32 value_34;
    s32 value_35;
    s8 league_standard_5;
    s32 value_36;
    double number_32;
    s32 value_37;
    s32 value_38;
    s8 league_standard_6;
    s32 value_39;
    double number_33;
    s32 value_40;
    s32 value_41;
    s8 league_standard_7;
    s32 value_42;
    double number_34;
    s32 value_43;
    s32 value_44;
    s8 league_standard_8;
    s32 value_45;
    double number_35;
    double number_36;
    s32 contract;
    double budget_limit;
    s8 age;
    double number_37;
    double wage_limit;
    Finance *club_finances;
    s8 value_46;
    Finance *finance;
    s32 value_47;
    s16 world_reputation_2;
    s8 value_48;
    s32 value_49;
    Player *player_2;
    s8 value_50;
    Nation *nation_2;
    Competition *competition;
    Club *club_2;
    u32 value_51;
    s32 contract_2;
    s32 value_52;
    s32 value_53;
    Nation *nation_3;
    s16 value_54;
    s8 state_of_development;
    Nation *nation_4;
    Nation *nation_5;
    s8 actual_region;
    Nation *nation_6;
    Nation *nation_7;
    s16 current_reputation_2;
    s8 value_55;
    s16 world_reputation_3;
    s8 value_56;
    Nation *nation_8;
    Club *club_3;
    double number_38;
    double number_39;
    s16 value_57;
    double number_40;
    s16 current_reputation_3;
    u32 value_58;
    s8 role;
    current_club = club_unless_5((Person *)person);
    value_52 = ((Person *)person)->id;
    age = *(s8 *)&((Person *)person)->year_of_birth;
    player = ((Person *)person)->player;
    world_fraction = (double)((Person *)person)->id / (double)person_count;
    if (club != 0) {
        club_stars = (s8)(((Club *)club)->reputation / 500 + 1);
        if (current_club != 0) {
            if (((Club *)club)->professional_status == 2) {
                club_stars--;
                if (club_stars >= 1) {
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
            goto L23_l;
        }
    } else {
        if (player != 0) {
            value_8 = player->world_reputation / 500;
        } else {
            non_player = ((Person *)person)->non_player;
            if (non_player != 0) {
                value_8 = non_player->world_reputation / 500;
            } else {
                goto L17_l;
            }
        }
        if (value_8 < 1) {
            value_8 = 1;
        }
        club_stars = (s8)value_8;
        goto L18_l;
    }
L17_l:;
    ;
    club_stars = 1;
L18_l:;
    ;
L19_l:;
    ;
    if (current_club != 0) {
        role = ((Person *)person)->club_job;
        if (role != 0) {
            goto L30_l;
        }
    }
L23_l:;
    ;
    if (((Person *)person)->national_job_nation != 0) {
        role = ((Person *)person)->national_job;
        if (role != 0) {
            goto L30_l;
        }
    }
    role = ((Person *)person)->club_job;
    if (role == 0) {
        if (player != 0) {
            role = 11;
        } else {
            role = ((Person *)person)->national_job;
            if (role == 0) {
                role = 9;
            }
        }
    }
L30_l:;
    ;
    value_58 = role - 5;
    switch ((s32)value_58) {
    case 0:
        if (current_club != 0) {
            value_23 = current_club->reputation / 500 + 1;
            if (value_23 > club_stars) {
                goto L38_l;
            }
        }
        if (((Person *)person)->non_player != 0) {
            value_24 = (s32)((Person *)person)->national_job_nation;
            if (value_24 != 0 && ((Person *)person)->national_job != 11) {
                value_23 = *(s16 *)(value_24 + 128) / 500 + 1;
                if (value_23 <= club_stars) {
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
        club_stars = value_23;
    L39_l:;
        ;
        non_player_7 = ((Person *)person)->non_player;
        if (non_player_7 != 0) {
            number_26 = ((double)non_player_7->current_reputation * ((double)non_player_7->current_reputation * (double)non_player_7->current_reputation)) * 2.5e-08;
        } else {
            number_26 = ((world_fraction * 4.0 + 1.0) * 25000.0) * 0.0001;
        }
        wage = ((double)club_stars * number_26) * 0.25;
        if (750.0 > wage) {
            wage = 750.0;
            goto L130_l;
        }
        goto L82_l;
    case 1:
        if (current_club != 0) {
            value_21 = current_club->reputation / 500 + 1;
            if (value_21 > club_stars) {
                goto L50_l;
            }
        }
        if (((Person *)person)->non_player != 0) {
            value_22 = (s32)((Person *)person)->national_job_nation;
            if (value_22 != 0) {
                value_21 = *(s16 *)(value_22 + 128) / 500 + 1;
                if (value_21 <= club_stars || ((Person *)person)->national_job == 11) {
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
        club_stars = value_21;
    L51_l:;
        ;
        non_player_6 = ((Person *)person)->non_player;
        if (non_player_6 != 0) {
            number_25 = ((double)non_player_6->current_reputation * ((double)non_player_6->current_reputation * (double)non_player_6->current_reputation)) * 1e-08;
        } else {
            number_25 = ((world_fraction * 4.0 + 1.0) * 10000.0) * 0.0001;
        }
        wage = ((double)club_stars * number_25) * 0.25;
        if (500.0 > wage) {
            wage = 500.0;
        }
        if (current_club != 0 && (s32)current_club != club) {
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
            value_19 = current_club->reputation / 500 + 1;
            if (value_19 > club_stars) {
                goto L70_l;
            }
        }
        if (((Person *)person)->non_player != 0) {
            value_20 = (s32)((Person *)person)->national_job_nation;
            if (value_20 != 0) {
                value_19 = *(s16 *)(value_20 + 128) / 500 + 1;
                if (value_19 <= club_stars || ((Person *)person)->national_job == 11) {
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
        club_stars = value_19;
    L71_l:;
        ;
        non_player_5 = ((Person *)person)->non_player;
        if (non_player_5 != 0) {
            number_24 = ((double)non_player_5->current_reputation * ((double)non_player_5->current_reputation * (double)non_player_5->current_reputation)) * 1e-08;
        } else {
            number_24 = ((world_fraction * 4.0 + 1.0) * 10000.0) * 0.0001;
        }
        wage = ((double)club_stars * number_24) * 0.25;
        if (500.0 > wage) {
            wage = 500.0;
        }
        if (current_club != 0 && (s32)current_club != club && current_club->reputation / 500 + 4 > club_stars) {
            wage = 150000.0;
            goto L130_l;
        }
        break;
    case 3:
        if (current_club != 0) {
            value_17 = current_club->reputation / 500 + 1;
            if (value_17 > club_stars) {
                goto L90_l;
            }
        }
        if (((Person *)person)->non_player != 0) {
            value_18 = (s32)((Person *)person)->national_job_nation;
            if (value_18 != 0) {
                value_17 = *(s16 *)(value_18 + 128) / 500 + 1;
                if (value_17 <= club_stars || ((Person *)person)->national_job == 11) {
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
        club_stars = value_17;
    L91_l:;
        ;
        non_player_4 = ((Person *)person)->non_player;
        if (non_player_4 != 0) {
            number_23 = ((double)non_player_4->current_reputation * ((double)non_player_4->current_reputation * (double)non_player_4->current_reputation)) * 5e-09;
        } else {
            number_23 = ((world_fraction * 4.0 + 1.0) * 5000.0) * 0.0001;
        }
        wage = ((double)club_stars * number_23) * 0.25;
        if (275.0 > wage) {
            wage = 275.0;
        } else if (5000.0 < wage) {
            wage = 5000.0;
        }
        if (current_club != 0 && (s32)current_club != club && job != 6 && job != 11 && current_club->reputation / 500 + 4 > club_stars) {
            wage = 150000.0;
        }
        goto L130_l;
    case 4:
        if (current_club != 0) {
            value_15 = current_club->reputation / 500 + 1;
            if (value_15 > club_stars) {
                goto L110_l;
            }
        }
        if (((Person *)person)->non_player != 0) {
            value_16 = (s32)((Person *)person)->national_job_nation;
            if (value_16 != 0) {
                value_15 = *(s16 *)(value_16 + 128) / 500 + 1;
                if (value_15 <= club_stars || ((Person *)person)->national_job == 11) {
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
        club_stars = value_15;
    L111_l:;
        ;
        non_player_3 = ((Person *)person)->non_player;
        if (non_player_3 != 0) {
            number_22 = ((double)non_player_3->current_reputation * ((double)non_player_3->current_reputation * (double)non_player_3->current_reputation)) * 1e-09;
        } else {
            number_22 = ((world_fraction * 4.0 + 1.0) * 1000.0) * 0.0001;
        }
        wage = ((double)club_stars * number_22) * 0.25;
        if (250.0 > wage) {
            wage = 250.0;
            goto L130_l;
        }
        goto L128_l;
    case 5:
        if (current_club != 0) {
            value_13 = current_club->reputation / 500 + 1;
            if (value_13 > club_stars) {
                goto L122_l;
            }
        }
        if (((Person *)person)->non_player != 0) {
            value_14 = (s32)((Person *)person)->national_job_nation;
            if (value_14 != 0) {
                value_13 = *(s16 *)(value_14 + 128) / 500 + 1;
                if (value_13 <= club_stars || ((Person *)person)->national_job == 11) {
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
        club_stars = value_13;
    L123_l:;
        ;
        non_player_2 = ((Person *)person)->non_player;
        if (non_player_2 != 0) {
            number_21 = ((double)non_player_2->current_reputation * ((double)non_player_2->current_reputation * (double)non_player_2->current_reputation)) * 1e-09;
        } else {
            number_21 = ((world_fraction * 4.0 + 1.0) * 1000.0) * 0.0001;
        }
        wage = ((double)club_stars * number_21) * 0.25;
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
            value_46 = flags;
            if (value_46 == -1 && club != 0) {
                value_57 = ((Club *)club)->reputation;
                current_reputation_3 = player->current_reputation;
                if (current_reputation_3 > value_57 && age >= 24 && age < 34) {
                    value_46 = 1;
                } else {
                    number_40 = (double)current_reputation_3;
                    number_39 = (double)value_57;
                    number_38 = number_39 * 0.75;
                    if (number_40 > number_38 && age >= 21) {
                        value_46 = 2;
                    } else if ((number_40 <= number_39 * 0.5 || age < 17) && age <= 24) {
                        if ((double)(player->potential_ability * 50) > number_38) {
                            value_46 = 5;
                        } else {
                            value_46 = 6;
                        }
                    } else {
                        value_46 = 4;
                    }
                }
                *(u8 *)&flags = value_46;
            }
            if (extra == 3) {
                number_12 = 85000.0;
            } else {
                if (extra == 1) {
                    if (((Person *)person)->loyalty < 15 && ((Person *)person)->pressure > 15) {
                        number_12 = 92500.0;
                        goto L209_l;
                    }
                } else if (extra == 2) {
                    if (age <= 22 || age >= 32) {
                        number_12 = 82500.0;
                        goto L209_l;
                    }
                } else {
                    if ((job == 13 || job == 15) && age > 35) {
                        number_12 = 10000.0;
                        goto L209_l;
                    }
                    if ((value_46 == 6 || value_46 == 5) && player->current_reputation < 2500) {
                        number_14 = 9350.0;
                        goto L208_l;
                    }
                    if ((value_46 == 6 || value_46 == 5) && player->current_reputation < 0x186a) {
                        number_14 = 11000.0;
                    } else if (player->attacker >= 15) {
                        if (player->current_reputation > 0x1a5e && *(s8 *)&((Person *)person)->year_of_birth < 31) {
                            if (((Person *)person)->loyalty < 15) {
                                number_14 = 82500.0;
                            } else {
                                number_14 = 70000.0;
                            }
                        } else {
                            number_14 = 55000.0;
                        }
                    } else if (player->defensive_midfielder < 15 && player->attacking_midfielder < 15 && player->midfielder < 15) {
                        if (player->goalkeeper == 20) {
                            if (player->world_reputation > 0x1c52 && ((Person *)person)->loyalty < 3 && *(s8 *)&((Person *)person)->year_of_birth < 34) {
                                number_14 = 37500.0;
                            } else {
                                number_14 = 22000.0;
                            }
                        } else if ((player->sweeper >= 15 || player->defender >= 15) && player->current_reputation > 0x1d4c && ((Person *)person)->loyalty < 6 && *(s8 *)&((Person *)person)->year_of_birth < 33) {
                            number_14 = 50000.0;
                        } else {
                            number_14 = 27500.0;
                        }
                    } else if (player->current_reputation > 0x1c52 && *(s8 *)&((Person *)person)->year_of_birth < 31) {
                        if (((Person *)person)->loyalty < 14) {
                            number_14 = 67750.0;
                        } else {
                            number_14 = 60000.0;
                        }
                    } else {
                        number_14 = 44000.0;
                    }
                L208_l:;
                    ;
                    number_12 = number_14;
                    goto L209_l;
                }
                number_12 = 75000.0;
            }
        L209_l:;
            ;
            value_56 = 1;
            if (club != 0) {
                nation_8 = ((Club *)club)->nation;
                value_56 = 1;
                if (nation_8 != 0) {
                    if (((Club *)club)->reputation >= 0x1676) {
                        value_56 = 1;
                        if (nation_8->league_standard >= 12) {
                            goto L217_l;
                        }
                    }
                    club_3 = ((Person *)person)->club;
                    if ((s32)club_3 != club) {
                        value_56 = 1;
                        if (club_3 != 0) {
                            value_56 = 1;
                            if (club_3->nation != nation_8) {
                                goto L217_l;
                            }
                        } else {
                            goto L217_l;
                        }
                    }
                    value_56 = 0;
                }
            }
        L217_l:;
            ;
            if (age > 18 && age < 32 && value_56 != 0) {
                world_reputation_3 = player->world_reputation;
                if (world_reputation_3 > ((Person *)person)->loyalty * 25 - ((Person *)person)->ambition * 10 + 0x1676) {
                    if (player->goalkeeper == 20) {
                        if (number_12 < 75000.0) {
                        } else {
                            goto L236_l;
                        }
                    } else {
                        if (number_12 == 92500.0) {
                            number_13 = 105000.0;
                            goto L235_l;
                        }
                        if (number_12 == 75000.0) {
                            if (world_reputation_3 > 0x1c52) {
                                number_13 = 105000.0;
                                goto L235_l;
                            }
                        } else if (world_reputation_3 > 0x1c52) {
                            if (number_12 >= 92500.0) {
                                goto L236_l;
                            }
                        } else {
                            if (number_12 < 75000.0) {
                                goto L234_l;
                            }
                            goto L236_l;
                        }
                        number_13 = 92500.0;
                        goto L235_l;
                    }
                L234_l:;
                    ;
                    number_13 = 75000.0;
                L235_l:;
                    ;
                    number_12 = number_13;
                }
            }
        L236_l:;
            ;
            if (g_00ae233c == 1 && number_12 > 11000.0 && club != 0) {
                if (is_in_six_nation_group((Club *)club) != 0) {
                    current_reputation_2 = player->current_reputation;
                    if (current_reputation_2 > 0x1a5e) {
                        value_55 = ((Person *)person)->loyalty;
                        if (value_55 == 1) {
                            number_12 = number_12 * 1.15;
                        } else {
                            if (value_55 < 6) {
                                number_12 = number_12 * 1.125;
                            } else {
                                number_12 = number_12 * 1.1;
                            }
                        }
                    } else if (current_reputation_2 > 0x109a) {
                        number_12 = number_12 * 1.025;
                    }
                }
            }
            current_reputation = player->current_reputation;
            home_reputation = player->home_reputation;
            value_10 = current_reputation;
            if (home_reputation > current_reputation) {
                value_10 = home_reputation;
            }
            world_reputation = player->world_reputation;
            if (world_reputation > value_10) {
                value_10 = world_reputation;
            }
            if (world_reputation < 1750 && value_10 > 3250) {
                value_10 = 3250 - (s32)(((double)value_10 - 3250.0) * -0.2);
            }
            if (extra == 1) {
                if (value_10 < 0x1c52) {
                    value_10 = 0x1c52;
                }
            } else if (extra == 2) {
                if (value_10 < 0x1a5e) {
                    value_10 = 0x1a5e;
                }
            } else if (extra == 0x14244 && value_10 < 0x1964) {
                value_10 = 0x1964;
            }
            if ((number_12 == 75000.0 || number_12 == 92500.0 || number_12 == 105000.0) && value_10 < 0x1c52) {
                value_10 = 0x1c52;
            }
            value_9 = (current_reputation + home_reputation + world_reputation + value_10 * 4 + player->potential_ability * 50 + player->current_ability * 50) / 9 + (s32)(world_fraction * 8.0 - 4.0);
            nation_4 = ((Person *)person)->nation;
            if (nation_4 != 0) {
                nation_6 = ((Club *)club)->nation;
                if (nation_6 != 0) {
                    actual_region = nation_6->actual_region;
                    if (nation_4->actual_region != actual_region) {
                        if (current_club != 0) {
                            nation_7 = current_club->nation;
                            if (nation_7 == 0 || nation_7->actual_region == actual_region) {
                                goto L279_l;
                            }
                        }
                        if (value_9 < 1500) {
                            value_9 = 1500;
                            goto L281_l;
                        }
                        value_9 = (s32)((double)value_9 * 1.05);
                    }
                }
            }
        L279_l:;
            ;
            if (value_9 <= 1) {
                value_9 = 1;
            }
        L281_l:;
            ;
            wage = ((double)(value_9 * value_9) * number_12) * 1e-08;
            if (wage < 175.0) {
                wage = 175.0;
            }
            if (current_club != 0) {
                nation_5 = current_club->nation;
                if (nation_5 != 0) {
                    state_of_development = nation_5->state_of_development;
                    goto L291_l;
                }
            }
            if (world_reputation > 0x109a) {
                state_of_development = 1;
            } else if (nation_4 != 0) {
                state_of_development = nation_4->state_of_development;
            } else {
                state_of_development = 3;
            }
        L291_l:;
            ;
            switch (state_of_development) {
            default:
                number_11 = wage * 0.5;
                break;
            case 2:
                number_11 = wage * 0.75;
                break;
            case 1:
                goto L296_l;
            }
            wage = number_11;
        L296_l:;
            ;
            if (club != 0) {
                value_54 = ((Club *)club)->reputation;
                if (value_54 != 0) {
                    number_16 = (double)world_reputation;
                    if (value_54 < 2500) {
                        number_15 = number_16 * 0.00039999998989515007;
                    } else {
                        number_15 = number_16 / (double)(club_stars * 500);
                    }
                    if (number_15 < 0.85) {
                        number_15 = 0.8500000238418579;
                    }
                    if (number_15 > 1.15) {
                        number_15 = 1.149999976158142;
                    }
                    wage = number_15 * wage;
                }
            }
            if (club_stars < 10) {
                number_19 = (double)(club_stars * 2500);
            } else if (club_stars < 15) {
                number_19 = (double)(club_stars * 2750);
            } else {
                nation_3 = ((Club *)club)->nation;
                if (nation_3 != 0) {
                    value_53 = nation_3->id;
                    if (value_53 == ENGLAND || value_53 == SPAIN || value_53 == ITALY) {
                        if (((Club *)club)->is_plc != 0) {
                            value_12 = club_stars * 0x1482;
                            number_18 = (double)value_12;
                            if (wage > number_18) {
                                number_9 = (wage - number_18) * 0.1 + (double)value_12;
                                goto L325_l;
                            }
                            goto L326_l;
                        }
                        value_11 = club_stars * 0x1d4c;
                        if ((double)value_11 < wage) {
                            number_17 = (double)value_11;
                            if (wage > number_17) {
                                number_9 = (wage - number_17) * 0.1 + (double)value_11;
                                goto L325_l;
                            }
                            goto L326_l;
                        }
                        goto L327_l;
                    }
                }
                value_7 = club_stars * 3250;
                number_10 = (double)value_7;
                if (wage > number_10) {
                    number_9 = (wage - number_10) * 0.1 + (double)value_7;
                } else {
                    goto L326_l;
                }
            L325_l:;
                ;
                wage = number_9;
                goto L326_l;
            }
            if (wage > number_19) {
                wage = number_19;
            }
        L326_l:;
            ;
        L327_l:;
            ;
            if (player->attacker == 20) {
                number_8 = 150000.0;
            } else if (player->attacking_midfielder != 20 && player->midfielder != 20 && player->defensive_midfielder != 20) {
                if (player->defender == 20) {
                    number_8 = 100000.0;
                } else {
                    number_8 = 80000.0;
                }
            } else {
                number_8 = 125000.0;
            }
            if (g_00ae233c == 1 && club != 0 && is_in_six_nation_group((Club *)club) != 0 && player->current_reputation > 0x1c52) {
                number_8 = number_8 * 1.1;
            }
            if (wage > number_8) {
                wage = ((double)wage - number_8) * 0.2 + number_8;
            }
            if (((Person *)person)->club == 0 && (age < 33 || ((Person *)person)->international_caps == 0 || player->work_rate + ((Person *)person)->determination > 30 || ((Person *)person)->id % 15 == 0 || ((Club *)club)->reputation > 0x1194)) {
                days_since = (float)((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&((Person *)person)->joined_club, (Person *)((Person *)person)->joined_club.leap);
                if (days_since > 250.0) {
                    days_since = 250.0;
                }
                if (here::fn_00547770(club, (u32)&game_date) != 0) {
                    days_since += 60.0;
                }
                if (days_since > 30.0) {
                    days_since = (days_since - 30.0) * 0.2 + 30.0;
                }
                number_20 = 1.375 - days_since * 0.012500000186264515;
                if (number_20 < 0.20000000298023224) {
                    number_20 = 0.20000000298023224;
                }
                wage = number_20 * wage;
            }
            goto L131_l;
        }
        print_to_text(text_buffer, g_00a83968, (s32)((Person *)person)->first_name, (s32)((Person *)person)->second_name, value_52);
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
            if (((Club *)club)->professional_status != 1) {
                value_6 = ((Club *)club)->reputation;
                value_5 = value_6;
                number_7 = (double)value_5;
                if (value_6 > 2250) {
                    number_6 = number_7 * 0.00012;
                } else {
                    number_6 = number_7 * 0.0001;
                }
            } else {
                value_5 = ((Club *)club)->reputation;
                number_6 = (double)value_5 * 0.00017;
            }
            number_5 = pow(number_6, 6.0);
            if (number_5 > 1.0) {
                number_5 = 1.0;
            }
            value_51 = (s8)flags - 1;
            switch ((s32)value_51) {
            case 0:
                if (age < 20) {
                    number_4 = ((double)(value_5 * 3) * number_5) * 0.6;
                } else if (age >= 24 && is_in_six_nation_group((Club *)club) != 0) {
                    number_4 = ((double)(((Club *)club)->reputation * 3) * number_5) * 1.5;
                } else {
                    number_4 = ((double)(((Club *)club)->reputation * 3) * number_5) * 1.25;
                }
                break;
            case 1:
                if (age < 20) {
                    number_4 = ((double)(value_5 * 3) * number_5) * 0.3;
                } else if (age >= 24 && is_in_six_nation_group((Club *)club) != 0) {
                    number_4 = (double)(((Club *)club)->reputation * 3) * number_5;
                } else {
                    number_4 = ((double)(((Club *)club)->reputation * 3) * number_5) * 0.6;
                }
                break;
            case 2:
                if (age < 20) {
                    number_27 = ((double)(value_5 * 3) * number_5) * 0.25;
                    if (wage < number_27) {
                        wage = (wage + number_27) * 0.5;
                    }
                }
                if (age >= 24 && is_in_six_nation_group((Club *)club) != 0) {
                    number_4 = ((double)(((Club *)club)->reputation * 3) * number_5) * 0.6;
                } else {
                    number_4 = ((double)(((Club *)club)->reputation * 3) * number_5) * 0.3;
                }
                break;
            case 3:
                if (age < 20) {
                    number_4 = ((double)(value_5 * 3) * number_5) * 0.1;
                } else if (age >= 24 && is_in_six_nation_group((Club *)club) != 0) {
                    number_4 = ((double)(((Club *)club)->reputation * 3) * number_5) * 0.3;
                } else {
                    number_4 = ((double)(((Club *)club)->reputation * 3) * number_5) * 0.15;
                }
                break;
            case 4:
                number_4 = ((double)(value_5 * 3) * number_5) * 0.05;
                break;
            case 5:
                number_4 = ((double)(value_5 * 3) * number_5) * 0.02;
                if (wage < number_4) {
                    goto L395_l;
                }
                goto L396_l;
            default:
                goto L397_l;
            }
            if (wage >= number_4) {
                goto L396_l;
            }
        L395_l:;
            ;
            wage = (wage + number_4) * 0.5;
        L396_l:;
            ;
        L397_l:;
            ;
            contract_2 = (s32)contract_manager_2->find_contract((Person *)person);
            if (contract_2 != 0 && (s8)(*(s8 *)(contract_2 + 69) & 16) != 0) {
                switch ((s32)value_51) {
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
                    goto L407_l;
                }
                wage = number_3;
            }
        }
    L407_l:;
        ;
        nation = ((Club *)club)->nation;
        if (nation != 0) {
            club_2 = ((Person *)person)->club;
            if (club_2 != 0) {
                if (club_2->nation == nation) {
                    nation_2 = ((Person *)person)->nation;
                    if (nation_2 == nation) {
                        goto L418_l;
                    }
                }
                if (club_2 != 0) {
                    if (club_2->nation == nation) {
                        nation_2 = ((Person *)person)->nation;
                        if (nation_2 != nation && (((Person *)person)->loyalty > 3 || ((Person *)person)->ambition < 15)) {
                            goto L418_l;
                        }
                    }
                    if (club_2 != 0) {
                        goto L547_l;
                    }
                }
            }
            nation_2 = ((Person *)person)->nation;
            if (nation_2 != nation) {
                goto L547_l;
            }
        L418_l:;
            ;
            value_4 = ((Club *)club)->reputation / 50;
            value_47 = nation->id;
            if (value_47 == JAPAN) {
                number_35 = (double)(club_stars * club_stars * 10);
                if (wage < number_35) {
                    wage = number_35;
                }
                if (wage > 7500.0) {
                    number = (wage - 7500.0) * 0.25 + 7500.0;
                } else {
                    goto L547_l;
                }
            } else if (value_47 != ENGLAND && value_47 != ITALY && value_47 != SPAIN) {
                if (value_47 == UNITED_STATES) {
                    competition = ((Club *)club)->division;
                    wage = wage * 0.75;
                    if (competition != 0 && competition->id == AMERICAN_A_LEAGUE) {
                        if (wage > 250.0) {
                            number = (wage - 250.0) * 0.15 + 250.0;
                            goto L546_l;
                        }
                        goto L547_l;
                    }
                    if (nation_2 == nation) {
                        value_50 = *(s8 *)&((Person *)person)->year_of_birth;
                        if (value_50 <= 31) {
                            if (value_50 < 24) {
                                player_2 = ((Person *)person)->player;
                                if (player_2 != 0 && player_2->world_reputation < 3750) {
                                    goto L437_l;
                                }
                            }
                            if (wage > 2750.0) {
                                number = (wage - 2750.0) * 0.2 + 2750.0;
                                goto L546_l;
                            }
                            goto L547_l;
                        }
                    L437_l:;
                        ;
                        if (wage > 1250.0) {
                            number = (wage - 1250.0) * 0.2 + 1250.0;
                            goto L546_l;
                        }
                        goto L547_l;
                    }
                } else {
                    if (value_47 == SOUTH_KOREA) {
                        league_standard_8 = nation->league_standard;
                        value_44 = league_standard_8;
                        number_34 = 0.25;
                        value_45 = value_4;
                        if (value_45 > value_44 * 10) {
                            value_43 = 1;
                            if (league_standard_8 >= 1) {
                                value_43 = value_44;
                            }
                            number_34 = (((double)value_45 / (double)value_43) * 0.1) * 0.25;
                            if (number_34 > 1.0) {
                                number_34 = 1.0;
                            }
                        }
                        wage = wage * number_34;
                        if (wage > 500.0) {
                            wage = (wage - 500.0) * 0.5 + 500.0;
                        }
                        if (wage > 1500.0) {
                            number = (wage - 1500.0) * 0.5 + 1500.0;
                            goto L546_l;
                        }
                        goto L547_l;
                    }
                    if (value_47 == SCOTLAND) {
                        league_standard_7 = nation->league_standard;
                        value_41 = league_standard_7;
                        number_33 = 0.25;
                        value_42 = value_4;
                        value_49 = value_41 * 10;
                        if (value_42 > value_49) {
                            value_40 = 1;
                            if (league_standard_7 >= 1) {
                                value_40 = value_41;
                            }
                            number_33 = (((double)value_42 / (double)value_40) * 0.1) * 0.25;
                            if (number_33 > 1.0) {
                                number_33 = 1.0;
                            }
                        }
                        wage = wage * number_33;
                        if (value_42 > value_49) {
                            if (wage > 10000.0) {
                                number = (wage - 10000.0) * 0.25 + 10000.0;
                                goto L546_l;
                            }
                            goto L547_l;
                        }
                        if (player != 0) {
                            world_reputation_2 = player->world_reputation;
                            if (world_reputation_2 < 1250) {
                                if (wage > 1250.0) {
                                    number = (wage - 1250.0) * 0.25 + 1250.0;
                                    goto L546_l;
                                }
                                goto L547_l;
                            }
                            value_48 = *(s8 *)&((Person *)person)->year_of_birth;
                            if ((value_48 < 20 || value_48 > 32) && world_reputation_2 < 2750) {
                                goto L467_l;
                            }
                        }
                        if (wage > 7250.0) {
                            number = (wage - 7250.0) * 0.25 + 7250.0;
                            goto L546_l;
                        }
                        goto L547_l;
                    }
                    if (value_47 != GERMANY && value_47 != FRANCE && value_47 != HOLLAND) {
                        if (value_47 == SWEDEN) {
                            league_standard_6 = nation->league_standard;
                            value_38 = league_standard_6;
                            number_32 = 0.25;
                            value_39 = value_4;
                            if (value_39 > value_38 * 10) {
                                value_37 = 1;
                                if (league_standard_6 >= 1) {
                                    value_37 = value_38;
                                }
                                number_32 = (((double)value_39 / (double)value_37) * 0.1) * 0.25;
                                if (number_32 > 1.0) {
                                    number_32 = 1.0;
                                }
                            }
                            wage = wage * number_32;
                            if (((Club *)club)->professional_status != 1) {
                                if (wage > 150.0) {
                                    number = (wage - 150.0) * 0.2 + 150.0;
                                    goto L546_l;
                                }
                                goto L547_l;
                            }
                            if (wage > 500.0) {
                                number = (wage - 500.0) * 0.2 + 500.0;
                                goto L546_l;
                            }
                            goto L547_l;
                        }
                        if (value_47 != WALES && value_47 != FINLAND && value_47 != REPUBLIC_OF_IRELAND && value_47 != NORTHERN_IRELAND && value_47 != AUSTRALIA) {
                            if (value_47 != DENMARK && value_47 != NORWAY) {
                                if (value_47 == BELGIUM) {
                                    league_standard_4 = nation->league_standard;
                                    value_32 = league_standard_4;
                                    number_30 = 0.45;
                                    value_33 = value_4;
                                    if (value_33 > value_32 * 10) {
                                        value_31 = 1;
                                        if (league_standard_4 >= 1) {
                                            value_31 = value_32;
                                        }
                                        number_30 = (((double)value_33 / (double)value_31) * 0.1) * 0.45;
                                        if (number_30 > 1.0) {
                                            number_30 = 1.0;
                                        }
                                    }
                                    wage = wage * number_30;
                                    if (((Club *)club)->professional_status != 1) {
                                    } else {
                                        goto L522_l;
                                    }
                                } else {
                                    if (value_47 != PORTUGAL && value_47 != CROATIA && value_47 != POLAND) {
                                        if (value_47 != BRAZIL && value_47 != ARGENTINA) {
                                            wage = wage * 0.3;
                                            if (wage > 15000.0) {
                                                number = (wage - 15000.0) * 0.25 + 15000.0;
                                                goto L546_l;
                                            }
                                            goto L547_l;
                                        }
                                        league_standard_5 = nation->league_standard;
                                        value_35 = league_standard_5;
                                        number_31 = 0.45;
                                        value_36 = value_4;
                                        if (value_36 > value_35 * 10) {
                                            value_34 = 1;
                                            if (league_standard_5 >= 1) {
                                                value_34 = value_35;
                                            }
                                            number_31 = (((double)value_36 / (double)value_34) * 0.1) * 0.45;
                                            if (number_31 > 1.0) {
                                                number_31 = 1.0;
                                            }
                                        }
                                        wage = wage * number_31;
                                        if (wage > 25000.0) {
                                            number = (wage - 25000.0) * 0.25 + 25000.0;
                                            goto L546_l;
                                        }
                                        goto L547_l;
                                    }
                                    league_standard_3 = nation->league_standard;
                                    value_29 = league_standard_3;
                                    number_29 = 0.5;
                                    value_30 = value_4;
                                    if (value_30 > value_29 * 10) {
                                        value_28 = 1;
                                        if (league_standard_3 >= 1) {
                                            value_28 = value_29;
                                        }
                                        number_29 = (((double)value_30 / (double)value_28) * 0.1) * 0.5;
                                        if (number_29 > 1.0) {
                                            number_29 = 1.0;
                                        }
                                    }
                                    wage = wage * number_29;
                                    if (((Club *)club)->professional_status == 1) {
                                        goto L522_l;
                                    }
                                }
                                if (wage > 250.0) {
                                    number = (wage - 250.0) * 0.2 + 250.0;
                                    goto L546_l;
                                }
                                goto L547_l;
                            L522_l:;
                                ;
                                if (wage > 500.0) {
                                    number = (wage - 500.0) * 0.2 + 500.0;
                                    goto L546_l;
                                }
                                goto L547_l;
                            }
                            league_standard_2 = nation->league_standard;
                            value_26 = league_standard_2;
                            number_28 = 0.5;
                            value_27 = value_4;
                            if (value_27 > value_26 * 10) {
                                value_25 = 1;
                                if (league_standard_2 >= 1) {
                                    value_25 = value_26;
                                }
                                number_28 = (((double)value_27 / (double)value_25) * 0.1) * 0.5;
                                if (number_28 > 1.0) {
                                    number_28 = 1.0;
                                }
                            }
                            wage = wage * number_28;
                            if (((Club *)club)->professional_status != 1) {
                                if (wage > 250.0) {
                                    number = (wage - 250.0) * 0.1 + 250.0;
                                    goto L546_l;
                                }
                                goto L547_l;
                            }
                            if (wage > 350.0) {
                                number = (wage - 350.0) * 0.1 + 350.0;
                                goto L546_l;
                            }
                            goto L547_l;
                        }
                        if (((Club *)club)->professional_status != 1) {
                            if (wage > 100.0) {
                                number = (wage - 100.0) * 0.15 + 100.0;
                                goto L546_l;
                            }
                            goto L547_l;
                        }
                        if (wage > 200.0) {
                            number = (wage - 200.0) * 0.15 + 200.0;
                            goto L546_l;
                        }
                        goto L547_l;
                    }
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
                        goto L546_l;
                    }
                    goto L547_l;
                }
            L467_l:;
                ;
                if (wage > 3250.0) {
                    number = (wage - 3250.0) * 0.25 + 3250.0;
                } else {
                    goto L547_l;
                }
            } else {
                goto L547_l;
            }
        L546_l:;
            ;
            wage = number;
        }
    L547_l:;
        ;
        if (player != 0) {
            if (current_club != 0 && club != (s32)current_club) {
                contract = contract_manager_2->find_contract_with_club((Person *)person, current_club);
                if (contract != 0 && (s8)(*(s8 *)(contract + 79) & 240) == 112) {
                    number_36 = (double)*(s32 *)(contract + 12);
                    if (wage > number_36) {
                        wage = number_36;
                    }
                }
            }
            if (ignore_budget == 0) {
                if (current_club == 0) {
                    if (((Person *)person)->player->current_reputation >= 2250) {
                        goto L587_l;
                    }
                } else {
                    goto L566_l;
                }
            }
            finance = (Finance *)((Finance *)(T *)g_00ae2a38)->get_club_finances((Club *)club);
            if (finance != 0) {
                budget_limit = (double)((T *)finance)->get_wage_limit_for_person(person, flags);
                if (budget_limit < wage) {
                    wage = budget_limit;
                }
                if (current_club == 0 || ignore_budget != 0) {
                    goto L587_l;
                }
            } else {
                return wage;
            }
        L566_l:;
            ;
            if (((Person *)person)->ambition > 10 && ((Person *)person)->loyalty < 6 && player->current_reputation > 0x1a5e && (player->attacker == 20 || player->attacking_midfielder == 20 || player->midfielder == 20) && *(s8 *)&((Person *)person)->year_of_birth > 20) {
                club_finances = (Finance *)((Finance *)(T *)g_00ae2a38)->get_club_finances((Club *)club);
                if (club_finances != 0) {
                    wage_limit = (double)((T *)club_finances)->get_wage_limit_for_person(person, flags);
                    if (player->attacking_midfielder == 20) {
                        if (((Person *)person)->loyalty != 1) {
                            raised = wage * 1.1;
                            goto L586_l;
                        }
                    } else {
                        number_37 = wage * 1.25;
                        if (player->midfielder == 20) {
                            if (wage_limit > number_37) {
                                if (((Person *)person)->loyalty == 1) {
                                    raised = wage * 1.1;
                                    goto L586_l;
                                }
                                raised = wage * 1.05;
                                goto L586_l;
                            }
                            goto L587_l;
                        }
                        if (wage_limit > number_37) {
                            if (((Person *)person)->loyalty == 1) {
                                raised = wage * 1.2;
                                goto L586_l;
                            }
                        } else {
                            goto L587_l;
                        }
                    }
                    raised = wage * 1.15;
                L586_l:;
                    ;
                    wage = raised;
                } else {
                    return wage;
                }
            }
        }
    L587_l:;
        ;
        if (((Club *)club)->professional_status != 1) {
            if (((Club *)club)->reputation > 2250 && wage < 75.0) {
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
