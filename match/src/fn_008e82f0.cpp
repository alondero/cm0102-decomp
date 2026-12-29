#include "game.h"

u32 TransferOffer::find_match_knock(Person *target)
{
    TransferOffer *self = this;
    LinkedList *list;
    list = self->exchange_list;
    if (!list) {
        return 0;
    }
    list->field_a = list->field_2;
    u32 item = self->exchange_list->next_item();
    while (item) {
        u32 value = *(u32 *)item;
        if (value == (u32)target->id) {
            return item;
        }
        item = self->exchange_list->next_item();
    }
    return 0;
}
