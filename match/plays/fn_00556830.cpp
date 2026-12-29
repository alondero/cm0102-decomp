#include "game.h"
struct T {
    void remove_ban(s32, s32);  // fn_00556d00
};
extern "C" u8 g_00ae23bc[];
extern "C" s32 *memset(s32 *, s32, u32);

u32 Discipline::clear_person_bans(s32 person_index)
{
    s32 self = (s32)this;
    LinkedList *linked_list;
    s8 *pointer;
    s32 value = person_index * 29;
    s32 value_2 = *(s32 *)(self + 20) + value;
    ((Discipline *)self)->clear_ban_history((Person *)(*(s32 *)g_00ae23bc + person_index * 110));
    pointer = (s8 *)value_2;
    for (s32 left = 4; left != 0; left--) {
        s8 value_3 = *pointer;
        if (value_3 != -1) {
            s32 player_record = ((RuleBook *)((s32 *)*(s32 *)self)[value_3])->get_player_record((char *)person_index, 0);
            if (player_record != 0) {
                s16 ban_index = *(s16 *)(player_record + 6);
                if (ban_index > -1) {
                    ((T *)self)->remove_ban(person_index, ban_index);
                }
                *(s8 *)(value + *(s32 *)(self + 20)) = -1;
                *(s32 *)(value + *(s32 *)(self + 20) + 1) = -1;
                *(s32 *)player_record = -1;
            }
        }
        pointer += 5;
        value += 5;
    }
    linked_list = (LinkedList *)(self + 28);
    linked_list->field_a = (ListNode *)*(s32 *)(self + 30);
    s32 item = linked_list->next_item();
    if (item != 0) {
        do {
            if (*(s8 *)(value_2 + 28) <= 0) {
                break;
            }
            if (*(s32 *)item == person_index) {
                linked_list->remove_matching_item((char *)item);
                *(s8 *)(value_2 + 28) -= 1;
            }
            item = linked_list->next_item();
        } while (item != 0);
    }
    memset((s32 *)value_2, -1, 29);
    *(s8 *)(value_2 + 28) = 0;
    return -1;
}
