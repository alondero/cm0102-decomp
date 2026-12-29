#include "game.h"
struct T {
    s32 fn_007875e0(s32);
    s16 get_native_language_score(s32, s32);  // fn_007c6930
    void add_language_record(s32, s32, s32, s32);  // fn_007c6a30
    void remove_language_record(s32, s32);  // fn_007c6bf0
};
struct Bits0_7 {
    u8 field : 7;
};
extern "C" s32 g_00ae23a8;
extern "C" s32 g_00ae28f0;
extern "C" s32 g_00b63c98;
extern "C" s32 g_00b63d28;
extern "C" s32 g_00b7431c;
#pragma optimize("p", on)

void PlayerRegen::rebirth_as_new_player(Person *person)
{
    s8 value;
    char *flag_table;
    s32 offset;
    s32 value_2;
    Player *player;
    Player *player_2;
    s8 age;
    Club *other_club;
    Nation *nation;
    Person *chairman;
    Club *club;
    Nation *nation_2;
    s8 result;
    Player *player_3;
    s32 limit;
    s8 leadership;
    Player *player_4;
    Player *player_5;
    Player *player_6;
    Player *player_7;
    Player *player_8;
    Player *player_9;
    s8 result_2;
    Player *player_10;
    s8 leadership_2;
    Player *player_11;
    Player *player_12;
    Player *player_13;
    s8 leadership_3;
    s8 result_3;
    Player *player_14;
    s8 important_matches;
    Player *player_15;
    Player *player_16;
    Player *player_17;
    Player *player_18;
    s8 strength;
    s8 result_4;
    Player *player_19;
    s8 strength_2;
    s8 strength_3;
    s8 strength_4;
    Player *player_20;
    s8 stamina;
    s8 result_5;
    Player *player_21;
    s8 stamina_2;
    s8 stamina_3;
    s8 stamina_4;
    s8 work_rate;
    s8 result_6;
    Player *player_22;
    s8 work_rate_2;
    s8 natural_fitness;
    Player *player_23;
    s8 natural_fitness_2;
    s32 jumping;
    s8 jumping_2;
    Player *player_24;
    s8 result_7;
    s8 value_3;
    Player *player_25;
    s8 agility;
    Player *player_26;
    s8 agility_2;
    s8 pace;
    s8 acceleration;
    s8 acceleration_2;
    s8 result_8;
    Player *player_27;
    s8 acceleration_3;
    s8 acceleration_4;
    Player *player_28;
    Player *player_29;
    s32 current_ability;
    s32 result_9;
    s32 current_ability_2;
    s32 result_10;
    s32 current_ability_3;
    s32 result_11;
    Player *player_30;
    s16 world_reputation;
    Player *player_31;
    Player *player_32;
    Player *player_33;
    s32 result_12;
    double number;
    double potential_ability;
    Player *player_34;
    Player *player_35;
    double result_13;
    s16 current_reputation;
    Player *player_36;
    s16 home_reputation;
    Player *player_37;
    s16 current_reputation_2;
    Player *player_38;
    s16 home_reputation_2;
    Player *player_39;
    Player *player_40;
    s16 world_reputation_2;
    Player *player_41;
    s16 world_reputation_3;
    Player *player_42;
    s16 current_ability_4;
    Player *player_43;
    Player *player_44;
    Player *player_45;
    Player *player_46;
    double number_2;
    double potential_ability_2;
    Player *player_47;
    double result_14;
    s32 potential_ability_3;
    s32 result_15;
    s32 number_of_staff;
    Nation *nation_3;
    s8 language;
    s8 level;
    s32 value_4;
    s16 value_5;
    s16 native_language_score;
    s8 language_2;
    s32 second_nation_index;
    s32 *pool_entry;
    s32 nation_index;
    Nation *nation_4;
    Nation *nation_5;
    s32 result_16;
    Nation *nation_6;
    Nation *nation_7;
    s32 value_6;
    FogOfWar *fog_of_war_2;
    s32 value_7;
    s32 player_index;
    Player *players_2;
    flag_table = person_contract_index;
    offset = *(s32 *)person * 79;
    value = *(s8 *)(offset + (s32)flag_table + 11);
    value_2 = offset + (s32)flag_table + 11;
    if ((s8)(value & 48) != 0 && person->club == 0) {
        competition_manager->remove_from_candidates(person);
        pool_entry = (s32 *)this->player_pool;
        player_index = *pool_entry;
        nation_index = pool_entry[1];
        second_nation_index = pool_entry[2];
        remove_pooled_player(player_index);
        players_2 = players;
        value_7 = player_index * 7;
        person->classification = 2;
        person->player = (Player *)((s32)players_2 + value_7 * 10);
        *(s8 *)(*(s32 *)person * 79 + (s32)person_contract_index + 11) = *(s8 *)(*(s32 *)person * 79 + (s32)person_contract_index + 11) | 64;
        *(s8 *)(*(s32 *)person * 79 + (s32)person_contract_index + 13) = 0;
        *(s8 *)(*(s32 *)person * 79 + (s32)person_contract_index + 12) = *(s8 *)(*(s32 *)person * 79 + (s32)person_contract_index + 12) & 253;
        *(s8 *)(*(s32 *)person * 79 + (s32)person_contract_index + 11) = ((Bits0_7 *)(*(s32 *)person * 79 + (s32)person_contract_index + 11))->field;
        *(s8 *)(*(s32 *)person * 79 + (s32)person_contract_index + 12) = *(s8 *)(*(s32 *)person * 79 + (s32)person_contract_index + 12) & 254;
        *(s8 *)(*(s32 *)person * 79 + (s32)person_contract_index + 9) = -100;
        fog_of_war_2 = (FogOfWar *)*(s32 *)&fog_of_war;
        if (fog_of_war_2 != 0 && g_009cc270 != 0) {
            fog_of_war_2->clear_fog_for_person(person);
        }
        ((PlayerStats *)player_stats)->clear_player_stats(person);
        staff_records->delete_person_history(person);
        ((Discipline *)(T *)g_00ae28f0)->clear_ban_history(person);
        ((Injury *)(T *)g_00b63d28)->free_injury_history(person);
        dispute_manager->remove_dispute(person);
        ((Discipline *)(T *)g_00ae28f0)->clear_person_bans(*(s32 *)person);
        ((Injury *)(T *)g_00b63d28)->reset_player_fitness(*(s32 *)person);
        contract_manager_2->clear_first_contract(person);
        contract_manager_2->clear_second_contract(person);
        person->international_caps = 0;
        person->international_goals = 0;
        if (person->non_player != 0) {
            person->non_player = 0;
        }
        *(s8 *)(*(s32 *)person * 79 + (s32)person_contract_index + 11) = *(s8 *)(*(s32 *)person * 79 + (s32)person_contract_index + 11) & 240;
        *(s8 *)(*(s32 *)person * 79 + (s32)person_contract_index + 8) = 0;
        value_6 = nation_index * 144;
        *(s8 *)(*(s32 *)person * 79 + (s32)person_contract_index + 9) = -100;
        nation_7 = (Nation *)(g_00ae23a8 + value_6 * 2 + nation_index * 2);
        person->nation = nation_7;
        if (nation_7->number_of_staff < 100 && random_below(4) == 0) {
            result_16 = random_below(nation_count);
            nation_6 = (Nation *)(g_00ae23a8);
            nation_5 = &nation_6[result_16];
            nation_4 = nation_5;
            if (nation_5->continent != 0 && nation_4->number_of_staff < 100) {
                person->nation = nation_4;
            }
        }
        if (second_nation_index > 0 && second_nation_index < nation_count) {
            if (nation_index == g_009cf488 && random_below(100) == 0) {
                goto L20_l;
            }
            if (second_nation_index == g_009cf424 || random_below(3) == 0) {
                person->second_nation = (Nation *)(g_00ae23a8 + second_nation_index * 290);
                goto L20_l;
            }
        }
        person->second_nation = 0;
    L20_l:;
        ;
        person->first_name = pick_first_name(person->nation);
        person->second_name = pick_second_name(person->nation);
        person->common_name = pick_common_name(person->nation);
        ((HumanManager *)(T *)g_00b63c98)->remove_note_from_all_managers(person);
        language_2 = 1;
        person->joined_club.year = game_year;
        person->joined_club.day = game_date.day;
        person->club = 0;
        person->national_job_nation = 0;
        person->wage = 0;
        person->value = 0;
        do {
            ((T *)player_stats)->remove_language_record((s32)person, language_2);
            language_2++;
        } while (language_2 <= 64);
        value_5 = -(person->adaptability * 10) + 200;
        language = 1;
        do {
            native_language_score = ((T *)player_stats)->get_native_language_score((s32)person, language);
            if (native_language_score != 0 && native_language_score >= value_5) {
                level = 10;
                value_4 = (native_language_score - value_5) / 75;
                if (value_4 <= 10) {
                    level = value_4;
                }
                ((T *)player_stats)->add_language_record((s32)person, language, level, 1);
            }
            language++;
        } while (language <= 64);
        person->club_job = 11;
        person->national_job = 11;
        *(s8 *)(*(s32 *)person * 79 + (s32)person_contract_index + 11) = *(s8 *)(*(s32 *)person * 79 + (s32)person_contract_index + 11) & 207;
        nation_3 = person->nation;
        if (nation_3 != 0 && nation_3->league_selected == 0) {
            number_of_staff = nation_3->number_of_staff;
            if (number_of_staff < 350) {
                result_15 = random_below(number_of_staff);
                if (result_15 < random_below(1000)) {
                    age = random_below(5) + 23;
                } else {
                    age = random_below(7) + 17;
                }
                if (age > 20) {
                    player_47 = person->player;
                    result_14 = (double)random_below((s32)((double)player_47->potential_ability * 0.55));
                    potential_ability_2 = (double)player_47->potential_ability;
                } else {
                    if (age > 26) {
                        player_47 = person->player;
                        result_14 = (double)random_below((s32)((double)player_47->potential_ability * 0.2));
                        number_2 = (double)player_47->potential_ability * 0.6;
                        goto L43_l;
                    }
                    player_47 = person->player;
                    potential_ability_3 = player_47->potential_ability;
                    if (age > 23) {
                        result_14 = (double)random_below((s32)((double)potential_ability_3 * 0.375));
                        number_2 = (double)player_47->potential_ability * 0.425;
                        goto L43_l;
                    }
                    result_14 = (double)random_below((s32)((double)potential_ability_3 * 0.6));
                    potential_ability_2 = (double)player_47->potential_ability;
                }
                number_2 = potential_ability_2 * 0.25;
            L43_l:;
                ;
                player_47->current_ability = (s32)(result_14 + number_2);
                player_46 = person->player;
                player_46->home_reputation = random_below(750) + player_46->current_ability * 30 + 250;
                player_45 = person->player;
                if (player_45->potential_ability > 140 && player_45->current_ability > 100 && player_45->home_reputation < 0x1964) {
                    if (age > 18) {
                        if (age < 22 && random_below(4) != 0) {
                            person->player->home_reputation = (s32)((double)person->player->home_reputation * 1.2);
                        }
                    } else {
                        goto L61_l;
                    }
                }
                if (age > 18) {
                    player_43 = person->player;
                    current_ability_4 = player_43->current_ability;
                    if (current_ability_4 < 120) {
                        player_43->world_reputation = random_below(200) + player_43->current_ability * 15 + 1;
                        goto L67_l;
                    }
                    if (age > 21 && current_ability_4 > 120) {
                        player_44 = person->player;
                        player_44->world_reputation = random_below(200) + player_44->current_ability * 25 + 250;
                        goto L67_l;
                    }
                    player_42 = person->player;
                    if (current_ability_4 < 140) {
                        world_reputation_3 = random_below(200) + player_42->current_ability * 20 + 1;
                        goto L66_l;
                    }
                    world_reputation_3 = random_below(200) + player_42->current_ability * 20 + 250;
                    goto L66_l;
                }
            L61_l:;
                ;
                player_42 = person->player;
                if (player_42->current_ability < 140) {
                    world_reputation_3 = random_below(200) + player_42->current_ability * 5 + 1;
                } else {
                    world_reputation_3 = random_below(200) + player_42->current_ability * 10 + 250;
                }
            L66_l:;
                ;
                player_42->world_reputation = world_reputation_3;
            L67_l:;
                ;
                if (person->player->home_reputation < 2250) {
                    person->player->world_reputation = random_below(5) + 1;
                }
                player_41 = person->player;
                world_reputation_2 = player_41->world_reputation;
                if (player_41->home_reputation < world_reputation_2) {
                    player_41->home_reputation = world_reputation_2 + 10;
                    person->player->world_reputation = 1;
                }
                player_40 = person->player;
                player_40->current_reputation = random_below(50) + player_40->home_reputation;
                if (age > 23) {
                    player_39 = person->player;
                    home_reputation_2 = player_39->home_reputation;
                    if (home_reputation_2 < 0x1770) {
                        player_39->home_reputation = (s32)((double)home_reputation_2 * 1.35);
                    }
                    player_38 = person->player;
                    current_reputation_2 = player_38->current_reputation;
                    if (current_reputation_2 < 0x1770) {
                        player_38->current_reputation = (s32)((double)current_reputation_2 * 1.35);
                    }
                    if (person->player->current_ability < (s16)(s32)((double)person->player->current_ability * 0.65) && random_below(4) != 0) {
                        person->player->current_ability = (s32)((double)person->player->current_ability * 0.65);
                    }
                    goto L145_l;
                }
                player_37 = person->player;
                if (age < 20) {
                    if (player_37->current_ability < (s16)(s32)((double)player_37->potential_ability * 0.5) && random_below(4) != 0) {
                        person->player->current_ability = (s32)((double)person->player->potential_ability * 0.5);
                    }
                    if (age < 18) {
                        if (person->player->current_ability > 120 && random_below(150) != 0) {
                            person->player->current_ability = 120;
                        }
                        goto L145_l;
                    }
                    if (person->player->current_ability > 120 && random_below(50) != 0) {
                        person->player->current_ability = 120;
                    }
                    goto L145_l;
                }
                home_reputation = player_37->home_reputation;
                if (home_reputation < 0x1676) {
                    player_37->home_reputation = (s32)((double)home_reputation * 1.25);
                }
                player_36 = person->player;
                current_reputation = player_36->current_reputation;
                if (current_reputation < 0x1676) {
                    player_36->current_reputation = (s32)((double)current_reputation * 1.25);
                }
                if (person->player->current_ability < (s16)(s32)((double)person->player->potential_ability * 0.6) && random_below(4) != 0) {
                    person->player->current_ability = (s32)((double)person->player->potential_ability * 0.6);
                }
                if (person->player->current_ability > 140 && random_below(50) != 0) {
                    person->player->current_ability = 140;
                }
                goto L145_l;
            }
        }
        player_35 = person->player;
        if (player_35->attacker == 20) {
            result_13 = (double)random_below((s32)((double)player_35->potential_ability * 0.6));
            number = (double)player_35->potential_ability * 0.3;
        } else {
            if (player_35->defender != 20 && player_35->sweeper != 20) {
                player_34 = person->player;
                if (player_35->goalkeeper == 20) {
                    result_13 = (double)random_below((s32)((double)player_34->potential_ability * 0.5));
                    potential_ability = (double)player_34->potential_ability;
                } else {
                    result_13 = (double)random_below((s32)((double)player_34->potential_ability * 0.6));
                    potential_ability = (double)player_34->potential_ability;
                }
            } else {
                player_34 = person->player;
                result_13 = (double)random_below((s32)((double)player_34->potential_ability * 0.55));
                potential_ability = (double)player_34->potential_ability;
            }
            number = potential_ability * 0.25;
            player_35 = player_34;
        }
        player_35->current_ability = (s32)(result_13 + number);
        result_12 = random_below(250);
        player_32 = person->player;
        if (result_12 != 0) {
            player_32->home_reputation = random_below(750) + player_32->current_ability * 20 + 250;
            player_33 = person->player;
            player_33->world_reputation = random_below(20) + player_33->current_ability * 5 + 1;
        } else {
            player_32->home_reputation = random_below(750) + player_32->current_ability * 15 + 125;
            person->player->world_reputation = 1;
        }
        player_31 = person->player;
        world_reputation = player_31->world_reputation;
        if (player_31->home_reputation < world_reputation) {
            player_31->home_reputation = world_reputation + 10;
            person->player->world_reputation = 1;
        }
        player_30 = person->player;
        player_30->current_reputation = random_below(50) + player_30->home_reputation;
        result_9 = random_below(0x2710);
        if (result_9 == 0) {
            age = random_below(4) + 15;
            if (age == 15) {
                current_ability_3 = 80;
                if (person->player->current_ability > 80) {
                    result_11 = random_below(250);
                } else {
                    goto L145_l;
                }
            } else {
                current_ability_2 = 100;
                if (person->player->current_ability > 100) {
                    result_10 = random_below(150);
                    goto L128_l;
                }
                goto L145_l;
            }
        } else {
            if (result_9 < 0x1388) {
                age = random_below(3) + 16;
                if (age < 18) {
                    current_ability = 80;
                    if (person->player->current_ability <= 80 || random_below(250) == 0) {
                        goto L145_l;
                    }
                } else {
                    current_ability_3 = 100;
                    if (person->player->current_ability > 100) {
                        result_11 = random_below(150);
                        goto L122_l;
                    }
                    goto L145_l;
                }
            } else {
                if (result_9 > 0x26f7) {
                    age = random_below(6) + 21;
                    goto L145_l;
                }
                age = random_below(4) + 17;
                if (age == 17) {
                    current_ability_2 = 90;
                    if (person->player->current_ability > 90) {
                        result_10 = random_below(250);
                        goto L128_l;
                    }
                    goto L145_l;
                }
                current_ability = 110;
                if (person->player->current_ability <= 110 || random_below(150) == 0) {
                    goto L145_l;
                }
            }
            person->player->current_ability = current_ability;
            goto L145_l;
        }
    L122_l:;
        ;
        if (result_11 != 0) {
            person->player->current_ability = current_ability_3;
        }
        goto L145_l;
    L128_l:;
        ;
        if (result_10 != 0) {
            person->player->current_ability = current_ability_2;
        }
    L145_l:;
        ;
        if (is_one_of_six_nations(person->nation) == 0) {
            if (age < 25) {
                player_29 = person->player;
                if (player_29->current_ability < 120) {
                    player_29->world_reputation = 1;
                    goto L150_l;
                }
            }
            person->player->world_reputation = (s32)((double)person->player->world_reputation * 0.65);
        }
    L150_l:;
        ;
        person->date_of_birth.year = game_year - age;
        person->date_of_birth.day = random_below(365);
        person->year_of_birth = get_age_on_date(person, (u32)&game_date);
        player_28 = person->player;
        if (player_28->potential_ability > 100 && (player_28->attacker >= 15 || player_28->attacking_midfielder >= 15)) {
            if (random_below(3) != 0) {
                acceleration_4 = random_below(11) + 10;
                goto L160_l;
            }
            if (random_below(3) == 0) {
                person->player->acceleration = random_below(7) + 14;
                goto L161_l;
            }
        } else if (random_below(4) != 0) {
            person->player->acceleration = random_below(10) + 8;
            goto L161_l;
        }
        acceleration_4 = random_below(16) + 5;
    L160_l:;
        ;
        person->player->acceleration = acceleration_4;
    L161_l:;
        ;
        player_27 = person->player;
        acceleration_3 = player_27->acceleration;
        if (acceleration_3 > 15) {
            acceleration_2 = player_27->acceleration - random_below(5);
        } else {
            if (acceleration_3 < 5) {
                player_27 = person->player;
                result_8 = random_below(10);
            } else if (acceleration_3 < 10) {
                player_27 = person->player;
                result_8 = random_below(8);
            } else {
                goto L171_l;
            }
            acceleration_2 = player_27->acceleration + result_8;
        }
        player_27->acceleration = acceleration_2;
    L171_l:;
        ;
        acceleration = person->player->acceleration;
        if (acceleration > 15) {
            pace = random_below(11) + 10;
        } else {
            if (acceleration > 10) {
                person->player->pace = random_below(10) + 8;
                goto L181_l;
            }
            if (acceleration < 5) {
                pace = random_below(10) + 1;
            } else {
                if (random_below(4) != 0) {
                    person->player->pace = random_below(16) + 5;
                    goto L181_l;
                }
                pace = random_below(10) + 5;
            }
        }
        person->player->pace = pace;
    L181_l:;
        ;
        if (person->player->goalkeeper == 20 && random_below(5) != 0) {
            if (person->player->potential_ability > random_below(20) + 100) {
                person->player->agility = random_below(11) + 10;
            } else {
                person->player->agility = random_below(16) + 5;
            }
        } else {
            person->player->agility = random_below(20) + 1;
            player_26 = person->player;
            agility_2 = player_26->agility;
            if (agility_2 > 15) {
                agility = player_26->agility - random_below(6);
            } else if (agility_2 < 5) {
                player_26 = person->player;
                agility = player_26->agility + random_below(6);
            } else {
                goto L191_l;
            }
            player_26->agility = agility;
        }
    L191_l:;
        ;
        player_25 = person->player;
        value_3 = -5;
        if (player_25->defender >= 15) {
            value_3 = 0;
            if (player_25->central >= 15) {
                value_3 = 5;
            }
        } else if ((player_25->midfielder >= 15 || player_25->defensive_midfielder >= 15) && player_25->central >= 15 || player_25->goalkeeper >= 15 || player_25->attacker >= 15) {
            value_3 = 0;
        }
        result_7 = random_below(value_3 * 3);
        person->player->jumping = result_7 + random_below(20);
        player_24 = person->player;
        jumping_2 = player_24->jumping;
        if (jumping_2 < 1) {
            jumping = 1;
        } else if (jumping_2 > 20) {
            jumping = 20;
        } else {
            jumping = jumping_2;
        }
        player_24->jumping = jumping;
        person->player->natural_fitness = random_below(20) + 1;
        natural_fitness_2 = person->player->natural_fitness;
        if (natural_fitness_2 > 15) {
            player_23 = person->player;
            natural_fitness = player_23->natural_fitness - random_below(6);
        } else if (natural_fitness_2 < 8) {
            player_23 = person->player;
            natural_fitness = player_23->natural_fitness + random_below(10);
        } else {
            goto L210_l;
        }
        player_23->natural_fitness = natural_fitness;
    L210_l:;
        ;
        person->player->work_rate = random_below(20) + 1;
        if (person->player->work_rate > 15 && random_below(3) != 0) {
            player_22 = person->player;
            limit = 5;
            work_rate = player_22->work_rate - random_below(5);
        } else {
            limit = 5;
            work_rate_2 = person->player->work_rate;
            if (work_rate_2 < 5) {
                player_22 = person->player;
                result_6 = random_below(10);
            } else if (work_rate_2 < 10) {
                player_22 = person->player;
                result_6 = random_below(5);
            } else {
                goto L221_l;
            }
            work_rate = player_22->work_rate + result_6;
        }
        player_22->work_rate = work_rate;
    L221_l:;
        ;
        if (age < 18) {
            person->player->stamina = random_below(20) + 1;
            player_21 = person->player;
            stamina_4 = player_21->stamina;
            if (stamina_4 > 15) {
                stamina = player_21->stamina - random_below(8);
                goto L243_l;
            }
            if (stamina_4 >= (s8)limit) {
                if (stamina_4 < 10) {
                    player_21 = person->player;
                    result_5 = random_below(6);
                    goto L242_l;
                }
                goto L244_l;
            }
        } else {
            if (age < 24) {
                person->player->stamina = random_below(18) + 3;
                player_21 = person->player;
                stamina_3 = player_21->stamina;
                if (stamina_3 > 15) {
                    stamina = player_21->stamina - random_below(limit);
                    goto L243_l;
                }
                if (stamina_3 < (s8)limit) {
                    player_21 = person->player;
                    result_5 = random_below(10);
                    goto L242_l;
                }
                if (stamina_3 < 10) {
                    player_21 = person->player;
                    result_5 = random_below(limit);
                    goto L242_l;
                }
                goto L244_l;
            }
            person->player->stamina = random_below(15) + 6;
            player_21 = person->player;
            stamina_2 = player_21->stamina;
            if (stamina_2 > 15) {
                stamina = player_21->stamina - random_below(3);
                goto L243_l;
            }
            if (stamina_2 >= 10) {
                goto L244_l;
            }
        }
        player_21 = person->player;
        result_5 = random_below(8);
    L242_l:;
        ;
        stamina = player_21->stamina + result_5;
    L243_l:;
        ;
        player_21->stamina = stamina;
    L244_l:;
        ;
        player_20 = person->player;
        if (player_20->stamina < 10 && player_20->work_rate > 15) {
            player_20->stamina += random_below(limit);
        }
        if (age < 18) {
            person->player->strength = random_below(20) + 1;
            player_19 = person->player;
            strength_4 = player_19->strength;
            if (strength_4 > 15) {
                strength = player_19->strength - random_below(10);
                goto L267_l;
            }
            if (strength_4 < (s8)limit) {
                player_19 = person->player;
                result_4 = random_below(6);
            } else {
                goto L268_l;
            }
        } else if (age < 24) {
            person->player->strength = random_below(20) + 1;
            player_19 = person->player;
            strength_3 = player_19->strength;
            if (strength_3 > 15) {
                strength = player_19->strength - random_below(8);
                goto L267_l;
            }
            if (strength_3 < (s8)limit) {
                player_19 = person->player;
                result_4 = random_below(8);
            } else {
                goto L268_l;
            }
        } else {
            person->player->strength = random_below(20) + 1;
            player_19 = person->player;
            strength_2 = player_19->strength;
            if (strength_2 > 15) {
                strength = player_19->strength - random_below(limit);
                goto L267_l;
            }
            if (strength_2 < (s8)limit) {
                player_19 = person->player;
                result_4 = random_below(10);
            } else {
                goto L268_l;
            }
        }
        strength = player_19->strength + result_4;
    L267_l:;
        ;
        player_19->strength = strength;
    L268_l:;
        ;
        player_18 = person->player;
        if ((player_18->defender == 20 || player_18->defensive_midfielder == 20) && player_18->strength < 10) {
            player_17 = person->player;
            player_17->strength += random_below(limit);
        }
        player_16 = person->player;
        if (player_16->jumping > 15 && player_16->strength < 10) {
            player_16->strength += random_below(limit);
        }
        if (age < 24) {
            player_13 = person->player;
            if (age < 18) {
                player_13->anticipation -= random_below(40);
                player_15 = person->player;
                player_15->decisions -= random_below(40);
                important_matches = person->player->important_matches;
                if (important_matches > 15) {
                    player_14 = person->player;
                    result_3 = random_below(8);
                } else if (important_matches > 10) {
                    player_14 = person->player;
                    result_3 = random_below(limit);
                } else {
                    goto L284_l;
                }
                player_14->important_matches -= result_3;
            L284_l:;
                ;
                player_10 = person->player;
                leadership_3 = player_10->leadership;
                if (leadership_3 > 15) {
                    result_2 = random_below(10);
                } else if (leadership_3 > 10) {
                    player_10 = person->player;
                    result_2 = random_below(8);
                } else {
                    goto L299_l;
                }
            } else {
                player_13->anticipation -= random_below(20);
                player_12 = person->player;
                player_12->decisions -= random_below(20);
                player_11 = person->player;
                if (player_11->important_matches > 15) {
                    player_11->important_matches -= random_below(limit);
                }
                leadership_2 = person->player->leadership;
                if (leadership_2 > 15) {
                    player_10 = person->player;
                    result_2 = random_below(8);
                } else if (leadership_2 > 10) {
                    player_10 = person->player;
                    result_2 = random_below(limit);
                } else {
                    goto L299_l;
                }
            }
            player_10->leadership -= result_2;
        L299_l:;
            ;
            player_3 = person->player;
            if (player_3->leadership > 15) {
                result = random_below(8);
            } else {
                goto L319_l;
            }
        } else if (age > 25 && age < 29) {
            player_9 = person->player;
            if (player_9->strength < (s8)limit) {
                player_9->strength += random_below(8);
            }
            player_8 = person->player;
            if (player_8->consistency < (s8)limit) {
                player_8->consistency += random_below(8);
            }
            player_7 = person->player;
            if (player_7->stamina < (s8)limit) {
                player_7->stamina += random_below(8);
            }
            player_6 = person->player;
            player_6->anticipation -= random_below(10);
            player_5 = person->player;
            player_5->decisions -= random_below(10);
            player_4 = person->player;
            if (player_4->important_matches < (s8)limit) {
                player_4->important_matches += random_below(8);
            }
            leadership = person->player->leadership;
            if (leadership > 15) {
                player_3 = person->player;
                result = random_below(limit);
            } else if (leadership > 10) {
                player_3 = person->player;
                result = random_below(3);
            } else {
                goto L319_l;
            }
        } else {
            goto L319_l;
        }
        player_3->leadership -= result;
    L319_l:;
        ;
        if (age < 19) {
            nation_2 = person->nation;
            if (nation_2 != 0 && nation_2->league_selected != 0 && random_below(4) != 0) {
                club = find_best_youth_club(person);
                if (club != 0 && place_player_at_club(person, club) != 0) {
                    if (((T *)g_00b7431c)->fn_007875e0((s32)club) != 0) {
                        send_youth_signing_news(person, club);
                    }
                    if (person->player->potential_ability > 80) {
                        chairman = club->chairman;
                        if (chairman != 0 && chairman->non_player != 0 && chairman->non_player->interference > random_below(100)) {
                            add_favourite_person(chairman, person, 0);
                        }
                    }
                }
                goto L338_l;
            }
        }
        nation = person->nation;
        if (nation != 0 && nation->league_selected == 0 && random_below(15) != 0 || random_below(10) == 0) {
            other_club = pick_club_in_nation(person);
            if (other_club != 0) {
                place_player_at_club(person, other_club);
            }
        }
    L338_l:;
        ;
        if (person->club == 0 && age < 20) {
            player_2 = person->player;
            if (player_2->current_reputation > 1250) {
                player_2->current_reputation = 1250;
            }
            player = person->player;
            if (player->home_reputation > 1250) {
                player->home_reputation = 1250;
            }
            person->player->world_reputation = 1;
        }
        balance_player_attributes(person);
        refine_player_attributes(person);
        return;
    }
    *(s8 *)value_2 = value & 207;
}
