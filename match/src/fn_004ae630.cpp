#include "game.h"

void CompText::destroy_comp_text()
{
    u32 *self = (u32 *)this;
    CompScreens *pointer = (CompScreens *)*self;
    if (pointer != 0) {
        delete_object((s32)pointer);
    }
    pointer = (CompScreens *)self[1];
    if (pointer != 0) {
        pointer->delete_all_items();
        delete_object((s32)pointer);
    }
}
