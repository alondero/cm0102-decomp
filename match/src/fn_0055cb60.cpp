#include "game.h"

ListNode *Discipline::find_parked_ban(char *index, u32 value)
{
    Discipline *self = this;
    char *base;
    LinkedList *list;
    ListNode *current;
    base = self->person_records;
    list = (LinkedList *)&self->field_1c;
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
        if (current->field_0 == (u32)index && *(u8 *)&current->field_4 == (u8)value) {
            return current;
        }
        current = (ListNode *)list->next_item();
    }
    return 0;
}
