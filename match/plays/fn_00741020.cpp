#include "game.h"
struct T {
    void apply_comment_reaction(s32, s32, s32, float, s32, s32, s32);  // fn_00736c00
};
extern "C" s32 g_00adadfc;
#pragma optimize("p", on)

void Media::apply_player_response_effects(Person *person, Club *club, s32 topic, s32 response)
{
    float form;
    StaffContracts *contract;
    s8 age;
    Player *player;
    Player *player_2;
    u32 value;
    s32 value_2;
    double number;
    Person *chairman;
    s32 value_3;
    s32 count;
    s8 result;
    Person *person_2;
    Person **squad;
    Person *other;
    s8 loyalty;
    s32 result_2;
    s32 value_4;
    s16 value_5;
    s32 value_6;
    ManagerManager *manager_manager_2;
    s32 value_7;
    s16 value_8;
    s32 value_9;
    ManagerManager *manager_manager_3;
    s32 value_10;
    s16 value_11;
    s32 value_12;
    ManagerManager *manager_manager_4;
    s32 value_13;
    s16 value_14;
    s32 value_15;
    ManagerManager *manager_manager_5;
    s32 count_2;
    Person *person_3;
    Person **squad_2;
    s32 result_3;
    s32 result_4;
    s8 loyalty_2;
    s32 result_5;
    s32 value_16;
    s16 value_17;
    s32 value_18;
    ManagerManager *manager_manager_6;
    s32 value_19;
    s16 value_20;
    s32 value_21;
    ManagerManager *manager_manager_7;
    s32 value_22;
    s16 value_23;
    s32 value_24;
    ManagerManager *manager_manager_8;
    s32 value_25;
    s16 value_26;
    s32 value_27;
    ManagerManager *manager_manager_9;
    s32 left;
    s8 result_6;
    Person *person_4;
    Person **squad_3;
    s8 result_7;
    s32 value_28;
    s8 temperament;
    s8 professionalism;
    s8 professionalism_2;
    s32 value_29;
    s16 value_30;
    char *text;
    ManagerManager *manager_manager_10;
    s32 value_31;
    s32 value_32;
    s32 value_33;
    s32 does_club_favour_person_2;
    StaffContracts *contract_2;
    s32 result_8;
    s8 loyalty_3;
    s8 work_rate;
    s8 determination;
    s8 pressure;
    s32 result_9;
    s8 professionalism_3;
    s32 value_34;
    s16 value_35;
    s32 value_36;
    ManagerManager *manager_manager_11;
    s32 value_37;
    s32 does_club_favour_person_3;
    s16 value_38;
    char *text_2;
    ManagerManager *manager_manager_12;
    s32 value_39;
    s32 value_40;
    s32 value_41;
    s16 value_42;
    s32 value_43;
    ManagerManager *manager_manager_13;
    s32 value_44;
    CompStats *comp_stats;
    Competition *division;
    comp_stats = 0;
    number = 0.5;
    if (club != 0 && person != 0) {
        other = club->manager;
        if (other != 0 && other->non_player != 0) {
            contract = (StaffContracts *)contract_manager_2->find_contract(person);
            if (contract != 0) {
                if (is_human_club(club) == 0) {
                    division = club->division;
                    if (division == 0 || *(s32 *)(g_00adadfc + division->id * 4) == 0) {
                        return;
                    }
                }
                if (is_human_club(club) == 0) {
                    comp_stats = (CompStats *)*(s32 *)(*(s32 *)(g_00adadfc + club->division->id * 4) + 8);
                    if (comp_stats == 0) {
                        return;
                    }
                }
                age = *(s8 *)&person->year_of_birth;
                chairman = club->chairman;
                if (chairman != 0) {
                    number = (double)(chairman->ambition - 10) * 0.05 + 1.0;
                }
                if (comp_stats != 0) {
                    form = comp_stats->get_club_stat(club, 3);
                } else {
                    form = 0.0;
                }
                if ((s16)topic == 37) {
                    value_44 = (s8)response;
                    switch (value_44) {
                    case 3:
                        manager_manager_13 = manager_manager;
                        *(s16 *)(club->id * 73 + (s32)manager_manager_13->club_records + 8) -= 100;
                        value_43 = club->id * 73 + (s32)manager_manager_13->club_records + 8;
                        value_42 = *(s16 *)value_43;
                        if (value_42 < 1) {
                            value_41 = 1;
                        } else if (value_42 > 0x2710) {
                            value_41 = 0x2710;
                        } else {
                            value_41 = value_42;
                        }
                        *(s16 *)value_43 = value_41;
                        manager_manager_12 = manager_manager;
                        *(s16 *)(club->id * 73 + (s32)manager_manager_12->club_records + 6) -= 50;
                        value_39 = club->id * 73;
                        text_2 = manager_manager_12->club_records;
                        value_40 = value_39 + (s32)text_2 + 6;
                        value_38 = *(s16 *)(value_39 + (s32)text_2 + 6);
                        if (value_38 < 1) {
                            *(s16 *)value_40 = 1;
                            return;
                        }
                        if (value_38 > 0x2710) {
                            *(s16 *)value_40 = 0x2710;
                            return;
                        }
                        *(s16 *)value_40 = value_38;
                        return;
                    case 2:
                        contract_2 = (StaffContracts *)contract_manager_2->find_contract(person);
                        does_club_favour_person_3 = does_club_favour_person(person, club);
                        manager_manager_11 = manager_manager;
                        value_37 = club->id * 73 + (s32)manager_manager_11->club_records + 8;
                        if (does_club_favour_person_3 != 0) {
                            *(s16 *)value_37 -= 50;
                        } else {
                            *(s16 *)value_37 += 200;
                        }
                        value_36 = club->id * 73 + (s32)manager_manager_11->club_records + 8;
                        value_35 = *(s16 *)value_36;
                        if (value_35 < 1) {
                            value_34 = 1;
                        } else if (value_35 > 0x2710) {
                            value_34 = 0x2710;
                        } else {
                            value_34 = value_35;
                        }
                        *(s16 *)value_36 = value_34;
                        professionalism_3 = person->professionalism;
                        if (professionalism_3 > 10 && professionalism_3 > random_below(20)) {
                            add_player_comment_news(person, club, 37);
                            return;
                        }
                        if (professionalism_3 < 6) {
                            if (contract_2 != 0) {
                                result_9 = random_below(person->pressure);
                                if (result_9 < random_below(10)) {
                                    contract_2->add_concern(2048);
                                    goto L53_l;
                                }
                            }
                            pressure = person->pressure;
                            if (pressure < 20 && random_below(pressure) == 0) {
                                person->pressure++;
                            }
                            determination = person->determination;
                            if (determination < 20 && random_below(determination) == 0) {
                                person->determination++;
                            }
                            work_rate = person->player->work_rate;
                            if (work_rate < 20 && random_below(work_rate) == 0) {
                                person->player->work_rate++;
                            }
                        L53_l:;
                            ;
                            adjust_player_morale(person, -10, 1);
                            if (contract_2->wants_to_leave() != 0) {
                                loyalty_3 = person->loyalty;
                                if (loyalty_3 > 1) {
                                    result_8 = random_below(loyalty_3);
                                    if (result_8 < random_below(25)) {
                                        person->loyalty--;
                                    }
                                }
                                if (random_below(person->loyalty) == 0) {
                                    add_disliked_person(person, other, 1);
                                    if (random_below(person->pressure) == 0) {
                                        contract_2->add_complaint(8, 0);
                                        contract_2->add_complaint(0x2000, 0);
                                        return;
                                    }
                                    contract_2->add_complaint(8, 0);
                                    return;
                                }
                            }
                        }
                        break;
                    case 1:
                        does_club_favour_person_2 = does_club_favour_person(person, club);
                        manager_manager_10 = manager_manager;
                        value_33 = club->id * 73 + (s32)manager_manager_10->club_records + 8;
                        if (does_club_favour_person_2 != 0) {
                            *(s16 *)value_33 += 200;
                        } else {
                            *(s16 *)value_33 -= 50;
                        }
                        value_31 = club->id * 73;
                        text = manager_manager_10->club_records;
                        value_32 = value_31 + (s32)text + 8;
                        value_30 = *(s16 *)(value_31 + (s32)text + 8);
                        if (value_30 < 1) {
                            value_29 = 1;
                        } else if (value_30 > 0x2710) {
                            value_29 = 0x2710;
                        } else {
                            value_29 = value_30;
                        }
                        *(s16 *)value_32 = value_29;
                        professionalism_2 = person->professionalism;
                        if (professionalism_2 < 10 && random_below(professionalism_2) < 5) {
                            professionalism = person->professionalism;
                            if (professionalism > 1 && random_below(professionalism) != 0) {
                                person->professionalism--;
                            }
                            temperament = person->temperament;
                            if (temperament > 1 && random_below(temperament) != 0) {
                                person->temperament--;
                            }
                        }
                        adjust_player_morale(person, 10, 1);
                        if (random_below(person->temperament) != 0 && is_disliked_person_of(person, other) != 0) {
                            remove_disliked_person(person, other);
                        }
                        if (random_below(person->pressure) != 0 && (contract->get_concerns() & 2048) != 0) {
                            contract->clear_concern(2048);
                            return;
                        }
                        break;
                    }
                } else if ((s16)topic == 31) {
                    value_28 = (s8)response;
                    switch (value_28) {
                    default:
                        squad_3 = club->squad;
                        for (left = 50; left != 0; left--) {
                            person_4 = *squad_3;
                            if (person_4 == person) {
                                result_7 = random_below(8);
                                adjust_player_morale(person_4, (s8)(result_7 - random_below(8)), 1);
                            } else if (person_4 != 0 && person_4->player != 0 && person_4->id < person_count) {
                                result_6 = random_below(5);
                                adjust_player_morale(person_4, (s8)(result_6 - random_below(5)), 1);
                            }
                            squad_3++;
                        }
                        return;
                    case 2:
                        squad_2 = club->squad;
                        count_2 = 50;
                        while (count_2 != 0) {
                            person_3 = *squad_2;
                            if (person_3 == person) {
                                if (does_club_favour_person(person, club) != 0) {
                                    manager_manager_9 = manager_manager;
                                    *(s16 *)(club->id * 73 + (s32)manager_manager_9->club_records + 8) -= 500;
                                    value_27 = club->id * 73 + (s32)manager_manager_9->club_records + 8;
                                    value_26 = *(s16 *)value_27;
                                    if (value_26 < 1) {
                                        value_25 = 1;
                                    } else if (value_26 > 0x2710) {
                                        value_25 = 0x2710;
                                    } else {
                                        value_25 = value_26;
                                    }
                                    *(s16 *)value_27 = value_25;
                                    manager_manager_7 = manager_manager;
                                    *(s16 *)(club->id * 73 + (s32)manager_manager_7->club_records + 6) -= 200;
                                } else if (does_club_dislike_person(person, club) != 0) {
                                    manager_manager_8 = manager_manager;
                                    *(s16 *)(club->id * 73 + (s32)manager_manager_8->club_records + 8) += 500;
                                    value_24 = club->id * 73 + (s32)manager_manager_8->club_records + 8;
                                    value_23 = *(s16 *)value_24;
                                    if (value_23 < 1) {
                                        value_22 = 1;
                                    } else if (value_23 > 0x2710) {
                                        value_22 = 0x2710;
                                    } else {
                                        value_22 = value_23;
                                    }
                                    *(s16 *)value_24 = value_22;
                                    manager_manager_7 = manager_manager;
                                    *(s16 *)(club->id * 73 + (s32)manager_manager_7->club_records + 6) += 200;
                                } else {
                                    goto L122_l;
                                }
                                value_21 = club->id * 73 + (s32)manager_manager_7->club_records + 6;
                                value_20 = *(s16 *)value_21;
                                if (value_20 < 1) {
                                    value_19 = 1;
                                } else if (value_20 > 0x2710) {
                                    value_19 = 0x2710;
                                } else {
                                    value_19 = value_20;
                                }
                                *(s16 *)value_21 = value_19;
                            L122_l:;
                                ;
                                if (is_favourite_person_of(person, club->chairman) != 0) {
                                    manager_manager_6 = manager_manager;
                                    *(s16 *)(club->id * 73 + (s32)manager_manager_6->club_records + 6) -= 500;
                                } else if (is_disliked_person_of(person, club->chairman) != 0) {
                                    manager_manager_6 = manager_manager;
                                    *(s16 *)(club->id * 73 + (s32)manager_manager_6->club_records + 6) += 200;
                                } else {
                                    goto L132_l;
                                }
                                value_18 = club->id * 73 + (s32)manager_manager_6->club_records + 6;
                                value_17 = *(s16 *)value_18;
                                if (value_17 < 1) {
                                    value_16 = 1;
                                } else if (value_17 > 0x2710) {
                                    value_16 = 0x2710;
                                } else {
                                    value_16 = value_17;
                                }
                                *(s16 *)value_18 = value_16;
                            L132_l:;
                                ;
                                if (contract->wants_to_leave() == 0) {
                                    adjust_player_morale(person, -10, 1);
                                    result_5 = random_below(person->loyalty);
                                    if (result_5 < random_below(25)) {
                                        loyalty_2 = person->loyalty;
                                        if (loyalty_2 > 1 && random_below(loyalty_2) == 0) {
                                            person->loyalty--;
                                        }
                                        add_disliked_person(person, other, 1);
                                    }
                                } else {
                                    adjust_player_morale(person, 10, 1);
                                }
                            } else if (person_3 != 0 && person_3->player != 0 && person_3->id < person_count) {
                                if (is_favourite_person_of(person, person_3) != 0) {
                                    adjust_player_morale(person_3, (s8)(person_3->professionalism / 2 - 15), 1);
                                } else if (is_disliked_person_of(person, person_3) != 0) {
                                    adjust_player_morale(person_3, 10, 1);
                                } else {
                                    result_4 = random_below(person_3->ambition);
                                    if (result_4 > random_below(20)) {
                                        result_3 = random_below(person_3->professionalism);
                                        if (result_3 < random_below(20)) {
                                            adjust_player_morale(person_3, -5, 1);
                                        }
                                    }
                                }
                            }
                            squad_2++;
                            count_2--;
                        }
                        return;
                    case 1:
                        squad = club->squad;
                        count = 50;
                        while (count != 0) {
                            person_2 = *squad;
                            if (person_2 == person) {
                                if (does_club_favour_person(person, club) != 0) {
                                    manager_manager_5 = manager_manager;
                                    *(s16 *)(club->id * 73 + (s32)manager_manager_5->club_records + 8) += 200;
                                    value_15 = club->id * 73 + (s32)manager_manager_5->club_records + 8;
                                    value_14 = *(s16 *)value_15;
                                    if (value_14 < 1) {
                                        value_13 = 1;
                                    } else if (value_14 > 0x2710) {
                                        value_13 = 0x2710;
                                    } else {
                                        value_13 = value_14;
                                    }
                                    *(s16 *)value_15 = value_13;
                                    manager_manager_3 = manager_manager;
                                    *(s16 *)(club->id * 73 + (s32)manager_manager_3->club_records + 6) += 100;
                                } else if (does_club_dislike_person(person, club) != 0) {
                                    manager_manager_4 = manager_manager;
                                    *(s16 *)(club->id * 73 + (s32)manager_manager_4->club_records + 8) -= 100;
                                    value_12 = club->id * 73 + (s32)manager_manager_4->club_records + 8;
                                    value_11 = *(s16 *)value_12;
                                    if (value_11 < 1) {
                                        value_10 = 1;
                                    } else if (value_11 > 0x2710) {
                                        value_10 = 0x2710;
                                    } else {
                                        value_10 = value_11;
                                    }
                                    *(s16 *)value_12 = value_10;
                                    manager_manager_3 = manager_manager;
                                    *(s16 *)(club->id * 73 + (s32)manager_manager_3->club_records + 6) -= 100;
                                } else {
                                    goto L180_l;
                                }
                                value_9 = club->id * 73 + (s32)manager_manager_3->club_records + 6;
                                value_8 = *(s16 *)value_9;
                                if (value_8 < 1) {
                                    value_7 = 1;
                                } else if (value_8 > 0x2710) {
                                    value_7 = 0x2710;
                                } else {
                                    value_7 = value_8;
                                }
                                *(s16 *)value_9 = value_7;
                            L180_l:;
                                ;
                                if (is_favourite_person_of(person, club->chairman) != 0) {
                                    manager_manager_2 = manager_manager;
                                    *(s16 *)(club->id * 73 + (s32)manager_manager_2->club_records + 6) += 250;
                                } else if (is_disliked_person_of(person, club->chairman) != 0) {
                                    manager_manager_2 = manager_manager;
                                    *(s16 *)(club->id * 73 + (s32)manager_manager_2->club_records + 6) -= 250;
                                } else {
                                    goto L190_l;
                                }
                                value_6 = club->id * 73 + (s32)manager_manager_2->club_records + 6;
                                value_5 = *(s16 *)value_6;
                                if (value_5 < 1) {
                                    value_4 = 1;
                                } else if (value_5 > 0x2710) {
                                    value_4 = 0x2710;
                                } else {
                                    value_4 = value_5;
                                }
                                *(s16 *)value_6 = value_4;
                            L190_l:;
                                ;
                                if (contract->wants_to_leave() != 0) {
                                    adjust_player_morale(person, -10, 1);
                                    result_2 = random_below(person->loyalty);
                                    if (result_2 < random_below(25)) {
                                        loyalty = person->loyalty;
                                        if (loyalty > 1 && random_below(loyalty) == 0) {
                                            person->loyalty--;
                                        }
                                        add_disliked_person(person, other, 1);
                                        if (random_below(person->pressure) == 0) {
                                            contract->add_complaint(8, 0);
                                            contract->add_complaint(0x2000, 0);
                                        } else {
                                            contract->add_complaint(8, 0);
                                        }
                                    }
                                } else {
                                    adjust_player_morale(person, 10, 1);
                                }
                            } else if (person_2 != 0 && person_2->player != 0 && person_2->id < person_count) {
                                if (is_favourite_person_of(person, person_2) != 0) {
                                    adjust_player_morale(person_2, 10, 1);
                                } else if (is_disliked_person_of(person, person_2) != 0) {
                                    adjust_player_morale(person_2, -5, 1);
                                } else {
                                    result = random_below(5);
                                    adjust_player_morale(person_2, (s8)(result - random_below(5)), 1);
                                }
                            }
                            squad++;
                            count--;
                        }
                        return;
                    }
                } else if ((s16)topic == 32) {
                    value_3 = (s8)response;
                    switch (value_3) {
                    case 2:
                        if (does_club_dislike_person(person, club) != 0) {
                            change_fan_confidence(club, person, 32, 3000, response);
                        }
                        if (is_disliked_person_of(person, club->chairman) != 0) {
                            change_board_confidence(club, person, 32, (s32)(number * 3000.0), response, 0);
                        }
                        ((T *)this)->apply_comment_reaction((s32)club, 32, 128, form, response, 0, (s32)person);
                        return;
                    case 1:
                        if (does_club_favour_person(person, club) != 0) {
                            change_fan_confidence(club, person, 32, 500, response);
                        } else if (does_club_dislike_person(person, club) != 0) {
                            change_fan_confidence(club, person, 32, -1500, response);
                        } else {
                            change_fan_confidence(club, person, 32, -500, response);
                        }
                        if (is_favourite_person_of(person, club->chairman) != 0) {
                            change_board_confidence(club, person, 32, (s32)(number * 1000.0 - 2000.0), response, 0);
                        } else if (is_disliked_person_of(person, club->chairman) != 0) {
                            change_board_confidence(club, person, 32, (s32)(number * -1000.0 - 2000.0), response, 0);
                        } else {
                            change_board_confidence(club, person, 32, -2000, response, 0);
                        }
                        ((T *)this)->apply_comment_reaction((s32)club, 32, 256, form, response, 0, (s32)person);
                        return;
                    }
                } else {
                    value_2 = (s8)response;
                    switch (value_2) {
                    case 3:
                        ((T *)this)->apply_comment_reaction((s32)club, topic, 1028, form, response, 0, (s32)person);
                        return;
                    case 2:
                        value = (s16)topic;
                        switch ((s32)value) {
                        case 3:
                        case 4:
                        case 12:
                        case 16:
                        case 35:
                            player_2 = person->player;
                            if (player_2 != 0 && player_2->current_reputation > 0x1a5e && player_2->world_reputation > 3750 && player_2->current_ability > 120 && age > 19 && age < 34 && person->ambition > 10 && person->professionalism < 6 && person->pressure > 10 && (person->loyalty < 6 || person->temperament < 6) && (contract->get_concerns() != 0 || contract->field_45 != 0) && contract->mood < -25 && contract->wants_to_leave() != 0 && random_below(person->loyalty) == 0) {
                                if (random_below(4) != 0) {
                                    dispute_manager->add_dispute(person, club, 4, 0);
                                } else {
                                    dispute_manager->add_dispute(person, club, 4, 1);
                                }
                            }
                            break;
                        case 0:
                        case 1:
                        case 2:
                        case 5:
                        case 6:
                        case 9:
                        case 11:
                        case 13:
                        case 14:
                        case 15:
                        case 17:
                        case 18:
                        case 19:
                            player = person->player;
                            if (player != 0 && player->current_reputation > 0x1a5e && (player->world_reputation > 3750 || contract->happiness == 100) && player->current_ability > 120 && age > 19 && age < 34 && person->ambition > 10 && person->professionalism < 10 && person->loyalty < 6 && person->temperament < 10 && (contract->get_concerns() != 0 || contract->field_45 != 0) && contract->mood < -25 && contract->wants_to_leave() != 0 && random_below(person->loyalty) == 0) {
                                if (random_below(4) != 0) {
                                    dispute_manager->add_dispute(person, club, 4, 0);
                                } else {
                                    dispute_manager->add_dispute(person, club, 4, 1);
                                }
                            }
                            break;
                        }
                        ((T *)this)->apply_comment_reaction((s32)club, topic, 1152, form, response, 0, (s32)person);
                        return;
                    case 1:
                        ((T *)this)->apply_comment_reaction((s32)club, topic, 1280, form, response, 0, (s32)person);
                        break;
                    }
                }
            }
        }
    }
}
