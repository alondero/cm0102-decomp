#include "game.h"

void ContractManager::remove_club_offers(Club *target)
{
    u32 self = (u32)this;
    LinkedList *list;
    list = (LinkedList *)*(u32 *)(self + 0x38);
    if (!list) {
        0;
        return;
    }
    list->field_a = list->field_2;
    u32 item = ((LinkedList *)*(u32 *)(self + 0x38))->next_item();
    while (item) {
        if (*(u32 *)item == (u32)target) {
            ((LinkedList *)*(u32 *)(self + 0x38))->remove_matching_item((char *)item);
        }
        item = ((LinkedList *)*(u32 *)(self + 0x38))->next_item();
    }
    0;
}
