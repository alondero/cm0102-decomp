#include "game.h"

Person *TransferManager::get_offer_slot(Person *index)
{
    void *self = (void *)this;
    TransferManager *address;
    address = (TransferManager *)self;
    u32 count = *(u32 *)&address->offer_total;
    if ((s32)index < (s32)count) {
        return (Person *)(*(u32 *)address + (u32)index * 4u);
    }
    return (Person *)*(u32 *)address;
}
