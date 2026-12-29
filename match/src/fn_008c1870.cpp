#include "game.h"

u32 TransferManager::is_player_listed(Person *target)
{
    u32 self = (u32)this;
    LinkedList *list;
    ListNode *first;
    list = (LinkedList *)(self + 0x92cu);
    first = (ListNode *)*(u32 *)(self + 0x92eu);
    list->field_a = first;
    u32 entry = list->next_item();
    while (entry) {
        u32 desired = *(u32 *)target;
        u32 current = *(u32 *)entry;
        if (desired == current) {
            return 1;
        }
        entry = list->next_item();
    }
    return 0;
}
