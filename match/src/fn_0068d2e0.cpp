#include "game.h"

u32 LinkedList::get_current_item()
{
    LinkedList *self = this;
    ListNode *pointer;
    pointer = self->field_a;
    if (pointer != 0) {
        return pointer->field_0;
    }
    return 0;
}
