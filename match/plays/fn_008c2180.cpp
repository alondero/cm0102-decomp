#include "game.h"
struct T {
    void fn_008c6db0(s32);
};
struct Held1d { u8 gap[0x1d]; Date date; Held1d() {} ~Held1d() {} };
struct Bits0_6 {
    u8 field : 6;
};
extern "C" s32 g_00ad9c6c;
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae28f0;
SLOT(1, V4_0, void, (s32));
SLOT(2, V8_1, void, (s32));
SLOT(8, V20_4, void, (s32, s32, s32, s32));
namespace here {
    void fn_00540980(s32, s32);
}
void before() {}

void TransferManager::agree_player_terms(Person *person, s32 idx, StaffContracts *contract, s8 squad_status, LinkedList *list)
{
    Club *club[2];
    u8 text[8];
    TransferOffer *offer;
    Club *selling_club;
    s32 unused;
    s32 unused_2;
    s32 value;
    s32 club_index;
    s32 value_2;
    s8 value_3;
    s32 person_id;
    char *person_flags;
    s32 value_4;
    s32 item;
    s32 value_5;
    s8 value_6;
    LinkedList *linked_list;
    s8 status;
    PersonName *common_name;
    PersonName *second_name;
    PersonName *first_name;
    s32 is_human;
    s32 found_rules;
    s32 *slot;
    s8 i;
    Nation *nation;
    s8 flag_byte;
    s32 player_index;
    char *flags;
    s32 flag_ptr;
    s32 entry_id;
    s32 other_offer;
    s8 other_stage;
    LinkedList *linked_offers;
    s8 stage;
    s32 item_2;
    Club *club_2;
    s32 unused_3;
    s32 unused_4;
    LinkedList *exchange_list;
    Person *person_2;
    s32 rules;
    s32 *rules_slot;
    s8 count;
    Nation *nation_key;
    s32 person_id_2;
    Person *person_3;
    s32 entry;
    LinkedList *exchange_list_2;
    Person *old_contract;
    s32 player_id;
    if (idx < 0) {
        REPORT_ERROR(transfer_manager_source, 3596);
        return;
    }
    if (idx >= this->offer_total) {
        REPORT_ERROR(transfer_manager_source, 3601);
        return;
    }
    offer = (TransferOffer *)((s32 *)*(s32 *)this)[idx];
    if (offer != 0) {
        player_id = (s32)&offer->person_id;
        offer->refusal_count = 0;
        if (*(s32 *)person == *(s32 *)player_id) {
            club_index = (s32)offer->buying_club_id;
            offer->field_10 = 2;
            offer->job = squad_status;
            value = club_index * 145;
            value_2 = (s32)clubs + club_index;
            *(s8 *)&text[4] = 2;
            selling_club = (Club *)(value_2 + value * 4);
            old_contract = contract_manager_2->find_contract(person);
            found_contract = old_contract;
            if (old_contract != 0 && ((Bits0_6 *)(s32)&old_contract->nation_contract_expires.leap)->field != 5) {
                club[0] = &clubs[(s32)old_contract->first_name];
            } else {
                club[0] = 0;
            }
        } else {
            exchange_list_2 = offer->exchange_list;
            if (exchange_list_2 == 0) {
                REPORT_ERROR(transfer_manager_source, 3661);
            } else {
                exchange_list_2->field_a = exchange_list_2->field_2;
                entry = offer->exchange_list->next_item();
                if (entry != 0) {
                    do {
                        if (*(s32 *)entry == *(s32 *)person) {
                            *(s8 *)(entry + 4) = 2;
                            *(s8 *)(entry + 6) = squad_status;
                            person_id_2 = (s32)offer->person_id;
                            person_3 = (Person *)*(s32 *)g_00ae23bc;
                            *(s8 *)&text[4] = 2;
                            selling_club = club_of(&person_3[person_id_2]);
                            club[0] = &clubs[(s32)offer->buying_club_id];
                            goto L24_l;
                        }
                        entry = offer->exchange_list->next_item();
                    } while (entry != 0);
                }
            }
            selling_club = (Club *)*(s32 *)text;
        }
    L24_l:;
        ;
        if (offer->loan_flag == 1) {
            *(s32 *)text = 0;
            if (count_club_squad(selling_club, 0, 0) + 1 > 50) {
                *(s32 *)text = 4;
            } else {
                nation_key = selling_club->nation;
                count = 0;
                rules_slot = (s32 *)((s32)this + 2220);
                while (count < 28) {
                    if (*(s32 *)(*rules_slot + 10) == (s32)nation_key) {
                        rules = *rules_slot;
                        *(s32 *)&text[4] = rules;
                        if (rules != 0) {
                            ((V20_4 *)rules)->call((s32)&clubs[(s32)offer->buying_club_id], *(s32 *)g_00ae23bc + (s32)offer->person_id * 110, 0, (u32)text);
                            break;
                        }
                        break;
                    }
                    rules_slot++;
                    count++;
                }
                if ((s16)*(s32 *)text == 0) {
                    post_loan_date_news(offer, contract);
                    nation = clubs[(s32)offer->buying_club_id].nation;
                    i = 0;
                    slot = (s32 *)((s32)this + 2220);
                    while (i < 28) {
                        if (*(s32 *)(*slot + 10) == (s32)nation) {
                            found_rules = *slot;
                            if (found_rules != 0) {
                                if (offer->loan_flag == 0) {
                                    ((V4_0 *)found_rules)->call((s32)offer);
                                    break;
                                }
                                ((V8_1 *)found_rules)->call((s32)offer);
                                break;
                            }
                            break;
                        }
                        slot++;
                        i++;
                    }
                    contract_manager_2->sign_loan_contract(contract);
                    if (person->squad_selected_for == 2) {
                        person->squad_selected_for = 16;
                    }
                    staff_records->record_loan_return(person, club[0], selling_club);
                    if (this->player_search->is_on_shortlist(person, selling_club) != 0) {
                        this->player_search->update_shortlist_entry(person, selling_club, 5, 0);
                    }
                    ((Discipline *)(T *)g_00ae28f0)->park_irrelevant_bans((Person *)(*(s32 *)g_00ae23bc + (s32)offer->person_id * 110));
                    squad_numbers->set_squad_number((Person *)(*(s32 *)g_00ae23bc + (s32)offer->person_id * 110), selling_club, 0);
                    here::fn_00540980((s32)person, 1);
                    is_human = is_managed_by_human(selling_club, 0, 1, 0, 0);
                    if (is_human == 0 && squad_numbers->has_numbered_squad(selling_club, is_human) != 0) {
                        squad_numbers->give_free_squad_number(selling_club, person);
                    }
                    ((Awol *)(T *)g_00ad9c6c)->return_from_awol(person);
                    Held1d held1d;
                    *(s32 *)((u8 *)&held1d + 16) = *(s32 *)selling_club;
                    *(s32 *)((u8 *)&held1d + 20) = *(s32 *)club[0];
                    ((ClubRecords2 *)(u32)((u8 *)&held1d + 29))->copy_date(&game_date);
                    first_name = person->first_name;
                    *(s32 *)&held1d = *(s32 *)person;
                    second_name = person->second_name;
                    *(s32 *)((u8 *)&held1d + 4) = first_name->id;
                    common_name = person->common_name;
                    *(s32 *)((u8 *)&held1d + 8) = second_name->id;
                    *(s32 *)((u8 *)&held1d + 12) = common_name->id;
                    *(s8 *)((u8 *)&held1d + 28) = 2;
                    *(s32 *)((u8 *)&held1d + 24) = 0;
                    add_past_transfer((u32)&held1d);
                    offer->status = 20;
                    schedule_offer(offer, 5, 0);
                    status = offer->status;
                    if (status != 2 && status != 3 && status != 20) {
                        if (status != 15) {
                            if (status != 16 && status != 4) {
                                goto L97_l;
                            }
                        } else {
                            goto L83_l;
                        }
                    }
                    if (status != 15) {
                        goto L84_l;
                    }
                L83_l:;
                    ;
                    if (*(u8 *)&offer->refusal_count < 3) {
                        goto L97_l;
                    }
                L84_l:;
                    ;
                    linked_list = (LinkedList *)*(s32 *)offer;
                    if (linked_list != 0) {
                        linked_list->field_a = linked_list->field_2;
                        item = ((LinkedList *)*(s32 *)offer)->next_item();
                        if (item != 0) {
                            do {
                                value_5 = ((s32 *)*(s32 *)this)[*(s32 *)item];
                                value_6 = *(s8 *)(value_5 + 44);
                                if (value_6 != 2 && value_6 != 3 && value_6 != 20) {
                                    if (value_6 != 15) {
                                        if (value_6 != 16 && value_6 != 4) {
                                            goto L97_l;
                                        }
                                    } else {
                                        goto L93_l;
                                    }
                                }
                                if (value_6 != 15) {
                                    goto L94_l;
                                }
                            L93_l:;
                                ;
                                if (*(u8 *)(value_5 + 46) < 3) {
                                    goto L97_l;
                                }
                            L94_l:;
                                ;
                                item = ((LinkedList *)*(s32 *)offer)->next_item();
                            } while (item != 0);
                        }
                    }
                    person_id = (s32)offer->person_id;
                    person_flags = this->person_flags;
                    value_4 = (s32)person_flags + person_id * 8;
                    value_3 = *(s8 *)((s32)person_flags + person_id * 8);
                    if ((s8)(value_3 & 1) != 0) {
                        *(s8 *)value_4 = value_3 & 254;
                    }
                L97_l:;
                    ;
                    ((T *)this)->fn_008c6db0((s32)offer);
                    this->player_search->withdraw_person_interest(person, 1);
                    return;
                }
            }
            post_loan_proposal_news(offer, *(s32 *)text);
            offer->status = 16;
            ((T *)this)->fn_008c6db0((s32)offer);
            person_2 = (Person *)(*(s32 *)g_00ae23bc + (s32)offer->person_id * 110);
            club_2 = club_of(person_2);
            this->player_search->reset_target_slots(&clubs[(s32)offer->buying_club_id], person_2);
            exchange_list = offer->exchange_list;
            if (exchange_list != 0) {
                exchange_list->field_a = exchange_list->field_2;
                item_2 = offer->exchange_list->next_item();
                if (item_2 != 0) {
                    do {
                        this->player_search->reset_target_slots(club_2, (Person *)(*(s32 *)g_00ae23bc + *(s32 *)item_2 * 110));
                        item_2 = offer->exchange_list->next_item();
                    } while (item_2 != 0);
                }
            }
            schedule_offer(offer, 5, 0);
            stage = offer->status;
            if (stage != 2 && stage != 3 && stage != 20) {
                if (stage != 15) {
                    if (stage != 16 && stage != 4) {
                        return;
                    }
                } else {
                    goto L47_l;
                }
            }
            if (stage != 15) {
                goto L48_l;
            }
        L47_l:;
            ;
            if (*(u8 *)&offer->refusal_count < 3) {
                return;
            }
        L48_l:;
            ;
            linked_offers = (LinkedList *)*(s32 *)offer;
            if (linked_offers != 0) {
                linked_offers->field_a = linked_offers->field_2;
                entry_id = ((LinkedList *)*(s32 *)offer)->next_item();
                if (entry_id != 0) {
                    do {
                        other_offer = ((s32 *)*(s32 *)this)[*(s32 *)entry_id];
                        other_stage = *(s8 *)(other_offer + 44);
                        if (other_stage != 2 && other_stage != 3 && other_stage != 20) {
                            if (other_stage != 15) {
                                if (other_stage != 16 && other_stage != 4) {
                                    return;
                                }
                            } else {
                                goto L57_l;
                            }
                        }
                        if (other_stage != 15) {
                            goto L58_l;
                        }
                    L57_l:;
                        ;
                        if (*(u8 *)(other_offer + 46) < 3) {
                            return;
                        }
                    L58_l:;
                        ;
                        entry_id = ((LinkedList *)*(s32 *)offer)->next_item();
                    } while (entry_id != 0);
                }
            }
            player_index = (s32)offer->person_id;
            flags = this->person_flags;
            flag_byte = *(s8 *)((s32)flags + player_index * 8);
            flag_ptr = (s32)flags + player_index * 8;
            if ((s8)(flag_byte & 1) != 0) {
                *(s8 *)flag_ptr = flag_byte & 254;
            }
            return;
        }
        post_transfer_offer_news(person, selling_club, club[0], *(s32 *)&text[4], offer, 0, list, 0);
        advance_offer(offer);
    }
}
