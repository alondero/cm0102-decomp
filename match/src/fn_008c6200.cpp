#include "game.h"

u32 TransferManager::get_shortlist_slot(s32 index)
{
    void *self = (void *)this;
    u32 *address;
    address = (u32 *)self;
    u32 count = address[4];
    if (index < (s32)count) {
        return address[3] + index * 4u;
    }
    return address[3];
}
