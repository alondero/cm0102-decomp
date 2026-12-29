#include "game.h"

u32 Injury::find_match_knock(Person *target)
{
    Injury *self = this;
    LinkedList *list;
    list = self->match_knocks;
    if (!list) {
        return 0;
    }
    list->field_a = list->field_2;
    u32 item = self->match_knocks->next_item();
    while (item) {
        u32 value = *(u32 *)item;
        if (value == (u32)target->id) {
            return item;
        }
        item = self->match_knocks->next_item();
    }
    return 0;
}
