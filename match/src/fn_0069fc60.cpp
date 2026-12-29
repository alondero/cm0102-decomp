#include "game.h"
struct T {
    bool fn_0069fc60(s32);
};

bool T::fn_0069fc60(s32 person)
{
    char unused[256];
    char unused_2[256];
    ListNode *list_node;
    LinkedList *linked_list;
    LinkedList *linked_list_2;
    linked_list = (LinkedList *)*(s32 *)((s32)this + 8);
    list_node = linked_list->field_a;
    linked_list->field_a = linked_list->field_2;
    linked_list_2 = (LinkedList *)*(s32 *)((s32)this + 8);
    for (s32 i = 0; i < *(s16 *)linked_list_2; i++) {
        s32 item = linked_list_2->next_item();
        if (item == 0) {
            *(s32 *)(*(s32 *)((s32)this + 8) + 10) = (s32)list_node;
            REPORT_ERROR(manager_manager_source, 0x3724);
            return false;
        }
        if (*(s32 *)(item + 6) == *(s32 *)person) {
            *(s32 *)(*(s32 *)((s32)this + 8) + 10) = (s32)list_node;
            return true;
        }
        linked_list_2 = (LinkedList *)*(s32 *)((s32)this + 8);
    }
    *(s32 *)(*(s32 *)((s32)this + 8) + 10) = (s32)list_node;
    return false;
}
