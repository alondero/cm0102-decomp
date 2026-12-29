#include "game.h"

void TransferOffer::destroy_transfer_rules()
{
    u32 *self = (u32 *)this;
    LinkedList *pointer;
    *self = (u32)g_00970458;
    pointer = (LinkedList *)self[1];
    if (pointer != 0) {
        free_memory((s32)pointer);
    }
}
