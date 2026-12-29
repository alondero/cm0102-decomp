#include "game.h"
extern "C" u8 g_00ae23bc[];
struct Rec8 { u8 f; u8 p[7]; };

void TransferManager::refuse_offer(Person *offer_ref, s32 mark_read, s32 reason)
{
    TransferOffer *offer;
    s32 item;
    LinkedList *exchange_list;
    s8 unused;
    Club *person_id;
    char *person_flags;
    s32 item_2;
    s32 value;
    s8 value_2;
    LinkedList *linked_list;
    s8 status;
    s32 item_3;
    Club *selling_club;
    Person *contract;
    Club *clubs_2;
    LinkedList *exchange_list_2;
    Person *person;
    s32 person_id_2;
    offer = (TransferOffer *)*(s32 *)offer_ref;
    if (mark_read != 0) {
        offer->field_2d = 1;
    }
    person_id_2 = (s32)offer->person_id;
    offer->status = 2;
    person = (Person *)(*(s32 *)g_00ae23bc + person_id_2 * 110);
    contract = contract_manager_2->find_contract(person);
    clubs_2 = clubs;
    found_contract = contract;
    if (contract != 0) {
        selling_club = &clubs_2[(s32)contract->first_name];
    } else {
        selling_club = 0;
    }
    this->player_search->reset_target_slots(&clubs_2[(s32)offer->buying_club_id], person);
    exchange_list_2 = offer->exchange_list;
    if (exchange_list_2 != 0) {
        exchange_list_2->field_a = exchange_list_2->field_2;
        item_3 = offer->exchange_list->next_item();
        if (item_3 != 0) {
            do {
                this->player_search->reset_target_slots(selling_club, (Person *)(*(s32 *)g_00ae23bc + *(s32 *)item_3 * 110));
                item_3 = offer->exchange_list->next_item();
            } while (item_3 != 0);
        }
    }
    post_offer_update_news(offer, reason);
    schedule_offer(offer, 10, 0);
    status = offer->status;
    if (status != 2 && status != 3 && status != 20) {
        if (status == 15) {
            goto L15_l;
        }
        if (status != 16 && status != 4) {
            goto L29_l;
        }
    }
    if (status != 15) {
        goto L16_l;
    }
L15_l:;
    ;
    if (*(u8 *)&offer->refusal_count < 3) {
        goto L29_l;
    }
L16_l:;
    ;
    linked_list = (LinkedList *)*(s32 *)offer;
    if (linked_list != 0) {
        linked_list->field_a = linked_list->field_2;
        item_2 = ((LinkedList *)*(s32 *)offer)->next_item();
        if (item_2 != 0) {
            do {
                value = ((s32 *)*(s32 *)this)[*(s32 *)item_2];
                value_2 = *(s8 *)(value + 44);
                if (value_2 != 2 && value_2 != 3 && value_2 != 20) {
                    if (value_2 == 15) {
                        goto L25_l;
                    }
                    if (value_2 != 16 && value_2 != 4) {
                        goto L29_l;
                    }
                }
                if (value_2 != 15) {
                    goto L26_l;
                }
            L25_l:;
                ;
                if (*(u8 *)(value + 46) < 3) {
                    goto L29_l;
                }
            L26_l:;
                ;
                item_2 = ((LinkedList *)*(s32 *)offer)->next_item();
            } while (item_2 != 0);
        }
    }
    person_id = offer->person_id;
    person_flags = this->person_flags;
    { Rec8 *q = (Rec8 *)(s32)person_flags + (s32)person_id;
    if (q->f & 1) q->f &= ~1; }
L29_l:;
    ;
    contract_manager_2->remove_offer((Person *)(*(s32 *)g_00ae23bc + (s32)offer->person_id * 110), &clubs[(s32)offer->buying_club_id]);
    exchange_list = offer->exchange_list;
    offer->field_10 = 0;
    if (exchange_list != 0) {
        exchange_list->field_a = exchange_list->field_2;
        item = offer->exchange_list->next_item();
        if (item != 0) {
            do {
                contract_manager_2->remove_offer_by_transfer((Person *)(*(s32 *)g_00ae23bc + *(s32 *)item * 110), offer->offer_id);
                *(s8 *)(item + 4) = 0;
                item = offer->exchange_list->next_item();
            } while (item != 0);
        }
    }
    if (this->player_search->find_shortlist_slot(&clubs[(s32)offer->buying_club_id], (Person *)(*(s32 *)g_00ae23bc + (s32)offer->person_id * 110), offer->job != 11, 0) != 0) {
        this->player_search->update_shortlist_entry((Person *)(*(s32 *)g_00ae23bc + (s32)offer->person_id * 110), &clubs[(s32)offer->buying_club_id], 1, 0);
    }
}
