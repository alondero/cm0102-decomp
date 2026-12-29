#include "game.h"
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };

AwardShortlist *AwardShortlist::construct_awol_manager(char *save_file)
{
    s32 *self = (s32 *)this;
    char frame[12];
    LinkedList *linked_list;
    s32 unused;
    s32 unused_2;
    s32 unused_3;
    s32 unused_4;
    s32 unused_5;
    s32 unused_6;
    s32 unused_7;
    s32 unused_8;
    s32 unused_9;
    s32 unused_10;
    CompScreens *comp_screens;
    char *text;
    self[3] = 0;
    *self = 0;
    self[1] = 0;
    self[2] = 0;
    if (save_file != 0) {
        if (((AwardShortlist *)self)->load_awol(save_file) != 0) {
            return (AwardShortlist *)self;
        }
        text = (char *)self[3];
        if (text != 0) {
            free_memory((s32)text);
            self[3] = 0;
        }
        comp_screens = (CompScreens *)*self;
        if (comp_screens != 0) {
            comp_screens->delete_all_items();
            delete_object((s32)comp_screens);
            *self = 0;
        }
        self[3] = allocate_zeroed(person_count, 1);
        *self = (s32)(u32)(new fn_0068d020());
        self[1] = (s32)(u32)(new fn_0068d020());
        linked_list = (LinkedList *)(u32)(new fn_0068d020());
    } else {
        self[3] = allocate_zeroed(person_count, 1);
        *self = (s32)(u32)(new fn_0068d020());
        self[1] = (s32)(u32)(new fn_0068d020());
        linked_list = (LinkedList *)(u32)(new fn_0068d020());
    }
L23_l:;
    ;
    self[2] = (s32)linked_list;
    linked_list = 0;
    return (AwardShortlist *)self;
}
