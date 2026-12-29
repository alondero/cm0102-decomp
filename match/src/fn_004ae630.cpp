#include "game.h"

void CompText::destroy_comp_text()
{
    u32 *self = (u32 *)this;
    u32 pointer = *self;
    if (pointer != 0) {
        delete_object((s32)(void *)pointer);
    }
    pointer = self[1];
    if (pointer != 0) {
        ((CompScreens *)pointer)->delete_all_items();
        delete_object((s32)(void *)pointer);
    }
}
