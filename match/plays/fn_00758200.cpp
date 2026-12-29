#include "game.h"
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae23bc[];

void Media::apply_departure_reaction(Person *person, Club *club, Club *new_club, s8 response)
{
    Person *person_2;
    Person *person_3;
    Person **squad;
    s32 left;
    s32 value;
    s32 result;
    s32 limit;
    s16 current_reputation;
    Player *player;
    s8 year_of_birth;
    Player *player_2;
    s32 value_2;
    s32 count;
    StaffContracts *contract;
    s8 player_count_2;
    s32 position_flags;
    Person *person_4;
    Person **person_5;
    s32 value_3;
    s8 club_squad_count;
    s32 position_flags_2;
    s32 result_2;
    s32 position_flags_3;
    s32 value_4;
    s8 mood;
    s32 value_5;
    s16 current_reputation_2;
    s8 count_2;
    s32 value_6;
    s32 position_flags_4;
    s16 current_reputation_3;
    s32 position_flags_5;
    s16 reputation;
    s32 value_7;
    Nation *nation;
    Competition *division;
    Person *person_6;
    Person *person_7;
    Person **squad_2;
    s32 left_2;
    s32 value_8;
    s32 result_3;
    s32 limit_2;
    s16 current_reputation_4;
    Player *player_3;
    s8 year_of_birth_2;
    Player *player_4;
    s32 value_9;
    s32 value_10;
    s16 value_11;
    s32 value_12;
    ManagerManager *manager_manager_2;
    s16 current_reputation_5;
    Player *player_5;
    s32 left_3;
    StaffContracts *contract_2;
    Person *person_8;
    Person **person_9;
    s8 club_squad_count_2;
    s16 current_reputation_6;
    s32 result_4;
    s8 pressure;
    s8 player_count_3;
    s16 current_reputation_7;
    s32 position_flags_6;
    s32 value_13;
    s16 reputation_2;
    s32 position_flags_7;
    StaffContracts *contract_3;
    Person *person_10;
    s32 value_14;
    s32 value_15;
    s32 result_5;
    s8 value_16;
    s16 current_reputation_8;
    s32 position_flags_8;
    Player *player_6;
    if (person != 0 && club != 0) {
        player_6 = person->player;
        if (player_6 != 0 && *(s8 *)&person->year_of_birth >= 19 && player_6->current_reputation >= 0x109a) {
            value_9 = 0;
            value_9 = 0;
            if (this->entry_count > 0) {
                value_15 = (s32)this->field_0;
                if (*(s32 *)(value_15 + 19) == 3024 && *(s16 *)(value_15 + 17) == 37 && club->id == 37) {
                    value_16 = *(s8 *)(value_15 + 16);
                    value_14 = *(s32 *)(value_15 + 8);
                    value_9 = 0;
                    if (value_14 != -1) {
                        person_10 = (Person *)(*(s32 *)g_00ae23bc + value_14 * 110);
                        position_flags_8 = get_position_flags(person);
                        value_9 = 0;
                        if (position_flags_8 == get_position_flags(person_10)) {
                            current_reputation_8 = person->player->current_reputation;
                            if (current_reputation_8 <= 0x128e) {
                                value_9 = 0;
                                if (current_reputation_8 - 1500 <= person_10->player->current_reputation) {
                                    goto L24_l;
                                }
                            }
                            contract_3 = (StaffContracts *)contract_manager_2->find_contract_with_club(person_10, club);
                            value_9 = 0;
                            if (contract_3 != 0) {
                                if (value_16 == 1) {
                                    contract_3->add_complaint(0x8000000, 0);
                                } else {
                                    if (value_16 == 2) {
                                        if ((contract_3->get_concerns() & 2048) != 0) {
                                            contract_3->add_concern(512);
                                            contract_3->add_complaint(0x80000000u, person);
                                            contract_3->add_concern(128);
                                        }
                                        goto L22_l;
                                    }
                                    result_5 = random_below(person_10->professionalism);
                                    if (result_5 < random_below(10)) {
                                        contract_3->add_concern(128);
                                        if (random_below(person_10->pressure) != 0) {
                                            goto L22_l;
                                        }
                                    } else {
                                        goto L22_l;
                                    }
                                }
                                contract_3->add_complaint(0x80000000u, person);
                            L22_l:;
                                ;
                                value_9 = 1;
                                if ((contract_3->get_concerns() & 2048) != 0) {
                                    contract_3->clear_concern(2048);
                                    value_9 = 1;
                                }
                            }
                        }
                    }
                L24_l:;
                    ;
                }
            }
            club_squad_count_2 = count_club_squad(club, 0, 0);
            reputation_2 = club->reputation;
            if (reputation_2 < 2500) {
                value_13 = 20;
            } else if (reputation_2 < 0x1482) {
                value_13 = 25;
            } else {
                value_13 = (u8)(reputation_2 < 0x1c52 ? 30 : 32);
            }
            player_count_3 = count_players_with_position(club, get_position_flags(person));
            squad_2 = club->squad;
            person_9 = squad_2;
            for (left_3 = 50; left_3 != 0; left_3--) {
                person_8 = *person_9;
                if (person_8 != 0 && person_8->player != 0 && person_8 != person && ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person_8->joined_club, (Person *)person_8->joined_club.leap) > person_8->pressure + 15) {
                    contract_2 = (StaffContracts *)contract_manager_2->find_contract_with_club(person_8, club);
                    if (contract_2 != 0) {
                        if ((contract_2->get_concerns() & 2048) != 0) {
                            position_flags_7 = get_position_flags(person);
                            if (position_flags_7 == get_position_flags(person_8)) {
                                value_9 = 1;
                                contract_2->clear_concern(2048);
                                contract_2->add_complaint(0x80000000u, person);
                                if (random_below(person_8->pressure) == 0) {
                                    contract_2->add_concern(512);
                                }
                                if (random_below(person_8->professionalism) == 0) {
                                    contract_2->add_concern(128);
                                }
                            }
                        }
                        if ((contract_2->get_concerns() & 1024) != 0 && club_squad_count_2 >= (s8)value_13) {
                            contract_2->clear_concern(1024);
                        }
                        if (player_count_3 > 2 && (contract_2->get_concerns() & 1024) == 0 && person_8->player->current_reputation > 0x109a) {
                            position_flags_6 = get_position_flags(person);
                            if (position_flags_6 == get_position_flags(person_8)) {
                                current_reputation_7 = person->player->current_reputation;
                                if (current_reputation_7 > 0x128e || current_reputation_7 - 1500 > club->reputation) {
                                    pressure = person_8->pressure;
                                    if (pressure < 15 && person_8->professionalism < 15 && pressure < player_count_3 + 4 && person_8->ambition < player_count_3 + 8) {
                                        result_4 = random_below(pressure);
                                        if (result_4 < random_below(6)) {
                                            value_9 = 1;
                                            if (contract_manager_2->get_player_happiness_level(person_8, contract_2) != 1 && contract_manager_2->get_player_happiness_level(person_8, contract_2) != 2) {
                                                contract_2->add_concern(512);
                                            } else {
                                                contract_2->add_complaint(0x80000000u, person);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        if ((contract_2->field_45 & 0x20000000) != 0) {
                            current_reputation_6 = person->player->current_reputation;
                            if (current_reputation_6 > 0x1482 || current_reputation_6 - 1250 > club->reputation) {
                                value_9 = 1;
                                if (club_squad_count_2 > 40 || random_below(person_8->pressure) != 0) {
                                    contract_2->clear_complaint(0x20000000);
                                }
                            }
                        }
                    }
                }
                person_9++;
            }
            player_5 = person->player;
            if (player_5->world_reputation > 0x186a) {
                current_reputation_5 = player_5->current_reputation;
                if (current_reputation_5 + 750 > club->reputation || current_reputation_5 > 0x222e) {
                    manager_manager_2 = manager_manager;
                    *(s16 *)(club->id * 73 + (s32)manager_manager_2->club_records + 8) += 500;
                    value_12 = club->id * 73 + (s32)manager_manager_2->club_records + 8;
                    value_11 = *(s16 *)value_12;
                    if (value_11 < 1) {
                        value_10 = 1;
                    } else if (value_11 > 0x2710) {
                        value_10 = 0x2710;
                    } else {
                        value_10 = value_11;
                    }
                    *(s16 *)value_12 = value_10;
                    add_signing_reaction_news(person, club, 1, 1, 0);
                }
            }
            if ((s8)value_9 != 0) {
                player_4 = person->player;
                if (player_4->world_reputation > 0x186a && player_4->current_reputation + 750 > club->reputation && person->professionalism > 10 && person->loyalty > 6 && random_below(3) != 0) {
                    value_8 = 0;
                    person_6 = 0;
                    for (left_2 = 50; left_2 != 0; left_2--) {
                        person_7 = *squad_2;
                        if (person_7 != 0) {
                            player_3 = person_7->player;
                            if (player_3 != 0 && person_7 != person) {
                                current_reputation_4 = player_3->current_reputation;
                                if (current_reputation_4 > 0x109a) {
                                    limit_2 = current_reputation_4 + person_7->professionalism * 20 + person_7->loyalty * 20;
                                    year_of_birth_2 = *(s8 *)&person_7->year_of_birth;
                                    if (year_of_birth_2 < 19) {
                                        limit_2 -= 1500;
                                    } else if (year_of_birth_2 < 23) {
                                        limit_2 -= 750;
                                    } else if (year_of_birth_2 < 28) {
                                        limit_2 -= 250;
                                    } else if (year_of_birth_2 < 34) {
                                        limit_2 += 250;
                                    }
                                    result_3 = random_below(limit_2);
                                    if (result_3 > value_8) {
                                        value_8 = result_3;
                                        person_6 = person_7;
                                    }
                                }
                            }
                        }
                        squad_2++;
                    }
                    if (person_6 != 0) {
                        add_signing_reaction_news(person, club, 2, 1, person_6);
                    }
                }
            }
            value_2 = 0;
            if (new_club != 0) {
                division = new_club->division;
                if (division != 0 && *(s32 *)(g_00adadfc + division->id * 4) != 0) {
                    club_squad_count = count_club_squad(new_club, 0, 0);
                    nation = new_club->nation;
                    if (nation != 0) {
                        value_7 = nation->id;
                        if (value_7 == GREECE || value_7 == SWEDEN || value_7 == WALES || value_7 == FINLAND || value_7 == REPUBLIC_OF_IRELAND || value_7 == NORTHERN_IRELAND || value_7 == AUSTRALIA) {
                            value_4 = 25;
                            value_3 = 45;
                            goto L117_l;
                        }
                    }
                    reputation = new_club->reputation;
                    if (reputation < 0x1482) {
                        value_4 = 25;
                        value_3 = 45;
                    } else if (reputation < 0x1c52) {
                        value_3 = 45;
                        value_4 = 30;
                    } else {
                        value_3 = 46;
                        value_4 = 35;
                    }
                L117_l:;
                    ;
                    player_count_2 = count_players_with_position(new_club, get_position_flags(person));
                    squad = new_club->squad;
                    count = 50;
                    person_5 = squad;
                    while (count != 0) {
                        person_4 = *person_5;
                        if (person_4 != 0 && person_4->player != 0 && person_4 != person) {
                            contract = (StaffContracts *)contract_manager_2->find_contract_with_club(person_4, new_club);
                            if (contract != 0) {
                                value_6 = 0;
                                if (contract->field_45 != 0) {
                                    value_6 = 3;
                                }
                                count_2 = value_6;
                                if (contract->get_concerns() != 0) {
                                    count_2 = value_6 + 1;
                                }
                                if (contract->mood < -25) {
                                    count_2++;
                                }
                                if (response != 0 && (contract->get_concerns() & 512) == 0 && (contract->get_concerns() & 2048) == 0 && (contract->field_45 & 0x80000000u) == 0 && (club_squad_count < 40 || player_count_2 < 6)) {
                                    position_flags_5 = get_position_flags(person);
                                    if (position_flags_5 != get_position_flags(person_4) || player_count_2 < 2) {
                                        current_reputation_3 = person->player->current_reputation;
                                        if ((current_reputation_3 > 0x1e46 || current_reputation_3 > (s16)(club->reputation - 750)) && person_4->ambition + count_2 > random_below(6) + 10 && contract->happiness > 25 && person_4->player->current_reputation > 0x109a && random_below(person_4->professionalism) < count_2 + 5 && random_below(person_4->pressure) == 0) {
                                            if (*(s8 *)&person->year_of_birth < 24 && person->player->world_reputation < 0x128e) {
                                                contract->add_complaint(0x40000000, person);
                                                goto L161_l;
                                            }
                                            goto L158_l;
                                        }
                                    }
                                }
                                if (*(s8 *)&person->year_of_birth > 23 && response != 0 && is_closest_teammate(person_4, club, person) != 0) {
                                    position_flags_4 = get_position_flags(person);
                                    if (position_flags_4 != get_position_flags(person_4) && random_below(person_4->professionalism) < count_2 + 5) {
                                        current_reputation_2 = person->player->current_reputation;
                                        if (current_reputation_2 <= 0x1e46 && current_reputation_2 <= (s16)(club->reputation - 750)) {
                                            mood = contract->mood;
                                            value_5 = mood - 25;
                                            if (value_5 > 100) {
                                                contract->mood = 100;
                                                goto L162_l;
                                            }
                                            if (value_5 < -100) {
                                                contract->mood = -100;
                                                goto L162_l;
                                            }
                                            contract->mood = mood - 25;
                                            goto L162_l;
                                        }
                                    } else {
                                        goto L162_l;
                                    }
                                } else {
                                    goto L162_l;
                                }
                            L158_l:;
                                ;
                                contract->add_complaint(0x20000000, person);
                            L161_l:;
                                ;
                                value_2 = 1;
                            L162_l:;
                                ;
                                if (*(s8 *)&person_4->year_of_birth > 23 && (contract->get_concerns() & 1024) == 0 && person_4->ambition > 15 && person_4->determination > (s8)(random_below(10) + 10) && person_4->professionalism > 10 && person->player->current_reputation > 0x109a && person_4->player->current_reputation > 0x109a && club_squad_count < (s8)value_4) {
                                    contract->add_concern(1024);
                                }
                                if (club_squad_count < (s8)value_3 || player_count_2 < 2) {
                                    position_flags_3 = get_position_flags(person);
                                    if (position_flags_3 == get_position_flags(person_4) && (contract->get_concerns() & 512) != 0) {
                                        contract->clear_concern(512);
                                    }
                                }
                                if (club_squad_count < (s8)value_3) {
                                    result_2 = random_below(person->pressure);
                                    if (result_2 > random_below(10)) {
                                        position_flags_2 = get_position_flags(person);
                                        if (position_flags_2 == get_position_flags(person_4)) {
                                            goto L180_l;
                                        }
                                    }
                                }
                                if (player_count_2 >= 2) {
                                    goto L182_l;
                                }
                            L180_l:;
                                ;
                                if ((contract->get_concerns() & 2048) != 0) {
                                    contract->clear_concern(2048);
                                }
                            L182_l:;
                                ;
                                if (club_squad_count < (s8)value_3) {
                                    position_flags = get_position_flags(person);
                                    if (position_flags == get_position_flags(person_4)) {
                                        goto L185_l;
                                    }
                                }
                                if (player_count_2 >= 2) {
                                    goto L187_l;
                                }
                            L185_l:;
                                ;
                                if ((contract->field_45 & 0x80000000u) != 0) {
                                    contract->clear_complaint(0x80000000u);
                                }
                            L187_l:;
                                ;
                                if ((contract->get_concerns() & 1024) != 0) {
                                    if ((contract->field_45 & 0x80000000u) != 0) {
                                        contract->clear_complaint(0x80000000u);
                                    }
                                    if ((contract->get_concerns() & 2048) != 0) {
                                        contract->clear_concern(2048);
                                    }
                                    if ((contract->get_concerns() & 512) != 0) {
                                        contract->clear_concern(512);
                                    }
                                }
                            }
                        }
                        person_5++;
                        count--;
                    }
                    if ((s8)value_2 != 0 && *(s8 *)&person->year_of_birth < 35) {
                        player_2 = person->player;
                        if (player_2->current_ability > 100 && player_2->world_reputation > 0x186a && player_2->current_reputation + 750 > new_club->reputation && person->professionalism > 10 && person->loyalty > 6 && random_below(3) != 0) {
                            value = 0;
                            person_2 = 0;
                            for (left = 50; left != 0; left--) {
                                person_3 = *squad;
                                if (person_3 != 0) {
                                    player = person_3->player;
                                    if (player != 0 && person_3 != person) {
                                        current_reputation = player->current_reputation;
                                        if (current_reputation > 0x109a) {
                                            limit = current_reputation + person_3->professionalism * 20 + person_3->loyalty * 20;
                                            year_of_birth = *(s8 *)&person_3->year_of_birth;
                                            if (year_of_birth < 19) {
                                                limit -= 1500;
                                            } else if (year_of_birth < 23) {
                                                limit -= 750;
                                            } else if (year_of_birth < 28) {
                                                limit -= 250;
                                            } else if (year_of_birth < 34) {
                                                limit += 250;
                                            }
                                            result = random_below(limit);
                                            if (result > value) {
                                                value = result;
                                                person_2 = person_3;
                                            }
                                        }
                                    }
                                }
                                squad++;
                            }
                            if (person_2 != 0) {
                                add_departure_comment_news(new_club, club, person, person_2);
                            }
                        }
                    }
                }
            }
        }
    }
}
