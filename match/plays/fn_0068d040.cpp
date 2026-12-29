#include "game.h"

u32 CompScreens::delete_all_items()
{
    CompScreens *self = this;
    ListNode *node;
    ListNode *next;
    ListNode *result = (ListNode *)self->field_2;
    if (result != 0) {
        do {
            node = (ListNode *)self->field_2;
            next = node->field_6;
            if (node != 0) {
                node->delete_item();
                node = (ListNode *)(s32)delete_object((s32)node);
            }
            self->field_2 = (s32)next;
        } while (next != 0);
        return (s32)node;
    }
    return (s32)result;
}
