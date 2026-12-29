#include "game.h"
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };

Dispute *Dispute::construct_dispute_list(char *save_name)
{
    s32 *self = (s32 *)this;
    char frame[12];
    LinkedList *linked_list;
    s32 unused;
    s32 unused_2;
    s32 value;
    char *text;
    self[1] = 0;
    *self = 0;
    if (save_name != 0) {
        if (((Dispute *)self)->load_dispute_file(save_name) != 0) {
            return (Dispute *)self;
        }
        text = (char *)self[1];
        if (text != 0) {
            free_memory((s32)text);
            self[1] = 0;
        }
        value = *self;
        if (value != 0) {
            ((CompScreens *)value)->delete_all_items();
            delete_object(value);
            *self = 0;
        }
        self[1] = allocate_zeroed(person_count, 1);
        linked_list = (LinkedList *)(u32)(new fn_0068d020());
    } else {
        self[1] = allocate_zeroed(person_count, 1);
        linked_list = (LinkedList *)(u32)(new fn_0068d020());
    }
L11_l:;
    ;
    *self = (s32)linked_list;
    linked_list = 0;
    return (Dispute *)self;
}
