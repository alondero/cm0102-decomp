#include "game.h"

void Discipline::remove_parked_bans(Person *key)
{
    Discipline *self = this;
    LinkedList *list;
    char *base;
    list = (LinkedList *)&self->field_1c;
    u32 index = key->id;
    base = self->person_records;
    ListNode *p = list->field_2;
    u32 row = (u32)base + index * 29;
    list->field_a = p;
    p = (ListNode *)list->next_item();
    while (p) {
        if (*(s8 *)(row + 0x1c) <= 0) {
            p;
            return;
        }
        Date *value = (Date *)p->field_0;
        if ((u32)value == (u32)key->id) {
            list->remove_matching_item((char *)p);
            *(u8 *)(row + 0x1c) = (u8)(*(u8 *)(row + 0x1c) - 1);
        }
        p = (ListNode *)list->next_item();
    }
    0;
}
