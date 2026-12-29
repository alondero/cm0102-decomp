#include "game.h"

void Dispute::free_dispute_data()
{
    u32 *self = (u32 *)this;
    CompScreens *pointer;
    pointer = (CompScreens *)self[1];
    if (pointer) {
        free_memory((s32)pointer);
        self[1] = 0;
    }
    pointer = (CompScreens *)self[0];
    if (pointer) {
        pointer->delete_all_items();
        delete_object((s32)(void *)pointer);
        self[0] = 0;
    }
}
