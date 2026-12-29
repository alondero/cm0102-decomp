#include "game.h"
extern "C" s32 memcmp(s32 *, s32 *, u32);

u32 LinkedList::remove_matching_item(char *text)
{
    LinkedList *self = this;
    ListNode *node;
    ListNode *head;
    ListNode *cursor;
    head = self->field_2;
    node = head;
    if (head != 0) {
        do {
            if (memcmp((s32 *)node->field_0, (s32 *)text, node->field_4) == 0) {
                if (node == head) {
                    self->field_2 = node->field_6;
                } else {
                    node->field_a->field_6 = node->field_6;
                }
                if (node == self->field_6) {
                    self->field_6 = node->field_a;
                } else {
                    node->field_6->field_a = node->field_a;
                }
                cursor = self->field_a;
                self->field_0 -= 1;
                if (node == cursor) {
                    self->field_a = cursor->field_6;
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
