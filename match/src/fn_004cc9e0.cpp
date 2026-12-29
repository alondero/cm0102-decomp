#include "game.h"

Club *ContractManager::find_offer(Club *first, Club *second)
{
    u32 self = (u32)this;
    LinkedList *list;
    Club **current;
    Club *a;
    Club *b;
    list = (LinkedList *)*(u32 *)(self + 0x34u);
    if (list == 0) {
        return 0;
    }
    current = (Club **)list->field_2;
    list->field_a = (ListNode *)current;
    list = (LinkedList *)*(u32 *)(self + 0x34u);
    current = (Club **)list->next_item();
    if (current == 0) {
        return 0;
    }
    b = second;
    a = first;
    do {
        if (*current == a && current[1] == b) {
            return (Club *)current;
        }
        list = (LinkedList *)*(u32 *)(self + 0x34u);
        current = (Club **)list->next_item();
    } while (current != 0);
    return 0;
}
