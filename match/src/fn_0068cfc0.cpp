#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);

ListNode *ListNode::init_list_node(s32 value, s16 size)
{
    ListNode *self = this;
    char *copy;
    self->field_a = 0;
    self->field_6 = 0;
    copy = allocate_object(size);
    self->field_4 = size;
    self->field_0 = (s32)copy;
    memcpy((s32 *)copy, (s32 *)value, size);
    return self;
}
