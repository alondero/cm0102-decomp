#include "game.h"

ListNode *ContractManager::find_agreed_offer(char *key)
{
    u32 self = (u32)this;
    LinkedList *list;
    ListNode *current;
    char *wanted;
    list = (LinkedList *)*(u32 *)(self + 0x34u);
    if (list == 0) {
        return 0;
    }
    current = list->field_2;
    list->field_a = current;
    list = (LinkedList *)*(u32 *)(self + 0x34u);
    current = (ListNode *)list->next_item();
    if (current == 0) {
        return 0;
    }
    wanted = key;
    do {
        if (*(u32 *)current == (u32)wanted && current->field_50 == 2) {
            return current;
        }
        list = (LinkedList *)*(u32 *)(self + 0x34u);
        current = (ListNode *)list->next_item();
    } while (current != 0);
    return 0;
}
