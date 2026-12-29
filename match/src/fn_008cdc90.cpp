#include "game.h"
struct Bits0_1 {
    u8 field : 1;
};

u32 TransferManager::has_offer_from_club(Person *person, s32 club)
{
    List list;
    if ((person == 0 || *(s32 *)person < person_count) && ((Bits0_1 *)((s32)this->person_flags + *(s32 *)person * 8))->field != 0) {
        find_offers_for_player(person, (LinkedList *)&list, 0);
        *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
        s32 entry = ((LinkedList *)&list)->next_item();
        if (entry != 0) {
            while (1) {
    s32 have = *(s32 *)(((s32 *)*(s32 *)this)[*(s32 *)entry] + 8); if (have != *(s32 *)club) {
                    entry = ((LinkedList *)&list)->next_item();
                    if (entry == 0) {
                        break;
                    }
                } else {
                    return 1;
                }
            }
        }
    }
    return 0;
}
