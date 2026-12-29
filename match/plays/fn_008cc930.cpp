#include "game.h"

u32 TransferManager::find_best_player_offer(Person *person, Club *club)
{
    s32 *slot;
    s32 best;
    LinkedList *linked_offers;
    s32 person_id = *(s32 *)person;
    s32 i = 0;
    s32 best_wage = -1;
    if (*(s8 *)((s32)this->person_flags + person_id * 8 + 1) != 0) {
        s32 count = this->offer_total;
        if (count > 0) {
            slot = (s32 *)*(s32 *)this;
            do {
                s32 offer = *slot;
                if (offer != 0 && *(s32 *)(offer + 12) == person_id) {
                    linked_offers = (LinkedList *)*(s32 *)offer;
                    if (linked_offers != 0) {
                        linked_offers->field_a = linked_offers->field_2;
                        s32 entry = ((LinkedList *)*(s32 *)offer)->next_item();
                        if (entry != 0) {
                            best = 0;
                            do {
                                s32 other = ((s32 *)*(s32 *)this)[*(s32 *)entry];
                                if ((*(s32 *)(other + 8) == *(s32 *)club || *(s8 *)(other + 45) == 1) && *(s8 *)(other + 44) == 2) {
                                    s32 wage = ((TransferOffer2 *)other)->get_total_value(0, 0, 0, 1);
                                    if (wage > best_wage) {
                                        best = other;
                                        best_wage = wage;
                                    }
                                }
                                entry = ((LinkedList *)*(s32 *)offer)->next_item();
                            } while (entry != 0);
                        } else {
                            best = 0;
                        }
                        return best;
                    }
                    if ((*(s32 *)(offer + 8) == *(s32 *)club || *(s8 *)(offer + 45) == 1) && *(s8 *)(offer + 44) == 2) {
                        return offer;
                    }
                    break;
                }
                i++;
                slot++;
            } while (i < count);
        }
    }
    return 0;
}
