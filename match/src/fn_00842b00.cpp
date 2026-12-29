#include "game.h"
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
#pragma pack(push, 1)
struct Item37 { u8 p0[15]; s32 who; u8 p1[4]; s32 when; u8 p2[10]; };
struct Row9 { Item37 *list; s32 other; s8 mark; };
#pragma pack(pop)

void ShortlistManager::withdraw_person_interest(Person *person, s8 clear_targets)
{
    u8 frame[4];
    s32 interest = (u32)(new fn_0068d020());
    collect_person_interest(person, (LinkedList *)interest, 1, 3, 0);
    s16 count = *(s16 *)interest;
    if (count != 0) {
        s32 i = 0;
        *(s32 *)(interest + 10) = *(s32 *)(interest + 2);
        s32 value = (s32)this;
        if (count > 0) {
            do {
                s32 item = ((LinkedList *)interest)->next_item();
                if (item != 0) {
                    Row9 *row = &(*(Row9 **)(value + 220))[*(s32 *)(item + 4)];
                    row->mark = 100;
                    if (clear_targets != 0) {
                        s32 j = 0;
                        for (s32 k = 40; k != 0; k--) {
                            if (row->list[j].who == *(s32 *)person && row->list[j].when > -1) {
                                row->list[j].when = -1;
                            }
                            j++;
                        }
                        value = (s32)this;
                    }
                }
                i++;
            } while (i < *(s16 *)interest);
        }
    }
    if (interest != 0) {
        ((CompScreens *)interest)->delete_all_items();
        delete_object(interest);
    }
}
