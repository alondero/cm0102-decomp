#include "game.h"

u32 CompUtil::clear_comp_text()
{
    u32 *self = (u32 *)this;
    CompScreens *pointer;
    pointer = (CompScreens *)self[0];
    if (pointer) {
        delete_object((s32)(void *)pointer);
        self[0] = 0;
    }
    pointer = (CompScreens *)self[1];
    if (pointer) {
        pointer->delete_all_items();
        delete_object((s32)(void *)pointer);
        self[1] = 0;
    }
    return 1;
}
