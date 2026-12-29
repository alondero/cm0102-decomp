#include "game.h"
#pragma pack(push, 1)
struct N { s16 a; s32 b; N *next; void delete_item(); };
#pragma pack(pop)

void LinkedList::copy_list_from(LinkedList *source)
{
    ListNode *list_node;
    ListNode *list_node_2;
    if (this->field_2 != 0) {
        do {
            N *n = ((N *)this->field_2)->next; N *p = (N *)this->field_2;
            if (p != 0) {
                ((ListNode *)p)->delete_item();
                delete_object((s32)p);
            }
            this->field_2 = (ListNode *)n;
        } while (this->field_2 != 0);
    }
    this->field_0 = 0;
    this->field_2 = 0;
    this->field_6 = 0;
    this->field_a = 0;
    list_node = source->field_2;
    source->field_a = list_node;
    while (1) {
        list_node_2 = source->field_a;
        if (list_node_2 == 0) {
            break;
        }
        Date *value = (Date *)list_node_2->field_0;
        source->field_a = list_node_2->field_6;
        if (value == 0) {
            break;
        }
        append_item((s32)list_node->field_0, list_node->field_4);
        list_node = source->field_a;
    }
}
