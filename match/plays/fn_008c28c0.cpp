#include "game.h"
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00de1f54;
#pragma optimize("p", on)
struct T {

};

void TransferManager::refuse_player_terms(Person *person, s32 idx, s32 by_timeout)
{
    u8 whole_frame[512];
    TransferOffer *offer;
    s32 offset;
    s8 stage_after;
    Club *club;
    s32 unused;
    s8 stage_now;
    Club *left_club;
    s32 unused_2;
    Club *new_fee;
    s32 list_ptr;
    s32 found;
    LinkedList *exchange_list;
    Club *fee;
    Club *selling_club;
    s32 unused_3;
    Club *buying_club;
    s32 club_id_ptr;
    Player *player_after;
    double gain;
    s16 gap;
    s16 old_reputation;
    s16 new_reputation;
    Player *abilities;
    s32 item;
    LinkedList *list;
    s8 flag_byte;
    s32 player_index;
    char *flags;
    s32 flag_ptr;
    s32 entry_id;
    s32 other_offer;
    s8 other_stage;
    LinkedList *linked_offers;
    s8 stage;
    s32 entry;
    Club *seller;
    s32 unused_4;
    s32 unused_5;
    LinkedList *exchange_players;
    Person *player;
    if (idx < 0) {
        REPORT_ERROR(transfer_manager_source, 3913);
        return;
    }
    if (idx >= this->offer_total) {
        REPORT_ERROR(transfer_manager_source, 3918);
        return;
    }
    offset = idx * 4;
    offer = (TransferOffer *)*(s32 *)(offset + *(s32 *)this);
    if (offer != 0) {
        fee = offer->fee;
        if (*(s32 *)person == (s32)offer->person_id) {
            club_id_ptr = (s32)&offer->buying_club_id;
            offer->field_10 = 4;
            buying_club = &clubs[*(s32 *)club_id_ptr];
            selling_club = club_unless_5(person);
            offer->status = 15;
            if (by_timeout == 0 && is_managed_by_human(buying_club, 1, 1, 0, 0) != 0 && offer->loan_flag != 1) {
                offer->refusal_count++;
            } else {
                offer->refusal_count = 3;
            }
            player = (Person *)(*(s32 *)g_00ae23bc + (s32)offer->person_id * 110);
            seller = club_of(player);
            this->player_search->reset_target_slots(&clubs[(s32)offer->buying_club_id], player);
            exchange_players = offer->exchange_list;
            if (exchange_players != 0) {
                exchange_players->field_a = exchange_players->field_2;
                entry = offer->exchange_list->next_item();
                if (entry != 0) {
                    do {
                        this->player_search->reset_target_slots(seller, (Person *)(*(s32 *)g_00ae23bc + *(s32 *)entry * 110));
                        entry = offer->exchange_list->next_item();
                    } while (entry != 0);
                }
            }
            if (is_managed_by_human(buying_club, 0, 1, 0, 0) == 0) {
                this->player_search->update_shortlist_entry(person, buying_club, 1, (s8)(offer->job != 11));
            }
            schedule_offer(offer, 10, 0);
            stage = offer->status;
            if (stage != 2 && stage != 3 && stage != 20) {
                if (stage != 15) {
                    if (stage != 16 && stage != 4) {
                        goto L47_l;
                    }
                } else {
                    goto L33_l;
                }
            }
            if (stage != 15) {
                goto L34_l;
            }
        L33_l:;
            ;
            if (*(u8 *)&offer->refusal_count < 3) {
                goto L47_l;
            }
        L34_l:;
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
                                    goto L47_l;
                                }
                            } else {
                                goto L43_l;
                            }
                        }
                        if (other_stage != 15) {
                            goto L44_l;
                        }
                    L43_l:;
                        ;
                        if (*(u8 *)(other_offer + 46) < 3) {
                            goto L47_l;
                        }
                    L44_l:;
                        ;
                        entry_id = ((LinkedList *)*(s32 *)offer)->next_item();
                    } while (entry_id != 0);
                }
            }
            player_index = (s32)offer->person_id;
            flags = this->person_flags;
            flag_ptr = (s32)flags + player_index * 8;
            flag_byte = *(s8 *)((s32)flags + player_index * 8);
            if ((s8)(flag_byte & 1) != 0) {
                *(s8 *)flag_ptr = flag_byte & 254;
            }
        L47_l:;
            ;
            list = offer->exchange_list;
            if (list != 0) {
                list->field_a = list->field_2;
                item = offer->exchange_list->next_item();
                if (item != 0) {
                    do {
                        contract_manager_2->remove_offer((Person *)(*(s32 *)g_00ae23bc + *(s32 *)item * 110), selling_club);
                        item = offer->exchange_list->next_item();
                    } while (item != 0);
                }
            }
            if (by_timeout == 0) {
                if (buying_club != 0 && selling_club != 0) {
                    abilities = person->player;
                    if (abilities != 0) {
                        new_reputation = buying_club->reputation;
                        old_reputation = selling_club->reputation;
                        if (new_reputation > old_reputation) {
                            gap = new_reputation - old_reputation;
                            if (new_reputation > 0x1e46 && abilities->current_reputation < 0x128e) {
                                gain = (double)gap * 0.075;
                            } else if (new_reputation > 0x109a) {
                                gain = (double)gap * 0.05;
                            } else {
                                gain = (double)gap * 0.025;
                            }
                            abilities->current_reputation += (s32)gain;
                            player_after = person->player;
                            if (player_after->current_reputation > 0x2710) {
                                player_after->current_reputation = 0x2710;
                            }
                        }
                    }
                }
                post_transfer_offer_news(person, buying_club, selling_club, 4, offer, 0, 0, fee);
            }
        } else {
            exchange_list = offer->exchange_list;
            if (exchange_list == 0) {
                REPORT_ERROR(transfer_manager_source, 0x101f);
            } else {
                exchange_list->field_a = exchange_list->field_2;
                found = offer->exchange_list->next_item();
                if (found != 0) {
                    do {
                        if (*(s32 *)found == *(s32 *)person) {
                            new_fee = (Club *)(contract_manager_2->calculate_player_value(person, &clubs[(s32)offer->buying_club_id], 0, -1, 0) + (s32)offer->fee);
                            left_club = club_of((Person *)(*(s32 *)g_00ae23bc + (s32)offer->person_id * 110));
                            club = &clubs[(s32)offer->buying_club_id];
                            offer->exchange_list->remove_matching_item((char *)found);
                            list_ptr = (s32)offer->exchange_list;
                            if (*(s16 *)list_ptr == 0) {
                                if (list_ptr != 0) {
                                    ((CompScreens *)list_ptr)->delete_all_items();
                                    delete_object(list_ptr);
                                }
                                offer->exchange_list = 0;
                            }
                            *(s8 *)((s32)this->person_flags + *(s32 *)person * 8 + 2) -= 1;
                            if (by_timeout == 0) {
                                post_transfer_offer_news(person, left_club, club, 4, offer, 0, 0, new_fee);
                            }
                            offer->fee = new_fee;
                            if (left_club != 0 && is_managed_by_human(left_club, 0, 1, 0, 0) == 0) {
                                player_decides_on_offers((Person *)(offset + *(s32 *)this), 1);
                                stage_now = offer->status;
                                if (stage_now != 2 && stage_now != 3 && stage_now != 20) {
                                    if (stage_now != 15) {
                                        if (stage_now != 16 && stage_now != 4) {
                                            goto L90_l;
                                        }
                                    } else {
                                        goto L89_l;
                                    }
                                }
                                if (stage_now != 15) {
                                    return;
                                }
                            L89_l:;
                                ;
                                if (*(u8 *)&offer->refusal_count >= 3) {
                                    return;
                                }
                            }
                        L90_l:;
                            ;
                            if (is_managed_by_human(club, 0, 1, 0, 0) == 0) {
                                ((TransferManager *)(T *)g_00de1f54)->complete_offer((Person *)(offset + *(s32 *)this), 1);
                                stage_after = offer->status;
                                if (stage_after != 2 && stage_after != 3 && stage_after != 20) {
                                    if (stage_after != 15) {
                                        if (stage_after != 16 && stage_after != 4) {
                                            break;
                                        }
                                    } else {
                                        goto L98_l;
                                    }
                                }
                                if (stage_after != 15) {
                                    return;
                                }
                            L98_l:;
                                ;
                                if (*(u8 *)&offer->refusal_count >= 3) {
                                    return;
                                }
                                break;
                            }
                            break;
                        }
                        found = offer->exchange_list->next_item();
                    } while (found != 0);
                }
            }
        }
        advance_offer(offer);
    }
}
