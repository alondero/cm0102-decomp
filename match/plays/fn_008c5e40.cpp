#include "game.h"

Person *TransferManager::find_club_exchange_offers(Person *person, LinkedList *out_list)
{
    s32 count;
    s32 i;
    s32 *offer_slot;
    s32 entry;
    s32 players_2;
    s32 offer;
    s8 stage;
    s32 club_id;
    s32 club;
    s32 unused;
    s32 unused_2;
    i = 0;
    if (person != 0 && *(s32 *)person >= person_count) {
        return 0;
    }
    if (*(s8 *)((s32)this->person_flags + *(s32 *)person * 8 + 2) == 0) {
        return 0;
    }
    if (club_of(person) != 0) {
        club = (s32)club_of(person);
        club_id = *(s32 *)club;
        offer_slot = (s32 *)*(s32 *)this;
        if (this->offer_total > 0) {
            count = 0;
            do {
                offer = *offer_slot;
                if (offer != 0 && *(s32 *)(offer + 8) == club_id) {
                    stage = *(s8 *)(offer + 44);
                    if (stage != 2 && stage != 3 && stage != 20) {
                        if (stage != 15) {
                            if (stage != 16 && stage != 4) {
                                goto L22_l;
                            }
                        } else {
                            goto L21_l;
                        }
                    }
                    if (stage != 15) {
                        goto L31_l;
                    }
                L21_l:;
                    ;
                    if (*(u8 *)(offer + 46) >= 3) {
                        goto L31_l;
                    }
                L22_l:;
                    ;
                    players_2 = *(s32 *)(offer + 4);
                    if (players_2 != 0) {
                        *(s32 *)(players_2 + 10) = *(s32 *)(players_2 + 2);
                        entry = ((LinkedList *)*(s32 *)(*offer_slot + 4))->next_item();
                        if (entry != 0) {
                            do {
                                if (*(s32 *)entry == *(s32 *)person) {
                                    if (out_list != 0) {
                                        out_list->append_item(*offer_slot + 32, 4);
                                    }
                                    count++;
                                    break;
                                }
                                entry = ((LinkedList *)*(s32 *)(*offer_slot + 4))->next_item();
                            } while (entry != 0);
                        }
                    }
                    if (count == *(u8 *)((s32)this->person_flags + *(s32 *)person * 8 + 2)) {
                        break;
                    }
                }
            L31_l:;
                ;
                i++;
                offer_slot++;
            } while (i < this->offer_total);
        } else {
            count = 0;
        }
        return (Person *)count;
    }
    return 0;
}
