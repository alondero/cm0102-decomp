#include "game.h"

u32 TransferManager::find_offers_for_player(Person *person, LinkedList *out_list, LinkedList *include_dead)
{
    s32 found;
    s32 *offer_slot;
    s8 own_stage;
    s32 count;
    s32 entry;
    s32 other_offer;
    s8 stage;
    s32 person_id;
    LinkedList *linked_offers;
    s32 offer_count;
    s32 i;
    s32 offer;
    person_id = *(s32 *)person;
    if (person != 0 && person_id >= person_count) {
        return 0;
    }
    offer_count = this->offer_total;
    offer_slot = (s32 *)*(s32 *)this;
    for (i = 0; i < offer_count; i = i + 1, offer_slot = offer_slot + 1) {
        offer = *offer_slot;
        if (offer != 0 && *(s32 *)(offer + 12) == person_id) {
            found = *offer_slot;
            if (found == 0) {
                break;
            }
            linked_offers = (LinkedList *)*(s32 *)found;
            if (linked_offers != 0) {
                count = 0;
                linked_offers->field_a = linked_offers->field_2;
                entry = ((LinkedList *)*(s32 *)found)->next_item();
                count = 0;
                if (entry != 0) {
                    do {
                        other_offer = ((s32 *)*(s32 *)this)[*(s32 *)entry];
                        if (other_offer != 0 && *(s32 *)(other_offer + 12) == person_id) {
                            if (include_dead == 0) {
                                stage = *(s8 *)(other_offer + 44);
                                if (stage != 2 && stage != 3 && stage != 20) {
                                    if (stage != 15) {
                                        if (stage != 16 && stage != 4) {
                                            goto L24_l;
                                        }
                                    } else {
                                        goto L23_l;
                                    }
                                }
                                if (stage != 15) {
                                    goto L27_l;
                                }
                            L23_l:;
                                ;
                                if (*(u8 *)(other_offer + 46) >= 3) {
                                    goto L27_l;
                                }
                            }
                        L24_l:;
                            ;
                            if (out_list != 0) {
                                out_list->append_item(entry, 4);
                            }
                            count++;
                        }
                    L27_l:;
                        ;
                        entry = ((LinkedList *)*(s32 *)found)->next_item();
                    } while (entry != 0);
                }
                return count;
            }
            if (include_dead == 0) {
                own_stage = *(s8 *)(found + 44);
                if (own_stage != 2 && own_stage != 3 && own_stage != 20) {
                    if (own_stage != 15) {
                        if (own_stage != 16 && own_stage != 4) {
                            goto L39_l;
                        }
                    } else {
                        goto L37_l;
                    }
                }
                if (own_stage != 15) {
                    return 0;
                }
            L37_l:;
                ;
                if (!(*(u8 *)(found + 46) < 3)) {
                    return 0;
                }
            }
        L39_l:;
            ;
            if (out_list != 0) {
                out_list->append_item(found + 32, 4);
            }
            return 1;
        }
    }
    return 0;
}
