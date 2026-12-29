#include "game.h"

Date *LinkedList::previous_item()
{
    LinkedList *self = this;
    ListNode *node;
    Date *value;
    ListNode *next;
    node = self->field_a;
    if (node != 0) {
        value = (Date *)node->field_0;
        next = node->field_a;
        self->field_a = next;
        return value;
    }
    return 0;
}
