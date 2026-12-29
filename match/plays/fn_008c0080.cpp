#include "game.h"
struct T {
    s32 get_wage_limit_for_person(s32, s32);  // fn_005968d0
    s32 fn_007875e0(s32);
    s32 fn_008d0d90(s32);
};
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae2a38;
extern "C" s32 g_00b7431c;
#pragma optimize("p", on)
void before() {}

void TransferManager::accept_offer(Person *offer_ref, s32 mark_read)
{
    s32 reasons;
    s32 item;
    TransferOffer *offer;
    s32 shortlist_slot;
    Club *selling_club;
    s32 unused;
    s8 involved_count;
    s32 news_count;
    s8 value;
    s32 exchange_list;
    s32 exchange_list_2;
    char *item_2;
    s8 status;
    Club *club;
    Person *exchange_person;
    Club *buying_club;
    s32 *record;
    double number;
    s32 demand;
    s8 squad_status;
    LinkedList *exchange_list_3;
    Person *shortlist_slot_2;
    s8 value_2;
    s32 person_id;
    char *person_flags;
    s32 value_3;
    s32 item_3;
    LinkedList *linked_list;
    s8 status_2;
    s32 item_4;
    Club *club_2;
    s32 unused_2;
    s32 unused_3;
    LinkedList *exchange_list_4;
    Person *person;
    s32 value_4;
    s8 interest;
    Person *person_2;
    s32 value_5;
    news_count = 0;
    Search search;
    record = (s32 *)*(s32 *)offer_ref;
    person_2 = (Person *)(*(s32 *)g_00ae23bc + record[3] * 110);
    buying_club = &clubs[record[2]];
    selling_club = club_unless_5(person_2);
    offer = (TransferOffer *)*(s32 *)offer_ref;
    offer->refusal_count = 0;
    if (mark_read != 0) {
        offer->field_2d = 1;
        this->player_search->flag_interested_club_slots(person_2, buying_club, (LinkedList *)*(s32 *)*(s32 *)offer_ref);
    }
    value_5 = (s32)&offer->buying_club_id;
    offer->refusal_count = 0;
    offer->status = 5;
    if (((T *)g_00b7431c)->fn_007875e0((s32)&clubs[*(s32 *)value_5]) != 0) {
        news_count = 1;
    }
    value = news_count;
    involved_count = news_count;
    if (selling_club != 0) {
        involved_count = value;
        if (((T *)g_00b7431c)->fn_007875e0((s32)selling_club) != 0) {
            involved_count = news_count + 1;
        }
    }
    post_offer_accepted_news(offer);
    if (offer->job == 11) {
        if (is_managed_by_human(buying_club, 0, 1, 0, 0) != 0) {
            interest = 1;
        } else {
            interest = this->player_search->get_planned_squad_status(person_2, buying_club, 0);
        }
        if (this->player_search->rate_player_interest(person_2, buying_club, 0, 0, interest, (Person *)&reasons) < 0.75) {
            post_offer_rejected_news(offer, reasons);
            value_4 = (s32)&offer->person_id;
            offer->status = 15;
            offer->refusal_count = 3;
            person = (Person *)(*(s32 *)g_00ae23bc + *(s32 *)value_4 * 110);
            club_2 = club_of(person);
            this->player_search->reset_target_slots(&clubs[(s32)offer->buying_club_id], person);
            exchange_list_4 = offer->exchange_list;
            if (exchange_list_4 != 0) {
                exchange_list_4->field_a = exchange_list_4->field_2;
                item_4 = offer->exchange_list->next_item();
                if (item_4 != 0) {
                    do {
                        this->player_search->reset_target_slots(club_2, (Person *)(*(s32 *)g_00ae23bc + *(s32 *)item_4 * 110));
                        item_4 = offer->exchange_list->next_item();
                    } while (item_4 != 0);
                }
            }
            schedule_offer(offer, 10, 0);
            status_2 = offer->status;
            if (status_2 != 2 && status_2 != 3 && status_2 != 20) {
                if (status_2 != 15) {
                    if (status_2 != 16 && status_2 != 4) {
                        goto L36_l;
                    }
                } else {
                    goto L29_l;
                }
            }
            if (status_2 != 15) {
                goto L30_l;
            }
        L29_l:;
            ;
            if (*(u8 *)&offer->refusal_count < 3) {
                goto L36_l;
            }
        L30_l:;
            ;
            linked_list = (LinkedList *)*(s32 *)offer;
            if (linked_list != 0) {
                linked_list->field_a = linked_list->field_2;
                item_3 = ((LinkedList *)*(s32 *)offer)->next_item();
                if (item_3 != 0) {
                    do {
                        if (((T *)this)->fn_008d0d90(((s32 *)*(s32 *)this)[*(s32 *)item_3]) == 0) {
                            goto L36_l;
                        }
                        item_3 = ((LinkedList *)*(s32 *)offer)->next_item();
                    } while (item_3 != 0);
                }
            }
            person_id = (s32)offer->person_id;
            person_flags = this->person_flags;
            value_2 = *(s8 *)((s32)person_flags + person_id * 8);
            value_3 = (s32)person_flags + person_id * 8;
            if ((s8)(value_2 & 1) != 0) {
                *(s8 *)value_3 = value_2 & 254;
            }
        L36_l:;
            ;
            shortlist_slot_2 = this->player_search->find_shortlist_slot(&clubs[(s32)offer->buying_club_id], (Person *)(*(s32 *)g_00ae23bc + (s32)offer->person_id * 110), offer->job != 11, 0);
            if (shortlist_slot_2 != 0) {
                this->player_search->update_shortlist_entry((Person *)(*(s32 *)g_00ae23bc + (s32)offer->person_id * 110), &clubs[(s32)offer->buying_club_id], 1, (s8)(*(s8 *)shortlist_slot_2 != 11));
            }
            return;
        }
    }
    exchange_list_3 = offer->exchange_list;
    if (exchange_list_3 != 0) {
        exchange_list_3->field_a = exchange_list_3->field_2;
        item_2 = (char *)offer->exchange_list->next_item();
        if (item_2 != 0) {
            while (1) {
                exchange_person = (Person *)(*(s32 *)g_00ae23bc + *(s32 *)item_2 * 110);
                if (is_managed_by_human(selling_club, 0, 1, 0, 0) != 0) {
                    item_2[5] = 2;
                }
                demand = ((StaffContracts *)&search)->set_offer_terms(exchange_person, selling_club, -1, item_2[5], 11, 0, 0);
                squad_status = item_2[5];
                number = (double)demand;
                if ((double)((T *)((Finance *)(T *)g_00ae2a38)->get_club_finances(selling_club))->get_wage_limit_for_person((s32)exchange_person, squad_status) * 1.5 < number) {
                    club = (Club *)(contract_manager_2->calculate_player_value(exchange_person, buying_club, 0, -1, 0) + (s32)offer->fee);
                    post_player_removed_news(offer, exchange_person, club);
                    offer->exchange_list->remove_matching_item(item_2);
                    *(s8 *)((s32)this->person_flags + *(s32 *)exchange_person * 8 + 2) -= 1;
                    offer->fee = club;
                    if (selling_club != 0 && is_managed_by_human(selling_club, 0, 1, 0, 0) == 0) {
                        player_decides_on_offers(offer_ref, 1);
                        status = offer->status;
                        if (status != 2 && status != 3 && status != 20) {
                            if (status != 15) {
                                if (status != 16 && status != 4) {
                                    goto L53_l;
                                }
                            } else {
                                goto L52_l;
                            }
                        }
                        if (status != 15) {
                            goto L55_l;
                        }
                    L52_l:;
                        ;
                        if (*(u8 *)&offer->refusal_count >= 3) {
                            goto L55_l;
                        }
                    }
                }
            L53_l:;
                ;
                item_2 = (char *)offer->exchange_list->next_item();
                if (item_2 == 0) {
                    break;
                }
            }
            goto L59_l;
        L55_l:;
            ;
            exchange_list_2 = (s32)offer->exchange_list;
            if (*(s16 *)exchange_list_2 == 0) {
                if (exchange_list_2 != 0) {
                    ((CompScreens *)exchange_list_2)->delete_all_items();
                    delete_object(exchange_list_2);
                }
                offer->exchange_list = 0;
            }
            return;
        }
    L59_l:;
        ;
        exchange_list = (s32)offer->exchange_list;
        if (*(s16 *)exchange_list == 0) {
            if (exchange_list != 0) {
                ((CompScreens *)exchange_list)->delete_all_items();
                delete_object(exchange_list);
            }
            offer->exchange_list = 0;
        }
    }
    if (involved_count != 0) {
        post_contract_talks_news(offer);
    }
    schedule_offer(offer, 0, 1);
    if (offer->exchange_list != 0 && is_managed_by_human(selling_club, 0, 1, 0, 0) == 0) {
        offer->exchange_list->field_a = offer->exchange_list->field_2;
        item = offer->exchange_list->next_item();
        if (item != 0) {
            do {
                shortlist_slot = (s32)this->player_search->find_shortlist_slot(selling_club, (Person *)(*(s32 *)g_00ae23bc + *(s32 *)item * 110), 0, 0);
                if (shortlist_slot != 0) {
                    *(s32 *)(shortlist_slot + 23) = (s32)offer->offer_id;
                }
                item = offer->exchange_list->next_item();
            } while (item != 0);
        }
    }
}
