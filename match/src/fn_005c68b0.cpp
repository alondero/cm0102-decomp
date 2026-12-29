#include "game.h"

u32 Friendly::find_news_item_for_page()
{
    u32 self = (u32)this;
    LinkedList *list;
    u32 *item;
    list = (LinkedList *)*(u32 *)(self + 0x34c8);
    if (!list) {
        return 0;
    }
    u32 current = (u32)(s32)(s16)*(u16 *)&current_page;
    current = *(u32 *)((u32)page_managers + current * 0x300u);
    if (!current) {
        return 0;
    }
    u32 target = *(u32 *)(current + 0x39);
    if (!target) {
        return 0;
    }
    list->field_a = list->field_2;
    item = (u32 *)((LinkedList *)*(u32 *)(self + 0x34c8))->next_item();
    while (item) {
        if (item[3] == target && item[2]) {
            return (u32)item;
        }
        item = (u32 *)((LinkedList *)*(u32 *)(self + 0x34c8))->next_item();
    }
    return 0;
}
