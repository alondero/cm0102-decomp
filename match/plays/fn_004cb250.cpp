#include "game.h"
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
extern "C" s32 g_00b63d28;
#pragma optimize("p", on)
struct T {

};

void ContractManager::lower_happiness_left_out(Person *person, Club *club, s32 contract)
{
    s8 drop;
    double divisor;
    double number;
    double expectation;
    s8 year_of_birth;
    s32 days_at_club;
    s32 day;
    s32 game_year_2;
    double number_2;
    u8 international_caps;
    s8 value;
    s32 value_2;
    s16 current_reputation;
    s32 value_3;
    s8 nation_slot_key_nation;
    u16 game_year_3;
    Club *game_date_2;
    Person *person_2;
    ContractManager *contract_manager_2_2;
    s32 value_4;
    char *person_contract_index_2;
    s32 value_5;
    Club *clubs_2;
    s32 person_count_2;
    Club *club_2;
    Person *person_3;
    s32 value_6;
    s32 value_7;
    s16 world_reputation;
    s8 nation_slot_key_nation_2;
    Club *game_date_3;
    Person *person_4;
    ContractManager *contract_manager_2_3;
    s32 value_8;
    char *person_contract_index_3;
    s32 value_9;
    Club *clubs_3;
    s32 person_count_3;
    Club *club_3;
    Person *person_5;
    s32 value_10;
    s32 value_11;
    s16 current_reputation_2;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s32 days_on_contract;
    if (contract != 0 && club != 0 && person != 0 && person != club->manager && person != club->assistant_manager && person->club_job == 11) {
        game_year_2 = *(u16 *)&game_year;
        year_of_birth = *(s8 *)&person->year_of_birth;
        day = game_date.day;
        days_at_club = game_year_2 * 365 + day - *(u16 *)&person->joined_club.year * 365 - person->joined_club.day;
        if (days_at_club < 0) {
            days_at_club = 0;
        } else if (days_at_club > 400) {
            days_at_club = 400;
        }
        days_on_contract = game_year_2 * 365 + day - *(u16 *)(contract + 47) * 365 - *(s16 *)(contract + 45);
        if (days_on_contract < 0) {
            days_on_contract = 0;
        } else if (days_on_contract > 400) {
            days_on_contract = 400;
        }
        expectation = (((double)(person->player->current_reputation - club->reputation) + (double)(days_at_club * 50)) + (double)year_of_birth * 417.0) - 31680.0;
        if (days_on_contract > 400 && year_of_birth > 23 && year_of_birth < 32) {
            expectation = (expectation + (double)(person->ambition * 250)) + 5000.0;
        } else {
            international_caps = *(u8 *)&person->international_caps;
            if (international_caps != 0 && person->nation->reputation > 3500 && year_of_birth < 32) {
                number_2 = expectation + ((double)(person->ambition * 250) + (double)(international_caps * 25));
            } else {
                value_14 = (s8)((Bits4_4 *)(contract + 79))->field;
                switch (value_14) {
                case 3:
                    expectation += (double)(*(s8 *)(contract + 62) * 1000);
                    goto L28_l;
                case 2:
                    number_2 = expectation + (double)(person->ambition * 125);
                    break;
                case 1:
                    expectation = (expectation + (double)(person->ambition * 250)) + 5000.0;
                    if (expectation >= 15000.0) {
                        goto L31_l;
                    }
                    goto L32_l;
                default:
                    goto L32_l;
                }
            }
            expectation = number_2 + 2500.0;
        }
    L28_l:;
        ;
        if (expectation < 15000.0) {
            goto L32_l;
        }
    L31_l:;
        ;
        expectation = 15000.0;
    L32_l:;
        ;
        if (expectation < 0.0) {
            number = expectation * 0.0006666666666666666;
        } else {
            number = expectation * 6e-05;
        }
        divisor = 1.0 - number;
        divisor = 0.1 > divisor ? 0.1 : 10.0 < divisor ? 10.0 : divisor;
        drop = (s32)((double)(*(s8 *)(contract + 62) + 4) / divisor + 0.5);
        if (((Injury *)(T *)g_00b63d28)->get_injury_state(person) == 0) {
            value_13 = *(s32 *)person;
            if (value_13 < person_count) {
                value_12 = *(s32 *)(value_13 * 79 + (s32)person_contract_index + 4);
                if (value_12 >= 0 && value_12 * 80 + *(s32 *)contract_manager_2 != 0) {
                    goto L118_l;
                }
            }
            if (player_regen->get_retirement_flags(person) == 0 && year_of_birth >= 18 && *(s8 *)(contract + 73) == 0) {
                if (drop > 5 && *(s8 *)(contract + 68) - drop < -person->loyalty - 30) {
                    if (year_of_birth > 21) {
                        current_reputation_2 = person->player->current_reputation;
                        if (current_reputation_2 > club->reputation && current_reputation_2 > 2250) {
                            value_11 = *(s32 *)person;
                            person_count_3 = person_count;
                            contract_manager_2_3 = contract_manager_2;
                            person_contract_index_3 = person_contract_index;
                            if (value_11 >= person_count_3) {
                                person_5 = 0;
                            } else {
                                value_10 = *(s32 *)(value_11 * 79 + (s32)person_contract_index_3);
                                if (value_10 < 0) {
                                    person_5 = 0;
                                } else {
                                    person_5 = (Person *)(value_10 * 80 + *(s32 *)contract_manager_2_3);
                                }
                            }
                            clubs_3 = clubs;
                            found_contract = person_5;
                            if (person_5 != 0) {
                                club_3 = &clubs_3[(s32)person_5->first_name];
                            } else {
                                club_3 = 0;
                            }
                            if (club_3->nation != 0) {
                                value_9 = *(s32 *)person;
                                if (value_9 >= person_count_3) {
                                    person_4 = 0;
                                } else {
                                    value_8 = *(s32 *)(value_9 * 79 + (s32)person_contract_index_3);
                                    if (value_8 < 0) {
                                        person_4 = 0;
                                    } else {
                                        person_4 = (Person *)(value_8 * 80 + *(s32 *)contract_manager_2_3);
                                    }
                                }
                                found_contract = person_4;
                                if (person_4 != 0) {
                                    nation_slot_key_nation_2 = find_nation_slot_key_nation(clubs_3[(s32)person_4->first_name].nation);
                                } else {
                                    nation_slot_key_nation_2 = find_nation_slot_key_nation((Nation *)*(s32 *)83);
                                }
                            } else {
                                nation_slot_key_nation_2 = (s32)club;
                            }
                            if (nation_slot_key_nation_2 >= 0 && nation_slot_key_nation_2 < 35) {
                                game_date_3 = (Club *)*(s32 *)&game_date;
                                game_year_3 = game_year;
                                value_3 = nation_slot_key_nation_2 * 72;
                                if (((s16)(s32)game_date_3 <= *(s16 *)((u32)&g_00b63d8a + value_3) || game_year_3 != (u16)*(s16 *)((u32)g_00b63d8c + value_3)) && game_year_3 <= *(u16 *)((u32)g_00b63d8c + value_3)) {
                                    goto L122_l;
                                }
                                if ((s16)(s32)game_date_3 < *(s16 *)((u32)&g_00b63d99 + value_3) && game_year_3 == (u16)*(s16 *)((u32)g_00b63d9b + value_3)) {
                                    goto L77_l;
                                }
                            } else {
                                goto L122_l;
                            }
                        } else {
                            if (get_club_link_kind(person, club) == 1 && person->player->current_reputation > 1250 && year_of_birth > 23 && random_below(person->loyalty + 5) == 0) {
                                ((StaffContracts *)contract)->clear_complaint(4);
                                ((StaffContracts *)contract)->add_complaint(16, 0);
                                goto L122_l;
                            }
                            world_reputation = person->player->world_reputation;
                            if (world_reputation > club->reputation - 1500 && world_reputation > 500 && random_below(person->ambition) != 0 && *(s8 *)(contract + 61) < 0) {
                                value_7 = *(s32 *)person;
                                person_count_2 = person_count;
                                contract_manager_2_2 = contract_manager_2;
                                person_contract_index_2 = person_contract_index;
                                if (value_7 >= person_count_2) {
                                    person_3 = 0;
                                } else {
                                    value_6 = *(s32 *)(value_7 * 79 + (s32)person_contract_index_2);
                                    if (value_6 < 0) {
                                        person_3 = 0;
                                    } else {
                                        person_3 = (Person *)(value_6 * 80 + *(s32 *)contract_manager_2_2);
                                    }
                                }
                                clubs_2 = clubs;
                                found_contract = person_3;
                                if (person_3 != 0) {
                                    club_2 = &clubs_2[(s32)person_3->first_name];
                                } else {
                                    club_2 = 0;
                                }
                                if (club_2->nation != 0) {
                                    value_5 = *(s32 *)person;
                                    if (value_5 >= person_count_2) {
                                        person_2 = 0;
                                    } else {
                                        value_4 = *(s32 *)(value_5 * 79 + (s32)person_contract_index_2);
                                        if (value_4 < 0) {
                                            person_2 = 0;
                                        } else {
                                            person_2 = (Person *)(value_4 * 80 + *(s32 *)contract_manager_2_2);
                                        }
                                    }
                                    found_contract = person_2;
                                    if (person_2 != 0) {
                                        nation_slot_key_nation = find_nation_slot_key_nation(clubs_2[(s32)person_2->first_name].nation);
                                    } else {
                                        nation_slot_key_nation = find_nation_slot_key_nation((Nation *)*(s32 *)83);
                                    }
                                } else {
                                    nation_slot_key_nation = (s32)club;
                                }
                                if (nation_slot_key_nation >= 0 && nation_slot_key_nation < 35) {
                                    game_date_2 = (Club *)*(s32 *)&game_date;
                                    game_year_3 = game_year;
                                    value_3 = nation_slot_key_nation * 72;
                                    if (((s16)(s32)game_date_2 <= *(s16 *)((u32)&g_00b63d8a + value_3) || game_year_3 != (u16)*(s16 *)((u32)g_00b63d8c + value_3)) && game_year_3 <= *(u16 *)((u32)g_00b63d8c + value_3)) {
                                        goto L122_l;
                                    }
                                    if ((s16)(s32)game_date_2 < *(s16 *)((u32)&g_00b63d99 + value_3)) {
                                        if (game_year_3 == (u16)*(s16 *)((u32)g_00b63d9b + value_3)) {
                                            goto L77_l;
                                        }
                                    }
                                } else {
                                    goto L122_l;
                                }
                            } else {
                                goto L122_l;
                            }
                        }
                        if (game_year_3 >= *(u16 *)((u32)g_00b63d9b + value_3)) {
                            goto L122_l;
                        }
                    L77_l:;
                        ;
                        ((StaffContracts *)contract)->clear_complaint(4);
                        ((StaffContracts *)contract)->add_complaint(4, 0);
                    } else {
                        if (get_club_link_kind(person, club) == 1 && random_below(person->ambition) > 5) {
                            current_reputation = person->player->current_reputation;
                            if (current_reputation > club->reputation && current_reputation > 1250) {
                                ((StaffContracts *)contract)->clear_complaint(4);
                                ((StaffContracts *)contract)->add_complaint(16, 0);
                            }
                        }
                    }
                }
                goto L122_l;
            }
        }
    L118_l:;
        ;
        if ((s8)(*(s8 *)(contract + 69) & 4) != 0) {
            ((StaffContracts *)contract)->clear_complaint(4);
        }
        if ((s8)(*(s8 *)(contract + 69) & 16) != 0) {
            ((StaffContracts *)contract)->clear_complaint(16);
        }
    L122_l:;
        ;
        value = *(s8 *)(contract + 68);
        drop = -drop;
        value_2 = value + drop;
        if (value_2 > 100) {
            *(s8 *)(contract + 68) = 100;
            return;
        }
        if (value_2 < -100) {
            *(s8 *)(contract + 68) = -100;
            return;
        }
        *(s8 *)(contract + 68) = value + drop;
    }
}
