#include "game.h"
struct Words2 {
    u32 at[2];
};
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00b6b7c8;
#pragma pack(1)
struct T {
    s32 fn_0054c770(s32, s32);
};

void Awol::update_awol_returns()
{
    struct Frame {
        s32 values[2];
        s32 values_2[2];
    } frame;
    s32 item;
    Person *person;
    s8 work_rate;
    Player *player;
    s8 professionalism;
    s8 temperament;
    s8 professionalism_2;
    s32 offence_list;
    s8 result;
    Date *date;
    LinkedList *offence_list_2;
    s32 item_2;
    s8 value;
    s32 value_2;
    char *person_flags;
    s32 value_3;
    char *person_flags_2;
    s32 value_4;
    Club *club;
    Club *club_2;
    s32 unused;
    Person *person_2;
    s32 value_5;
    s8 value_6;
    s32 value_7;
    s8 work_rate_2;
    s8 professionalism_3;
    s8 result_2;
    s32 value_8;
    s32 value_9;
    Person *person_3;
    s8 temperament_2;
    s8 professionalism_4;
    s32 contract;
    s8 value_10;
    s32 result_3;
    s8 professionalism_5;
    Person *person_4;
    s8 value_11;
    s32 value_12;
    s8 temperament_3;
    s8 professionalism_6;
    s32 unfit_list;
    Date *date_2;
    LinkedList *unfit_list_2;
    s32 item_3;
    s32 count;
    LinkedList *linked_list;
    linked_list = (LinkedList *)*(s32 *)this;
    if (linked_list != 0) {
        count = 0;
        linked_list->field_a = linked_list->field_2;
        if (*(s16 *)*(s32 *)this > 0) {
            while (1) {
                item_3 = ((LinkedList *)*(s32 *)this)->next_item();
                if (item_3 != 0) {
                    *(Words2 *)(s32)frame.values_2 = *(Words2 *)(s32)&game_date;
                    if (date_later((u32)frame.values_2, item_3 + 4) == 0) {
                        count++;
                        if (count >= *(s16 *)*(s32 *)this) {
                            break;
                        }
                    } else {
                        end_awol_record(item_3);
                        break;
                    }
                } else {
                    return;
                }
            }
        }
    }
    unfit_list_2 = this->unfit_list;
    if (unfit_list_2 != 0) {
        unfit_list_2->field_a = unfit_list_2->field_2;
        unfit_list = 0;
        if (*(s16 *)this->unfit_list > 0) {
            while (1) {
                item_2 = this->unfit_list->next_item();
                if (item_2 != 0) {
                    date_2 = (Date *)(item_2 + 4);
                    *(Words2 *)(s32)frame.values_2 = *(Words2 *)(s32)&game_date;
                    if (date_later((u32)frame.values_2, ((T *)date_2)->fn_0054c770((u32)frame.values, 1)) == 0) {
                        unfit_list++;
                        if (unfit_list >= *(s16 *)this->unfit_list) {
                            break;
                        }
                    } else {
                        value_5 = *(s32 *)item_2 * 55;
                        if (*(s8 *)(item_2 + 12) != 0) {
                            person_4 = (Person *)(*(s32 *)g_00ae23bc + value_5 * 2);
                            if (*(s32 *)(*(s32 *)g_00ae23bc + value_5 * 2 + 97) != 0 && random_below(person_4->professionalism) == 0 && random_below(person_4->temperament) == 0) {
                                professionalism_6 = person_4->professionalism;
                                if (professionalism_6 > 1 && random_below(professionalism_6) == 0) {
                                    person_4->professionalism--;
                                }
                                temperament_3 = person_4->temperament;
                                if (temperament_3 > 1 && random_below(temperament_3) == 0) {
                                    person_4->temperament--;
                                }
                                if (item_2 != 0) {
                                    value_12 = *(s32 *)item_2 + (s32)this->person_flags;
                                    value_11 = *(s8 *)value_12;
                                    if (value_11 != 0) {
                                        if ((s8)(value_11 | 2) != 0) {
                                            *(s8 *)value_12 = value_11 ^ 2;
                                        }
                                        this->unfit_list->remove_matching_item((char *)item_2);
                                    }
                                }
                                check_return_fitness(person_4);
                                break;
                            }
                            if (item_2 != 0) {
                                value_3 = *(s32 *)item_2;
                                person_flags_2 = this->person_flags;
                                value_4 = (s32)person_flags_2 + value_3;
                                value = *(s8 *)((s32)person_flags_2 + value_3);
                                if (value != 0) {
                                    if ((s8)(value | 2) != 0) {
                                    } else {
                                        goto L90_l;
                                    }
                                } else {
                                    break;
                                }
                            } else {
                                break;
                            }
                        } else {
                            person_2 = (Person *)(*(s32 *)g_00ae23bc + value_5 * 2);
                            club_2 = club_of(person_2);
                            frame.values_2[0] = 0;
                            frame.values[0] = (s32)club_2->squad;
                            club = club_2;
                            do {
                                if (club == 0) {
                                    break;
                                }
                                person_3 = (Person *)*(s32 *)frame.values[0];
                                if (person_3 != 0 && person_3 != person_2 && person_3->player != 0) {
                                    contract = contract_manager_2->find_contract_with_club(person_2, club);
                                    if (contract != 0) {
                                        if ((s8)(((StaffContracts *)contract)->get_concerns() & 2) == 0) {
                                            professionalism_5 = person_3->professionalism;
                                            if (professionalism_5 > 15 && person_3->ambition > 10) {
                                                result_3 = random_below(professionalism_5);
                                                if (result_3 > random_below(30)) {
                                                    value_10 = *(s8 *)(contract + 79) & 240;
                                                    if ((value_10 == 16 || value_10 == 32) && *(s8 *)&person_3->year_of_birth > 23 && person_3->player->current_reputation > 0x1482) {
                                                        ((StaffContracts *)contract)->add_concern(2);
                                                    }
                                                }
                                            }
                                        }
                                        if (*(s8 *)&person_3->year_of_birth < 21 && person_3->player->current_reputation > 0x1482) {
                                            professionalism_4 = person_3->professionalism;
                                            if (professionalism_4 > 1 && random_below(professionalism_4) == 0) {
                                                person_3->professionalism--;
                                            }
                                            if (person_3->player->work_rate > 1 && random_below(person_3->professionalism) == 0) {
                                                person_3->player->work_rate--;
                                            }
                                            temperament_2 = person_3->temperament;
                                            if (temperament_2 > 1 && random_below(temperament_2) == 0) {
                                                person_3->temperament--;
                                            }
                                        }
                                    }
                                    club = club_2;
                                }
                                value_8 = frame.values_2[0] + 1;
                                value_9 = frame.values[0] + 4;
                                frame.values_2[0] = value_8;
                                frame.values[0] = value_9;
                            } while (value_8 < 50);
                            if (person_2->player != 0) {
                                result_2 = random_below(person_2->professionalism);
                                if (result_2 < (s8)(random_below(15) + 1)) {
                                    professionalism_3 = person_2->professionalism;
                                    if (professionalism_3 > 1 && random_below(professionalism_3) != 0) {
                                        person_2->professionalism--;
                                    }
                                    work_rate_2 = person_2->player->work_rate;
                                    if (work_rate_2 > 1 && random_below(work_rate_2) != 0) {
                                        person_2->player->work_rate--;
                                    }
                                    if (item_2 != 0) {
                                        value_7 = (s32)this->person_flags + *(s32 *)item_2;
                                        value_6 = *(s8 *)value_7;
                                        if (value_6 != 0) {
                                            if ((s8)(value_6 | 2) != 0) {
                                                *(s8 *)value_7 = value_6 ^ 2;
                                            }
                                            this->unfit_list->remove_matching_item((char *)item_2);
                                        }
                                    }
                                    check_return_fitness(person_2);
                                    if (club != 0 && person_2->player != 0) {
                                        ((Media *)(T *)g_00b6b7c8)->report_player_grievance(person_2, club, 8, 0, 0);
                                        break;
                                    }
                                    break;
                                }
                            }
                            if (item_2 != 0) {
                                value_2 = *(s32 *)item_2;
                                person_flags = this->person_flags;
                                value = *(s8 *)((s32)person_flags + value_2);
                                value_4 = (s32)person_flags + value_2;
                                if (value != 0) {
                                    if ((s8)(value | 2) == 0) {
                                        goto L90_l;
                                    }
                                } else {
                                    break;
                                }
                            } else {
                                break;
                            }
                        }
                        *(s8 *)value_4 = value ^ 2;
                    L90_l:;
                        ;
                        this->unfit_list->remove_matching_item((char *)item_2);
                        break;
                    }
                } else {
                    return;
                }
            }
        }
    }
    offence_list_2 = this->offence_list;
    if (offence_list_2 != 0) {
        offence_list = 0;
        offence_list_2->field_a = offence_list_2->field_2;
        if (*(s16 *)this->offence_list > 0) {
            while (1) {
                item = this->offence_list->next_item();
                if (item != 0) {
                    date = (Date *)(item + 8);
                    *(Words2 *)(s32)frame.values_2 = *(Words2 *)(s32)&game_date;
                    if (date_later((u32)frame.values_2, ((T *)date)->fn_0054c770((u32)frame.values, 1)) != 0) {
                        person = (Person *)(*(s32 *)g_00ae23bc + *(s32 *)item * 110);
                        if (*(s8 *)(item + 16) != 0) {
                            if (person->player != 0) {
                                if (random_below(person->professionalism) == 0) {
                                    if (random_below(person->temperament) == 0) {
                                        professionalism_2 = person->professionalism;
                                        if (professionalism_2 > 1 && random_below(professionalism_2) == 0) {
                                            person->professionalism--;
                                        }
                                        temperament = person->temperament;
                                        if (temperament > 1 && random_below(temperament) == 0) {
                                            person->temperament--;
                                        }
                                        goto L118_l;
                                    }
                                }
                            } else {
                                goto L118_l;
                            }
                        } else {
                            result = random_below(person->professionalism);
                            if (result < (s8)(random_below(5) + 1)) {
                                professionalism = person->professionalism;
                                if (professionalism > 1 && random_below(professionalism) == 0) {
                                    person->professionalism--;
                                }
                                player = person->player;
                                if (player != 0) {
                                    work_rate = player->work_rate;
                                    if (work_rate > 1 && random_below(work_rate) == 0) {
                                        person->player->work_rate--;
                                    }
                                }
                                goto L118_l;
                            }
                        }
                    }
                    offence_list++;
                    if (offence_list >= *(s16 *)this->offence_list) {
                        return;
                    }
                } else {
                    break;
                }
            }
            return;
        L118_l:;
            ;
            this->offence_list->remove_matching_item((char *)item);
        }
    }
}
