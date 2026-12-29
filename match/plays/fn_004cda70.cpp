#include "game.h"
struct T {
    void add_contract_offer(s32, s32, s32, s32, s32, s32, s32);  // fn_004cc490
    Date add_days_to_date(s32);  // fn_0054c5b0
    s32 get_wage_limit_for_person(s32, s32);  // fn_005968d0
    s32 get_wage_limit_for_job(s32);  // fn_00597db0
};
#include "never_set.h"
extern "C" s32 g_00ae2a38;
extern "C" s32 g_00b63d28;
extern "C" s32 g_00de1f54;
extern "C" double pow(double, double);
#pragma optimize("p", on)
struct Record_10 {
    Search at_0;
    u8 at_4f[9];
};
void before() {}
inline void *operator new(unsigned int, void *place) { return place; }

u32 ContractManager::offer_new_contract(Person *person, Club *club, char *out_contract, s32 transfer_id, double wage_factor, u8 mode)
{
    char text[16];
    double values[1];
    double values_2[1];
    s32 job_out;
    s32 result;
    StaffContracts *contract;
    s32 value;
    s32 *pointer;
    s8 at_4f;
    s8 value_2;
    s32 value_3;
    s8 value_4;
    s32 value_5;
    s8 value_6;
    s32 value_7;
    s8 value_8;
    s8 value_9;
    s8 value_10;
    s16 value_11;
    s8 value_12;
    s8 value_13;
    s8 value_14;
    s32 value_15;
    s8 value_16;
    s32 value_17;
    s32 value_18;
    s32 value_19;
    s32 value_20;
    s32 value_21;
    s32 value_22;
    s32 value_23;
    s32 left;
    double number;
    double number_2;
    double number_3;
    s32 value_24;
    s32 *count;
    u16 game_year_2;
    Injury *injury;
    double number_4;
    s32 value_25;
    s32 value_26;
    double number_5;
    double number_6;
    s32 value_27;
    s32 value_28;
    double number_7;
    double number_8;
    Player *player;
    double number_9;
    s32 days_since;
    s32 left_2;
    s32 value_29;
    s32 *count_2;
    s32 left_3;
    s32 value_30;
    s32 *count_3;
    s8 value_31;
    Person *person_2;
    s32 value_32;
    s32 person_count_2;
    s32 left_4;
    s32 value_33;
    s32 *count_4;
    double wage_limit;
    s32 job;
    u8 at_4f_2;
    s32 minimum_fee;
    s32 perceived_value;
    TransferOffer *offer;
    Person *offer_slot;
    s8 squad_status;
    Club *club_2;
    Record_10 record_10;
    NEVER_SET(*(s32 *)((u8 *)&record_10 + 54), 0);
    offer = 0;
    if (club == 0) {
        if (person == 0) {
            person_2 = 0;
        } else {
            person_count_2 = *(s32 *)person;
            if (person_count_2 >= person_count) {
                person_2 = 0;
            } else {
                value_32 = *(s32 *)(person_count_2 * 79 + (s32)person_contract_index);
                if (value_32 < 0) {
                    person_2 = 0;
                } else {
                    person_2 = (Person *)(value_32 * 80 + *(s32 *)contract_manager_2);
                }
            }
        }
        found_contract = person_2;
        if (person_2 != 0) {
            club = &clubs[(s32)person_2->first_name];
            if (club != 0) {
                goto L11_l;
            }
        }
        result = 0;
        return result;
    }
L11_l:;
    ;
    if (is_human_club(club) != 0) {
        result = 0;
    } else if ((s8)(*(s8 *)(*(s32 *)person * 79 + (s32)person_contract_index + 11) & 48) != 0) {
        result = 0;
    } else {
        if (is_player_job(person->club_job) == 0) {
            club_2 = person->club;
            if (club == club_2 && (*(s8 *)(*(s32 *)(*(s32 *)(g_00de1f54 + 2134) + 220) + *(s32 *)club_2 * 9 + 4) == 2 || club->manager == 0 && is_in_running_competition(club) != 0)) {
                result = 0;
                return result;
            }
        }
        if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
            result = 0;
        } else if (((TransferManager *)(T *)g_00de1f54)->get_agreed_future_move(person, 0) != 0) {
            result = 0;
        } else {
            *(s32 *)((u8 *)&record_10 + 4) = *(s32 *)club;
            if (transfer_id != -1) {
                offer_slot = ((TransferManager *)(T *)g_00de1f54)->get_offer_slot((Person *)transfer_id);
                if (offer_slot != 0) {
                    offer = (TransferOffer *)*(s32 *)offer_slot;
                }
            }
            squad_status = ((ShortlistManager *)*(s32 *)(g_00de1f54 + 2134))->get_planned_squad_status(person, club, (Person *)&job_out);
            if (squad_status == 3 && person->player->current_reputation > 0x1482) {
                squad_status = 2;
            }
            if ((double)((StaffContracts *)&record_10)->set_offer_terms(person, club, transfer_id, squad_status, job_out, 0, 0) == 0.0) {
                result = 0;
            } else {
                *(s32 *)((u8 *)&record_10 + 8) = (s32)((double)*(s32 *)((u8 *)&record_10 + 8) * wage_factor);
                *(s32 *)((u8 *)&record_10 + 12) = (s32)((double)*(s32 *)((u8 *)&record_10 + 12) * wage_factor);
                if (*(s8 *)((u8 *)&record_10 + 29) != 0) {
                    if (offer != 0) {
                        perceived_value = offer->get_perceived_value(0, 0, 0, 0, 1);
                        if (perceived_value > 0x4c4b40) {
                            minimum_fee = (s32)((double)(perceived_value - 0x4c4b40) * 1.25 + 8425000.0);
                        } else if (perceived_value > 0xf4240) {
                            minimum_fee = (s32)((double)(perceived_value - 0xf4240) * 1.5 + 2425000.0);
                        } else if (perceived_value > 0xc350) {
                            minimum_fee = (s32)((double)(perceived_value - 0xc350) * 2.5 + 100000.0);
                        } else {
                            minimum_fee = 0;
                            if (*(s32 *)((u8 *)&record_10 + 33) < 0x186a0) {
                                minimum_fee = 0x186a0;
                            }
                        }
                    } else {
                        if (*(s32 *)((u8 *)&record_10 + 33) >= 0xc350) {
                            minimum_fee = 0;
                        } else {
                            minimum_fee = 0xc350;
                        }
                    }
                    if (*(s32 *)((u8 *)&record_10 + 33) < minimum_fee) {
                        *(s32 *)((u8 *)&record_10 + 33) = minimum_fee;
                    }
                } else if ((*(s8 *)((u8 *)&record_10 + 31) != 0 || *(s8 *)((u8 *)&record_10 + 28) != 0) && *(s32 *)((u8 *)&record_10 + 33) < 0xc350) {
                    *(s32 *)((u8 *)&record_10 + 33) = 0xc350;
                }
                job = job_out;
                if ((s8)job == 11) {
                    at_4f_2 = *(u8 *)&record_10.at_4f;
                    wage_limit = (double)((T *)((Finance *)(T *)g_00ae2a38)->get_club_finances(club))->get_wage_limit_for_person((s32)person, (u8)(at_4f_2 >> 4)) * ((wage_factor + 1.0) * 0.5);
                } else {
                    wage_limit = (double)((T *)((Finance *)(T *)g_00ae2a38)->get_club_finances(club))->get_wage_limit_for_job(job);
                }
                values[0] = wage_limit;
                contract = (StaffContracts *)find_contract_with_club(person, club);
                if (person->player != 0) {
                    days_since = ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->date_of_birth, (Person *)person->date_of_birth.leap);
                    player = person->player;
                    number_9 = (double)days_since * 0.0027397260273972603;
                    if (player->goalkeeper == 20) {
                        number_8 = number_9 - 2.0;
                    } else {
                        number_8 = number_9 - ((double)(player->stamina + player->natural_fitness + person->professionalism) * 0.3333333333333333 - 15.0) * 0.4;
                    }
                    values_2[0] = number_8;
                    game_year_2 = game_year;
                    if (number_8 <= 34.0 && (contract == 0 || (s8)(contract->squad_status & 240) != 96)) {
                        if (number_8 > 31.0) {
                            if ((u16)*(s32 *)((u8 *)&record_10 + 47) > game_year_2 + 2) {
                                *(s16 *)((u8 *)&record_10 + 47) = game_year_2 + 2;
                                *(s32 *)((u8 *)&record_10 + 12) = (s32)((double)*(s32 *)((u8 *)&record_10 + 12) * 1.1);
                            }
                            count_4 = (s32 *)(u32)((u8 *)&record_10 + 16);
                            for (left_4 = 3; left_4 != 0; left_4--) {
                                value_33 = *count_4;
                                if (value_33 > -1) {
                                    *count_4 = (s32)((double)value_33 * 1.3);
                                }
                                count_4++;
                            }
                        } else if (number_8 > 29.0 && (double)player->world_reputation * 1.2 < (double)club->reputation) {
                            value_31 = (s32)(number_8 + 0.5);
                            if ((u16)*(s32 *)((u8 *)&record_10 + 47) > game_year_2 - value_31 + 34) {
                                *(s16 *)((u8 *)&record_10 + 47) = game_year_2 - value_31 + 34;
                                *(s32 *)((u8 *)&record_10 + 12) = (s32)((double)*(s32 *)((u8 *)&record_10 + 12) * 1.1);
                            }
                            count_3 = (s32 *)(u32)((u8 *)&record_10 + 16);
                            for (left_3 = 3; left_3 != 0; left_3--) {
                                value_30 = *count_3;
                                if (value_30 > -1) {
                                    *count_3 = (s32)((double)value_30 * 1.5);
                                }
                                count_3++;
                            }
                        }
                    } else {
                        if ((u16)*(s32 *)((u8 *)&record_10 + 47) > game_year_2 + 1) {
                            *(s16 *)((u8 *)&record_10 + 47) = game_year_2 + 1;
                            *(s32 *)((u8 *)&record_10 + 12) = (s32)((double)*(s32 *)((u8 *)&record_10 + 12) * 1.1);
                        }
                        count_2 = (s32 *)(u32)((u8 *)&record_10 + 16);
                        for (left_2 = 3; left_2 != 0; left_2--) {
                            value_29 = *count_2;
                            if (value_29 > -1) {
                                *count_2 = (s32)((double)value_29 * 1.25);
                            }
                            count_2++;
                        }
                    }
                    if (*(s32 *)((u8 *)&record_10 + 12) > 0x2710) {
                        if (number_8 > 30.0) {
                            value_25 = ((DbFiles *)(u32)((u8 *)&record_10 + 45))->get_days_since((Club *)*(s32 *)&game_date, g_00ae2c94) / 7;
                            value_27 = value_25 * *(s32 *)((u8 *)&record_10 + 12);
                            number_6 = pow((double)person->player->current_reputation, 2.0) * 0.00013333333333333334;
                            if (number_6 < 8000.0) {
                                number_5 = number_6;
                            } else {
                                number_5 = 8000.0;
                            }
                            number_7 = pow(values_2[0] - 30.0, 2.0);
                            if (number_7 > 1.0) {
                                *(double *)(u8 (*)[8])(s32)&text[8] = number_7;
                            } else {
                                *(s32 *)(u8 (*)[8])(s32)&text[8] = 0;
                                *(s32 *)((u8 *)(u8 (*)[8])(s32)&text[8] + 4) = 0x3ff00000;
                            }
                            value_26 = (s32)(pow(number_5, 2.0) / *(double *)(u8 (*)[8])(s32)&text[8]);
                            if ((double)value_27 > (double)value_26 * 1.5) {
                                while (1) {
                                    if (value_25 > 104) {
                                        value_25 -= 52;
                                        value_28 = (s32)((double)*(s32 *)((u8 *)&record_10 + 12) * 1.1);
                                        *(s32 *)((u8 *)&record_10 + 12) = value_28;
                                        value_27 = value_25 * value_28;
                                        if (value_26 >= value_27) {
                                            game_year_2 = game_year;
                                            goto L102_l;
                                        }
                                    } else {
                                        break;
                                    }
                                }
                            }
                            if (value_27 > value_26) {
                                number_4 = (double)(value_26 / value_25);
                                if (number_4 < values[0]) {
                                    values[0] = number_4;
                                    game_year_2 = game_year;
                                    goto L102_l;
                                }
                            }
                        } else {
                            goto L102_l;
                        }
                    } else {
                        goto L102_l;
                    }
                }
                game_year_2 = game_year;
            L102_l:;
                ;
                if (contract != 0) {
                    if (contract->expiry_year >= *(u16 *)((u8 *)&record_10 + 47)) {
                        result = 0;
                        return result;
                    }
                    injury = (Injury *)(g_00b63d28);
                    if (injury != 0) {
                        if (injury->get_current_injury(person) != 0 && *(s16 *)(((Injury *)(T *)g_00b63d28)->get_current_injury(person) + 44) > 70) {
                            result = 0;
                            return result;
                        }
                        game_year_2 = game_year;
                    }
                }
                if (g_00ae233c == 1 && (u16)*(s32 *)((u8 *)&record_10 + 47) > game_year_2 + 5) {
                    *(s16 *)((u8 *)&record_10 + 47) = game_year_2 + 5;
                }
                number_3 = (double)*(s32 *)((u8 *)&record_10 + 12);
                if (number_3 > values[0] * 1.4) {
                    result = 0;
                } else {
                    if (number_3 > values[0]) {
                        if (1.0 > values[0]) {
                            number_2 = 1.0;
                        } else {
                            number_2 = values[0];
                        }
                        number = number_3 / number_2;
                        *(s32 *)((u8 *)&record_10 + 8) = (s32)((double)*(s32 *)((u8 *)&record_10 + 8) * number);
                        count = (s32 *)(u32)((u8 *)&record_10 + 16);
                        for (left = 3; left != 0; left--) {
                            value_24 = *count;
                            if (value_24 > -1) {
                                *count = (s32)((double)value_24 * number);
                            }
                            count++;
                        }
                        *(s32 *)((u8 *)&record_10 + 12) = (s32)values[0];
                    }
                    ((StaffContracts *)&record_10)->clear_complaints(0);
                    if (out_contract != 0) {
                        value_23 = *(s32 *)((u8 *)&record_10 + 4);
                        value_22 = *(s32 *)((u8 *)&record_10 + 8);
                        *(s32 *)out_contract = *(s32 *)&record_10;
                        value_21 = *(s32 *)((u8 *)&record_10 + 12);
                        *(s32 *)(out_contract + 4) = value_23;
                        value_20 = *(s32 *)((u8 *)&record_10 + 16);
                        *(s32 *)(out_contract + 8) = value_22;
                        value_19 = *(s32 *)((u8 *)&record_10 + 20);
                        *(s32 *)(out_contract + 12) = value_21;
                        value_18 = *(s32 *)((u8 *)&record_10 + 24);
                        *(s32 *)(out_contract + 16) = value_20;
                        value_17 = *(s32 *)((u8 *)&record_10 + 28);
                        *(s32 *)(out_contract + 20) = value_19;
                        value_16 = *(s8 *)((u8 *)&record_10 + 32);
                        *(s32 *)(out_contract + 24) = value_18;
                        value_15 = *(s32 *)((u8 *)&record_10 + 33);
                        *(s32 *)(out_contract + 28) = value_17;
                        out_contract[32] = value_16;
                        *(s32 *)(out_contract + 33) = value_15;
                        ((ClubRecords2 *)(out_contract + 37))->copy_date((Date *)(u32)((u8 *)&record_10 + 37));
                        ((ClubRecords2 *)(out_contract + 45))->copy_date((Date *)(u32)((u8 *)&record_10 + 45));
                        value_13 = *(s8 *)((u8 *)&record_10 + 53);
                        value_14 = (((s8)(value_13 * 2) >> 1 ^ (((s8)(value_13 * 4) >> 2 ^ out_contract[53]) & 63 ^ out_contract[53])) & 192 ^ value_13 ^ (((s8)(value_13 * 4) >> 2 ^ out_contract[53]) & 63 ^ out_contract[53])) & 127;
                        *(s32 *)(out_contract + 54) = *(s32 *)((u8 *)&record_10 + 54);
                        value_10 = *(s8 *)((u8 *)&record_10 + 61);
                        value_12 = *(s8 *)((u8 *)&record_10 + 58);
                        out_contract[53] = value_14 ^ value_13;
                        value_11 = *(s16 *)((u8 *)&record_10 + 59);
                        out_contract[58] = value_12;
                        value_9 = *(s8 *)((u8 *)&record_10 + 62);
                        *(s16 *)(out_contract + 59) = value_11;
                        value_8 = *(s8 *)((u8 *)&record_10 + 63);
                        out_contract[61] = value_10;
                        value_7 = *(s32 *)((u8 *)&record_10 + 64);
                        out_contract[62] = value_9;
                        value_6 = *(s8 *)((u8 *)&record_10 + 68);
                        out_contract[63] = value_8;
                        value_5 = *(s32 *)((u8 *)&record_10 + 69);
                        *(s32 *)(out_contract + 64) = value_7;
                        value_4 = *(s8 *)((u8 *)&record_10 + 73);
                        out_contract[68] = value_6;
                        value_3 = *(s32 *)((u8 *)&record_10 + 74);
                        *(s32 *)(out_contract + 69) = value_5;
                        value_2 = *(s8 *)((u8 *)&record_10 + 78);
                        out_contract[73] = value_4;
                        *(s32 *)(out_contract + 74) = value_3;
                        at_4f = *(s8 *)&record_10.at_4f;
                        out_contract[78] = value_2;
                        out_contract[79] = at_4f;
                    } else {
                        if (mode != 2) {
                            if (contract != 0 && mode == 1) {
                                Date &date = *(new (text) Date(((T *)&date_year_ahead)->add_days_to_date(150)));
                                pointer = (s32 *)(u32)&date;
                                value = pointer[1];
                                *(s32 *)((u8 *)&record_10.at_4f + 1) = *pointer;
                                *(s32 *)((u8 *)&record_10.at_4f + 5) = value;
                                if (date_earlier((u32)((u8 *)&record_10.at_4f + 1), (s32)&contract->expiry_date) == 0) {
                                    goto L134_l;
                                }
                            } else {
                                goto L134_l;
                            }
                        }
                        ((T *)this)->add_contract_offer((u32)&record_10, transfer_id, -1, person->club_job, 0, 1, 0);
                    }
                L134_l:;
                    ;
                    result = 1;
                }
            }
        }
    }
    return result;
}
