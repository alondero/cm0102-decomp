#include "game.h"

u32 Injury::find_match_knock(Person *target)
{
    u32 self = (u32)this;
    LinkedList *list;
    list = (LinkedList *)*(u32 *)(self + 0x28);
    if (!list) {
        return 0;
    }
    list->field_a = list->field_2;
    u32 item = ((LinkedList *)*(u32 *)(self + 0x28))->next_item();
    while (item) {
        u32 value = *(u32 *)item;
        if (value == *(u32 *)target) {
            return item;
        }
        item = ((LinkedList *)*(u32 *)(self + 0x28))->next_item();
    }
    return 0;
}
