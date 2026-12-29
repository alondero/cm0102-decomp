#include "game.h"
struct T {
    void fn_008c6db0(s32);
    void post_offer_update_news(s32, s32);  // fn_008d5170
    void reject_offer(s32, s32, s16);  // fn_008bf680
};
extern "C" u8 g_00ae23bc[];

void T::reject_offer(s32 offer_ref, s32 mark_read, s16 reason)
{
    s32 self = (s32)this;
    s32 item;
    TransferOffer *offer;
    Club *buying_club;
    s32 unused;
    Club *selling_club;
    s32 unused_2;
    s32 item_2;
    LinkedList *players_2;
    Person *shortlist_entry;
    s8 value;
    s32 person_id;
    char *text;
    s32 value_2;
    s32 linked;
    s32 value_3;
    s8 value_4;
    LinkedList *linked_offers;
    s8 status;
    s32 item_3;
    Club *person_club;
    s32 unused_3;
    s32 unused_4;
    LinkedList *exchange_players;
    Person *person;
    s32 value_5;
    TransferOffer *transfer_offer;
    offer = (TransferOffer *)*(s32 *)offer_ref;
    selling_club = club_of((Person *)(*(s32 *)g_00ae23bc + (s32)offer->person_id * 110));
    buying_club = &clubs[(s32)offer->buying_club_id];
    if (mark_read != 0) {
        *(s8 *)(*(s32 *)offer_ref + 45) = 1;
    }
    ((TransferManager *)self)->react_to_broken_move(offer);
    transfer_offer = (TransferOffer *)*(s32 *)offer_ref;
    if (transfer_offer->status == 19) {
        ((TransferManager *)self)->remove_future_transfer(transfer_offer);
    }
    value_5 = (s32)&offer->person_id;
    offer->status = 2;
    person = (Person *)(*(s32 *)g_00ae23bc + *(s32 *)value_5 * 110);
    person_club = club_of(person);
    ((ShortlistManager *)*(s32 *)(self + 2134))->reset_target_slots(&clubs[(s32)offer->buying_club_id], person);
    exchange_players = offer->exchange_list;
    if (exchange_players != 0) {
        exchange_players->field_a = exchange_players->field_2;
        item_3 = offer->exchange_list->next_item();
        if (item_3 != 0) {
            do {
                ((ShortlistManager *)*(s32 *)(self + 2134))->reset_target_slots(person_club, (Person *)(*(s32 *)g_00ae23bc + *(s32 *)item_3 * 110));
                item_3 = offer->exchange_list->next_item();
            } while (item_3 != 0);
        }
    }
    ((T *)self)->fn_008c6db0((s32)offer);
    ((T *)self)->post_offer_update_news((s32)offer, reason);
    ((TransferManager *)self)->schedule_offer(offer, 25, 0);
    status = offer->status;
    if (status != 2 && status != 3 && status != 20) {
        if (status != 15) {
            if (status != 16 && status != 4) {
                goto L34_l;
            }
        } else {
            goto L20_l;
        }
    }
    if (status != 15) {
        goto L21_l;
    }
L20_l:;
    ;
    if (*(u8 *)&offer->refusal_count < 3) {
        goto L34_l;
    }
L21_l:;
    ;
    linked_offers = (LinkedList *)*(s32 *)offer;
    if (linked_offers != 0) {
        linked_offers->field_a = linked_offers->field_2;
        linked = ((LinkedList *)*(s32 *)offer)->next_item();
        if (linked != 0) {
            do {
                value_3 = ((s32 *)*(s32 *)self)[*(s32 *)linked];
                value_4 = *(s8 *)(value_3 + 44);
                if (value_4 != 2 && value_4 != 3 && value_4 != 20) {
                    if (value_4 != 15) {
                        if (value_4 != 16 && value_4 != 4) {
                            goto L34_l;
                        }
                    } else {
                        goto L30_l;
                    }
                }
                if (value_4 != 15) {
                    goto L31_l;
                }
            L30_l:;
                ;
                if (*(u8 *)(value_3 + 46) < 3) {
                    goto L34_l;
                }
            L31_l:;
                ;
                linked = ((LinkedList *)*(s32 *)offer)->next_item();
            } while (linked != 0);
        }
    }
    person_id = (s32)offer->person_id;
    text = (char *)*(s32 *)(self + 2158);
    value = *(s8 *)((s32)text + person_id * 8);
    value_2 = (s32)text + person_id * 8;
    if ((s8)(value & 1) != 0) {
        *(s8 *)value_2 = value & 254;
    }
L34_l:;
    ;
    shortlist_entry = ((ShortlistManager *)*(s32 *)(self + 2134))->find_shortlist_slot(&clubs[(s32)offer->buying_club_id], (Person *)(*(s32 *)g_00ae23bc + (s32)offer->person_id * 110), offer->job != 11, 0);
    if (shortlist_entry != 0) {
        ((ShortlistManager *)*(s32 *)(self + 2134))->update_shortlist_entry((Person *)(*(s32 *)g_00ae23bc + (s32)offer->person_id * 110), &clubs[(s32)offer->buying_club_id], 1, (s8)(*(s8 *)shortlist_entry != 11));
    }
    contract_manager_2->remove_offer((Person *)(*(s32 *)g_00ae23bc + (s32)offer->person_id * 110), &clubs[(s32)offer->buying_club_id]);
    players_2 = offer->exchange_list;
    offer->field_10 = 0;
    if (players_2 != 0) {
        players_2->field_a = players_2->field_2;
        item_2 = offer->exchange_list->next_item();
        if (item_2 != 0) {
            do {
                contract_manager_2->remove_offer_by_transfer((Person *)(*(s32 *)g_00ae23bc + *(s32 *)item_2 * 110), offer->offer_id);
                *(s8 *)(item_2 + 4) = 0;
                item_2 = offer->exchange_list->next_item();
            } while (item_2 != 0);
        }
    }
    if (offer->exchange_list != 0 && selling_club != 0 && is_managed_by_human(selling_club, 0, 1, 0, 0) == 0) {
        offer->exchange_list->field_a = offer->exchange_list->field_2;
        item = offer->exchange_list->next_item();
        if (item != 0) {
            do {
                if (((ShortlistManager *)*(s32 *)(self + 2134))->is_on_shortlist((Person *)(*(s32 *)g_00ae23bc + *(s32 *)item * 110), buying_club) != 0) {
                    ((ShortlistManager *)*(s32 *)(self + 2134))->update_shortlist_entry((Person *)(*(s32 *)g_00ae23bc + *(s32 *)item * 110), buying_club, 1, 0);
                }
                item = offer->exchange_list->next_item();
            } while (item != 0);
        }
    }
}
