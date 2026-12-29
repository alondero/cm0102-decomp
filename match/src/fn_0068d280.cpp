#include "game.h"

u32 LinkedList::remove_node(ListNode *node)
{
    u32 self = (u32)this;
    ListNode *first;
    u32 a;
    u32 b;
    first = (ListNode *)*(u32 *)(self + 2);
    if (node == first) {
        a = (u32)node->field_6;
        *(u32 *)(self + 2) = a;
    } else {
        b = (u32)node->field_a;
        a = (u32)node->field_6;
        *(u32 *)(b + 6) = a;
    }
    if ((u32)node == *(u32 *)(self + 6)) {
        b = (u32)node->field_a;
        *(u32 *)(self + 6) = b;
    } else {
        a = (u32)node->field_6;
        b = (u32)node->field_a;
        *(u32 *)(a + 10) = b;
    }
    a = *(u32 *)(self + 10);
    *(u16 *)self = (u16)(*(u16 *)self - 1);
    if ((u32)node == a) {
        a = *(u32 *)(a + 6);
        *(u32 *)(self + 10) = a;
    }
    if (node) {
        node->delete_item();
        delete_object((s32)(void *)node);
    }
    return 1;
}
