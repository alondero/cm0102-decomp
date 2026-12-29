#include "game.h"

ListNode *Discipline::find_parked_ban(char *index, u32 value)
{
    u32 self = (u32)this;
    char *base;
    LinkedList *list;
    ListNode *current;
    base = (char *)*(u32 *)(self + 0x14);
    list = (LinkedList *)(self + 0x1c);
    current = list->field_2;
    u32 row = (u32)base + (u32)index * 29;
    list->field_a = current;
    current = (ListNode *)list->next_item();
    if (!current) {
        return 0;
    }
    while (current) {
        if (*(s8 *)(row + 0x1c) <= 0) {
            return 0;
        }
        if (*(u32 *)current == (u32)index && *(u8 *)&current->field_4 == (u8)value) {
            return current;
        }
        current = (ListNode *)list->next_item();
    }
    return 0;
}
