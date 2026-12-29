#include "game.h"
struct T {
    u32 append_item(s32, s32);  // fn_0068d0d0
};
struct fn_0068cfc0 { u8 body[0xe]; fn_0068cfc0(s32, s32); };
void before() {}

u32 T::append_item(s32 value, s32 size)
{
    LinkedList *self = (LinkedList *)this;
    u8 frame[4];
    ListNode *result;
    ListNode *list_node;
    ListNode *list_node_2;
    ListNode *list_node_3;
    if (self->field_0 == 0) {
        result = (ListNode *)new fn_0068cfc0(value, size);
        self->field_2 = result;
        if (result == 0) {
            return (s32)result;
        }
    } else {
        list_node_3 = (ListNode *)new fn_0068cfc0(value, size);
        self->field_6->field_6 = list_node_3;
        list_node = self->field_6;
        list_node_2 = list_node->field_6;
        if (list_node_2 == 0) {
            return 0;
        }
        list_node_2->field_a = list_node;
        result = self->field_6->field_6;
    }
    self->field_0 += 1;
    self->field_6 = result;
    return (s32)result->field_0;
}
