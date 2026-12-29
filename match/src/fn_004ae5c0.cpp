#include "game.h"

CompText *CompText::copy_comp_text(u32 input)
{
    u32 *self = (u32 *)this;
    u32 *node;
    *self = 0;
    self[1] = 0;
    if (input == 0) {
        return (CompText *)self;
    }
    LinkedList *object = (LinkedList *)*(u32 *)input;
    if (object != 0) {
        ((CompText *)self)->set_text((char *)object);
    }
    object = (LinkedList *)*(u32 *)(input + 4);
    if (object == 0) {
        return (CompText *)self;
    }
    node = (u32 *)object->field_2;
    object->field_a = (ListNode *)node;
    object = (LinkedList *)*(u32 *)(input + 4);
    node = (u32 *)object->next_item();
    while (node != 0) {
        u32 b = node[51];
        u32 a = node[50];
        ((CompText *)self)->add_replacement((char *)node, a, b);
        object = (LinkedList *)*(u32 *)(input + 4);
        node = (u32 *)object->next_item();
    }
    return (CompText *)self;
}
