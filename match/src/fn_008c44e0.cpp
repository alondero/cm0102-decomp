#include "game.h"
struct T {
    void update_shortlist_entry(s32, s32, s32, s8);  // fn_00843e10
    void fn_008c6db0(s32);
};
struct Bits0_1 {
    u8 field : 1;
};
extern "C" u8 g_00ae23bc[];

void TransferManager::reject_broken_offer(TransferOffer *offer, Club *club, s32 reason, s32 reschedule)
{
    s32 item;
    LinkedList *exchange_players;
    Person *competitor;
    s32 linked_entry;
    s32 player_entry;
    Club *selling_club;
    Person *contract;
    Club *all_clubs;
    Club *player_index;
    Person *all_people;
    s32 entry;
    if (offer->status == 19) {
        *(s8 *)((s32)this->person_flags + (s32)offer->person_id * 8) = *(s8 *)((s32)this->person_flags + (s32)offer->person_id * 8) & 239;
        if (offer->exchange_list != 0) {
            offer->exchange_list->field_a = offer->exchange_list->field_2;
            entry = offer->exchange_list->next_item();
            if (entry != 0) {
                do {
                    *(s8 *)((s32)this->person_flags + *(s32 *)entry * 8) = *(s8 *)((s32)this->person_flags + *(s32 *)entry * 8) & 239;
                    entry = offer->exchange_list->next_item();
                } while (entry != 0);
            }
        }
        if (reschedule != 0) {
            remove_future_transfer(offer);
        }
    }
    offer->status = 16;
    ((T *)this)->fn_008c6db0((s32)offer);
    player_index = offer->person_id;
    all_people = (Person *)*(s32 *)g_00ae23bc;
    contract = contract_manager_2->find_contract(&all_people[(s32)player_index]);
    all_clubs = clubs;
    found_contract = contract;
    if (contract != 0) {
        selling_club = &all_clubs[(s32)contract->first_name];
    } else {
        selling_club = 0;
    }
    this->player_search->reset_target_slots(&all_clubs[(s32)offer->buying_club_id], &all_people[(s32)player_index]);
    if (offer->exchange_list != 0) {
        offer->exchange_list->field_a = offer->exchange_list->field_2;
        player_entry = offer->exchange_list->next_item();
        if (player_entry != 0) {
            do {
                this->player_search->reset_target_slots(selling_club, (Person *)(*(s32 *)g_00ae23bc + *(s32 *)player_entry * 110));
                player_entry = offer->exchange_list->next_item();
            } while (player_entry != 0);
        }
    }
    post_transfer_collapsed_news(offer, club, reason);
    schedule_offer(offer, 20, 0);
    if (offer->status != 2 && offer->status != 3 && offer->status != 20) {
        if (offer->status == 15) {
            goto L19_l;
        }
        if (offer->status != 16 && offer->status != 4) {
            goto L33_l;
        }
    }
    if (offer->status != 15) {
        goto L20_l;
    }
L19_l:;
    ;
    if ((u8)offer->refusal_count < 3) {
        goto L33_l;
    }
L20_l:;
    ;
    if (offer->field_0 != 0) {
        offer->field_0->field_a = offer->field_0->field_2;
        linked_entry = offer->field_0->next_item();
        if (linked_entry != 0) {
            do {
                if (((TransferOffer *)((s32 *)this->field_0)[*(s32 *)linked_entry])->status != 2 && ((TransferOffer *)((s32 *)this->field_0)[*(s32 *)linked_entry])->status != 3 && ((TransferOffer *)((s32 *)this->field_0)[*(s32 *)linked_entry])->status != 20) {
                    if (((TransferOffer *)((s32 *)this->field_0)[*(s32 *)linked_entry])->status == 15) {
                        goto L29_l;
                    }
                    if (((TransferOffer *)((s32 *)this->field_0)[*(s32 *)linked_entry])->status != 16 && ((TransferOffer *)((s32 *)this->field_0)[*(s32 *)linked_entry])->status != 4) {
                        goto L33_l;
                    }
                }
                if (((TransferOffer *)((s32 *)this->field_0)[*(s32 *)linked_entry])->status != 15) {
                    goto L30_l;
                }
            L29_l:;
                ;
                if ((u8)((TransferOffer *)((s32 *)this->field_0)[*(s32 *)linked_entry])->refusal_count < 3) {
                    goto L33_l;
                }
            L30_l:;
                ;
                linked_entry = offer->field_0->next_item();
            } while (linked_entry != 0);
        }
    }
    if (((Bits0_1 *)((s32)this->person_flags + (s32)offer->person_id * 8))->field != 0) {
        *(s8 *)((s32)this->person_flags + (s32)offer->person_id * 8) = *(s8 *)((s32)this->person_flags + (s32)offer->person_id * 8) & 254;
    }
L33_l:;
    ;
    competitor = this->player_search->find_shortlist_slot(&clubs[(s32)offer->buying_club_id], (Person *)(*(s32 *)g_00ae23bc + (s32)offer->person_id * 110), offer->job != 11, 0);
    if (competitor != 0) {
        ((T *)this->player_search)->update_shortlist_entry(*(s32 *)g_00ae23bc + (s32)offer->person_id * 110, (s32)&clubs[(s32)offer->buying_club_id], 1, (s8)(*(s8 *)competitor != 11));
    }
    contract_manager_2->remove_offer((Person *)(*(s32 *)g_00ae23bc + (s32)offer->person_id * 110), &clubs[(s32)offer->buying_club_id]);
    exchange_players = offer->exchange_list;
    offer->field_10 = 0;
    if (exchange_players != 0) {
        exchange_players->field_a = exchange_players->field_2;
        item = offer->exchange_list->next_item();
        if (item != 0) {
            do {
                contract_manager_2->remove_offer_by_transfer((Person *)(*(s32 *)g_00ae23bc + *(s32 *)item * 110), offer->offer_id);
                *(s8 *)(item + 4) = 0;
                item = offer->exchange_list->next_item();
            } while (item != 0);
        }
    }
}
