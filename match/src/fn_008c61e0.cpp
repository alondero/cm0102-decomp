#include "game.h"

Person *TransferManager::get_offer_slot(Person *index)
{
    void *self = (void *)this;
    TransferManager *address;
    address = (TransferManager *)self;
    u32 count = address->offer_total;
    if ((s32)index < (s32)count) {
        return (Person *)((u32)address->field_0 + (u32)index * 4u);
    }
    return (Person *)address->field_0;
}
