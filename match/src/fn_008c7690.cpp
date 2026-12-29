#include "game.h"
extern "C" u8 g_00ae23bc[];
struct T {
    void fn_008c6db0(s32);
};

u32 TransferManager::check_offer_work_permits(TransferOffer *offer, s32 quiet)
{
    Club *selling_club;
    Person *contract;
    Person *member;
    Club *new_fee;
    char *item_ptr;
    Club *member_contract;
    LinkedList *players_2;
    Club *buying_club;
    Person *person;
    Club *seller;
    Person *old_contract;
    Club *all_clubs;
    LinkedList *exchange_players;
    Person *player;
    Club *own_contract;
    person = (Person *)(*(s32 *)g_00ae23bc + (s32)offer->person_id * 110);
    buying_club = &clubs[(s32)offer->buying_club_id];
    contract = contract_manager_2->find_contract(person);
    found_contract = contract;
    if (contract != 0) {
        selling_club = &clubs[(s32)contract->first_name];
    } else {
        selling_club = 0;
    }
    if (is_work_permit_needed(person, buying_club, 0) != 0) {
        own_contract = contract_manager_2->find_offer((Club *)*(s32 *)person, (Club *)*(s32 *)buying_club);
        if (own_contract != 0 && is_work_permit_refused(person, buying_club->nation, own_contract, 0, 0) == 0) {
            post_transfer_collapsed_news(offer, buying_club, 19);
            offer->status = 16;
            ((T *)this)->fn_008c6db0((s32)offer);
            player = (Person *)(*(s32 *)g_00ae23bc + (s32)offer->person_id * 110);
            old_contract = contract_manager_2->find_contract(player);
            all_clubs = clubs;
            found_contract = old_contract;
            if (old_contract != 0) {
                seller = &all_clubs[(s32)old_contract->first_name];
            } else {
                seller = 0;
            }
            this->player_search->reset_target_slots(&all_clubs[(s32)offer->buying_club_id], player);
            exchange_players = offer->exchange_list;
            if (exchange_players != 0) {
                exchange_players->field_a = exchange_players->field_2;
                s32 entry = offer->exchange_list->next_item();
                if (entry != 0) {
                    do {
                        this->player_search->reset_target_slots(seller, (Person *)(*(s32 *)g_00ae23bc + *(s32 *)entry * 110));
                        entry = offer->exchange_list->next_item();
                    } while (entry != 0);
                }
            }
            schedule_offer(offer, 10, 0);
            return 0;
        }
        if (quiet == 0) {
            post_permit_granted_news(person, buying_club, offer);
        }
    }
    players_2 = offer->exchange_list;
    if (players_2 != 0) {
        players_2->field_a = players_2->field_2;
        s32 item = offer->exchange_list->next_item();
        if (item != 0) {
            item_ptr = (char *)item;
            while (1) {
                member = (Person *)(*(s32 *)g_00ae23bc + *(s32 *)item * 110);
                if (is_work_permit_needed(member, selling_club, 0) != 0) {
                    member_contract = contract_manager_2->find_offer((Club *)*(s32 *)member, (Club *)*(s32 *)selling_club);
                    if (member_contract != 0 && is_work_permit_refused(member, selling_club->nation, member_contract, 0, 0) == 0) {
                        new_fee = (Club *)(member->value + (s32)offer->fee);
                        post_player_permit_refused_news(offer, member, new_fee);
                        offer->exchange_list->remove_matching_item(item_ptr);
                        *(s8 *)((s32)this->person_flags + *(s32 *)member * 8 + 2) = *(s8 *)((s32)this->person_flags + *(s32 *)member * 8 + 2) - 1;
                        offer->fee = new_fee;
                    } else {
                        if (quiet == 0) {
                            post_permit_granted_news(member, selling_club, offer);
                        }
                    }
                }
                item = offer->exchange_list->next_item();
                if (item == 0) {
                    break;
                }
                item_ptr = (char *)item;
            }
        }
        s32 list_left = (s32)offer->exchange_list;
        if (*(s16 *)list_left == 0) {
            if (list_left != 0) {
                ((CompScreens *)list_left)->delete_all_items();
                delete_object(list_left);
            }
            offer->exchange_list = 0;
        }
    }
    if (quiet == 0) {
        advance_offer(offer);
    }
    return 1;
}
