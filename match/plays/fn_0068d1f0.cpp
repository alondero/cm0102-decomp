#include "game.h"
extern "C" s32 memcmp(s32 *, s32 *, u32);

u32 LinkedList::remove_matching_item(char *text)
{
    s32 self = (s32)this;
    ListNode *node;
    ListNode *head;
    ListNode *cursor;
    head = (ListNode *)*(s32 *)(self + 2);
    node = head;
    if (head != 0) {
        do {
            if (memcmp((s32 *)*(s32 *)node, (s32 *)text, node->field_4) == 0) {
                if (node == head) {
                    *(s32 *)(self + 2) = (s32)node->field_6;
                } else {
                    node->field_a->field_6 = node->field_6;
                }
                if ((s32)node == *(s32 *)(self + 6)) {
                    *(s32 *)(self + 6) = (s32)node->field_a;
                } else {
                    node->field_6->field_a = node->field_a;
                }
                cursor = (ListNode *)*(s32 *)(self + 10);
                *(s16 *)self -= 1;
                if (node == cursor) {
                    *(s32 *)(self + 10) = (s32)cursor->field_6;
                }
                if (node != 0) {
                    node->delete_item();
                    delete_object((s32)node);
                }
                return 1;
            }
            node = node->field_6;
        } while (node != 0);
    }
    return 0;
}
