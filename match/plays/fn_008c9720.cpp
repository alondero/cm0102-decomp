#include "game.h"
struct T {
    void sign_contract(s32, s32);  // fn_004cf720
    void apply_departure_reaction(s32, s32, s32, s32);  // fn_00758200
    void archive_season_stats(s32, s32, s32, s32, s32, s32);  // fn_007c5fe0
    s8 get_language_level(s32, s32, s32, s32);  // fn_007c6830
    s8 fn_0085a760(s32, s32);
    void set_squad_number(s32, s32, s32);  // fn_0085a850
    void hire_replacement_staff(s32, s32);  // fn_008cb6d0
};
struct Held1d { u8 gap[0x1d]; Date date; Held1d() {} ~Held1d() {} };
struct Bits0_4 {
    u8 field : 4;
};
struct Bits0_6 {
    u8 field : 6;
};
extern "C" s32 g_00ad9c6c;
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae28f0;
extern "C" s32 g_00ae2a38;
extern "C" s32 g_00b6b7c8;
#pragma optimize("p", on)
struct Record_4c {
    Search at_0;
    u8 at_4f[2];
    Date at_51;
    u8 at_59[22];
};
namespace here {
    void fn_0053bd10(s32, s32, s32, s32, s32, s32);
    void fn_00540980(s32, s32);
}
void before() {}

