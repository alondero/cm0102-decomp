#include "game.h"

void Discipline::remove_parked_bans(Person *key)
{
    u32 self = (u32)this;
    LinkedList *list;
    char *base;
    list = (LinkedList *)(self + 0x1c);
    u32 index = *(u32 *)key;
    base = (char *)*(u32 *)(self + 0x14);
    u32 p = (u32)list->field_2;
    u32 row = (u32)base + index * 29;
    list->field_a = (ListNode *)p;
    p = list->next_item();
    while (p) {
        if (*(s8 *)(row + 0x1c) <= 0) {
            p;
            return;
        }
        u32 value = *(u32 *)p;
        if (value == *(u32 *)key) {
            list->remove_matching_item((char *)(u8 *)p);
            *(u8 *)(row + 0x1c) = (u8)(*(u8 *)(row + 0x1c) - 1);
        }
        p = list->next_item();
    }
    0;
}
