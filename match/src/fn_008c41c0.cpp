#include "game.h"
struct T {
    void remove_player_from_offers(s32, u32, u32, u32);  // fn_008c41c0
};
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00ae23bc[];

void T::remove_player_from_offers(s32 person, u32 offer, u32 value, u32 value_2)
{
    s32 offer_index;
    TransferOffer *other_offer;
    Club *fee;
    s8 removed;
    s32 list_end;
    s32 item;
    LinkedList *exchange_players;
    s32 list_left;
    Club *new_fee;
    TransferOffer *record;
    TransferOffer *current;
    s32 players_2;
    s8 stage;
    Club *selling_club;
    s32 unused;
    s32 entry;
    LinkedList *list_ptr;
    removed = 0;
    List list;
    if (*(s32 *)(&offer + 1) != 0) {
        selling_club = club_unless_5((Person *)(*(s32 *)g_00ae23bc + (s32)((TransferOffer *)offer)->person_id * 110));
        list_ptr = ((TransferOffer *)offer)->exchange_list;
        if (list_ptr != 0) {
            list_ptr->field_a = list_ptr->field_2;
            while ((entry = ((TransferOffer *)offer)->exchange_list->next_item()) != 0) {
                if (((Person *)person)->id == *(s32 *)entry) {
                    ((TransferOffer *)offer)->exchange_list->remove_matching_item((char *)entry);
                    *(s8 *)((s32)((TransferManager *)this)->person_flags + ((Person *)person)->id * 8 + 2) -= 1;
                    record = (TransferOffer *)offer;
                    new_fee = (Club *)(((Person *)person)->value + (s32)record->fee);
                    ((TransferManager *)this)->post_swap_change_news(record, (Person *)person, new_fee, *(s32 *)(&offer + 2));
                    if (selling_club != 0 && is_managed_by_human(selling_club, 0, 1, 0, 0) == 0) {
                        ((TransferManager *)this)->player_decides_on_offers((Person *)&offer, 1);
                        current = (TransferOffer *)offer;
                        stage = current->status;
                        if (stage != 2 && stage != 3 && stage != 20) {
                            if (stage == 15) {
                                goto L20_l;
                            }
                            if (stage != 16 && stage != 4) {
                                goto L26_l;
                            }
                        }
                        if (stage != 15) {
                            goto L21_l;
                        }
                    L20_l:;
                        ;
                        if ((u8)current->refusal_count < 3) {
                            goto L26_l;
                        }
                    L21_l:;
                        ;
                        players_2 = (s32)current->exchange_list;
                        if (*(s16 *)players_2 == 0) {
                            if (players_2 != 0) {
                                ((CompScreens *)players_2)->delete_all_items();
                                delete_object(players_2);
                            }
                            ((TransferOffer *)offer)->exchange_list = 0;
                        }
                        return;
                    }
                    current = (TransferOffer *)offer;
                L26_l:;
                    ;
                    current->fee = new_fee;
                    ((TransferManager *)this)->advance_offer((TransferOffer *)offer);
                    break;
                }
            }
            list_left = (s32)((TransferOffer *)offer)->exchange_list;
            if (*(s16 *)list_left == 0) {
                if (list_left != 0) {
                    ((CompScreens *)list_left)->delete_all_items();
                    delete_object(list_left);
                }
                ((TransferOffer *)offer)->exchange_list = 0;
            }
        }
    } else if (*(s8 *)((s32)((TransferManager *)this)->person_flags + ((Person *)person)->id * 8 + 2) != 0) {
        ((TransferManager *)this)->find_club_exchange_offers((Person *)(*(s32 *)g_00ae23bc + (s32)((TransferOffer *)offer)->person_id * 110), (LinkedList *)&list);
        *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
        while ((offer_index = ((LinkedList *)&list)->next_item()) != 0) {
            other_offer = (TransferOffer *)((s32 *)((TransferManager *)this)->field_0)[*(s32 *)offer_index];
            if ((s32)other_offer != (s32)offer) {
                exchange_players = other_offer->exchange_list;
                if (exchange_players != 0) {
                    exchange_players->field_a = exchange_players->field_2;
                    while ((item = other_offer->exchange_list->next_item()) != 0) {
                        if (((Person *)person)->id == *(s32 *)item) {
                            removed = 1;
                            other_offer->exchange_list->remove_matching_item((char *)item);
                            *(s8 *)((s32)((TransferManager *)this)->person_flags + ((Person *)person)->id * 8 + 2) -= 1;
                            break;
                        }
                    }
                    list_end = (s32)other_offer->exchange_list;
                    if (*(s16 *)list_end == 0) {
                        if (list_end != 0) {
                            ((CompScreens *)list_end)->delete_all_items();
                            delete_object(list_end);
                        }
                        other_offer->exchange_list = 0;
                    }
                }
                if (removed != 0) {
                    fee = (Club *)(((Person *)person)->value + (s32)other_offer->fee);
                    ((TransferManager *)this)->post_swap_change_news(other_offer, (Person *)person, fee, 0);
                    other_offer->fee = fee;
                    ((TransferManager *)this)->advance_offer(other_offer);
                }
            }
        }
    }
}
