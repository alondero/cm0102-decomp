#include "game.h"
extern "C" s32 g_00de1f54;
#pragma optimize("p", on)
namespace here {
    s8 fn_00544410(s32, s32);
}

u32 Media::choose_manager_response(Person *manager, Person *person, s32 topic)
{
    s8 *contract;
    s8 result;
    Club *club;
    s32 result_2;
    s32 result_3;
    s32 result_4;
    s32 result_5;
    Person *score;
    s32 result_6;
    s32 result_7;
    s32 result_8;
    s32 result_9;
    s32 result_10;
    s32 result_11;
    s32 shortlist_slot;
    s8 value;
    s32 result_12;
    s32 result_13;
    s32 result_14;
    s32 result_15;
    s32 result_16;
    s32 result_17;
    s32 result_18;
    s32 result_19;
    s32 result_20;
    s32 result_21;
    s32 value_2;
    s32 value_3;
    s32 result_22;
    s32 value_4;
    s32 result_23;
    s32 result_24;
    s32 result_25;
    s32 result_26;
    s8 value_5;
    s32 result_27;
    s32 result_28;
    s32 result_29;
    s8 value_6;
    s32 result_30;
    s32 result_31;
    s32 result_32;
    s32 result_33;
    s32 result_34;
    s32 result_35;
    s32 result_36;
    s32 result_37;
    s32 result_38;
    s32 result_39;
    s32 result_40;
    s32 limit;
    s32 result_41;
    s32 result_42;
    s32 value_7;
    NonPlayer *non_player;
    s32 result_43;
    s32 result_44;
    s32 result_45;
    s32 result_46;
    s32 result_47;
    s32 result_48;
    s32 result_49;
    s32 result_50;
    s32 result_51;
    s32 result_52;
    s8 professionalism;
    s32 result_53;
    s8 professionalism_2;
    s8 value_8;
    if (manager != 0 && manager->non_player != 0 && (person == 0 || person->player != 0) && manager != person) {
        club = manager->club;
        if (club == 0) {
            club = (Club *)manager->national_job_nation;
            if (club == 0) {
                goto L208_l;
            }
        }
        contract = (s8 *)contract_manager_2->find_contract_with_club(person, club);
        if (contract != 0) {
            score = manager;
            if (person != 0) {
                score = (Person *)(s32)(rate_player_for_comment(person, club, (Club *)contract, topic, 3, 0) * 5.0);
            }
            if ((s16)topic == 131) {
                value_8 = contract[79] & 240;
                if (value_8 != 16 && value_8 != 32 && (value_8 != 48 || contract[63] <= 1)) {
                    if (person->player->current_reputation < 0x1482) {
                        if (here::fn_00544410((s32)manager->non_player, manager->non_player->discipline) > 15) {
                            goto L152_l;
                        }
                    }
                    if ((s8)(contract[79] & 240) == 112 && here::fn_00544410((s32)manager->non_player, manager->non_player->discipline) > 10) {
                        goto L152_l;
                    }
                    return random_below(here::fn_00544410((s32)manager->non_player, manager->non_player->man_handling)) != 0 ? 1 : 3;
                }
            } else {
                if ((s16)topic == 130) {
                    if (is_disliked_person_of(person, manager) != 0) {
                        professionalism_2 = manager->professionalism;
                        if (professionalism_2 < 15 && random_below(professionalism_2) == 0) {
                            result_53 = random_below(here::fn_00544410((s32)manager->non_player, manager->non_player->man_handling));
                            if (result_53 < random_below(20)) {
                                goto L152_l;
                            }
                        }
                        professionalism = manager->professionalism;
                        if (professionalism > 14 && random_below(professionalism) > 10) {
                            result_52 = random_below(here::fn_00544410((s32)manager->non_player, manager->non_player->man_handling));
                            result_51 = random_below(20);
                        } else {
                            goto L208_l;
                        }
                    } else if (is_favourite_person_of(person, manager) != 0) {
                        result_50 = random_below(manager->professionalism);
                        if (result_50 < random_below(10)) {
                            result_52 = random_below(here::fn_00544410((s32)manager->non_player, manager->non_player->man_handling));
                            result_51 = random_below(15);
                        } else {
                            goto L208_l;
                        }
                    } else {
                        if (manager->temperament < 6 && manager->temperament < random_below(20)) {
                            goto L33_l;
                        }
                        result_49 = random_below(here::fn_00544410((s32)manager->non_player, manager->non_player->man_handling));
                        if (result_49 <= random_below(20)) {
                            if (manager->sportsmanship > 15 && manager->sportsmanship > random_below(10)) {
                                goto L42_l;
                            }
                            goto L208_l;
                        }
                        goto L33_l;
                    }
                } else if ((s16)topic != 31) {
                    if (is_disliked_person_of(person, manager) != 0 && (s32)score < 5) {
                        if (random_below(manager->professionalism) == 0) {
                            result_48 = random_below(here::fn_00544410((s32)manager->non_player, manager->non_player->man_handling));
                            if (result_48 < random_below(20)) {
                                return 2;
                            }
                            goto L208_l;
                        }
                        goto L208_l;
                    }
                    if (is_favourite_person_of(person, manager) != 0 && (s32)score > -5) {
                        result_47 = random_below(manager->professionalism);
                        if (result_47 < random_below(10)) {
                            result_46 = random_below(here::fn_00544410((s32)manager->non_player, manager->non_player->man_handling));
                            if (result_46 < random_below(20)) {
                                return 1;
                            }
                            goto L208_l;
                        }
                        goto L208_l;
                    }
                    if ((s16)topic != 60 && (s16)topic != 61) {
                        value_4 = (s16)topic;
                        if (value_4 >= 40 && value_4 <= 59) {
                            result_45 = random_below(person->professionalism);
                            result_44 = random_below(20);
                            non_player = manager->non_player;
                            value_7 = (s32)&non_player->man_handling;
                            if (result_45 > result_44) {
                                result_43 = random_below(here::fn_00544410((s32)non_player, *(s8 *)value_7));
                                if (result_43 <= random_below(-(s32)score + 20)) {
                                    if (random_below(here::fn_00544410((s32)manager->non_player, manager->non_player->man_handling)) == 0 && (s32)score < 10) {
                                        return 2;
                                    }
                                    goto L208_l;
                                }
                                goto L33_l;
                            }
                            result_42 = random_below(here::fn_00544410((s32)non_player, *(s8 *)value_7));
                            if (result_42 > random_below(10)) {
                                if (person->player->work_rate != 0) {
                                    result_41 = random_below(-((*(u8 *)(person->id * 79 + (s32)person_contract_index + 11) >> 7) * 20) + 40);
                                    if (random_below(*(u8 *)(person->id * 79 + (s32)person_contract_index + 10)) > result_41) {
                                        limit = 1;
                                        goto L70_l;
                                    }
                                }
                                limit = 0;
                            L70_l:;
                                ;
                                if (random_below(limit) == 0 && (s32)score < 10) {
                                    goto L152_l;
                                }
                            }
                            if (random_below(person->player->morale) == 0) {
                                goto L33_l;
                            }
                            result_52 = random_below(manager->loyalty);
                            result_51 = random_below(-(s32)score + 20);
                        } else {
                            if ((s16)topic != 0 && (s16)topic != 13 && (s16)topic != 17 && (s16)topic != 82 && (s16)topic != 35 && (s16)topic != 14 && (s16)topic != 2 && (s16)topic != 33 && (s16)topic != 34 && (s16)topic != 9 && (s16)topic != 12) {
                                if ((s16)topic != 8 && (s16)topic != 37) {
                                    if ((s16)topic == 1) {
                                        if (random_below(here::fn_00544410((s32)manager->non_player, manager->non_player->man_handling)) == 0) {
                                            result_40 = random_below(manager->temperament);
                                            if (result_40 < random_below(10)) {
                                                result_39 = random_below(manager->non_player->patience);
                                                if (result_39 < random_below(5) && random_below(here::fn_00544410((s32)manager->non_player, manager->non_player->man_handling)) == 0) {
                                                    return 2;
                                                }
                                            }
                                        }
                                        result_21 = random_below(here::fn_00544410((s32)manager->non_player, manager->non_player->man_handling) + manager->non_player->patience + manager->loyalty);
                                        result_20 = random_below(30);
                                    } else if ((s16)topic != 30 && (s16)topic != 32) {
                                        if ((s16)topic != 99 && (s16)topic != 98 && (s16)topic != 93 && (s16)topic != 63 && (s16)topic != 95 && (s16)topic != 96 && (s16)topic != 67 && (s16)topic != 92 && (s16)topic != 90 && (s16)topic != 68 && (s16)topic != 91 && (s16)topic != 66 && (s16)topic != 97 && (s16)topic != 64 && (s16)topic != 65) {
                                            if ((s16)topic != 3 && (s16)topic != 4) {
                                                if ((s16)topic == 5) {
                                                    if (random_below(manager->loyalty) != 0 && random_below(here::fn_00544410((s32)manager->non_player, manager->non_player->man_handling)) != 0 && random_below(person->professionalism) != 0) {
                                                        result_38 = random_below((s32)score);
                                                        if (result_38 > random_below(-5)) {
                                                            goto L33_l;
                                                        }
                                                    }
                                                    if (random_below(here::fn_00544410((s32)manager->non_player, manager->non_player->man_handling)) == 0) {
                                                        result_37 = random_below(person->pressure);
                                                        if (result_37 < random_below(10)) {
                                                            result_24 = random_below((s32)score);
                                                            result_23 = random_below(-5);
                                                        } else {
                                                            goto L208_l;
                                                        }
                                                    } else {
                                                        goto L208_l;
                                                    }
                                                } else if ((s16)topic == 6) {
                                                    if (random_below(manager->loyalty) != 0) {
                                                        result_36 = random_below(manager->non_player->pressing);
                                                        if (result_36 > random_below(10)) {
                                                            result_35 = random_below(person->professionalism);
                                                            if (result_35 > random_below(5)) {
                                                                result_34 = random_below(person->player->dirtiness);
                                                                if (result_34 < random_below(30)) {
                                                                    result_33 = random_below((s32)score);
                                                                    if (result_33 > random_below(-5)) {
                                                                        goto L33_l;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (random_below(here::fn_00544410((s32)manager->non_player, manager->non_player->man_handling)) == 0 && random_below(manager->non_player->pressing) == 0) {
                                                        result_32 = random_below(person->player->dirtiness);
                                                        if (result_32 > random_below(50)) {
                                                            result_24 = random_below((s32)score);
                                                            result_23 = random_below(-5);
                                                        } else {
                                                            goto L208_l;
                                                        }
                                                    } else {
                                                        goto L208_l;
                                                    }
                                                } else {
                                                    goto L208_l;
                                                }
                                            } else {
                                                result_31 = random_below(manager->non_player->discipline);
                                                if (result_31 > random_below(50) && random_below(manager->non_player->patience) == 0) {
                                                    result_30 = random_below((s32)score);
                                                    if (result_30 < random_below(-5)) {
                                                        add_disliked_person(manager, person, 1);
                                                        return 2;
                                                    }
                                                }
                                                value_6 = contract[79] & 240;
                                                if (value_6 != 0 && value_6 != 112 && value_6 != -128 && has_first_contract_flag(person, 0) == 0) {
                                                    result_29 = random_below(manager->loyalty);
                                                    if (result_29 > random_below(6)) {
                                                        result_28 = random_below(here::fn_00544410((s32)manager->non_player, manager->non_player->man_handling));
                                                        if (result_28 > random_below(6)) {
                                                            result_27 = random_below((s32)score);
                                                            if (result_27 > random_below(-5)) {
                                                                goto L33_l;
                                                            }
                                                        }
                                                    }
                                                }
                                                value_5 = contract[79] & 240;
                                                if (value_5 != 112 && value_5 != 64) {
                                                    goto L208_l;
                                                }
                                                result_26 = random_below(manager->loyalty);
                                                if (result_26 < random_below(5)) {
                                                    result_25 = random_below(manager->professionalism);
                                                    if (result_25 < random_below(5)) {
                                                        result_24 = random_below((s32)score);
                                                        result_23 = random_below(-5);
                                                    } else {
                                                        goto L208_l;
                                                    }
                                                } else {
                                                    goto L208_l;
                                                }
                                            }
                                            if (result_24 < result_23) {
                                                goto L152_l;
                                            }
                                            goto L208_l;
                                        }
                                        value_2 = 0;
                                        switch (value_4) {
                                        case 98:
                                            value_2 = -7;
                                            break;
                                        case 97:
                                            value_2 = 10;
                                            break;
                                        case 93:
                                            value_2 = 5;
                                            break;
                                        }
                                        if (random_below(manager->pressure) == 0) {
                                            value_3 = value_2 + random_below(10);
                                            value_2 = value_3 - random_below(10);
                                        }
                                        result_22 = random_below(manager->non_player->discipline);
                                        if (result_22 > random_below(-value_2 + 15)) {
                                            return 2;
                                        }
                                        result_21 = random_below(manager->ambition);
                                        result_20 = random_below(value_2 + 15);
                                    } else {
                                        result_19 = random_below(manager->temperament);
                                        if (result_19 < random_below(20)) {
                                            result_18 = random_below(manager->non_player->patience);
                                            if (result_18 < random_below(15)) {
                                                return 2;
                                            }
                                        }
                                        result_17 = random_below(manager->non_player->patience + manager->loyalty);
                                        if (result_17 > random_below(150)) {
                                            if (person->player->current_reputation > club->reputation + 500) {
                                                result_16 = random_below(manager->non_player->discipline);
                                                return result_16 < random_below(5) ? 1 : 3;
                                            }
                                            goto L42_l;
                                        }
                                        result_15 = random_below(manager->non_player->discipline);
                                        if (result_15 >= random_below(5)) {
                                            result_14 = random_below(manager->non_player->discipline);
                                            return result_14 <= random_below(20) ? 3 : 2;
                                        }
                                        goto L33_l;
                                    }
                                } else {
                                    if (random_below(manager->non_player->patience * 2) == 0) {
                                        add_disliked_person(manager, person, 1);
                                    }
                                    if (here::fn_00544410((s32)manager->non_player, manager->non_player->man_handling) < 10) {
                                        result_13 = random_below(manager->temperament);
                                        if (result_13 < random_below(10)) {
                                            result_12 = random_below(manager->non_player->patience);
                                            if (result_12 < random_below(10) && random_below(here::fn_00544410((s32)manager->non_player, manager->non_player->man_handling)) == 0) {
                                                return 2;
                                            }
                                        }
                                    }
                                    result_21 = random_below(here::fn_00544410((s32)manager->non_player, manager->non_player->man_handling) + manager->non_player->patience + manager->loyalty);
                                    result_20 = random_below(36);
                                }
                                return result_21 > result_20 ? 1 : 3;
                            }
                            value = contract[79] & 240;
                            if (value == 48 || value == 16 || value == 32) {
                                shortlist_slot = (s32)((ShortlistManager *)*(s32 *)(g_00de1f54 + 2134))->find_shortlist_slot(club, person, 0, 0);
                                if (shortlist_slot != 0 && *(s32 *)(shortlist_slot + 15) == person->id) {
                                    if ((s32)score > -10) {
                                        random_below(manager->loyalty);
                                    }
                                }
                            }
                            result_11 = random_below(here::fn_00544410((s32)manager->non_player, manager->non_player->man_handling));
                            if (result_11 < random_below(10)) {
                                result_10 = random_below(manager->temperament);
                                if (result_10 < random_below(10)) {
                                    result_9 = random_below(manager->non_player->patience);
                                    if (result_9 < random_below(10)) {
                                        result_8 = random_below(manager->loyalty);
                                        if (result_8 < random_below(10)) {
                                            result_7 = random_below((s32)score);
                                            if (result_7 < random_below(-5)) {
                                                return 2;
                                            }
                                        }
                                    }
                                }
                            }
                            result_6 = random_below(here::fn_00544410((s32)manager->non_player, manager->non_player->man_handling) + manager->non_player->patience + manager->loyalty);
                            if (result_6 > random_below(36)) {
                                result_5 = random_below((s32)score);
                                if (result_5 <= random_below(-5)) {
                                    return 3;
                                }
                                return 1;
                            }
                            goto L208_l;
                        }
                    } else {
                        result_4 = random_below(here::fn_00544410((s32)manager->non_player, manager->non_player->motivating));
                        if (result_4 > random_below(23)) {
                            result_3 = random_below(manager->non_player->patience);
                            if (result_3 < random_below(10)) {
                                goto L152_l;
                            }
                        }
                        if (random_below(manager->pressure) == 0) {
                            goto L33_l;
                        }
                        result_2 = random_below(manager->loyalty);
                        if (result_2 > random_below(40)) {
                            goto L33_l;
                        }
                        result_52 = random_below(manager->non_player->patience);
                        result_51 = random_below(50);
                    }
                } else {
                    if (has_contract_status_flags(person, club) == 0) {
                        result = contract[61];
                        if (result > random_below(100) && ((StaffContracts *)contract)->wants_to_leave() == 0 && contract[73] == 0 && random_below(3) != 0) {
                            return 1;
                        }
                        goto L208_l;
                    }
                    goto L152_l;
                }
                if (result_52 > result_51) {
                    goto L33_l;
                }
                goto L208_l;
            L42_l:;
                ;
                return 2;
            }
        L33_l:;
            ;
            return 1;
        L152_l:;
            ;
            return 2;
        }
    }
L208_l:;
    ;
    return 3;
}
