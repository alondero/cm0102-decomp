#include "game.h"
struct T {

};
extern "C" s32 g_00de1f54;
void before() {}

void ShortlistManager::flag_interested_club_slots(Person *person, Club *excluded_club, LinkedList *offers)
{
    s32 item;
    Person *slot;
    Club *club;
    Person *offer;
    s32 offer_item;
    List list;
    collect_person_interest(person, (LinkedList *)&list, 0, 1, 0);
    *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
    item = ((LinkedList *)&list)->next_item();
    if (item != 0) {
        offer = person;
        do {
            club = &clubs[*(s32 *)(item + 4)];
            if (is_managed_by_human(club, 0, 1, 0, 0) == 0) {
                if (offers != 0) {
                    offers->field_a = offers->field_2;
                    offer_item = offers->next_item();
                    if (offer_item != 0) {
                        do {
                            offer = ((TransferManager *)(T *)g_00de1f54)->get_offer_slot((Person *)*(s32 *)offer_item);
                            if (offer != 0 && *(s32 *)(*(s32 *)offer + 8) == *(s32 *)(item + 4)) {
                                goto L14_l;
                            }
                            offer_item = offers->next_item();
                        } while (offer_item != 0);
                    }
                    slot = find_shortlist_slot(club, person, *(s8 *)(*(s32 *)offer + 17) != 11, 0);
                    if (slot == 0) {
                        break;
                    }
                } else if (club != excluded_club) {
                    slot = find_shortlist_slot(club, person, 0, 0);
                    if (slot == 0) {
                        slot = find_shortlist_slot(club, person, 1, (s32)slot);
                        if (slot == 0) {
                            break;
                        }
                    }
                } else {
                    goto L14_l;
                }
                *(s8 *)&slot->national_job_nation = *(s8 *)&slot->national_job_nation | 32;
            }
        L14_l:;
            ;
            item = ((LinkedList *)&list)->next_item();
        } while (item != 0);
    }
}
