#include "game.h"
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00ae23bc[];
SLOT(1, V4_0, void, (s32));
SLOT(2, V8_1, void, (s32));
struct T {
    void fn_008c6db0(s32);
};

void TransferManager::complete_transfer(TransferOffer *offer)
{
    s32 moved_entry;
    Club *old_club;
    s32 unused;
    s32 unused_2;
    LinkedList *moved_players;
    Person *player;
    s8 flag_byte;
    s32 player_index;
    char *flags;
    s32 flag_ptr;
    s32 link;
    s32 other_offer;
    s8 other_stage;
    LinkedList *linked_offers;
    s8 stage;
    Club *selling_club;
    s32 unused_3;
    s32 seller_human;
    s32 item;
    LinkedList *swap_players;
    Club *buying_club;
    s32 is_human;
    Person *person;
    s8 j;
    Club *member_club;
    Person *member;
    s32 entry;
    Person *all_people;
    Person *member_copy;
    LinkedList *exchange_players;
    s32 rules;
    s32 *rules_slot;
    s8 i;
    Nation *nation;
    person = (Person *)(*(s32 *)g_00ae23bc + (s32)offer->person_id * 110);
    buying_club = &clubs[(s32)offer->buying_club_id];
    selling_club = club_unless_5(person);
    manager_manager->apply_transfer_reaction(offer);
    rules_slot = (s32 *)((s32)this + 2220);
    nation = clubs[(s32)offer->buying_club_id].nation;
    i = 0;
    while (i < 28) {
        if (*(s32 *)(*rules_slot + 10) == (s32)nation) {
            rules = *rules_slot;
            if (rules != 0) {
                if (offer->loan_flag == 0) {
                    ((V4_0 *)rules)->call((s32)offer);
                    break;
                }
                ((V8_1 *)rules)->call((s32)offer);
                break;
            }
            break;
        }
        i++;
        rules_slot++;
    }
    pay_offer_clauses(offer);
    if (selling_club != 0) {
        pay_transfer_fee(offer);
    }
    if (offer->loan_flag != 1) {
        staff_records->record_transfer_history((s32)offer);
    }
    club_records->record_transfer_fee(offer);
    exchange_players = offer->exchange_list;
    if (exchange_players != 0) {
        exchange_players->field_a = exchange_players->field_2;
        entry = offer->exchange_list->next_item();
        all_people = (Person *)*(s32 *)g_00ae23bc;
        member = &all_people[*(s32 *)entry];
        member_club = member->club;
        member_copy = member;
        j = 0;
        while (j < 50) {
            if (member_club->squad[j] == member_copy) {
                member_club->squad[j] = 0;
                break;
            }
            j++;
        }
    }
    if (offer->fee != 0 && person->non_player == 0) {
        pay_training_compensation(offer);
    }
    move_player_to_club(person, buying_club, (s32)offer);
    is_human = is_managed_by_human(buying_club, 1, 1, 0, 0);
    if (is_human == 0 && squad_numbers->has_numbered_squad(buying_club, is_human) != 0) {
        squad_numbers->give_free_squad_number(buying_club, 0);
    }
    swap_players = offer->exchange_list;
    if (swap_players != 0) {
        swap_players->field_a = swap_players->field_2;
        item = offer->exchange_list->next_item();
        if (item != 0) {
            do {
                move_player_to_club((Person *)(*(s32 *)g_00ae23bc + *(s32 *)item * 110), selling_club, (s32)offer);
                item = offer->exchange_list->next_item();
            } while (item != 0);
        }
        seller_human = is_managed_by_human(selling_club, 1, 1, 0, 0);
        if (seller_human == 0 && squad_numbers->has_numbered_squad(selling_club, seller_human) != 0) {
            squad_numbers->give_free_squad_number(selling_club, 0);
        }
    }
    offer->status = 20;
    schedule_offer(offer, 10, 0);
    stage = offer->status;
    if (stage != 2 && stage != 3 && stage != 20) {
        if (stage != 15) {
            if (stage != 16 && stage != 4) {
                goto L56_l;
            }
        } else {
            goto L42_l;
        }
    }
    if (stage != 15) {
        goto L43_l;
    }
L42_l:;
    ;
    if (*(u8 *)&offer->refusal_count < 3) {
        goto L56_l;
    }
L43_l:;
    ;
    linked_offers = (LinkedList *)*(s32 *)offer;
    if (linked_offers != 0) {
        linked_offers->field_a = linked_offers->field_2;
        link = ((LinkedList *)*(s32 *)offer)->next_item();
        if (link != 0) {
            do {
                other_offer = ((s32 *)*(s32 *)this)[*(s32 *)link];
                other_stage = *(s8 *)(other_offer + 44);
                if (other_stage != 2 && other_stage != 3 && other_stage != 20) {
                    if (other_stage != 15) {
                        if (other_stage != 16 && other_stage != 4) {
                            goto L56_l;
                        }
                    } else {
                        goto L52_l;
                    }
                }
                if (other_stage != 15) {
                    goto L53_l;
                }
            L52_l:;
                ;
                if (*(u8 *)(other_offer + 46) < 3) {
                    goto L56_l;
                }
            L53_l:;
                ;
                link = ((LinkedList *)*(s32 *)offer)->next_item();
            } while (link != 0);
        }
    }
    player_index = (s32)offer->person_id;
    flags = this->person_flags;
    flag_ptr = (s32)flags + player_index * 8;
    flag_byte = *(s8 *)((s32)flags + player_index * 8);
    if ((s8)(flag_byte & 1) != 0) {
        *(s8 *)flag_ptr = flag_byte & 254;
    }
L56_l:;
    ;
    player = (Person *)(*(s32 *)g_00ae23bc + (s32)offer->person_id * 110);
    old_club = club_of(player);
    this->player_search->reset_target_slots(&clubs[(s32)offer->buying_club_id], player);
    moved_players = offer->exchange_list;
    if (moved_players != 0) {
        moved_players->field_a = moved_players->field_2;
        moved_entry = offer->exchange_list->next_item();
        if (moved_entry != 0) {
            do {
                this->player_search->reset_target_slots(old_club, (Person *)(*(s32 *)g_00ae23bc + *(s32 *)moved_entry * 110));
                moved_entry = offer->exchange_list->next_item();
            } while (moved_entry != 0);
        }
    }
    ((T *)this)->fn_008c6db0((s32)offer);
}
