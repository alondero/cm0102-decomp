#include "game.h"

u32 LinkedList::next_item()
{
    u32 self = (u32)this;
    ListNode *node;
    ListNode *next;
    node = (ListNode *)*(u32 *)(self + 0xa);
    if (node) {
        u32 value = *(u32 *)node;
        next = node->field_6;
        *(u32 *)(self + 0xa) = (u32)next;
        return value;
    }
    return 0;
}
