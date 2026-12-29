#include "game.h"
struct T {
    s32 fn_00867b50();
    u32 calculate_player_value(s32, s32, s8, s16, u32);  // fn_004d0c60
};
struct Bits0_6 {
    u8 field : 6;
};
extern "C" s32 g_00de1f54;
extern "C" s32 abs(s32);
#pragma optimize("p", on)

u32 T::calculate_player_value(s32 person, s32 buying_club, s8 value, s16 manager_rating, u32 flag)
{
    Club *club;
    Person *person_2;
    s32 value_2;
    s32 person_count_2;
    double number;
    double number_2;
    double number_3;
    double number_4;
    double base_value;
    u32 reputation;
    double number_5;
    double number_6;
    u32 value_3;
    s16 world_reputation;
    Player *player;
    float number_7;
    double number_8;
    float number_9;
    double number_10;
    double number_11;
    s32 value_4;
    s8 age;
    s32 value_5;
    s32 peak_age;
    s32 value_6;
    u32 reputation_seen_by;
    s16 value_7;
    s8 value_8;
    s8 value_9;
    s8 value_10;
    u8 value_11;
    Nation *nation;
    double number_12;
    double number_13;
    double number_14;
    double state_of_development;
    Nation *nation_2;
    double number_15;
    double state_of_development_2;
    Nation *nation_3;
    Competition *competition;
    double number_16;
    double number_17;
    double number_18;
    double number_19;
    s32 value_12;
    StaffContracts *contract;
    s8 happiness;
    double number_20;
    double number_21;
    Nation *nation_4;
    Nation *nation_5;
    s32 value_13;
    double result;
    Nation *nation_6;
    s32 value_14;
    s32 value_15;
    s32 value_16;
    s32 value_17;
    if (person == 0) {
        person_2 = 0;
    } else {
        person_count_2 = *(s32 *)person;
        if (person_count_2 >= *(s32 *)(u8 *)&person_count) {
            person_2 = 0;
        } else {
            value_2 = *(s32 *)(person_count_2 * 79 + *(s32 *)&person_contract_index);
            if (value_2 < 0) {
                person_2 = 0;
            } else {
                person_2 = (Person *)(value_2 * 80 + *(s32 *)*(s32 *)(u8 *)&contract_manager_2);
            }
        }
    }
    *(s32 *)(u8 *)&found_contract = (s32)person_2;
    if (person_2 != 0) {
        club = (Club *)(*(s32 *)(u8 *)&clubs + (s32)person_2->first_name * 581);
    } else {
        club = 0;
    }
    contract = (StaffContracts *)((ContractManager *)this)->find_contract_with_club((Person *)person, club);
    player = (Player *)*(s32 *)(person + 97);
    if (player != 0) {
        if (player->attacker >= 15) {
            base_value = 13000000.0;
            peak_age = 28;
        } else {
            if (player->attacking_midfielder >= 15) {
                base_value = 11000000.0;
            } else if (player->midfielder >= 15) {
                base_value = 10000000.0;
            } else if (player->defensive_midfielder >= 15) {
                base_value = 9000000.0;
            } else {
                if (player->goalkeeper == 20) {
                    base_value = 6000000.0;
                    peak_age = 33;
                    goto L25_l;
                }
                base_value = 8000000.0;
            }
            peak_age = 29;
        }
    L25_l:;
        ;
        age = *(s8 *)(person + 24);
        value_5 = (s8)peak_age;
        value_4 = value_5 - age;
        value_10 = value_4;
        number_11 = (double)value_4;
        if (number_11 > 5.0) {
            number_11 = 8.0 - number_11 * 0.5;
        }
        number_10 = ((number_11 * (double)abs((s32)number_11)) * 0.3333333432674408) * 0.08333333333333333 + 1.0;
        if (player->goalkeeper < 15) {
            number_10 = (((((double)(player->flair - 15) * 0.013333333333333334 + 1.0) * (((double)player->finishing * 0.005 + 1.0) * number_10)) * ((double)player->vision * 0.0033333333333333335 + 1.0)) * ((double)(player->pace - 15) * 0.013333333333333334 + 1.0)) * ((double)(player->leadership - 15) * 0.013333333333333334 + 1.0);
        }
        number_9 = (1.33 - ((double)(player->injury_proneness * player->injury_proneness) * 0.05) * 0.034) * number_10;
        number_8 = (double)player->home_reputation * 0.0003333333333333333 + 0.17;
        if (number_8 < 1.1) {
            number_8 = 1.1;
        }
        if (number_9 < 0.01) {
            number_8 = 0.01;
        } else if (number_8 >= number_9) {
            number_8 = number_9;
        }
        number_7 = number_8;
        if (buying_club == 0) {
            reputation = player->current_reputation;
        } else {
            reputation_seen_by = get_reputation_seen_by((Person *)person, (Person *)*(s32 *)(buying_club + 207), 0);
            if (manager_rating == -1) {
                manager_rating = estimate_player_ability((Person *)*(s32 *)(buying_club + 207), (Person *)person, (Club *)buying_club, 1, reputation_seen_by);
            }
            value_7 = manager_rating * 50;
            if (value_7 < 0) {
                value_7 = 0;
            }
            value_6 = reputation_seen_by;
            if (reputation_seen_by >= 0x1388) {
                value_6 = 0x1388;
            }
            reputation = (s32)(((double)(value_7 + reputation_seen_by) + (double)(u32)value_6 * number_7) * 0.3333333432674408);
            if (reputation <= 1) {
                reputation = 1;
            } else if (reputation > 0x2ee0) {
                reputation = 0x2ee0;
            }
        }
        world_reputation = player->world_reputation;
        if (world_reputation > 0x1388 && age < value_5 + 4) {
            value_3 = (reputation >> 1) + world_reputation - 2500;
            if (value_3 > reputation) {
                reputation = value_3;
            }
            if (world_reputation > 0x1f40 && age <= (s8)peak_age) {
                number_5 = ((double)world_reputation * 2.25 + (double)(reputation >> 1)) - 12500.0;
                number_6 = (double)reputation;
                if (number_5 <= number_6) {
                    number_5 = number_6;
                }
                reputation = (s32)number_5;
            }
        }
        value_11 = *(u8 *)(person + 34);
        if (value_11 != 0) {
            nation = (Nation *)*(s32 *)(person + 26);
            if (nation != 0) {
                value_9 = nation->reputation * value_11 / 18;
                value_16 = (s16)(nation->reputation * value_11 / 18);
                value_17 = value_16;
                if (value_16 >= value_4) {
                    value_17 = value_4;
                }
                if (value_17 < 0) {
                    value_9 = 0;
                } else if (value_16 >= value_4) {
                    value_9 = value_10;
                }
                age += value_9;
            }
        }
        value_8 = peak_age - age + 10;
        if (value_8 < 0) {
            value_8 = 0;
        } else if (value_8 >= 20) {
            value_8 = 19;
        }
        number_4 = ((double)*(s8 *)((u32)g_009a7f30 + value_8) * (((double)(reputation * reputation) * base_value) * 1e-08)) * 0.01;
        if (buying_club != 0) {
            competition = (Competition *)*(s32 *)(buying_club + 87);
            if (competition != 0) {
                nation_3 = (Nation *)*(s32 *)(buying_club + 83);
                if (nation_3 != 0) {
                    state_of_development_2 = (double)nation_3->state_of_development;
                    if (state_of_development_2 < 1.0 || state_of_development_2 > 3.0) {
                        state_of_development_2 = 3.0;
                    }
                    value_15 = *(s8 *)(buying_club + 100);
                    number_15 = (state_of_development_2 + 1.0) * 0.5;
                    switch (value_15) {
                    case 3:
                        number_15 = number_15 * 7.5;
                        break;
                    case 2:
                        number_15 += number_15;
                        break;
                    }
                    number_14 = (double)(competition->reputation * competition->reputation * 25 + *(s16 *)(buying_club + 128)) / (number_15 * 1000.0);
                    goto L91_l;
                }
            } else {
                nation_2 = (Nation *)*(s32 *)(buying_club + 83);
                if (nation_2 != 0) {
                    state_of_development = (double)nation_2->state_of_development;
                    if (state_of_development < 1.0 || state_of_development > 3.0) {
                        state_of_development = 3.0;
                    }
                    value_14 = *(s8 *)(buying_club + 100);
                    switch (value_14) {
                    case 3:
                        state_of_development = state_of_development * 7.5;
                        break;
                    case 2:
                        state_of_development += state_of_development;
                        break;
                    }
                    number_14 = (double)(nation_2->league_standard * nation_2->league_standard * 25 + *(s16 *)(buying_club + 128)) / (state_of_development * 1000.0);
                    goto L91_l;
                }
            }
            number_14 = 1.0;
        } else {
            number_14 = (double)(random_below(3) + 1);
        }
    L91_l:;
        ;
        number_13 = 20.0 - number_14;
        number_12 = 1.0 - ((number_13 * number_13) * 0.2) * 0.02;
        if (number_12 < 0.1) {
            number_12 = 0.1;
        } else if (number_12 > 1.1) {
            number_12 = 1.1;
        }
        number = number_12 * number_4;
        number_16 = number_14 * number_14;
        if (number_16 * 65000.0 < number) {
            number = number * 0.25 + number_16 * 32500.0;
        }
        number_17 = number_14 * 5000.0;
        if (number < number_17) {
            number = number_17;
        }
        if (value != 0) {
            if (buying_club != 0) {
                nation_6 = (Nation *)*(s32 *)(buying_club + 83);
                if (nation_6 != 0 && *(s32 *)nation_6 == g_009cf434) {
                    if (number < 6000000.0) {
                        number_20 = ((number * 1.6666666666666668e-07) * 0.6 + 0.3) * number;
                        if (number_20 < 5000.0) {
                            number = 5000.0;
                            goto L110_l;
                        }
                    } else {
                        number_20 = number * 0.9;
                    }
                    number = number_20;
                }
            }
        L110_l:;
            ;
            if (contract != 0 && ((T *)contract)->fn_00867b50() != 0) {
                result = (double)(s32)contract->field_21;
                if (number < result) {
                    result = number;
                }
                return (s32)result;
            }
        } else {
            if (contract != 0) {
                if (((TransferManager *)(T *)g_00de1f54)->get_contract_nation_status((Person *)person) != 0) {
                    value_12 = contract->expiry_year * 365 + contract->expiry_date - *(u16 *)&game_year * 365 - *(s16 *)&game_date;
                    if (value_12 >= 1) {
                        value_13 = value_12;
                        if (buying_club == (s32)club) {
                            happiness = contract->happiness;
                            value_13 = value_12;
                            if (happiness > 0) {
                                if (((Bits0_6 *)(s32)&contract->contract_type)->field == 2) {
                                    value_12 = value_12 + happiness * 7 + 200;
                                    value_13 = value_12;
                                } else {
                                    number = number * 0.5;
                                    value_13 = value_12;
                                }
                            }
                        }
                        number_19 = (double)value_12 * 0.0014285714285714286;
                        if (value_13 < 350) {
                            number = number * number_19;
                        } else {
                            number_18 = 2.5 - number_19;
                            if (number_18 < 1.0) {
                                number_18 = 1.0;
                            }
                            if (number_18 > 2.0) {
                                number_18 = 2.0;
                            }
                            number = number / number_18;
                        }
                    } else {
                        return 0;
                    }
                }
                if (number != 0.0) {
                    if (buying_club != 0) {
                        nation_5 = (Nation *)*(s32 *)(buying_club + 83);
                        if (nation_5 != 0 && *(s32 *)nation_5 == g_009cf434) {
                            if (number < 6000000.0) {
                                number_2 = number * ((number * 1.6666666666666668e-07) * 0.6 + 0.3);
                                if (number_2 < 5000.0) {
                                    number_2 = 5000.0;
                                }
                                goto L151_l;
                            }
                            number_2 = number * 0.9;
                            goto L151_l;
                        }
                    } else {
                        goto L152_l;
                    }
                }
            } else {
                number = 0.0;
            }
            if (buying_club != 0) {
                nation_4 = (Nation *)*(s32 *)(buying_club + 83);
                if (nation_4 != 0) {
                    if (*(s32 *)nation_4 == g_009cf300) {
                        number_2 = number * 0.8;
                    } else if (nation_4 != 0 && *(s32 *)nation_4 == g_009cf484) {
                        number_3 = number * 0.25;
                        number = number_3;
                        if (number_3 > 125000.0) {
                            number = (double)(s32)((number - 125000.0) * 0.5 + 125000.0);
                        }
                        if (number > 250000.0) {
                            number_2 = (double)(s32)((number - 250000.0) * 0.5 + 250000.0);
                        } else {
                            goto L152_l;
                        }
                    } else {
                        goto L152_l;
                    }
                } else {
                    goto L152_l;
                }
            } else {
                goto L152_l;
            }
        L151_l:;
            ;
            number = number_2;
        L152_l:;
            ;
            if (contract != 0) {
                if (((T *)contract)->fn_00867b50() != 0) {
                    number_21 = (double)(s32)contract->field_21;
                    if (number >= number_21) {
                        number = number_21;
                    }
                }
            }
        }
        return (s32)number;
    }
    if (club != 0) {
        return ((TransferManager *)(T *)g_00de1f54)->get_compensation_amount((Person *)person, club, 1);
    }
    return 0;
}
