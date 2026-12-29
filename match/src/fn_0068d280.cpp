#include "game.h"

u32 LinkedList::remove_node(ListNode *node)
{
    LinkedList *self = this;
    ListNode *first;
    ListNode *a;
    ListNode *b;
    first = self->field_2;
    if (node == first) {
        a = node->field_6;
        self->field_2 = a;
    } else {
        b = node->field_a;
        a = node->field_6;
        b->field_6 = a;
    }
    if (node == self->field_6) {
        b = node->field_a;
        self->field_6 = b;
    } else {
        a = node->field_6;
        b = node->field_a;
        a->field_a = b;
    }
    a = self->field_a;
    self->field_0 = (u16)((u16)self->field_0 - 1);
    if (node == a) {
        a = a->field_6;
        self->field_a = a;
    }
    if (node) {
        node->delete_item();
        delete_object((s32)node);
    }
    return 1;
}
