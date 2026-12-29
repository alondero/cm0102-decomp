#include "game.h"

void ListNode::delete_item()
{
    void *self = (void *)this;
    delete_object((s32)*(u32 *)self);
}
