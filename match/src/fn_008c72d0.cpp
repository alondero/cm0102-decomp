#include "game.h"

ListNode *TransferManager::find_shortlist_entry(Person *first, Club *second)
{
    u32 self = (u32)this;
    LinkedList *list;
    ListNode *p;
    char *a;
    char *b;
    list = (LinkedList *)*(u32 *)(self + 0x946);
    if (!list) {
        return 0;
    }
    p = list->field_2;
    list->field_a = p;
    list = (LinkedList *)*(u32 *)(self + 0x946);
    p = (ListNode *)list->next_item();
    while (p) {
        a = (char *)*(u32 *)first;
        b = (char *)*(u32 *)p;
        if (a == b) {
            a = (char *)*(u32 *)second;
            b = (char *)*(u32 *)&p->field_4;
            if (a == b) {
                return p;
            }
        }
        list = (LinkedList *)*(u32 *)(self + 0x946);
        p = (ListNode *)list->next_item();
    }
    return 0;
}
