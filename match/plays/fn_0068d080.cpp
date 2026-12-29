#include "game.h"

void LinkedList::clear_list()
{
    s32 self = (s32)this;
    ListNode *next;
    ListNode *node;
    if (*(s32 *)(self + 2) != 0) {
        do {
            node = (ListNode *)*(s32 *)(self + 2);
            next = node->field_6;
            if (node != 0) {
                node->delete_item();
                delete_object((s32)node);
            }
            *(s32 *)(self + 2) = (s32)next;
        } while (next != 0);
    }
    *(s16 *)self = 0;
    *(s32 *)(self + 2) = 0;
    *(s32 *)(self + 6) = 0;
    *(s32 *)(self + 10) = 0;
}
