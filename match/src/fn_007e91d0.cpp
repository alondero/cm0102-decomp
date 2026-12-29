#include "game.h"

void RusCup2::remove_items_of(char *target)
{
    u32 self = (u32)this;
    LinkedList *list;
    list = (LinkedList *)*(u32 *)(self + 7);
    if (!list) {
        0;
        return;
    }
    list->field_a = list->field_2;
    u32 item = ((LinkedList *)*(u32 *)(self + 7))->next_item();
    while (item) {
        if (*(u32 *)(item + 0x1c) == (u32)target) {
            ((LinkedList *)*(u32 *)(self + 7))->remove_matching_item((char *)item);
        }
        item = ((LinkedList *)*(u32 *)(self + 7))->next_item();
    }
    0;
}
