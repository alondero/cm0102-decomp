#include "game.h"

void RusCup2::remove_items_of(char *target)
{
    RusCup2 *self = this;
    LinkedList *list;
    list = self->field_7;
    if (!list) {
        0;
        return;
    }
    list->field_a = list->field_2;
    u32 item = self->field_7->next_item();
    while (item) {
        if (*(u32 *)(item + 0x1c) == (u32)target) {
            self->field_7->remove_matching_item((char *)item);
        }
        item = self->field_7->next_item();
    }
    0;
}
