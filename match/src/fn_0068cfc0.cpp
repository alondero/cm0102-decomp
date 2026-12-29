#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);

ListNode *ListNode::init_list_node(s32 value, s16 size)
{
    s32 self = (s32)this;
    char *copy;
    *(s32 *)(self + 10) = 0;
    *(s32 *)(self + 6) = 0;
    copy = allocate_object(size);
    *(s16 *)(self + 4) = size;
    *(s32 *)self = (s32)copy;
    memcpy((s32 *)copy, (s32 *)value, size);
    return (ListNode *)self;
}
