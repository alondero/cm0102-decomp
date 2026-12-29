#include "game.h"

ListNode *TransferManager::find_shortlist_entry(Person *first, Club *second)
{
    TransferManager *self = this;
    LinkedList *list;
    ListNode *p;
    char *a;
    char *b;
    list = self->rival_list;
    if (!list) {
        return 0;
    }
    p = list->field_2;
    list->field_a = p;
    list = self->rival_list;
    p = (ListNode *)list->next_item();
    while (p) {
        a = (char *)first->id;
        b = (char *)p->field_0;
        if (a == b) {
            a = (char *)second->id;
            b = (char *)*(u32 *)&p->field_4;
            if (a == b) {
                return p;
            }
        }
        list = self->rival_list;
        p = (ListNode *)list->next_item();
    }
    return 0;
}
