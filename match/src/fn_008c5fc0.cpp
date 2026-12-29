#include "game.h"

s32 TransferManager::find_offers_swapping_player(Person *person, Person *out_list)
{
    s16 value;
    s32 count;
    s32 i;
    s32 *record;
    s32 *slot;
    s32 entry;
    s32 players_2;
    s32 offer;
    s8 stage;
    s32 club_id;
    s32 club;
    s32 unused;
    count = 0;
    value = 0;
    if (person != 0 && *(s32 *)person >= person_count) {
        return 0;
    }
    club = (s32)club_of(person);
    if (club == 0) {
        return 0;
    }
    club_id = *(s32 *)club;
    for (i = 0, slot = (s32 *)this->offers; i < this->field_10; i++, slot += 1) {
            record = (s32 *)*slot;
            if (record != 0 && record[2] == club_id) {
                offer = ((s32 *)*(s32 *)this)[record[8]];
                if (offer != 0) {
                    stage = *(s8 *)(offer + 44);
                    if (stage != 2 && stage != 3 && stage != 20) {
                        if (stage != 15) {
                            if (stage != 16 && stage != 4) {
                                goto L19_l;
                            }
                        } else {
                            goto L18_l;
                        }
                    }
                    if (stage != 15) {
                        continue;
                    }
                L18_l:;
                    ;
                    if (*(u8 *)(offer + 46) >= 3) {
                        continue;
                    }
                L19_l:;
                    ;
                    players_2 = record[1];
                    if (players_2 != 0) {
                        *(s32 *)(players_2 + 10) = *(s32 *)(players_2 + 2);
                        entry = ((LinkedList *)record[1])->next_item();
                        if (entry != 0) {
                            while (1) {
                                if (*(s32 *)entry != *(s32 *)person) {
                                    entry = ((LinkedList *)record[1])->next_item();
                                    if (entry == 0) {
                                        break;
                                    }
                                } else {
                                    if (out_list != 0) {
                                        ((LinkedList *)out_list)->append_item((s32)(record + 8), 4);
                                    }
                                    count++;
                                    break;
                                }
                            }
                        }
                    }
                }
            }
        }
    return count;
}
