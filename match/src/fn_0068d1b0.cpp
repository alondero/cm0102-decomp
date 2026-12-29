#include "game.h"

u32 LinkedList::next_item()
{
    LinkedList *self = this;
    ListNode *node;
    ListNode *next;
    node = self->field_a;
    if (node) {
        Date *value = (Date *)node->field_0;
        next = node->field_6;
        self->field_a = next;
        return (u32)value;
    }
    return 0;
}
