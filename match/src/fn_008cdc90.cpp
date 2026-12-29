#include "game.h"
struct Bits0_1 {
    u8 field : 1;
};

u32 TransferManager::has_offer_from_club(Person *person, s32 club)
{
    List list;
    if ((person == 0 || person->id < person_count) && ((Bits0_1 *)((s32)this->person_flags + person->id * 8))->field != 0) {
        find_offers_for_player(person, (LinkedList *)&list, 0);
        *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
        s32 entry = ((LinkedList *)&list)->next_item();
        if (entry != 0) {
            while (1) {
    Club *have = ((TransferOffer *)((s32 *)this->field_0)[*(s32 *)entry])->buying_club_id; if ((s32)have != ((Club *)club)->id) {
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
