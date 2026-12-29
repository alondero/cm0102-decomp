#include "game.h"
extern "C" u8 g_00ae23bc[];
struct T {
    void fn_008c6db0(s32);
};

void TransferManager::cancel_club_offers(Club *club)
{
    char out_players[200];
    s32 frame__14;
    s32 left;
    s32 offer_entry;
    TransferOffer *other_offer;
    s32 return_entry;
    LinkedList *returned;
    s32 list_entry;
    Club *seller;
    s32 unused;
    s32 unused_2;
    LinkedList *players_2;
    Person *target;
    Person *member;
    Person **squad_slot;
    s32 entry;
    TransferOffer *record;
    s32 item;
    LinkedList *refunds;
    s32 player_entry;
    Club *old_club;
    s32 unused_3;
    s32 unused_4;
    LinkedList *exchange_players;
    Person *person;
    s32 count;
    s32 unused_5;
    s32 unused_6;
    Club *club_id;
    TransferOffer *offer;
    s8 stage;
    s32 unused_7;
    List list;
    count = 0;
    if (is_human_club(club) != 0) {
        return;
    } else {
        club_id = (Club *)club->id;
        for (count = 0, frame__14 = 0; frame__14 < this->offer_total; frame__14++) {
                offer = (TransferOffer *)((s32 *)this->field_0)[frame__14];
                if (offer != 0) {
                    stage = offer->status;
                    if (stage != 2 && stage != 3 && stage != 20) {
                        if (stage == 15) {
                            goto L12_l;
                        }
                        if (stage != 16 && stage != 4) {
                            goto L13_l;
                        }
                    }
                    if (stage != 15) {
                        continue;
                    }
                L12_l:;
                    ;
                    if ((u8)offer->refusal_count >= 3) {
                        continue;
                    }
                L13_l:;
                    ;
                    if (offer->buying_club_id == club_id) {
                        if (&list != 0) {
                            ((LinkedList *)&list)->append_item((u32)&frame__14, 4);
                                                    }
                        count++;
                    }
                }
            }
            if (count != 0) {
                *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
                entry = ((LinkedList *)&list)->next_item();
                if (entry != 0) {
                    do {
                        record = (TransferOffer *)((s32 *)this->field_0)[*(s32 *)entry];
                        if (record->status != 19) {
                            record->status = 16;
                            ((T *)this)->fn_008c6db0((s32)record);
                            person = (Person *)(*(s32 *)g_00ae23bc + (s32)record->person_id * 110);
                            old_club = club_of(person);
                            this->player_search->reset_target_slots(&clubs[(s32)record->buying_club_id], person);
                            exchange_players = record->exchange_list;
                            if (exchange_players != 0) {
                                exchange_players->field_a = exchange_players->field_2;
                                player_entry = record->exchange_list->next_item();
                                if (player_entry != 0) {
                                    do {
                                        this->player_search->reset_target_slots(old_club, (Person *)(*(s32 *)g_00ae23bc + *(s32 *)player_entry * 110));
                                        player_entry = record->exchange_list->next_item();
                                    } while (player_entry != 0);
                                }
                            }
                            contract_manager_2->remove_offer((Person *)(*(s32 *)g_00ae23bc + (s32)record->person_id * 110), &clubs[(s32)record->buying_club_id]);
                            refunds = record->exchange_list;
                            record->field_10 = 0;
                            if (refunds != 0) {
                                refunds->field_a = refunds->field_2;
                                item = record->exchange_list->next_item();
                                if (item != 0) {
                                    do {
                                        contract_manager_2->remove_offer_by_transfer((Person *)(*(s32 *)g_00ae23bc + *(s32 *)item * 110), record->offer_id);
                                        *(s8 *)(item + 4) = 0;
                                        item = record->exchange_list->next_item();
                                    } while (item != 0);
                                }
                            }
                            schedule_offer(record, 10, 0);
                            post_transfer_collapsed_news(record, club, 11);
                        }
                        entry = ((LinkedList *)&list)->next_item();
                    } while (entry != 0);
                }
            }
        ((LinkedList *)&list)->clear_list();
        get_combined_squad(club, (u32)out_players, 0);
        squad_slot = (Person **)out_players;
        for (left = 50; left != 0; left--) {
            member = *squad_slot;
            if (member != 0 && member->id < person_count && find_offers_for_player(member, (LinkedList *)&list, 0) != 0) {
                *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
                offer_entry = ((LinkedList *)&list)->next_item();
                if (offer_entry != 0) {
                    do {
                        other_offer = (TransferOffer *)((s32 *)this->field_0)[*(s32 *)offer_entry];
                        if (other_offer->status != 19 && other_offer->field_2f == 0) {
                            other_offer->status = 16;
                            ((T *)this)->fn_008c6db0((s32)other_offer);
                            target = (Person *)(*(s32 *)g_00ae23bc + (s32)other_offer->person_id * 110);
                            seller = club_of(target);
                            this->player_search->reset_target_slots(&clubs[(s32)other_offer->buying_club_id], target);
                            players_2 = other_offer->exchange_list;
                            if (players_2 != 0) {
                                players_2->field_a = players_2->field_2;
                                list_entry = other_offer->exchange_list->next_item();
                                if (list_entry != 0) {
                                    do {
                                        this->player_search->reset_target_slots(seller, (Person *)(*(s32 *)g_00ae23bc + *(s32 *)list_entry * 110));
                                        list_entry = other_offer->exchange_list->next_item();
                                    } while (list_entry != 0);
                                }
                            }
                            contract_manager_2->remove_offer((Person *)(*(s32 *)g_00ae23bc + (s32)other_offer->person_id * 110), &clubs[(s32)other_offer->buying_club_id]);
                            returned = other_offer->exchange_list;
                            other_offer->field_10 = 0;
                            if (returned != 0) {
                                returned->field_a = returned->field_2;
                                return_entry = other_offer->exchange_list->next_item();
                                if (return_entry != 0) {
                                    do {
                                        contract_manager_2->remove_offer_by_transfer((Person *)(*(s32 *)g_00ae23bc + *(s32 *)return_entry * 110), other_offer->offer_id);
                                        *(s8 *)(return_entry + 4) = 0;
                                        return_entry = other_offer->exchange_list->next_item();
                                    } while (return_entry != 0);
                                }
                            }
                            schedule_offer(other_offer, 10, 0);
                            post_transfer_collapsed_news(other_offer, club, 11);
                        }
                        offer_entry = ((LinkedList *)&list)->next_item();
                    } while (offer_entry != 0);
                }
            }
            squad_slot++;
        }
    }
}
