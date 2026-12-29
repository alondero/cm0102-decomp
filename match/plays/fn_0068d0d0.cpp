#include "game.h"
struct T {
    u32 append_item(s32, s32);  // fn_0068d0d0
};
struct fn_0068cfc0 { u8 body[0xe]; fn_0068cfc0(s32, s32); };
void before() {}

u32 T::append_item(s32 value, s32 size)
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 result;
    ListNode *list_node;
    ListNode *list_node_2;
    ListNode *list_node_3;
    if (*(s16 *)self == 0) {
        result = (u32)(new fn_0068cfc0(value, size));
        *(s32 *)(self + 2) = result;
        if (result == 0) {
            return result;
        }
    } else {
        list_node_3 = (ListNode *)(u32)(new fn_0068cfc0(value, size));
        *(s32 *)(*(s32 *)(self + 6) + 6) = (s32)list_node_3;
        list_node = (ListNode *)*(s32 *)(self + 6);
        list_node_2 = list_node->field_6;
        if (list_node_2 == 0) {
            return 0;
        }
        list_node_2->field_a = list_node;
        result = *(s32 *)(*(s32 *)(self + 6) + 6);
    }
    *(s16 *)self += 1;
    *(s32 *)(self + 6) = result;
    return *(s32 *)result;
}
