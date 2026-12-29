#include "game.h"

ListNode *ContractManager::find_agreed_offer(char *key)
{
    ContractManager *self = this;
    LinkedList *list;
    ListNode *current;
    char *wanted;
    list = self->offer_list;
    if (list == 0) {
        return 0;
    }
    current = list->field_2;
    list->field_a = current;
    list = self->offer_list;
    current = (ListNode *)list->next_item();
    if (current == 0) {
        return 0;
    }
    wanted = key;
    do {
        if (current->field_0 == (u32)wanted && current->field_50 == 2) {
            return current;
        }
        list = self->offer_list;
        current = (ListNode *)list->next_item();
    } while (current != 0);
    return 0;
}
