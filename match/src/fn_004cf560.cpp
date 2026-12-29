#include "game.h"

void ContractManager::remove_club_offers(Club *target)
{
    ContractManager *self = this;
    LinkedList *list;
    list = self->club_offers;
    if (!list) {
        0;
        return;
    }
    list->field_a = list->field_2;
    u32 item = self->club_offers->next_item();
    while (item) {
        if (*(u32 *)item == (u32)target) {
            self->club_offers->remove_matching_item((char *)item);
        }
        item = self->club_offers->next_item();
    }
    0;
}
