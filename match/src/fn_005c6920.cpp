#include "game.h"

u32 Friendly::find_fixture_for_page()
{
    Friendly *self = this;
    LinkedList *list;
    list = self->day_list;
    if (!list) {
        return 0;
    }
    u32 current = (u32)(s32)(s16)current_page;
    current = *(u32 *)((u32)page_managers + current * 0x300u);
    if (!current) {
        return 0;
    }
    u32 target = *(u32 *)(current + 0x39);
    if (!target) {
        return 0;
    }
    list->field_a = list->field_2;
    u32 item = self->day_list->next_item();
    while (item) {
        if (*(u32 *)item == target && *(u32 *)(item + 0x103)) {
            return item;
        }
        item = self->day_list->next_item();
    }
    return 0;
}
