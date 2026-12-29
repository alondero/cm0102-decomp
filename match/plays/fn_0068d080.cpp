#include "game.h"

void LinkedList::clear_list()
{
    LinkedList *self = this;
    ListNode *next;
    ListNode *node;
    if (self->field_2 != 0) {
        do {
            node = self->field_2;
            next = node->field_6;
            if (node != 0) {
                node->delete_item();
                delete_object((s32)node);
            }
            self->field_2 = next;
        } while (next != 0);
    }
    self->field_0 = 0;
    self->field_2 = 0;
    self->field_6 = 0;
    self->field_a = 0;
}
