#include "game.h"

u32 TransferManager::is_player_listed(Person *target)
{
    TransferManager *self = this;
    LinkedList *list;
    ListNode *first;
    list = (LinkedList *)&self->listed_players;
    first = self->field_92e;
    list->field_a = first;
    u32 entry = list->next_item();
    while (entry) {
        u32 desired = target->id;
        u32 current = *(u32 *)entry;
        if (desired == current) {
            return 1;
        }
        entry = list->next_item();
    }
    return 0;
}
