#include "game.h"
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00de1f54;
#pragma optimize("p", on)
struct T {

};

u32 TransferManager::has_room_for_staff(Club *club, TransferOffer *offer, s32 value, s32 out_reason)
{
    u8 whole_frame[512];
    Club *linked_club;
    s8 assistants;
    s8 count;
    s32 value_2;
    s8 value_3;
    s8 count_2;
    s32 coach_add;
    s8 value_4;
    s8 scouts;
    s8 count_3;
    s32 value_5;
    s8 value_6;
    s8 count_4;
    s32 physio_add;
    s8 value_7;
    s32 left_f;
    s32 total_people;
    s32 scout;
    s32 *linked_scout;
    s32 left_e;
    s32 *scout_slot;
    s8 physios;
    s8 count_5;
    s32 value_8;
    s8 value_9;
    s8 count_6;
    s32 scout_add;
    s8 value_10;
    s32 left_d;
    s32 physio;
    s32 *linked_physio;
    s32 left_c;
    s32 *physio_slot;
    s8 coaches;
    s8 count_7;
    s32 value_11;
    s8 value_12;
    s8 count_8;
    s32 assistant_add;
    s8 value_13;
    s32 left_b;
    s32 coach;
    s32 *linked_coach;
    s32 left;
    s32 *coach_slot;
    Person *released;
    Person *person;
    Person **squad;
    s32 left_2;
    s8 club_job;
    s32 item;
    LinkedList *listed_players;
    TransferManager *transfer_manager;
    Person *club_exchange_offers;
    LinkedList *offers;
    LinkedList *second_contract;
    s32 unused;
    s8 club_job_2;
    Person *contract;
    double limit;
    double number;
    s8 managers;
    s8 count_9;
    s32 change;
    s8 value_14;
    s32 left_3;
    s32 value_15;
    s32 *squad_2;
    s32 left_4;
    s32 value_16;
    s32 *count_10;
    s32 item_2;
    s8 value_17;
    LinkedList *exchange_list;
    s8 club_job_3;
    Person *person_2;
    Person *person_3;
    Person *person_4;
    s32 entry;
    s8 job;
    Person *member_copy;
    Person *member;
    Person *all_people;
    LinkedList *exchange_players;
    s8 job_2;
    Person *person_5;
    Club *own_club;
    s32 unused_2;
    s32 unused_3;
    change = 0;
    managers = 0;
    limit = 1000000.0;
    if (club == 0) {
        REPORT_ERROR(transfer_manager_source, 0x2c3b);
        return 0;
    }
    linked_club = get_linked_club(club, 0, 1);
    if (*(s32 *)club == (s32)offer->buying_club_id) {
        person_5 = (Person *)(*(s32 *)g_00ae23bc + (s32)offer->person_id * 110);
        if (club_is_5(person_5) != 0) {
            own_club = club_of(person_5);
            if (own_club == club) {
                goto L11_l;
            }
        }
        if (contract_manager_2->find_second_contract(person_5) != 0) {
            managers = 0;
            if (*(s32 *)(contract_manager_2->find_second_contract(person_5) + 4) != *(s32 *)club) {
                goto L12_l;
            }
        } else {
            goto L12_l;
        }
    L11_l:;
        ;
        managers = -1;
    L12_l:;
        ;
        if (is_player_job(offer->job) != 0) {
            managers++;
        }
        coach_add = 0;
        physio_add = 0;
        scout_add = 0;
        assistant_add = 0;
        if (is_not_player_job(offer->job) != 0) {
            job_2 = offer->job;
            if (job_2 != 8 && job_2 != 15) {
                if (job_2 == 9) {
                    physio_add = 1;
                    coach_add = 0;
                    scout_add = 0;
                    assistant_add = 0;
                } else if (job_2 == 10) {
                    scout_add = 1;
                    coach_add = 0;
                    physio_add = 0;
                    assistant_add = 0;
                } else {
                    if (job_2 != 6) {
                        coach_add = 0;
                        physio_add = 0;
                        scout_add = 0;
                        assistant_add = 0;
                        if (job_2 != 13) {
                            goto L25_l;
                        }
                    }
                    coach_add = 1;
                    physio_add = 0;
                    scout_add = 0;
                    assistant_add = 0;
                }
            } else {
                assistant_add = 1;
                coach_add = 0;
                physio_add = 0;
                scout_add = 0;
            }
        }
    L25_l:;
        ;
        count_2 = coach_add;
        value_4 = coach_add;
        assistants = coach_add;
        count_4 = physio_add;
        value_7 = physio_add;
        scouts = physio_add;
        count_6 = scout_add;
        value_10 = scout_add;
        physios = scout_add;
        count_8 = assistant_add;
        value_13 = assistant_add;
        coaches = assistant_add;
        exchange_players = offer->exchange_list;
        if (exchange_players != 0) {
            exchange_players->field_a = exchange_players->field_2;
            entry = offer->exchange_list->next_item();
            assistants = value_4;
            scouts = value_7;
            physios = value_10;
            coaches = value_13;
            if (entry != 0) {
                do {
                    all_people = (Person *)*(s32 *)g_00ae23bc;
                    member = &all_people[*(s32 *)entry];
                    member_copy = member;
                    if (is_player_job(member->club_job) != 0) {
                        managers--;
                    }
                    if (is_not_player_job(member_copy->club_job) != 0) {
                        job = member_copy->club_job;
                        if (job != 8 && job != 15) {
                            if (job == 9) {
                                count_4--;
                            } else if (job == 10) {
                                count_6--;
                            } else if (job == 6 || job == 13) {
                                count_2--;
                            }
                        } else {
                            count_8--;
                        }
                    }
                    entry = offer->exchange_list->next_item();
                } while (entry != 0);
                assistants = count_2;
                scouts = count_4;
                physios = count_6;
                coaches = count_8;
            }
        }
    } else if (offer->exchange_list != 0) {
        person_4 = (Person *)*(s32 *)g_00ae23bc;
        person_3 = &person_4[(s32)offer->person_id];
        person_2 = person_3;
        if (is_player_job(person_3->club_job) != 0) {
            change = 255;
        }
        count_9 = change;
        value_14 = change;
        managers = change;
        value_2 = 0;
        value_5 = 0;
        value_8 = 0;
        value_11 = 0;
        if (is_not_player_job(person_2->club_job) != 0) {
            club_job_3 = person_2->club_job;
            if (club_job_3 != 8 && club_job_3 != 15) {
                if (club_job_3 == 9) {
                    value_5 = 255;
                    value_2 = 0;
                    value_8 = 0;
                    value_11 = 0;
                } else if (club_job_3 == 10) {
                    value_8 = 255;
                    value_2 = 0;
                    value_5 = 0;
                    value_11 = 0;
                } else {
                    if (club_job_3 != 6) {
                        value_2 = 0;
                        value_5 = 0;
                        value_8 = 0;
                        value_11 = 0;
                        if (club_job_3 != 13) {
                            goto L56_l;
                        }
                    }
                    value_2 = 255;
                    value_5 = 0;
                    value_8 = 0;
                    value_11 = 0;
                }
            } else {
                value_11 = 255;
                value_2 = 0;
                value_5 = 0;
                value_8 = 0;
            }
        }
    L56_l:;
        ;
        count = value_2;
        value_3 = value_2;
        assistants = value_2;
        count_3 = value_5;
        value_6 = value_5;
        scouts = value_5;
        count_5 = value_8;
        value_9 = value_8;
        physios = value_8;
        count_7 = value_11;
        value_12 = value_11;
        coaches = value_11;
        exchange_list = offer->exchange_list;
        if (exchange_list != 0) {
            exchange_list->field_a = exchange_list->field_2;
            item_2 = offer->exchange_list->next_item();
            assistants = value_3;
            scouts = value_6;
            physios = value_9;
            coaches = value_12;
            managers = value_14;
            if (item_2 != 0) {
                do {
                    if (is_player_job(*(s8 *)(item_2 + 6)) != 0) {
                        count_9++;
                    }
                    if (is_not_player_job(*(s8 *)(item_2 + 6)) != 0) {
                        value_17 = *(s8 *)(item_2 + 6);
                        if (value_17 != 8 && value_17 != 15) {
                            if (value_17 == 9) {
                                count_3++;
                            } else if (value_17 == 10) {
                                count_5++;
                            } else if (value_17 == 6 || value_17 == 13) {
                                count++;
                            }
                        } else {
                            count_7++;
                        }
                    }
                    item_2 = offer->exchange_list->next_item();
                    assistants = count;
                    scouts = count_3;
                    physios = count_5;
                    coaches = count_7;
                    managers = count_9;
                } while (item_2 != 0);
            }
        }
    } else {
        goto L163_l;
    }
    if (managers > 0) {
        squad = club->squad;
        total_people = person_count;
        count_10 = (s32 *)squad;
        for (left_4 = 50; left_4 != 0; left_4--) {
            value_16 = *count_10;
            if (value_16 != 0 && *(s32 *)value_16 < total_people) {
                managers++;
            }
            count_10++;
        }
        if (linked_club != 0) {
            squad_2 = (s32 *)linked_club->squad;
            for (left_3 = 50; left_3 != 0; left_3--) {
                value_15 = *squad_2;
                if (value_15 != 0 && *(s32 *)value_15 < total_people) {
                    managers++;
                }
                squad_2++;
            }
        }
        if (managers > 50) {
            if (value != 0) {
                managers -= count_listed_players(club);
            }
            if (managers <= 50) {
                total_people = person_count;
            } else {
                if (*(s32 *)club == (s32)offer->buying_club_id && is_managed_by_human(club, 1, 1, 0, 0) == 0 && offer->exchange_list == 0) {
                    released = 0;
                    for (left_2 = 50; left_2 != 0; left_2--) {
                        person = *squad;
                        if (person != 0 && *(s32 *)person < person_count && contract_manager_2->find_second_contract(person) == 0) {
                            contract = contract_manager_2->find_contract(person);
                            if (contract != 0) {
                                club_job_2 = contract->club_job;
                                number = ((double)club_job_2 + 100.0) * (double)person->value;
                                if (number < limit && club_job_2 <= 0) {
                                    if (club_is_5(person) == 0) {
                                        second_contract = (LinkedList *)contract_manager_2->find_second_contract(person);
                                        if (second_contract == 0) {
                                            offers = (LinkedList *)((TransferManager *)(T *)g_00de1f54)->find_offers_for_player(person, second_contract, second_contract);
                                            if (offers == 0) {
                                                club_exchange_offers = ((TransferManager *)(T *)g_00de1f54)->find_club_exchange_offers(person, offers);
                                                if (club_exchange_offers == 0 && ((TransferManager *)(T *)g_00de1f54)->get_agreed_future_move(person, club_exchange_offers) == 0) {
                                                    transfer_manager = (TransferManager *)(g_00de1f54);
                                                    listed_players = (LinkedList *)&transfer_manager->listed_players;
                                                    listed_players->field_a = transfer_manager->field_92e;
                                                    item = listed_players->next_item();
                                                    if (item != 0) {
                                                        do {
                                                            if (*(s32 *)person == *(s32 *)item) {
                                                                goto L111_l;
                                                            }
                                                            item = listed_players->next_item();
                                                        } while (item != 0);
                                                    }
                                                    club_job = person->club_job;
                                                    if (club_job == 11 || club_job == 15 || club_job == 13) {
                                                        released = person;
                                                        limit = number;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    L111_l:;
                        ;
                        squad++;
                    }
                    if (released != 0) {
                        staff_records->record_contract_expiry(released);
                        release_player(released, club, 0, -1, 0);
                        total_people = person_count;
                        goto L118_l;
                    }
                }
                if (out_reason != 0) {
                    *(s16 *)out_reason = *(s32 *)club != (s32)offer->buying_club_id ? 5 : 4;
                    return 0;
                }
                return 0;
            }
        }
    } else {
        total_people = person_count;
    }
L118_l:;
    ;
    if (coaches > 0) {
        coach_slot = (s32 *)club->coaches;
        for (left = 5; left != 0; left--) {
            if (*coach_slot != 0) {
                coaches++;
            }
            coach_slot++;
        }
        if (linked_club != 0) {
            linked_coach = (s32 *)linked_club->coaches;
            for (left_b = 5; left_b != 0; left_b--) {
                coach = *linked_coach;
                if (coach != 0 && *(s32 *)coach < total_people) {
                    coaches++;
                }
                linked_coach++;
            }
        }
        if (coaches > 5) {
            goto L160_l;
        }
    }
    if (physios > 0) {
        physio_slot = (s32 *)club->physios;
        for (left_c = 3; left_c != 0; left_c--) {
            if (*physio_slot != 0) {
                physios++;
            }
            physio_slot++;
        }
        if (linked_club != 0) {
            linked_physio = (s32 *)linked_club->physios;
            for (left_d = 3; left_d != 0; left_d--) {
                physio = *linked_physio;
                if (physio != 0 && *(s32 *)physio < total_people) {
                    physios++;
                }
                linked_physio++;
            }
        }
        if (physios > 3) {
            goto L160_l;
        }
    }
    if (scouts > 0) {
        scout_slot = (s32 *)club->scouts;
        for (left_e = 7; left_e != 0; left_e--) {
            if (*scout_slot != 0) {
                scouts++;
            }
            scout_slot++;
        }
        if (linked_club != 0) {
            linked_scout = (s32 *)linked_club->scouts;
            for (left_f = 7; left_f != 0; left_f--) {
                scout = *linked_scout;
                if (scout != 0 && *(s32 *)scout < total_people) {
                    scouts++;
                }
                linked_scout++;
            }
        }
        if (scouts > 7) {
            goto L160_l;
        }
    }
    if (assistants <= 0 || club->assistant_manager == 0 && (linked_club == 0 || linked_club->assistant_manager == 0)) {
        goto L163_l;
    }
L160_l:;
    ;
    if (out_reason != 0) {
        *(s16 *)out_reason = *(s32 *)club != (s32)offer->buying_club_id ? 35 : 34;
    }
    return 0;
L163_l:;
    ;
    return 1;
}
