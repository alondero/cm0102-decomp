#include "game.h"
struct T {
    s32 calculate_player_value(s32, s32, s32, s32, s32);  // fn_004d0c60
    s32 get_wage_limit_for_person(s32, s32);  // fn_005968d0
    s8 judge_transfer_bid(s32, s32, s64, s32, s64, s32);  // fn_0084af00
};
struct Bits0_1 {
    u8 field : 1;
};
struct Bits1_4 {
    u8 before : 1;
    u8 field : 4;
};
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae2a38;
extern "C" s32 g_00b63c98;
extern "C" s32 g_00b63d28;
extern "C" s32 g_00de1f54;
#pragma optimize("p", on)
#pragma pack(1)
namespace here {
    s32 fn_00946464(s32, s32, s32, s32, s32) throw();
}
void before() {}

u32 ShortlistManager::try_club_interest(Person *person, Club *club, s16 positions)
{
    struct Frame {
        s32 value;
        u8 unused[16];
        s32 value_2;
        u8 unused_2[12];
        char text[24];
        u8 unused_3[4];
        s32 value_3;
        u8 unused_4[92];
    } frame;
    Person *person_2;
    s32 value_4;
    s32 slot;
    s32 record;
    s8 squad_status;
    Finance *finance;
    float demanded_wage;
    double number;
    double result;
    u8 value_5;
    s32 result_2;
    s32 i;
    s32 fee;
    s16 value_6;
    s32 current_injury;
    Injury *injury;
    double number_2;
    s32 value_7;
    Club *transfer_offer;
    Club *player_value;
    Club *asking_price;
    Club *club_2;
    Club *contract_club;
    Person *contract;
    s32 can_afford_to_approach_2;
    s32 budget;
    s16 value_8;
    s32 current_injury_2;
    s32 value_9;
    double number_3;
    Club *transfer_offer_2;
    Club *asking_price_2;
    Club *club_3;
    s32 unused_5;
    double number_4;
    double number_5;
    s32 value_10;
    s8 value_11;
    s16 reputation_seen_by;
    Nation *nation;
    Club *club_4;
    s8 value_12;
    s32 value_13;
    s32 value_14;
    s16 value_15;
    double number_6;
    Finance3 *club_finances;
    Club *club_5;
    s32 unused_6;
    char *text_2;
    s8 match_option;
    Search search;
    *(s32 *)&frame.text[8] = 0;
    if (is_managed_by_human(club, 0, 1, 0, 0) == 0) {
        if (is_managed_by_human(club, 1, 1, 0, 0) != 0 && ((HumanManager *)(T *)g_00b63c98)->get_holiday_value(get_acting_manager(club)) != 0) {
            if (((ScoutManager *)*(s32 *)&scout_manager)->is_person_searched(person, get_acting_manager(club)) != 0) {
                *(s32 *)&frame.text[8] = 1;
            }
            match_option = ((HumanManager *)(T *)g_00b63c98)->get_match_option(4, get_acting_manager(club));
            switch (match_option) {
            case 2:
                if (((ScoutManager *)*(s32 *)&scout_manager)->is_person_searched(person, get_acting_manager(club)) == 0) {
                    goto L127_l;
                }
                break;
            case 1:
                goto L127_l;
            }
        }
        record = club->id * 9 + (s32)this->club_budgets;
        contract = contract_manager_2->find_contract(person);
        if (contract != 0) {
            contract_club = &clubs[(s32)contract->first_name];
        } else {
            contract_club = 0;
        }
        if (*(s8 *)(record + 4) == 1 && *(u8 *)(record + 8) < 100) {
            text_2 = this->field_0;
            if (text_2 != 0) {
                *(s32 *)frame.text = person->id;
                if (club != 0) {
                    *(s32 *)&frame.text[4] = club->id;
                } else {
                    *(s32 *)&frame.text[4] = -1;
                }
                if (here::fn_00946464((u32)frame.text, (s32)text_2, this->interest_count, 8, (u32)compare_interest_entries) != 0) {
                    result_2 = 1;
                    return result_2;
                }
            }
            club_5 = club_of(person);
            if (can_join_nation_club(person, club_5, club) != 0 && ((TransferManager *)(T *)g_00de1f54)->can_person_be_approached(person, club, 0, 0) != 0) {
                club_finances = (Finance3 *)((Finance *)(T *)g_00ae2a38)->get_club_finances(club);
                if (club_finances != 0) {
                    *(s32 *)&frame.text[12] = club_finances->get_transfer_funds(0, 0, 0, 1, 0);
                    if (*(s32 *)&frame.text[12] < 0) {
                        *(s32 *)&frame.text[12] = 0;
                    }
                    number_6 = (double)club->reputation * 0.0008;
                    *(double *)frame.text = number_6;
                    if (number_6 <= 1.0) {
                        *(s32 *)frame.text = 0;
                        *(s32 *)&frame.text[4] = 0x3ff00000;
                    }
                    slot = *(s32 *)record;
                    i = 0;
                    while (i < 40) {
                        fee = -1;
                        if (((Bits0_1 *)(slot + 36))->field == 0 && *(s8 *)slot == 11 && *(s32 *)(slot + 23) == -1) {
                            value_15 = *(s16 *)(slot + 1);
                            if (value_15 != 0 && (s16)(value_15 & positions) == value_15) {
                                can_afford_to_approach_2 = can_afford_to_approach(slot, contract, club, (u32)&frame.value_3);
                                if (contract == 0 || can_afford_to_approach_2 != 0 || club->reputation >= 0x1b58 || (double)*(s32 *)(slot + 7) * 1.3 >= (double)person->value || contract_club != 0 && is_managed_by_human(contract_club, 0, 1, 0, 0) != 0 && person->value - 0x16e360 < *(s32 *)(slot + 7) && has_first_contract_flag(person, 0) != 0) {
                                    value_14 = *(s32 *)(slot + 15);
                                    if (value_14 != *(s32 *)(slot + 19) || value_14 == -1) {
                                        value_13 = *(s32 *)(slot + 31);
                                        *(s32 *)&frame.text[16] = *(s32 *)(slot + 27);
                                        *(s32 *)&frame.text[20] = value_13;
                                        if (date_earlier((u32)&frame.text[16], (u32)&game_date) != 0) {
                                            value_12 = *(s8 *)(slot + 36) & 30;
                                            if (value_12 == 10) {
                                                if (*(s8 *)&person->year_of_birth <= 24) {
                                                    if (value_12 == value_12 && *(s32 *)&frame.text[8] == 0) {
                                                        nation = club->nation;
                                                        if (nation != person->nation) {
                                                            club_4 = person->club;
                                                            if (club_4 == 0 || club_4->nation != nation) {
                                                                if (person->player->current_reputation >= 1000) {
                                                                    reputation_seen_by = get_reputation_seen_by(person, club->manager, 0);
                                                                    if (reputation_seen_by < random_below(2000) + 1000) {
                                                                        goto L126_l;
                                                                    }
                                                                } else {
                                                                    goto L126_l;
                                                                }
                                                            }
                                                        }
                                                    }
                                                } else {
                                                    goto L126_l;
                                                }
                                            }
                                            if (((TransferManager *)(T *)g_00de1f54)->is_work_permit_needed(person, club, 1) != 0) {
                                                value_11 = *(s8 *)(slot + 36) & 30;
                                                if (value_11 != 2 && value_11 != 4 && value_11 != 6) {
                                                    goto L126_l;
                                                }
                                            }
                                            number_5 = (double)*(s32 *)&frame.text[12];
                                            if ((double)*(s32 *)(slot + 7) <= number_5 * 0.2 && can_afford_to_approach_2 == 0) {
                                                fee = *(s32 *)(slot + 7);
                                                value_10 = (s32)((double)*(s32 *)(slot + 3) * ((double)*(s32 *)(slot + 3) * 0.01536));
                                                number_4 = number_5 * 0.8;
                                                *(s32 *)(slot + 7) = value_10;
                                                if (number_4 < (double)value_10) {
                                                    *(s32 *)(slot + 7) = (s32)number_4;
                                                }
                                            }
                                            value_7 = *(s32 *)(slot + 7);
                                            if (value_7 <= 1) {
                                                value_7 = 1;
                                            }
                                            value_4 = *(s32 *)(slot + 15);
                                            if (value_4 != -1) {
                                                person_2 = (Person *)(*(s32 *)g_00ae23bc + value_4 * 110);
                                                if (person_2->player != 0) {
                                                    budget = *(s32 *)(slot + 3);
                                                    transfer_offer_2 = (Club *)calculate_transfer_offer(club, person_2, (Person *)slot, (u32)&frame.value, budget, 1);
                                                    club_3 = club_of(person_2);
                                                    if (club_3 != 0) {
                                                        if (is_managed_by_human(club_3, 0, 1, 0, 0) != 0) {
                                                            asking_price_2 = (Club *)contract_manager_2->get_asking_price(club_3, club, person_2);
                                                        } else {
                                                            asking_price_2 = contract_manager_2->calculate_asking_price(club_3, club, person_2, 0, 1, 1);
                                                        }
                                                    } else {
                                                        asking_price_2 = 0;
                                                    }
                                                    number_3 = 1.0 - (double)((s32)asking_price_2 - (s32)transfer_offer_2) / ((double)value_7 * *(double *)frame.text);
                                                    if (number_3 < 0.01) {
                                                        number_3 = 0.01;
                                                    } else {
                                                        if (number_3 > 3.0) {
                                                            number_3 = 3.0;
                                                        } else if (number_3 <= 1.0) {
                                                            goto L82_l;
                                                        }
                                                        number_3 = number_3 * 0.3333333333333333 + 0.67;
                                                    }
                                                L82_l:;
                                                    ;
                                                    value_9 = (s32)((double)frame.value * number_3);
                                                    frame.value = value_9;
                                                    if (value_9 < *(s32 *)(slot + 3)) {
                                                        if (value_9 <= budget) {
                                                            frame.value = budget;
                                                        }
                                                        current_injury_2 = ((Injury *)(T *)g_00b63d28)->get_current_injury(person_2);
                                                        if (current_injury_2 != 0) {
                                                            value_8 = *(s16 *)(current_injury_2 + 44);
                                                            if (value_8 > 15) {
                                                                frame.value -= (value_8 - 15) * (value_8 - 15);
                                                            }
                                                        }
                                                        goto L89_l;
                                                    }
                                                    goto L126_l;
                                                }
                                            }
                                            budget = *(s32 *)(slot + 3);
                                            *(s32 *)(slot + 15) = -1;
                                            frame.value = budget;
                                            person_2 = 0;
                                        L89_l:;
                                            ;
                                            transfer_offer = (Club *)calculate_transfer_offer(club, person, (Person *)slot, (u32)&frame.value_2, budget, 1);
                                            if (contract_club != 0) {
                                                if (((Finance *)(T *)g_00ae2a38)->get_club_finances(contract_club) != 0 && *(s8 *)(((Finance *)(T *)g_00ae2a38)->get_club_finances(contract_club) + 357) == 1) {
                                                    if (is_managed_by_human(contract_club, 0, 1, 0, 0) != 0) {
                                                        if ((s32)transfer_offer >= ((T *)contract_manager_2)->calculate_player_value((s32)person, (s32)contract_club, 0, -1, 0)) {
                                                            player_value = (Club *)((T *)contract_manager_2)->calculate_player_value((s32)person, (s32)contract_club, 0, -1, 0);
                                                        } else {
                                                            goto L97_l;
                                                        }
                                                    } else {
                                                        player_value = (Club *)person->value;
                                                        if ((s32)transfer_offer < (s32)player_value) {
                                                            goto L97_l;
                                                        }
                                                    }
                                                    transfer_offer = player_value;
                                                }
                                            L97_l:;
                                                ;
                                                if (can_afford_to_approach_2 == 0) {
                                                    if (is_managed_by_human(contract_club, 0, 1, 0, 0) != 0) {
                                                        asking_price = (Club *)contract_manager_2->get_asking_price(contract_club, club, person);
                                                        goto L102_l;
                                                    }
                                                    asking_price = contract_manager_2->calculate_asking_price(contract_club, club, person, 0, 1, 1);
                                                    goto L102_l;
                                                }
                                            }
                                            asking_price = 0;
                                        L102_l:;
                                            ;
                                            club_2 = (Club *)frame.value_3;
                                            if (club_2 != 0 && can_afford_to_approach_2 != 0 && (s32)club_2 < (s32)asking_price) {
                                                asking_price = club_2;
                                            }
                                            if (contract_club != 0 && can_afford_to_approach_2 == 0 && ((T *)this)->judge_transfer_bid((s32)contract_club, (s32)person, (s32)transfer_offer, (s32)club, (s32)asking_price, 0) == 2) {
                                                if (fee != -1) {
                                                } else {
                                                    goto L126_l;
                                                }
                                            } else {
                                                number_2 = 1.0 - (double)((s32)asking_price - (s32)transfer_offer) / ((double)value_7 * *(double *)frame.text);
                                                if (number_2 < 0.01) {
                                                    number_2 = 0.01;
                                                } else {
                                                    if (number_2 > 3.0) {
                                                        number_2 = 3.0;
                                                    } else if (number_2 <= 1.0) {
                                                        goto L117_l;
                                                    }
                                                    number_2 = number_2 * 0.3333333333333333 + 0.67;
                                                }
                                            L117_l:;
                                                ;
                                                injury = (Injury *)g_00b63d28;
                                                frame.value_2 = (s32)((double)frame.value_2 * number_2);
                                                current_injury = injury->get_current_injury(person);
                                                if (current_injury != 0) {
                                                    value_6 = *(s16 *)(current_injury + 44);
                                                    if (value_6 > 15) {
                                                        frame.value_2 -= (value_6 - 15) * (value_6 - 15);
                                                    }
                                                }
                                                if (frame.value_2 < frame.value) {
                                                    if (fee != -1) {
                                                    } else {
                                                        goto L126_l;
                                                    }
                                                } else if (rate_player_interest(person, club, 1, 0, ((Bits1_4 *)(slot + 36))->field, 0) < 3.15) {
                                                    if (fee == -1) {
                                                        goto L126_l;
                                                    }
                                                } else {
                                                    value_5 = *(u8 *)(slot + 36);
                                                    if ((s8)(value_5 & 1) == 0) {
                                                        demanded_wage = ((StaffContracts *)&search)->calculate_demanded_wage(person, club, 0, (s8)(value_5 >> 1 & 15), 11, 0);
                                                        if (rate_player_interest(person, club, 0, 0, ((Bits1_4 *)(slot + 36))->field, 0) < 0.1) {
                                                            result = 0.1;
                                                        } else {
                                                            result = rate_player_interest(person, club, 0, 0, ((Bits1_4 *)(slot + 36))->field, 0);
                                                        }
                                                        number = 3.5 / result;
                                                        if (number < 0.9) {
                                                            number = 0.8999999761581421;
                                                        }
                                                        finance = (Finance *)g_00ae2a38;
                                                        squad_status = ((Bits1_4 *)(slot + 36))->field;
                                                        *(double *)&frame.text[16] = number * demanded_wage;
                                                        if ((double)((T *)finance->get_club_finances(club))->get_wage_limit_for_person((s32)person, squad_status) * 1.2 < *(double *)&frame.text[16]) {
                                                            break;
                                                        }
                                                    }
                                                    *(s32 *)(slot + 15) = person->id;
                                                    if (person_2 != 0) {
                                                        update_shortlist_entry(person_2, club, 3, 0);
                                                    }
                                                    add_shortlist_entry(person, club);
                                                    result_2 = 1;
                                                    return result_2;
                                                }
                                            }
                                            *(s32 *)(slot + 7) = fee;
                                        }
                                    }
                                }
                            }
                        }
                    L126_l:;
                        ;
                        slot += 37;
                        i++;
                    }
                }
            }
        }
    }
L127_l:;
    ;
    result_2 = 0;
    return result_2;
}
