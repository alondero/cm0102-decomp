#include "game.h"
struct T {
    s8 position_mask_to_index(s32);  // fn_0083bd00
};
struct Bits0_1 {
    u8 field : 1;
};
struct Bits0_4 {
    u8 field : 4;
};
extern "C" double pow(double, double);
#pragma optimize("p", on)
namespace here {
    s16 fn_006e86d0(s32, s32, s32, s32, s32);
}

u32 ShortlistManager::calculate_transfer_offer(Club *club, Person *person, Person *slot, s32 asking_price, s32 budget, s32 cap_to_budget)
{
    double number;
    double number_2;
    s32 value;
    double number_3;
    double number_4;
    s32 max_price;
    double number_5;
    double number_6;
    double number_7;
    double number_8;
    s32 value_2;
    s16 reputation;
    double number_9;
    double number_10;
    s16 value_3;
    double number_11;
    double number_12;
    s32 value_4;
    s16 reputation_2;
    double number_13;
    double number_14;
    s16 value_5;
    double number_15;
    s32 value_6;
    s16 world_reputation;
    s32 value_7;
    s32 value_8;
    s32 value_9;
    s16 reputation_3;
    Competition *division;
    double number_16;
    double number_17;
    s16 world_reputation_2;
    Player *player;
    double number_18;
    s16 reputation_4;
    double number_19;
    s16 reputation_5;
    double number_20;
    u32 value_10;
    double number_21;
    s32 value_11;
    s32 value_12;
    double number_22;
    double number_23;
    double number_24;
    s16 world_reputation_3;
    double number_25;
    double number_26;
    s32 value_13;
    s8 value_14;
    s8 value_15;
    s8 value_16;
    s32 value_17;
    s8 value_18;
    s8 value_19;
    s8 value_20;
    s8 value_21;
    s8 value_22;
    s8 value_23;
    s8 value_24;
    s8 year_of_birth;
    double number_27;
    double number_28;
    double number_29;
    double number_30;
    s32 nation;
    u32 value_25;
    s8 value_26;
    s8 value_27;
    s32 value_28;
    u32 value_29;
    u32 value_30;
    double number_31;
    double number_32;
    s32 value_31;
    u8 value_32;
    s32 result;
    double number_33;
    double number_34;
    s32 result_2;
    Person *manager;
    Person *best_scout;
    Person *manager_2;
    Person **scouts;
    Person **scouts_2;
    s32 slot_2;
    s32 value_33;
    s32 flags;
    s32 search_flags;
    s32 count;
    s8 value_34;
    s8 result_3;
    s8 result_4;
    s8 reputation_scope;
    NonPlayer *non_player;
    Person *person_2;
    s8 reputation_scope_2;
    Person *manager_3;
    s32 left;
    s8 best_judgement;
    s8 result_5;
    s8 reputation_scope_3;
    NonPlayer *non_player_2;
    Person *person_3;
    s8 reputation_scope_4;
    NonPlayer *non_player_3;
    double number_35;
    s8 reputation_scope_5;
    s8 reputation_scope_6;
    s8 value_35;
    s32 result_6;
    max_price = *(s32 *)((s32)slot + 7);
    manager_2 = club->manager;
    best_scout = club->manager;
    manager = club->manager;
    manager_3 = club->manager;
    if (max_price <= 1) {
        max_price = 1;
    }
    value_33 = 4;
    value_28 = 0;
    if (manager_3 != 0 && manager_3->non_player == 0) {
        result_6 = random_below(non_player_count);
        manager_3->non_player = &non_players[result_6];
    }
    value_35 = *(s8 *)&slot->national_job_nation & 30;
    if (value_35 != 4 && value_35 != 6) {
        if (value_35 == 8) {
            flags = 0x5982;
            search_flags = 0x5982;
            reputation_scope_6 = get_reputation_scope(person, club->manager);
            switch (reputation_scope_6) {
            case 0:
                flags = 0x59c2;
                break;
            case 1:
                flags = 0x59d2;
                break;
            case 2:
                flags = 0x5992;
                break;
            case 3:
                flags = 0x59b2;
                break;
            case 4:
                flags = 0x59a2;
                break;
            default:
                goto L28_l;
            }
        } else {
            flags = 0x5902;
        }
    } else {
        search_flags = 0x5882;
        flags = 0x5882;
        if (*(s32 *)((s32)slot + 15) == *(s32 *)person) {
            search_flags = 0x5882;
            flags = 0x5882;
            if (person->club == club) {
                search_flags = 0x5882;
                flags = 0x5882;
                if (is_managed_by_human(club, 1, 1, 0, 0) != 0) {
                    search_flags = 0x815882;
                    flags = 0x815882;
                }
            }
        }
        reputation_scope_5 = get_reputation_scope(person, club->manager);
        switch (reputation_scope_5) {
        case 0:
            flags = search_flags | 64;
            break;
        case 1:
            flags = search_flags | 80;
            break;
        case 2:
            flags = search_flags | 16;
            break;
        case 3:
            flags = search_flags | 48;
            break;
        case 4:
            flags = search_flags | 32;
            break;
        default:
            goto L28_l;
        }
    }
    search_flags = flags;
L28_l:;
    ;
    if (((Bits0_1 *)(s32)&slot->national_job_nation)->field != 0) {
        value_33 = (u8)(has_contract_status_flags_database(person, 0) != 0 ? 16 : 6);
    }
    if (is_managed_by_human(club, 1, 1, 0, 0) != 0) {
        if (((ScoutManager *)*(s32 *)&scout_manager)->is_person_searched(person, get_acting_manager(club)) != 0) {
            result_2 = rate_player_for_selection(person, *(s16 *)((s32)slot + 1), search_flags, club, -1, get_best_coach(club));
            *(s32 *)asking_price = result_2;
            number_33 = (double)(result_2 + 0x3a98);
            number_34 = (double)result_2 * 1.5;
            if (number_33 <= number_34) {
                number_33 = number_34;
            }
        } else {
            number_35 = (double)budget;
            result = rate_player_for_selection(person, *(s16 *)((s32)slot + 1), search_flags, club, (s32)(number_35 * (number_35 * 2.5e-05) / (double)(s8)value_33), get_best_coach(club));
            goto L80_l;
        }
    } else {
        if ((search_flags & 256) != 0) {
            best_judgement = 0;
            best_judgement = 0;
            if (manager_3 != 0) {
                non_player_3 = manager_3->non_player;
                if (non_player_3 != 0) {
                    best_judgement = scale_staff_attribute(non_player_3, 6);
                    reputation_scope_4 = get_reputation_scope(person, manager_3);
                    switch (reputation_scope_4) {
                    case 4:
                        best_judgement -= 10;
                        break;
                    case 3:
                        best_judgement -= 5;
                        break;
                    default:
                        ;
                    }
                }
            }
            scouts_2 = club->scouts;
            for (left = 7; left != 0; left--) {
                person_3 = *scouts_2;
                if (person_3 != 0) {
                    non_player_2 = person_3->non_player;
                    if (non_player_2 != 0) {
                        result_5 = scale_staff_attribute(non_player_2, 6);
                        reputation_scope_3 = get_reputation_scope(person, *scouts_2);
                        switch (reputation_scope_3) {
                        case 4:
                            if (club->reputation >= 3500) {
                                result_5 -= 10;
                            } else {
                                goto L54_l;
                            }
                            break;
                        case 3:
                            if (club->reputation >= 3500) {
                                result_5 -= 5;
                            } else {
                                goto L54_l;
                            }
                            break;
                        }
                        if (result_5 > best_judgement) {
                            best_scout = *scouts_2;
                            best_judgement = result_5;
                        }
                    }
                }
            L54_l:;
                ;
                scouts_2++;
            }
        } else if ((s8)(search_flags & 128) != 0) {
            value_34 = 0;
            if (manager_3 != 0) {
                result_4 = scale_staff_attribute(manager_3->non_player, 5);
                value_34 = result_4 + 5;
                reputation_scope_2 = get_reputation_scope(person, manager_3);
                switch (reputation_scope_2) {
                case 4:
                    result_4 -= 5;
                    break;
                case 3:
                    break;
                default:
                    goto L63_l;
                }
                value_34 = result_4;
            }
        L63_l:;
            ;
            count = 7;
            scouts = club->scouts;
            do {
                person_2 = *scouts;
                if (person_2 != 0) {
                    non_player = person_2->non_player;
                    if (non_player != 0) {
                        result_3 = scale_staff_attribute(non_player, 5);
                        reputation_scope = get_reputation_scope(person, *scouts);
                        switch (reputation_scope) {
                        case 4:
                            result_3 -= 10;
                            break;
                        case 3:
                            result_3 -= 5;
                            break;
                        }
                        if (result_3 > value_34) {
                            manager_2 = *scouts;
                            value_34 = result_3;
                        }
                    }
                }
                scouts++;
                count--;
                best_scout = manager_2;
            } while (count != 0);
        } else {
            goto L74_l;
        }
        manager = best_scout;
    L74_l:;
        ;
        slot_2 = -1;
        if (budget > -1) {
            slot_2 = (s32)((double)budget * ((double)budget * 2.5e-05) / (double)(s8)value_33);
        }
        *(s32 *)asking_price = rate_player_for_selection(person, *(s16 *)((s32)slot + 1), flags, club, slot_2, manager);
        if (club != person->club && has_contract_status_flags(person, 0) != 0) {
            number_33 = (double)*(s32 *)asking_price * 1.05;
        } else {
            goto L81_l;
        }
    }
    result = (s32)number_33;
L80_l:;
    ;
    *(s32 *)asking_price = result;
L81_l:;
    ;
    value_31 = *(s32 *)asking_price;
    if (value_31 >= 0 && value_31 >= budget - 0x2710) {
        if (((Bits0_1 *)(s32)&slot->national_job_nation)->field == 0) {
            value_32 = ((Bits0_4 *)(*(s32 *)person * 79 + (s32)person_contract_index + 11))->field;
            if (value_32 != 0) {
                number_32 = (double)(value_31 + 0x1388);
                number_31 = (pow((double)value_32, 2.0) * 0.01 + 1.0) * (double)value_31;
                if (number_32 < number_31) {
                    number_31 = number_32;
                }
                *(s32 *)asking_price = (s32)number_31;
            }
            value_30 = ((T *)this)->position_mask_to_index(*(s16 *)((s32)slot + 1)) - 1;
            switch ((s32)value_30) {
            case 13:
            case 19:
                number_20 = 13000000.0;
                number_5 = 1.0;
                value_17 = 28;
                break;
            case 10:
            case 11:
            case 12:
            case 20:
                number_20 = 11000000.0;
                number_5 = 0.8;
                value_17 = 28;
                break;
            case 7:
            case 8:
            case 9:
            case 17:
                number_20 = 10000000.0;
                number_5 = 0.75;
                value_17 = 28;
                break;
            case 4:
            case 5:
            case 6:
            case 18:
                number_20 = 9000000.0;
                number_5 = 0.65;
                value_17 = 28;
                break;
            case 0:
            case 1:
            case 2:
            case 3:
            case 16:
                number_20 = 8000000.0;
                number_5 = 0.6;
                value_17 = 28;
                break;
            default:
                number_20 = 6000000.0;
                value_17 = 32;
                number_5 = 0.575;
                break;
            }
            value_16 = value_17;
            value_18 = value_17;
            value_19 = value_17;
            value_20 = value_17;
            value_21 = value_17;
            value_22 = value_17;
            value_23 = value_17;
            value_24 = value_17;
            value_15 = value_17;
            value_14 = value_17;
            value_11 = *(s32 *)asking_price;
            if (value_11 >= 0x88b8) {
                value_12 = *(s32 *)((s32)slot + 11);
                if (value_12 >= value_11 / 8 && *(s16 *)((s32)slot + 1) >= 128) {
                    value_28 = 1;
                    value_10 = (s32)((((double)value_11 * 5e-05 - 1.0) * (double)value_11 + (double)value_12 * 0.25) * 0.32);
                    goto L101_l;
                }
            }
            value_10 = (s32)(((double)*(s32 *)((s32)slot + 11) * 0.25 + (double)value_11 * 0.75) * 0.32);
        L101_l:;
            ;
            if (value_10 < 1) {
                value_10 = 1;
            }
            year_of_birth = *(s8 *)&person->year_of_birth;
            value_29 = (u8)((u8)*(s8 *)&slot->national_job_nation >> 1 & 15) - 1;
            switch ((s32)value_29) {
            case 3:
                value_10 = (s32)((double)value_10 * 0.5);
                value_15 = value_24;
                goto L158_l;
            case 4:
                value_10 = (s32)((double)value_10 * 0.3333333333333333);
                value_15 = value_17 - 9;
                goto L158_l;
            case 0:
            case 1:
                value_15 = value_23;
                if (year_of_birth < 27) {
                    value_15 = value_22;
                    if (value_11 > 0x4e20) {
                        value_3 = here::fn_006e86d0((s32)club->manager, (s32)person, (s32)club, 1, value_11 / 4);
                        number_10 = (double)*(s32 *)asking_price;
                        number_7 = (double)value_3 * 220.0 / number_10;
                        number_9 = number_5 + 0.6;
                        if (number_7 >= number_9) {
                            number_7 = number_9;
                        }
                        switch (year_of_birth) {
                        case 26:
                            number_7 = number_7 * 0.3 + 0.7;
                            break;
                        case 25:
                            number_7 = (number_7 + 1.0) * 0.5;
                            break;
                        case 24:
                            number_7 = number_7 * 0.7 + 0.3;
                            break;
                        }
                        if ((double)budget * 1.05 < number_10 || value_28 != 0) {
                            if (number_7 > 1.0) {
                                reputation = club->reputation;
                                if (reputation < 1000) {
                                    value_2 = 1000;
                                } else {
                                    value_2 = reputation;
                                }
                                number_8 = (double)*(s16 *)(*(s32 *)club * 9 + (s32)this->club_budgets + 5) / (double)value_2;
                                if (number_8 < 1.0) {
                                    number_8 = 1.0;
                                } else if (number_8 > 1.2) {
                                    number_8 = 1.2;
                                }
                                number_7 = number_7 * number_8;
                            } else {
                                break;
                            }
                        }
                        if (number_7 > 1.0) {
                            number_5 = number_7 * number_5;
                            number_22 = (number_7 + 1.0) * 0.5;
                            value_10 = (s32)((double)value_10 * number_22);
                            *(s32 *)asking_price = (s32)(number_10 * number_22);
                            value_15 = value_21;
                            goto L158_l;
                        }
                    } else {
                        goto L158_l;
                    }
                } else {
                    goto L158_l;
                }
                break;
            case 2:
                if (*(s16 *)((s32)slot + 1) < 128) {
                    number_21 = (double)value_10 * 0.6666666666666666;
                } else {
                    number_21 = (double)value_10 * 0.9090909090909091;
                }
                value_10 = (s32)number_21;
                value_15 = value_20;
                if (year_of_birth < 27) {
                    value_15 = value_19;
                    if (value_11 > 0x4e20) {
                        value_5 = here::fn_006e86d0((s32)club->manager, (s32)person, (s32)club, 1, value_11 / 4);
                        number_14 = (double)*(s32 *)asking_price;
                        number_11 = (double)value_5 * 220.0 / number_14;
                        number_13 = number_5 + 0.6;
                        if (number_11 >= number_13) {
                            number_11 = number_13;
                        }
                        switch (year_of_birth) {
                        case 26:
                            number_11 = number_11 * 0.3 + 0.7;
                            break;
                        case 25:
                            number_11 = (number_11 + 1.0) * 0.5;
                            break;
                        case 24:
                            number_11 = number_11 * 0.7 + 0.3;
                            break;
                        }
                        if ((double)budget * 1.05 < number_14 || value_28 != 0) {
                            if (number_11 > 1.0) {
                                reputation_2 = club->reputation;
                                if (reputation_2 < 1000) {
                                    value_4 = 1000;
                                } else {
                                    value_4 = reputation_2;
                                }
                                number_12 = (double)*(s16 *)(*(s32 *)club * 9 + (s32)this->club_budgets + 5) / (double)value_4;
                                if (number_12 < 1.0) {
                                    number_12 = 1.0;
                                } else if (number_12 > 1.2) {
                                    number_12 = 1.2;
                                }
                                number_11 = number_11 * number_12;
                            } else {
                                break;
                            }
                        }
                        if (number_11 > 1.0) {
                            number_5 = number_11 * number_5;
                            number_23 = (number_11 + 1.0) * 0.5;
                            value_10 = (s32)((double)value_10 * number_23);
                            *(s32 *)asking_price = (s32)(number_14 * number_23);
                            goto L159_l;
                        }
                    } else {
                        goto L158_l;
                    }
                } else {
                    goto L158_l;
                }
                break;
            case 5:
                value_10 = (s32)((double)value_10 * 0.2);
                value_15 = value_18;
                goto L158_l;
            default:
                goto L158_l;
            }
            value_15 = value_16;
        L158_l:;
            ;
            value_14 = value_15;
        L159_l:;
            ;
            if (year_of_birth > value_14) {
                value_13 = year_of_birth - value_14;
                world_reputation_3 = person->player->world_reputation;
                number_24 = 0.0;
                number_26 = (double)value_13;
                number_25 = 1.0 / (number_26 * 0.3 + 0.8);
                if (world_reputation_3 > 0x1770) {
                    number_24 = (double)world_reputation_3 * 0.00025 - 1.5;
                }
                if (is_foreign_player(person, club->nation, 1) != 0) {
                    number_25 = number_25 / (number_26 * 0.15 + 0.9);
                } else if (year_of_birth > value_14 + 2) {
                    value_27 = *(s8 *)&slot->national_job_nation & 30;
                    if ((value_27 == 8 || value_27 == 6) && person->player->current_reputation < club->reputation) {
                        number_25 = (1.0 - (double)(value_13 - 2) * 0.06666666666666667) * number_25;
                    }
                }
                if ((s8)(*(s8 *)&slot->national_job_nation & 30) == 10) {
                    *(s32 *)asking_price = (s32)(((1.0 - number_24) * number_25 + number_24) * (double)*(s32 *)asking_price);
                }
                value_10 = (s32)(((1.0 - number_24) * number_25 + number_24) * (double)value_10);
            }
            player = person->player;
            value_26 = *(s8 *)&slot->national_job_nation & 30;
            number_3 = (double)(u32)((s32)((1.0 - pow((double)player->injury_proneness, 2.0) * 0.00016666666666666666) * (double)value_10) * (s32)((1.0 - pow((double)player->injury_proneness, 2.0) * 0.00016666666666666666) * (double)value_10)) * number_20 * 1e-08;
            if (value_26 == 12) {
                reputation_5 = club->reputation;
                if (reputation_5 > 0x1388) {
                    if (number_3 > (double)(reputation_5 - 0x1388) * 20.0 + 50000.0) {
                        number_18 = (double)(reputation_5 - 0x186a0) + 50000.0;
                    } else {
                        goto L186_l;
                    }
                } else if (number_3 > (double)(reputation_5 * 10)) {
                    number_18 = (double)reputation_5 * 10.0;
                } else {
                    goto L186_l;
                }
            } else if (value_26 == 10) {
                reputation_4 = club->reputation;
                if (reputation_4 > 0x1388) {
                    number_19 = (double)(reputation_4 - 0x1388) * 0.2 + 500.0;
                    number_18 = number_19 * number_19;
                    if (number_3 > number_18) {
                    } else {
                        goto L186_l;
                    }
                } else {
                    number_18 = (double)reputation_4 * (double)reputation_4 * 0.010000000000000002;
                    if (number_3 <= number_18) {
                        goto L186_l;
                    }
                }
            } else {
                goto L186_l;
            }
            number_3 = number_18;
        L186_l:;
            ;
            world_reputation_2 = player->world_reputation;
            if (world_reputation_2 <= 0x1388) {
                number_28 = number_5 * 10000000.0;
                if (number_3 > number_28) {
                    number_3 = number_28;
                }
            } else if (world_reputation_2 <= 0x1f40) {
                number_27 = (double)world_reputation_2 * number_5 * 1666.67 + 1650000.0;
                if (number_3 > number_27) {
                    number_3 = number_27;
                }
            } else {
                if (world_reputation_2 < 0x2328) {
                    number_17 = ((double)world_reputation_2 * 7500.0 - 45000000.0) * number_5;
                    if (number_3 > number_17) {
                        number_3 = number_17;
                    }
                    number_6 = number_5 * 1.5;
                } else {
                    number_3 = 100000000.0;
                    number_6 = number_5 * 2.5;
                }
                number_5 = number_6;
            }
            value_25 = year_of_birth - 16;
            switch ((s32)value_25) {
            case 20:
            case 21:
            case 22:
            case 23:
            case 24:
                number_16 = number_5 * 500000.0;
                if (number_3 > number_16) {
                    break;
                }
                goto L225_l;
            case 19:
                number_16 = number_5 * 750000.0;
                if (number_3 > number_16) {
                    break;
                }
                goto L225_l;
            case 18:
                number_16 = number_5 * 1000000.0;
                if (number_3 > number_16) {
                    break;
                }
                goto L225_l;
            case 17:
                number_16 = number_5 * 2500000.0;
                if (number_3 > number_16) {
                    break;
                }
                goto L225_l;
            case 16:
                number_16 = number_5 * 5000000.0;
                if (number_3 > number_16) {
                    break;
                }
                goto L225_l;
            case 14:
                number_16 = number_5 * 10000000.0;
                if (number_3 > number_16) {
                    break;
                }
                goto L225_l;
            case 13:
                number_16 = number_5 * 12000000.0;
                if (number_3 > number_16) {
                } else {
                    goto L225_l;
                }
                break;
            case 12:
                number_16 = number_5 * 15000000.0;
                if (number_3 > number_16) {
                    break;
                }
                goto L225_l;
            case 0:
                number_16 = number_5 * 4500000.0;
                if (number_3 > number_16) {
                    break;
                }
                goto L225_l;
            case 1:
                number_16 = number_5 * 6000000.0;
                if (number_3 > number_16) {
                    break;
                }
                goto L225_l;
            case 2:
            case 15:
                number_16 = number_5 * 8000000.0;
                if (number_3 > number_16) {
                    break;
                }
                goto L225_l;
            case 3:
                number_16 = number_5 * 12000000.0;
                if (number_3 <= number_16) {
                    goto L225_l;
                }
                break;
            default:
                goto L225_l;
            }
            number_3 = number_16;
        L225_l:;
            ;
            if (number_3 > 1500000.0) {
                number_30 = (double)here::fn_006e86d0((s32)club->manager, (s32)person, (s32)club, 2, *(s32 *)asking_price / 4);
                if (number_30 < 145.0) {
                    number_29 = number_30 * 0.025 - 2.625;
                    if (number_29 < 0.0) {
                        number_29 = 0.0;
                    }
                    number_3 = number_29 * (number_3 - 1500000.0) + 1500000.0;
                }
            }
            division = club->division;
            if (division != 0) {
                reputation_3 = division->reputation;
                if (reputation_3 < 16) {
                    value_9 = club->reputation / 500;
                    value_8 = reputation_3;
                    if (value_9 > value_8) {
                        value_8 = value_9;
                    }
                    value_7 = value_8 * 0xa3930;
                    value_6 = value_7;
                    if (value_7 <= 0xf4240) {
                        value_7 = 0xf4240;
                        value_6 = 0xf4240;
                    }
                    world_reputation = person->player->world_reputation;
                    if (world_reputation > 0x1f40) {
                        value_6 = value_7 + world_reputation * 0x2710 - 0x4c4b400;
                    }
                    number_15 = (double)value_6;
                    if (number_3 > number_15) {
                        if (1.0 < number_5) {
                            number_5 = 1.0;
                        }
                        number_3 = (double)(s32)(number_15 * number_5);
                    }
                }
            }
            nation = *(s32 *)club->nation;
            if (nation == g_009cf434) {
                if (number_3 < 6000000.0) {
                    { double k = number_3 * 1.6666666666666668e-07; number_3 = number_3 * (k * 0.6 + 0.3); }
                } else {
                    number_3 = number_3 * 0.9;
                }
            } else if (nation == g_009cf300) {
                number_3 = (double)(s32)(number_3 * 0.8);
            }
            if (cap_to_budget != 0) {
                number_4 = (double)max_price;
                if (number_3 > number_4) {
                    number_3 = number_4;
                }
                number_3 = (double)(s32)number_3;
            }
            return (s32)number_3;
        }
    } else if (((Bits0_1 *)(s32)&slot->national_job_nation)->field == 0) {
        return 0;
    }
    if (has_contract_status_flags_database(person, 0) != 0) {
        value = *(s32 *)asking_price;
        number = (double)(value + 0x1388);
        number_2 = (double)value * 1.2;
        if (number <= number_2) {
            number = number_2;
        }
        *(s32 *)asking_price = (s32)number;
    }
    return 0;
}