void TransferManager::move_player_to_club(Person *person, Club *club, s32 offer)
{
    s32 language_level;
    s32 value;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 reputation;
    s32 value_5;
    s8 was_key_player;
    Club *old_club;
    s32 unused;
    u8 squad_status;
    s32 contract;
    s8 flag;
    s32 player_value;
    Finance2 *balance;
    s16 world_value;
    s16 old_world;
    Player *player_data;
    double new_world;
    s32 value_6;
    s32 value_7;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    NonPlayer *non_player;
    Person *manager;
    s16 value_11;
    s32 value_12;
    s16 value_13;
    double number;
    double number_2;
    s32 total_value;
    s32 value_14;
    s32 value_15;
    Club *clubs_2;
    s32 value_16;
    s16 home_value;
    s16 old_home;
    Player *abilities;
    double new_home;
    s16 reputation_2;
    s16 current_reputation;
    s16 value_17;
    Player *player;
    Player *player_2;
    s32 home_reputation;
    u8 value_18;
    u8 value_19;
    s8 value_20;
    s8 result;
    s8 first_language;
    Nation *nation;
    s32 value_21;
    s32 value_22;
    s16 value_23;
    s32 value_24;
    s32 was_listed;
    s16 value_25;
    s32 is_managed_by_human_2;
    s32 value_26;
    s32 value_27;
    s32 value_28;
    s32 value_29;
    s32 value_30;
    s32 value_31;
    Club *club_2;
    s8 club_job;
    s8 job;
    s32 value_32;
    s32 value_33;
    s32 unused_2;
    s32 count;
    s32 value_34;
    s32 value_35;
    s32 value_36;
    s32 value_37;
    s32 value_38;
    s32 unused_3;
    s32 is_exchange;
    s32 value_39;
    Player *player_3;
    Club *club_3;
    Person *contract_2;
    Person *contract_3;
    s32 unused_4;
    s32 left;
    Club *linked_club;
    Person **squad;
    Person *contract_4;
    Club *club_4;
    s32 unused_5;
    s32 value_40;
    s32 unused_6;
    Club *club_5;
    s32 unused_7;
    s32 unused_8;
    Club *club_6;
    s32 unused_9;
    Club *replacement_contract;
    s32 short_name;
    s32 record;
    s8 i;
    s32 squad_records;
    s32 squad_2;
    Club *replacement_club;
    s32 unused_10;
    s32 replacement_id;
    Club *club_7;
    s32 person_id;
    s32 fee;
    Person *chairman;
    NonPlayer *chairman_staff;
    s8 offer_kind;
    s8 exchange_count;
    PersonName *common_name;
    PersonName *second_name;
    PersonName *first_name;
    Person *seller_contract;
    s32 unused_11;
    ContractManager *contract_manager_2_2;
    Club *team;
    s8 club_job_2;
    s32 team_nation;
    Club *old_contract;
    Notes *manager_store;
    Person *manager_2;
    {
    Record_4c o_frame_4c;
    manager_store = g_00b7433c;
    flag = 0;
    if (manager_store != 0 && club != 0) {
        manager_2 = club->manager;
        if (manager_2 != 0) {
            manager_store->remove_staff_note(manager_2, person);
        }
    }
    job = person->club_job;
    old_club = club_of(person);
    was_key_player = 0;
    old_contract = (Club *)contract_manager_2->find_contract_with_club(person, old_club);
    if (old_contract != 0) {
        was_key_player = 0;
        if (old_contract->short_name[5] > 0) {
            was_key_player = 0;
            if (old_contract->short_name[6] < 5) {
                was_key_player = 1;
            }
        }
    }
    contract = (s32)contract_manager_2->find_offer((Club *)*(s32 *)person, (Club *)*(s32 *)club);
    if (contract == 0) {
        ((StaffContracts *)&o_frame_4c)->set_offer_terms(person, club, -1, -1, 11, 0, 0);
        *(s8 *)((u8 *)&o_frame_4c + 0x69) = 11;
        *(s32 *)((u8 *)&o_frame_4c + 0x6b) = -1;
        contract = (u32)&o_frame_4c;
    }
    }
    if (person->national_job == 5) {
        team_nation = (s32)person->national_job_nation;
        if (team_nation != 0 && *(s8 *)(offer + 17) != 9) {
            manager_manager->remove_manager((Club *)team_nation, 4, 0, 0);
        }
    }
    club_job_2 = person->club_job;
    if (club_job_2 == 5 || club_job_2 == 12) {
        team = person->club;
        if (team != 0) {
            manager_manager->remove_manager(team, 4, 0, 0);
        }
    }
    Held1d held1d;
    contract_manager_2_2 = contract_manager_2;
    *(s32 *)((u8 *)&held1d + 16) = *(s32 *)club;
    if (club_unless_5(person) != 0) {
        seller_contract = contract_manager_2->find_contract(person);
        found_contract = seller_contract;
        if (seller_contract != 0 && ((Bits0_6 *)(s32)&seller_contract->nation_contract_expires.leap)->field != 5) {
            *(s32 *)((u8 *)&held1d + 20) = *(s32 *)&clubs[(s32)seller_contract->first_name];
        } else {
            *(s32 *)((u8 *)&held1d + 20) = *(s32 *)0;
        }
    } else {
        *(s32 *)((u8 *)&held1d + 20) = -1;
    }
    Date result_2 = ((ClubRecords2 *)(u32)((u8 *)&held1d + 29))->copy_date(&game_date);
    first_name = person->first_name;
    *(s32 *)&held1d = *(s32 *)person;
    second_name = person->second_name;
    *(s32 *)((u8 *)&held1d + 4) = first_name->id;
    common_name = person->common_name;
    *(s32 *)((u8 *)&held1d + 8) = second_name->id;
    exchange_count = *(s8 *)(offer + 47);
    *(s32 *)((u8 *)&held1d + 12) = common_name->id;
    if (exchange_count != 0 && *(s32 *)(offer + 27) == 0) {
        offer_kind = ((Bits0_4 *)(offer + 48))->field;
        if (offer_kind == 3 || offer_kind == 4) {
            *(s8 *)((u8 *)&held1d + 28) = 4;
            is_exchange = 1;
            goto L35_l;
        }
    }
    *(s8 *)((u8 *)&held1d + 28) = *(s32 *)(offer + 4) != 0;
    is_exchange = 0;
L35_l:;
    ;
    if (is_player_job(*(s8 *)(offer + 17)) == 0) {
        *(s8 *)((u8 *)&held1d + 28) = 5;
    }
    if (*(s32 *)person == *(s32 *)(offer + 12)) {
        *(s32 *)((u8 *)&held1d + 24) = *(s32 *)(offer + 27);
    } else {
        *(s32 *)((u8 *)&held1d + 24) = 0;
    }
    chairman = club->chairman;
    if (chairman != 0) {
        chairman_staff = chairman->non_player;
        if (chairman_staff != 0) {
            fee = *(s32 *)(offer + 27);
            if (fee > 0x2625a0 && (chairman_staff->resources + chairman->ambition + 750) * club->reputation < fee && club->chairman->non_player->interference > random_below(30)) {
                add_favourite_person(club->chairman, person, random_below(2));
            }
        }
    }
    add_past_transfer((u32)&held1d);
    squad_2 = *(s32 *)club * 9 + (s32)this->player_search->club_budgets;
    was_listed = 0;
    if (is_managed_by_human(club, 0, 1, 0, 0) == 0) {
        was_listed = 0;
        if (squad_2 != 0) {
            squad_records = *(s32 *)squad_2;
            person_id = *(s32 *)person;
            i = 0;
            while (i < 25) {
                record = i * 37 + squad_records;
                if (*(s32 *)(record + 15) == person_id && *(s8 *)record == 11) {
                    *(s32 *)&result_2 = rate_player_for_selection(person, -1, 0x5e82, club, -1, 0);
                    replacement_id = *(s32 *)(record + 19);
                    was_listed = 1;
                    if (replacement_id > -1) {
                        replacement_club = club_unless_5((Person *)(*(s32 *)g_00ae23bc + replacement_id * 110));
                        if (replacement_club == club) {
                            replacement_contract = (Club *)contract_manager_2->find_contract_with_club((Person *)(*(s32 *)g_00ae23bc + *(s32 *)(record + 19) * 110), club);
                            short_name = (u16)replacement_contract->short_name[5] - 50;
                            if ((s16)short_name < -100) {
                                short_name = -100;
                            } else {
                                if ((s8)short_name > 100) {
                                    replacement_contract->short_name[5] = 100;
                                    goto L70_l;
                                }
                                if ((s8)short_name < -100) {
                                    replacement_contract->short_name[5] = -100;
                                    goto L70_l;
                                }
                            }
                            replacement_contract->short_name[5] = short_name;
                        L70_l:;
                            ;
                            this->player_search->alert_clubs_to_player((Person *)(*(s32 *)g_00ae23bc + *(s32 *)(record + 19) * 110), 0);
                            break;
                        }
                        was_listed = 1;
                        break;
                    }
                    was_listed = 1;
                    break;
                }
                i++;
                was_listed = 0;
            }
        }
    }
    if (this->player_search->is_on_shortlist(person, club) != 0) {
        this->player_search->update_shortlist_entry(person, club, 2, (s8)(*(s8 *)(offer + 17) != 11));
    }
    club_7 = person->club;
    if (club_7 != 0 && club_7 != club) {
        this->player_search->update_shortlist_entry(person, club_7, 4, 2);
    }
    club_6 = club_unless_5(person);
    if (person->club != club_6 && contract_manager_2->find_second_contract(person) != 0) {
        if (club_unless_5(person) != 0) {
            club_5 = club_unless_5(person);
            this->player_search->update_shortlist_entry(person, club_5, 4, 2);
        }
    }
    if (is_managed_by_human(club, 1, 1, 0, 0) != 0 && ((ScoutManager *)*(s32 *)&scout_manager)->is_person_searched(person, club->manager) != 0) {
        ((ScoutManager *)*(s32 *)&scout_manager)->remove_from_search(person, club->manager);
    }
    *(s8 *)((s32)this->person_flags + *(s32 *)person * 8) = *(s8 *)((s32)this->person_flags + *(s32 *)person * 8) & 239;
    if (contract_manager_2->find_second_contract(person) != 0) {
        if (club != person->club && get_linked_club(club, 0, 1) != person->club) {
            contract_manager_2->end_loan_spell(person);
            contract_3 = contract_manager_2->find_contract(person);
            found_contract = contract_3;
            if (contract_3 != 0) {
                club_3 = &clubs[(s32)contract_3->first_name];
                goto L120_l;
            }
        } else {
            value_40 = (s32)club_of(person);
            ((T *)player_stats)->archive_season_stats((s32)person, *(s32 *)((u8 *)&held1d + 24), 0, 0, *(s32 *)value_40, 0);
            flag = ((T *)squad_numbers)->fn_0085a760((s32)person, (s32)person->club);
            ((Discipline *)(T *)g_00ae28f0)->remove_parked_bans(person);
            contract_manager_2->clear_second_contract(person);
            remove_person_from_club(person->club, person, 0, 1, 0);
            club_4 = club_of(person);
            person->club = club_4;
            contract_4 = contract_manager_2->find_contract(person);
            if (has_internal_reserves(person->club) != 0) {
                if ((s8)(*(s8 *)&contract_4->nation_contract_expires.leap & 64) == 0) {
                    here::fn_00540980((s32)person, 1);
                    value_39 = 1;
                    goto L121_l;
                }
                here::fn_00540980((s32)person, 2);
            } else {
                linked_club = get_linked_club(person->club, 0, 1);
                if (linked_club != 0) {
                    here::fn_00540980((s32)person, 1);
                    squad = linked_club->squad;
                    for (left = 50; left != 0; left--) {
                        if (*squad == person) {
                            person->club = linked_club;
                        }
                        squad++;
                    }
                    value_39 = 1;
                    goto L121_l;
                }
                here::fn_00540980((s32)person, 1);
            }
            value_39 = 1;
            goto L121_l;
        }
    } else {
        if (club_is_5(person) != 0) {
            flag = ((T *)squad_numbers)->fn_0085a760((s32)person, (s32)person->club);
            remove_person_from_club(person->club, person, 0, 1, 0);
            person->club = 0;
            value_39 = 0;
            goto L121_l;
        }
        contract_2 = contract_manager_2->find_contract(person);
        found_contract = contract_2;
        if (contract_2 != 0) {
            club_3 = &clubs[(s32)contract_2->first_name];
            goto L120_l;
        }
    }
    club_3 = 0;
L120_l:;
    ;
    ((Discipline *)(T *)g_00ae28f0)->drop_irrelevant_bans(person, club_3, club);
    value_39 = 0;
L121_l:;
    ;
    player_3 = person->player;
    if (player_3 != 0) {
        if (person->squad_selected_for != 0 && ((PlayerStats2 *)player_stats)->get_weighted_stat(player_3, 4, 1, 6.5) > 0.0) {
            person->squad_selected_for = 8;
        } else {
            person->squad_selected_for = 0;
        }
        if (value_39 == 0) {
            ((T *)player_stats)->archive_season_stats((s32)person, *(s32 *)((u8 *)&held1d + 24), (s8)(*(s8 *)((u8 *)&held1d + 28) == 1), 0, *(s32 *)club, is_exchange);
        }
    }
    if (club_of(person) != 0) {
        value_36 = 0;
        count = 4;
        do {
            value_37 = value_36 + 5;
            value_35 = (s32)person_contract_index + *(s32 *)person * 79 + value_36;
            value_34 = value_35 + 19;
            value_38 = value_35 + 14;
            count--;
            *(s32 *)value_38 = *(s32 *)value_34;
            *(s8 *)(value_38 + 4) = *(s8 *)(value_34 + 4);
            value_36 = value_37;
        } while (count != 0);
        value_33 = (s32)club_of(person);
        *(s32 *)(*(s32 *)person * 79 + (s32)person_contract_index + 34) = *(s32 *)value_33;
        *(s8 *)(*(s32 *)person * 79 + (s32)person_contract_index + 38) = game_year - *(s8 *)&person->joined_club.year;
    }
    if (person->club != 0) {
        if (has_first_contract_flag(person, 0) == 0) {
            *(s8 *)(*(s32 *)person->club * 9 + (s32)this->player_search->club_budgets + 8) = 100;
        }
        tactics_manager->remove_player_from_tactics(person->club, person, 1, 1);
        tactics_manager->remove_player_from_tactics(person->club, person, 0, 1);
        remove_person_from_club(person->club, person, 0, 1, 0);
    }
    ((VirtualStaff *)virtual_staff)->remove_virtual_players((u32 *)club, 0);
    here::fn_0053bd10((s32)club, (s32)person, *(s8 *)(contract + 97), (u32)&game_date, 1, 0);
    value_32 = *(s32 *)(contract + 99);
    if (value_32 != -1) {
        if (person->non_player == 0) {
            person->non_player = &non_players[value_32];
        }
        *(s32 *)(contract + 99) = -1;
    }
    if (job == 9) {
        if (old_club != 0) {
            if (is_managed_by_human(old_club, 1, 1, 0, 0) != 0) {
                ((ScoutManager *)*(s32 *)&scout_manager)->refresh_job_searches(old_club->manager);
            } else {
                ((T *)this)->hire_replacement_staff((s32)old_club, 9);
            }
        }
    } else if (job != 11 && old_club != 0) {
        if (is_managed_by_human(old_club, 1, 1, 0, 0) != 0) {
            training_manager->update_coach_assignments(old_club, 0);
        } else {
            ((T *)this)->hire_replacement_staff((s32)old_club, job);
        }
    }
    club_job = person->club_job;
    if (club_job == 9) {
        if (is_managed_by_human(club, 1, 1, 0, 0) != 0) {
            ((ScoutManager *)*(s32 *)&scout_manager)->refresh_job_searches(club->manager);
        }
    } else if (club_job != 11) {
        club_2 = person->club;
        if (club_2 != 0 && is_managed_by_human(club_2, 1, 1, 0, 0) != 0) {
            training_manager->update_coach_assignments(person->club, 0);
        }
    }
    if (person->player != 0 && is_player_job(person->club_job) != 0) {
        if (*(s32 *)person == *(s32 *)(offer + 12)) {
            total_value = ((TransferOffer2 *)offer)->get_total_value(0, 0, 0, 1);
        } else {
            total_value = contract_manager_2->calculate_player_value(person, club, 0, -1, 0);
        }
        clubs[*(s32 *)((u8 *)&held1d + 16)].reputation += person->player->world_reputation / 100;
        value_30 = *(s32 *)((u8 *)&held1d + 16);
        value_31 = (s32)clubs + value_30;
        value_29 = value_30 * 580 + value_31;
        value_28 = value_29 + 128;
        if (*(s16 *)(value_29 + 128) > 0x2710) {
            *(s16 *)value_28 = 0x2710;
        }
        value_27 = *(s32 *)((u8 *)&held1d + 20);
        if (value_27 > -1) {
            clubs[value_27].reputation += person->player->world_reputation / -100;
        }
        value_26 = *(s32 *)((u8 *)&held1d + 16);
        if (total_value > 0x4c4b40) {
            number = (double)total_value * 0.0005 + 2500.0;
        } else {
            number_2 = (double)total_value;
            if (total_value > 0x2625a0) {
                number = number_2 * 0.001;
            } else {
                number = number_2 * 0.003 - 5000.0;
            }
        }
        value_13 = (s32)number;
        is_managed_by_human_2 = is_managed_by_human(&clubs[value_26], 0, 1, 0, 0);
        value_14 = *(s32 *)((u8 *)&held1d + 16);
        value_15 = value_14 * 9;
        if (is_managed_by_human_2 != 0) {
            clubs_2 = clubs;
            value_16 = value_13;
            value_7 = *(s16 *)(value_14 * 5 + (s32)clubs_2 + value_15 * 64 + 128) / 3 - 750;
            if (value_7 <= value_16) {
                value_7 = value_16;
            }
            value_25 = value_7;
        } else {
            clubs_2 = clubs;
            value_12 = value_13;
            value_7 = *(s16 *)(value_14 * 5 + (s32)clubs_2 + value_15 * 64 + 128) / 2 - 1000;
            if (value_7 <= value_12) {
                value_7 = value_12;
            }
            value_25 = value_7;
            if (was_listed != 0) {
                manager = club->manager;
                if (manager != 0) {
                    non_player = manager->non_player;
                    if (non_player != 0) {
                        value_10 = club->reputation / 200 + non_player->current_reputation / 200;
                        goto L194_l;
                    }
                }
                value_10 = club->reputation / 150;
            L194_l:;
                ;
                value_9 = person->player->current_reputation * (-value_10 + 150);
                value_4 = value_10 * *(s32 *)&result_2;
                value_8 = (s32)(((double)value_9 + (double)value_4 * 0.2222222222222222) * 0.006666666666666667);
                value_25 = value_8;
                value_11 = value_7;
                value_7 = value_11;
                if (value_7 > value_8) {
                    value_25 = value_11;
                } else {
                    value_7 = value_8;
                }
            }
        }
        if (value_25 > 0x251c) {
            value_7 = 0x251c;
        }
        value_17 = value_7;
        value_24 = *(s32 *)((u8 *)&held1d + 20);
        if (value_24 != -1) {
            value_23 = club->reputation - clubs_2[value_24].reputation >= 0 ? club->reputation - clubs_2[value_24].reputation : 0;
        } else {
            value_23 = club->reputation - person->player->current_reputation >= 0 ? club->reputation - person->player->current_reputation : 0;
        }
        value_21 = 1;
        value_22 = person->pressure * 20;
        if (value_22 >= 1) {
            value_21 = value_22;
        }
        result = random_below(-person->adaptability + 20);
        value_20 = result + random_below(-person->player->leadership + 20);
        value_19 = value_20 + random_below(value_23 / value_21);
        nation = club->nation;
        if (nation != 0) {
            first_language = nation->first_language;
        } else {
            first_language = 0;
        }
        language_level = ((T *)player_stats)->get_language_level((s32)person, (s32)club, first_language, 0);
        value = value_19;
        value_18 = (s32)((1.5 - (double)language_level * 0.1) * (double)value);
        if (value_18 > 100) {
            value_18 = 100;
        }
        *(s8 *)(*(s32 *)person * 79 + (s32)person_contract_index + 10) += value_18;
        player_2 = person->player;
        if (club->nation == person->nation) {
            home_reputation = player_2->home_reputation;
        } else {
            home_reputation = player_2->world_reputation;
        }
        player_2->current_reputation = home_reputation / 2 + player_2->current_reputation / 2;
        player = person->player;
        current_reputation = player->current_reputation;
        if (current_reputation <= (s16)value_7) {
            current_reputation = value_17;
        }
        value_6 = (s16)value_7;
        player->current_reputation = current_reputation;
        reputation_2 = club->reputation;
        value_2 = value_6 - 2000;
        value_3 = reputation_2;
        new_home = (double)value_2 + (double)value_3 * 0.15;
        if (new_home < 0.0) {
            new_home = 0.0;
        }
        home_value = (s32)new_home;
        abilities = person->player;
        old_home = abilities->home_reputation;
        if (old_home > home_value) {
            home_value = old_home;
        }
        abilities->home_reputation = home_value;
        reputation = club->reputation;
        value_5 = value_6 - 0x1f40;
        new_world = (double)reputation * 0.6 + (double)value_5;
        if (new_world < 0.0) {
            new_world = 0.0;
        }
        world_value = (s32)new_world;
        player_data = person->player;
        old_world = player_data->world_reputation;
        if (old_world > world_value) {
            world_value = old_world;
        }
        player_data->world_reputation = world_value;
    }
    *(s8 *)(contract + 78) = 4;
    ((T *)contract_manager_2)->sign_contract(contract, person->club_job);
    ((ScoutManager *)*(s32 *)&scout_manager)->remove_interest(person, club);
    contract_manager_2->remove_blocked_approaches(person, 0, 0);
    balance = (Finance2 *)((Finance *)(T *)g_00ae2a38)->get_club_finances(club);
    balance->add_expense_finance(*(s32 *)(contract + 8));
    if (person->player != 0) {
        if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
            player_value = contract_manager_2->calculate_player_value(person, club, 0, -1, 1);
        } else {
            player_value = contract_manager_2->calculate_player_value(person, club, 0, -1, 0);
        }
        person->value = player_value;
        this->player_search->withdraw_person_interest(person, 1);
    }
    if (is_player_job(person->club_job) != 0 && squad_numbers->has_numbered_squad(club, 0) != 0) {
        ((T *)squad_numbers)->set_squad_number((s32)person, (s32)club, flag);
    }
    if (is_managed_by_human(club, 1, 1, 0, 0) != 0 && get_linked_club(club, 0, 1) == 0 && has_internal_reserves(club) != 0) {
        squad_status = *(u8 *)(contract + 79) >> 4;
        if (squad_status == 0 || squad_status > 4) {
            here::fn_00540980((s32)person, 2);
            goto L238_l;
        }
    }
    here::fn_00540980((s32)person, 1);
L238_l:;
    ;
    update_work_permit(person, club);
    *(s8 *)(*(s32 *)person * 79 + (s32)person_contract_index + 11) = *(s8 *)(*(s32 *)person * 79 + (s32)person_contract_index + 11) & 207;
    *(s8 *)((s32)this->person_flags + *(s32 *)person * 8 + 7) = person->international_caps;
    ((Awol *)(T *)g_00ad9c6c)->return_from_awol(person);
    ((T *)g_00b6b7c8)->apply_departure_reaction((s32)person, (s32)club, (s32)old_club, was_key_player);
}
