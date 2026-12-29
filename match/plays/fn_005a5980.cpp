#include "game.h"
struct T {
    Date add_days_to_date(s32);  // fn_0054c5b0
    Date fn_0054c770(s32);
    void post_penalty_news(s32, s32, s32, s32, s32);  // fn_005a74b0
};
struct Held6 { u8 gap[0x6]; Date date; Held6() {} ~Held6() {} };
struct Held9 { u8 gap[0x9]; Date date; Held9() {} ~Held9() {} };
extern "C" s32 g_00ad9c6c;
extern "C" s32 g_00b7431c;
#pragma optimize("p", on)
namespace here {
    s8 fn_00544410(s32, s32);
}
void before() {}

void FinlandAwards::process_contract_change(Person *person, s32 day, s32 kind)
{
    char frame__10[8];
    s32 value;
    Club *value_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s8 change_result;
    Club *club;
    Person *contract;
    s32 result;
    StaffContracts *contract_2;
    s8 year_of_birth;
    Player *player;
    s8 value_7;
    s16 value_8;
    s16 value_9;
    s8 mood;
    s32 value_10;
    s32 value_11;
    s32 value_12;
    Club *club_2;
    Person *person_2;
    Person **squad;
    s32 value_13;
    StaffContracts *contract_3;
    s8 loyalty;
    s16 current_reputation;
    Player *player_2;
    Person *chairman;
    s8 value_14;
    s8 mood_2;
    s32 value_15;
    s32 value_16;
    s16 value_17;
    s8 mood_3;
    s8 value_18;
    s16 value_19;
    Player *player_3;
    s32 value_20;
    s16 value_21;
    s32 value_22;
    ManagerManager *manager_manager_2;
    s32 value_23;
    s16 value_24;
    s32 value_25;
    ManagerManager *manager_manager_3;
    s32 value_26;
    s16 value_27;
    s32 value_28;
    ManagerManager *manager_manager_4;
    s32 value_29;
    s16 value_30;
    s32 value_31;
    s32 value_32;
    s32 value_33;
    s32 value_34;
    NonPlayer *non_player;
    Person *chairman_2;
    s16 value_35;
    s32 value_36;
    s16 value_37;
    s32 value_38;
    ManagerManager *manager_manager_5;
    s32 value_39;
    s16 value_40;
    s32 value_41;
    ManagerManager *manager_manager_6;
    s32 value_42;
    s16 value_43;
    s32 value_44;
    NonPlayer *non_player_2;
    Person *chairman_3;
    LinkedList *pending_sackings;
    s8 value_45;
    Person *manager;
    Person *manager_2;
    s32 value_46;
    s32 club_id;
    s32 club_ptr;
    s32 unused;
    s32 value_47;
    s8 value_48;
    s32 value_49;
    s32 value_50;
    Club *result_2;
    StaffContracts *club_contract;
    s8 year_of_birth_2;
    Player *player_4;
    s32 value_51;
    s32 value_52;
    s32 result_3;
    NonPlayer *non_player_3;
    Person *assistant_manager;
    s8 flag_b;
    s32 value_53;
    char *person_contract_index_2;
    s32 value_54;
    char *person_contract_index_3;
    s32 value_55;
    u8 value_56;
    s32 result_4;
    s32 value_57;
    Player *player_5;
    s32 result_5;
    s32 result_6;
    s32 determination;
    s8 value_58;
    s32 temperament;
    s32 result_7;
    s32 aggression;
    Player *player_6;
    s32 temperament_2;
    s8 professionalism;
    Player *player_7;
    s32 professionalism_2;
    s8 person_age;
    s32 value_59;
    StaffContracts *other_contract;
    Person *other_person;
    Person **squad_2;
    ContractManager *contract_manager_2_2;
    Held6 held6;
    value_13 = 1;
    if (person != 0 && person->player != 0 && person->id < person_count) {
        contract = contract_manager_2->find_contract(person);
        found_contract = contract;
        if (contract != 0) {
            club = &clubs[(s32)contract->first_name];
            value_2 = club;
            if (club != 0) {
                club_ptr = (s32)club_of(person);
                club_id = *(s32 *)club_ptr;
                contract_manager_2_2 = contract_manager_2;
                value_4 = club_id;
                club_contract = (StaffContracts *)contract_manager_2_2->find_contract_with_club(person, club);
                if (club_contract != 0) {
                    if (((s8)kind == 0 || (s8)kind == 1) && ((Awol *)(T *)g_00ad9c6c)->is_person_awol(person, 0) != 0) {
                        *(s8 *)&kind = 5;
                    }
                    change_result = is_sanction_due(person, day, kind);
                    if (change_result != 0) {
                        squad_2 = club->squad;
                        value = 50;
                        do {
                            other_person = *squad_2;
                            if (other_person != 0 && other_person != person) {
                                other_contract = (StaffContracts *)contract_manager_2->find_contract_with_club(other_person, club);
                                if (other_contract != 0 && (s8)(other_contract->get_concerns() & 2) != 0 && random_below(person->professionalism) != 0) {
                                    other_contract->clear_concern(2);
                                }
                            }
                            squad_2++;
                            value_59 = value -= 1;
                        } while (value_59 != 0);
                        person_age = person->professionalism;
                        value_58 = kind;
                        if (person_age <= 2 || value_58 != 2) {
                            if (person_age > 4 && value_58 == 1) {
                                goto L32_l;
                            }
                            if (person_age <= 2 || value_58 != 3) {
                                if (random_below(person_age) != 0) {
                                    value_58 = kind;
                                } else {
                                    ((T *)this)->post_penalty_news((s32)person, kind, 0, day, 0);
                                    club_contract->add_complaint(512, 0);
                                    player_4 = person->player;
                                    if (player_4 != 0 && player_4->current_reputation > 0x1a5e && player_4->world_reputation > 3750 && player_4->current_ability > 120) {
                                        year_of_birth_2 = *(s8 *)&person->year_of_birth;
                                        if (year_of_birth_2 > 19 && year_of_birth_2 < 34) {
                                            if (person->ambition > 15 && person->professionalism < 6 && person->loyalty < 6 && person->temperament < 6 && (club_contract->get_concerns() != 0 || club_contract->field_45 != 0) && club_contract->mood < -25 && club_contract->wants_to_leave() != 0) {
                                                result = random_below(person->loyalty + 2);
                                                if (result == 0) {
                                                    dispute_manager->add_dispute(person, club, 4, result);
                                                }
                                            }
                                            goto L256_l;
                                        }
                                    }
                                    if ((s8)(*(s8 *)&club_contract->field_45 & 32) != 0 && random_below(person->pressure) == 0 && person->loyalty < 5) {
                                        result_2 = (Club *)random_below((person->temperament + 5) * person->temperament);
                                        if (result_2 == 0) {
                                            ((Awol *)(T *)g_00ad9c6c)->send_person_awol(person, result_2, (s32)result_2);
                                        }
                                    }
                                    goto L256_l;
                                }
                            }
                        }
                        if (value_58 != 1) {
                            if (value_58 == 2) {
                                temperament_2 = person->temperament;
                                value_51 = 0;
                                flag_b = 0;
                                if (temperament_2 < (s8)day + 8) {
                                    value_51 = 0;
                                    flag_b = 0;
                                    if (random_below(temperament_2) == 0) {
                                        flag_b = 4;
                                        person->temperament++;
                                        value_51 = 0;
                                    }
                                }
                                goto L71_l;
                            }
                            if (value_58 == 3) {
                                player_6 = person->player;
                                flag_b = 0;
                                if (player_6 != 0) {
                                    aggression = player_6->aggression;
                                    flag_b = 0;
                                    if (aggression > -(s8)day + 14) {
                                        result_7 = random_below(aggression);
                                        flag_b = 0;
                                        if (result_7 > random_below(21)) {
                                            flag_b = 8;
                                            person->player->aggression--;
                                        }
                                    }
                                }
                                temperament = person->temperament;
                                value_51 = 0;
                                if (temperament < (s8)day + 10) {
                                    value_51 = 0;
                                    if (random_below(temperament) == 0) {
                                        person->temperament++;
                                        flag_b = flag_b | 4;
                                        value_51 = 0;
                                    }
                                }
                                goto L71_l;
                            }
                            value_51 = 0;
                            flag_b = 0;
                            if (value_58 == 4) {
                                determination = person->determination;
                                value_57 = (s8)day + 14;
                                flag_b = 0;
                                if (determination < value_57) {
                                    result_6 = random_below(determination);
                                    flag_b = 0;
                                    if (result_6 < random_below(21)) {
                                        result_5 = random_below(person->professionalism);
                                        flag_b = 0;
                                        if (result_5 > random_below(10)) {
                                            flag_b = 16;
                                            person->determination++;
                                        }
                                    }
                                }
                                player_5 = person->player;
                                if (player_5 != 0 && player_5->work_rate < value_57 && person->player->work_rate < random_below(21)) {
                                    result_4 = random_below(person->professionalism);
                                    if (result_4 > random_below(10)) {
                                        person->player->work_rate++;
                                        flag_b = flag_b | 2;
                                    }
                                }
                                if (person->pressure > random_below(30)) {
                                    value_55 = person->id * 79;
                                    person_contract_index_3 = person_contract_index;
                                    value_54 = value_55 + (s32)person_contract_index_3 + 10;
                                    value_56 = *(u8 *)(value_55 + (s32)person_contract_index_3 + 10);
                                    if (value_56 > 12) {
                                        value_3 = value_56;
                                        *(s8 *)value_54 = (s32)((double)value_3 * 0.5);
                                        value_51 = 1;
                                        goto L71_l;
                                    }
                                }
                                value_51 = 0;
                                if (person->pressure < random_below(10)) {
                                    person_contract_index_2 = person_contract_index;
                                    value_51 = 0;
                                    if (*(u8 *)(person->id * 79 + (s32)person_contract_index_2 + 10) < 30) {
                                        value_53 = person->id * 79 + (s32)person_contract_index_2 + 10;
                                        value_51 = 2;
                                        *(s8 *)value_53 += random_below(10) + 1;
                                    }
                                }
                            }
                            goto L71_l;
                        }
                    L32_l:;
                        ;
                        professionalism_2 = person->professionalism;
                        flag_b = 0;
                        if (professionalism_2 < (s8)day + 8) {
                            flag_b = 0;
                            if (random_below(professionalism_2) != 0) {
                                flag_b = 1;
                                person->professionalism++;
                            }
                        }
                        player_7 = person->player;
                        value_51 = 0;
                        if (player_7 != 0) {
                            value_51 = 0;
                            if (club_contract->mood < -25) {
                                value_51 = 0;
                                if (player_7->work_rate < 10) {
                                    professionalism = person->professionalism;
                                    value_51 = 0;
                                    if (professionalism < 10) {
                                        value_51 = 0;
                                        if (player_7->current_reputation > club->reputation + 250) {
                                            if (random_below(professionalism) == 0) {
                                                value_51 = 0;
                                                if (flag_b == 0) {
                                                    goto L71_l;
                                                }
                                            }
                                            person->player->work_rate++;
                                            club_contract->mood = 0;
                                            flag_b = flag_b | 2;
                                            value_51 = 0;
                                        }
                                    }
                                }
                            }
                        }
                    L71_l:;
                        ;
                        ((T *)this)->post_penalty_news((s32)person, kind, 2, day, flag_b);
                        if ((s8)value_51 != 0 && is_managed_by_human(club, 0, 1, 0, 0) != 0) {
                            assistant_manager = club->assistant_manager;
                            if (assistant_manager != 0) {
                                non_player_3 = assistant_manager->non_player;
                                if (non_player_3 != 0) {
                                    result_3 = random_below(here::fn_00544410((s32)non_player_3, non_player_3->man_handling));
                                    if (result_3 > random_below(6) + 5) {
                                        Held9 held9;
                                        value_52 = person->id;
                                        *(s32 *)&held9 = club->assistant_manager->id;
                                        *(s32 *)((u8 *)&held9 + 4) = value_52;
                                        *(s8 *)((u8 *)&held9 + 8) = value_51;
                                        ((ClubRecords2 *)((u8 *)&held9 + 9))->copy_date(&((T *)&game_date)->add_days_to_date((s16)(random_below(5) + 2)));
                                        this->awards->append_item((u32)&held9, 17);
                                    }
                                }
                            }
                        }
                    } else {
                        chairman_2 = club->chairman;
                        if (chairman_2 != 0) {
                            non_player = chairman_2->non_player;
                            if (non_player != 0) {
                                value_34 = (u8)((non_player->patience >> 2) + 5);
                                goto L102_l;
                            }
                        }
                        value_34 = 8;
                    L102_l:;
                        ;
                        value_49 = this->field_8;
                        value_50 = value_49 + club_id;
                        value_48 = *(s8 *)(value_49 + club_id);
                        if (value_48 < 100) {
                            *(s8 *)value_50 = value_48 + 1;
                        }
                        value_47 = this->field_8;
                        value_46 = value_47 + club_id;
                        if (*(s8 *)(value_47 + club_id) < 0) {
                            *(s8 *)value_46 = 0;
                        }
                        if (is_managed_by_human(club, 0, 1, 0, 0) != 0 && random_below(3) != 0) {
                            manager_2 = club->manager;
                            manager_2->loyalty -= random_below((s8)day + 1);
                            manager = club->manager;
                            if (manager->loyalty < 1) {
                                manager->loyalty = 1;
                            }
                        }
                        manager_manager_3 = manager_manager;
                        if (manager_manager_3 != 0) {
                            value_33 = club->id;
                            value_32 = value_33 * 73;
                            value_35 = *(s16 *)(value_32 + (s32)manager_manager_3->club_records + 6);
                            if (value_35 < 0x109a && (value_45 = *(s8 *)(this->field_8 + value_4), value_45 > (s8)value_34)) {
                                chairman_3 = club->chairman;
                                if (chairman_3 != 0) {
                                    non_player_2 = chairman_3->non_player;
                                    if (non_player_2 != 0) {
                                        if ((s8)kind == 0 && value_45 == (s8)value_34 + 1) {
                                            *(s32 *)((u8 *)&frame__10 + 2) = value_33;
                                            *(s8 *)&frame__10 = 1;
                                            *(s8 *)((u8 *)&frame__10 + 1) = 8;
                                            if (&frame__10 != 0) {
                                                pending_sackings = manager_manager_3->pending_sackings;
                                                if (pending_sackings != 0) {
                                                    pending_sackings->append_item((u32)&frame__10, 6);
                                                    *(s8 *)(*(s32 *)((u8 *)&frame__10 + 2) * 73 + (s32)manager_manager_3->club_records + 2) = *(s8 *)(*(s32 *)((u8 *)&frame__10 + 2) * 73 + (s32)manager_manager_3->club_records + 2) | 2;
                                                }
                                            }
                                            Message o_frame_3c(0x1784, 0);
                                            ((NewsObject *)&o_frame_3c)->set_value(0, 0);
                                            ((NewsObject *)(T *)g_00b7431c)->send_to_club((char *)&o_frame_3c, club);
                                            return;
                                        }
                                        *(s16 *)(value_32 + (s32)manager_manager_3->club_records + 6) += -(non_player_2->discipline * 100);
                                        goto L123_l;
                                    }
                                }
                                *(s16 *)(value_32 + (s32)manager_manager_3->club_records + 6) -= 500;
                            L123_l:;
                                ;
                                value_44 = club->id * 73 + (s32)manager_manager_3->club_records + 6;
                                value_43 = *(s16 *)value_44;
                                if (value_43 < 1) {
                                    value_42 = 1;
                                } else if (value_43 > 0x2710) {
                                    value_42 = 0x2710;
                                } else {
                                    value_42 = value_43;
                                }
                                *(s16 *)value_44 = value_42;
                                manager_manager_6 = manager_manager;
                                *(s16 *)(club->id * 73 + (s32)manager_manager_6->club_records + 10) -= 250;
                                value_41 = club->id * 73 + (s32)manager_manager_6->club_records + 10;
                                value_40 = *(s16 *)value_41;
                                if (value_40 < 1) {
                                    value_39 = 1;
                                } else if (value_40 > 0x2710) {
                                    value_39 = 0x2710;
                                } else {
                                    value_39 = value_40;
                                }
                                *(s16 *)value_41 = value_39;
                                manager_manager_5 = manager_manager;
                                *(s16 *)(club->id * 73 + (s32)manager_manager_5->club_records + 12) -= 250;
                                value_38 = club->id * 73 + (s32)manager_manager_5->club_records + 12;
                                value_37 = *(s16 *)value_38;
                                if (value_37 < 1) {
                                    value_36 = 1;
                                } else if (value_37 > 0x2710) {
                                    value_36 = 0x2710;
                                } else {
                                    value_36 = value_37;
                                }
                                *(s16 *)value_38 = value_36;
                                Message message(0x1784, 0);
                                ((NewsObject *)&message)->set_value(0, 0);
                                ((NewsObject *)(T *)g_00b7431c)->send_to_club((char *)&message, club);
                                return;
                            }
                            if (value_35 < 0x109a && *(s8 *)(this->field_8 + value_4) == (s8)value_34) {
                                *(s16 *)((s32)manager_manager_3->club_records + value_32 + 10) -= 100;
                                value_31 = club->id * 73 + (s32)manager_manager_3->club_records + 10;
                                value_30 = *(s16 *)value_31;
                                if (value_30 < 1) {
                                    value_29 = 1;
                                } else if (value_30 > 0x2710) {
                                    value_29 = 0x2710;
                                } else {
                                    value_29 = value_30;
                                }
                                *(s16 *)value_31 = value_29;
                                manager_manager_4 = manager_manager;
                                *(s16 *)(club->id * 73 + (s32)manager_manager_4->club_records + 12) -= 100;
                                value_28 = club->id * 73 + (s32)manager_manager_4->club_records + 12;
                                value_27 = *(s16 *)value_28;
                                if (value_27 < 1) {
                                    value_26 = 1;
                                } else if (value_27 > 0x2710) {
                                    value_26 = 0x2710;
                                } else {
                                    value_26 = value_27;
                                }
                                *(s16 *)value_28 = value_26;
                                Message message_2(0x1784, 0);
                                ((NewsObject *)&message_2)->set_value(0, 1);
                                ((NewsObject *)(T *)g_00b7431c)->send_to_club((char *)&message_2, club);
                                goto L163_l;
                            }
                        }
                        *(s16 *)(club->id * 73 + (s32)manager_manager_3->club_records + 10) -= 50;
                        value_25 = club->id * 73 + (s32)manager_manager_3->club_records + 10;
                        value_24 = *(s16 *)value_25;
                        if (value_24 < 1) {
                            value_23 = 1;
                        } else if (value_24 > 0x2710) {
                            value_23 = 0x2710;
                        } else {
                            value_23 = value_24;
                        }
                        *(s16 *)value_25 = value_23;
                        manager_manager_2 = manager_manager;
                        *(s16 *)(club->id * 73 + (s32)manager_manager_2->club_records + 12) -= 50;
                        value_22 = club->id * 73 + (s32)manager_manager_2->club_records + 12;
                        value_21 = *(s16 *)value_22;
                        if (value_21 < 1) {
                            value_20 = 1;
                        } else if (value_21 > 0x2710) {
                            value_20 = 0x2710;
                        } else {
                            value_20 = value_21;
                        }
                        *(s16 *)value_22 = value_20;
                    L163_l:;
                        ;
                        contract_2 = (StaffContracts *)contract_manager_2->find_contract_with_club(person, club);
                        if (contract_2 != 0) {
                            if (contract_2->field_45 == 0) {
                                player_3 = person->player;
                                if (player_3 == 0 || player_3->current_reputation <= person->club->reputation) {
                                    ((T *)this)->post_penalty_news((s32)person, kind, 0, day, 0);
                                    contract_2->add_complaint(512, 0);
                                    if (random_below(person->loyalty) == 0) {
                                        value_19 = (s8)day * 0xfff1;
                                        value_18 = value_19;
                                        mood_3 = contract_2->mood;
                                        value_16 = mood_3 + (s8)value_19;
                                        if (value_16 > 100) {
                                            contract_2->mood = 100;
                                            goto L237_l;
                                        }
                                    } else {
                                        value_17 = (s8)day * 0xfffb;
                                        value_18 = value_17;
                                        mood_3 = contract_2->mood;
                                        value_16 = mood_3 + (s8)value_17;
                                        if (value_16 > 100) {
                                            contract_2->mood = 100;
                                            goto L237_l;
                                        }
                                    }
                                    if (value_16 < -100) {
                                        contract_2->mood = -100;
                                        goto L237_l;
                                    }
                                    contract_2->mood = mood_3 + value_18;
                                    goto L237_l;
                                }
                            }
                            value_14 = day * 236;
                            mood_2 = contract_2->mood;
                            value_15 = mood_2 + value_14;
                            if (value_15 > 100) {
                                contract_2->mood = 100;
                            } else if (value_15 < -100) {
                                contract_2->mood = -100;
                            } else {
                                contract_2->mood = mood_2 + value_14;
                            }
                            if (random_below(person->loyalty) == 0) {
                                contract_2->add_complaint(512, 0);
                                if (random_below(person->professionalism / 2) == 0) {
                                    add_disliked_club(person, club, 1);
                                }
                                if (random_below(person->professionalism / 2) == 0) {
                                    add_disliked_person(person, club->manager, 1);
                                }
                                chairman = club->chairman;
                                if (chairman != 0 && random_below(chairman->temperament) == 0) {
                                    add_disliked_person(club->chairman, person, 1);
                                }
                                if ((s8)day == 1 && (random_below(person->professionalism) != 0 || random_below(2) != 0)) {
                                    return;
                                }
                                squad = club->squad;
                                value_5 = 50;
                                do {
                                    person_2 = *squad;
                                    if (person_2 != 0) {
                                        player_2 = person_2->player;
                                        if (player_2 != 0 && person_2 != person) {
                                            loyalty = person_2->loyalty;
                                            current_reputation = person->player->current_reputation;
                                            if (player_2->current_reputation + 1250 < current_reputation) {
                                                if (loyalty > 5) {
                                                    loyalty -= 2;
                                                } else {
                                                    loyalty--;
                                                }
                                            }
                                            if (current_reputation > 3250 && current_reputation > value_2->reputation) {
                                                if (loyalty > 5) {
                                                    loyalty -= 2;
                                                } else if (loyalty != 0) {
                                                    loyalty--;
                                                }
                                            }
                                            if (is_favourite_person_of(person, person_2) != 0) {
                                                if (loyalty <= 15) {
                                                    if (loyalty > 5) {
                                                        loyalty -= 2;
                                                    } else if (loyalty != 0) {
                                                        loyalty--;
                                                    } else {
                                                        goto L214_l;
                                                    }
                                                } else {
                                                    goto L214_l;
                                                }
                                            }
                                            if (loyalty != 0 && random_below(loyalty) != 0) {
                                                goto L220_l;
                                            }
                                        L214_l:;
                                            ;
                                            club_2 = value_2;
                                            contract_3 = (StaffContracts *)contract_manager_2->find_contract_with_club(person_2, club_2);
                                            if (contract_3 != 0) {
                                                contract_3->add_complaint(1024, 0);
                                            }
                                            if ((s8)value_13 != 0) {
                                                ((T *)this)->post_penalty_news((s32)person, kind, 1, day, 0);
                                                value_13 = 0;
                                            }
                                            if (random_below(person_2->professionalism) == 0) {
                                                add_disliked_person(person_2, club_2->manager, 1);
                                            }
                                        }
                                    }
                                L220_l:;
                                    ;
                                    squad++;
                                    value_12 = value_5 -= 1;
                                } while (value_12 != 0);
                                club = value_2;
                            } else {
                                ((T *)this)->post_penalty_news((s32)person, kind, 0, day, 0);
                                contract_2->add_complaint(512, 0);
                                if (random_below(person->loyalty) == 0) {
                                    value_9 = (s8)day * 0xfff1;
                                    value_7 = value_9;
                                    mood = contract_2->mood;
                                    value_11 = mood + (s8)value_9;
                                    if (value_11 > 100) {
                                        contract_2->mood = 100;
                                        goto L233_l;
                                    }
                                    if (value_11 < -100) {
                                        contract_2->mood = -100;
                                        goto L233_l;
                                    }
                                } else {
                                    value_8 = (s8)day * 0xfffb;
                                    value_7 = value_8;
                                    mood = contract_2->mood;
                                    value_10 = mood + (s8)value_8;
                                    if (value_10 > 100) {
                                        contract_2->mood = 100;
                                        goto L233_l;
                                    }
                                    if (value_10 < -100) {
                                        contract_2->mood = -100;
                                        goto L233_l;
                                    }
                                }
                                contract_2->mood = mood + value_7;
                            }
                        L233_l:;
                            ;
                            if ((s8)(*(s8 *)&contract_2->field_45 & 32) != 0 && random_below(person->pressure) == 0 && person->loyalty < 10) {
                                ((Awol *)(T *)g_00ad9c6c)->send_person_awol(person, 0, 0);
                            }
                        L237_l:;
                            ;
                            player = person->player;
                            if (player != 0 && player->current_reputation > 0x1a5e && player->world_reputation > 3250 && player->current_ability > 120) {
                                year_of_birth = *(s8 *)&person->year_of_birth;
                                if (year_of_birth > 19 && year_of_birth < 34 && person->ambition > 10 && person->professionalism < 10 && person->loyalty < 10 && person->temperament < 10 && (contract_2->get_concerns() != 0 || contract_2->field_45 != 0) && contract_2->mood < -25 && contract_2->wants_to_leave() != 0 && ((s8)kind == 0 || random_below(person->loyalty) == 0)) {
                                    dispute_manager->add_dispute(person, club, 3, 1);
                                }
                            }
                        }
                    }
                L256_l:;
                    ;
                    ((ClubRecords2 *)((u8 *)&held6 + 6))->copy_date(&((T *)&game_date)->fn_0054c770(day));
                    value_6 = person->id;
                    *(s8 *)((u8 *)&held6 + 4) = kind;
                    *(s8 *)((u8 *)&held6 + 5) = change_result;
                    *(s32 *)&held6 = value_6;
                    this->field_0->append_item((u32)&held6, 14);
                }
            }
        }
    }
}
