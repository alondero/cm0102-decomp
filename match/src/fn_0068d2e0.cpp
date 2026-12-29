#include "game.h"

u32 LinkedList::get_current_item()
{
    u32 self = (u32)this;
    ListNode *pointer;
    pointer = (ListNode *)*(u32 *)(self + 0xau);
    if (pointer != 0) {
        return *(u32 *)pointer;
    }
    return 0;
}
