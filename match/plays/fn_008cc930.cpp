#include "game.h"

u32 TransferManager::find_best_player_offer(Person *person, Club *club)
{
    s32 *slot;
    TransferOffer2 *best;
    LinkedList *linked_offers;
    s32 person_id = person->id;
    s32 i = 0;
    s32 best_wage = -1;
    if (*(s8 *)((s32)this->person_flags + person_id * 8 + 1) != 0) {
        s32 count = this->offer_total;
        if (count > 0) {
            slot = (s32 *)this->field_0;
            do {
                TransferOffer2 *offer = (TransferOffer2 *)*slot;
                if (offer != 0 && offer->field_c == person_id) {
                    linked_offers = (LinkedList *)offer->field_0;
                    if (linked_offers != 0) {
                        linked_offers->field_a = linked_offers->field_2;
                        s32 entry = ((LinkedList *)offer->field_0)->next_item();
                        if (entry != 0) {
                            best = 0;
                            do {
                                TransferOffer2 *other = (TransferOffer2 *)((s32 *)this->field_0)[*(s32 *)entry];
                                if ((other->club_id == club->id || other->field_2d == 1) && other->field_2c == 2) {
                                    Club *wage = (Club *)other->get_total_value(0, 0, 0, 1);
                                    if ((s32)wage > best_wage) {
                                        best = other;
                                        best_wage = (s32)wage;
                                    }
                                }
                                entry = ((LinkedList *)offer->field_0)->next_item();
                            } while (entry != 0);
                        } else {
                            best = 0;
                        }
                        return (s32)best;
                    }
                    if ((offer->club_id == club->id || offer->field_2d == 1) && offer->field_2c == 2) {
                        return (s32)offer;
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
