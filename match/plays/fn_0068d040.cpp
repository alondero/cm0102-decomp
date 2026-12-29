#include "game.h"

u32 CompScreens::delete_all_items()
{
    s32 self = (s32)this;
    s32 node;
    s32 next;
    s32 result = *(s32 *)(self + 2);
    if (result != 0) {
        do {
            node = *(s32 *)(self + 2);
            next = *(s32 *)(node + 6);
            if (node != 0) {
                ((ListNode *)node)->delete_item();
                node = (s32)delete_object(node);
            }
            *(s32 *)(self + 2) = next;
        } while (next != 0);
        return node;
    }
    return result;
}
