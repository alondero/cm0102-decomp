#include "game.h"
struct Bits0_1 {
    u8 field : 1;
};
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00ae23bc[];
void before() {}

u32 TransferManager::is_person_wanted(Person *person, s32 is_viewer_only)
{
    s32 result;
    Club *contract;
    s32 viewer_club;
    s32 entry;
    s32 is_scouted;
    Club *seller;
    s32 unused;
    TransferOffer *offer;
    s32 unused_2;
    Person *viewer;
    {
    List list;
    if (person == 0 || person->id < person_count) {
        if (is_viewer_only == 0) {
            if (((Bits0_1 *)((s32)this->person_flags + person->id * 8))->field != 0) {
                result = 1;
                return result;
            }
        } else {
            viewer = (Person *)*(s32 *)((u32)page_managers + current_page * 768);
            if (viewer == 0) {
                result = (u8)(*(s8 *)((s32)this->person_flags + person->id * 8) & 1);
                return result;
            }
            is_scouted = ((ScoutManager *)*(s32 *)&scout_manager)->is_person_searched(person, viewer);
            find_offers_for_player(person, (LinkedList *)&list, 0);
            *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
            entry = ((LinkedList *)&list)->next_item();
            if (entry != 0) {
                while (1) {
                    offer = (TransferOffer *)((s32 *)this->field_0)[*(s32 *)entry];
                    if (offer->field_2d == 0 && is_managed_by_current_human(&clubs[(s32)offer->buying_club_id], 0, 1) == 0) {
                        if (club_unless_5((Person *)(*(s32 *)g_00ae23bc + (s32)offer->person_id * 110)) != 0) {
                            seller = club_unless_5((Person *)(*(s32 *)g_00ae23bc + (s32)offer->person_id * 110));
                            if (is_managed_by_current_human(seller, 0, 1) != 0) {
                                goto L23_l;
                            }
                        }
                        if (is_scouted == 0) {
                            entry = ((LinkedList *)&list)->next_item();
                            if (entry == 0) {
                                break;
                            }
                        } else {
                            goto L23_l;
                        }
                    } else {
                        goto L23_l;
                    }
                }
            }
            viewer_club = *(s32 *)(*(s32 *)((u32)page_managers + current_page * 768) + 57);
            if (viewer_club != 0) {
                contract = contract_manager_2->find_offer((Club *)person->id, (Club *)*(s32 *)viewer_club);
                if (contract == 0 || ((Bits0_6 *)&contract->name[49])->field != 5) {
                    goto L24_l;
                }
            } else {
                goto L24_l;
            }
        L23_l:;
            ;
            result = 1;
            return result;
        }
    }
L24_l:;
    ;
    }
    result = 0;
    return result;
}
