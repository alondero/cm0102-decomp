#include "game.h"

Date *LinkedList::previous_item()
{
    u32 self = (u32)this;
    ListNode *node;
    Date *value;
    ListNode *next;
    node = (ListNode *)*(u32 *)(self + 10u);
    if (node != 0) {
        value = (Date *)*(u32 *)node;
        next = node->field_a;
        *(u32 *)(self + 10u) = (u32)next;
        return value;
    }
    return 0;
}
