#include "game.h"

void ManagerManager::free_manager_data()
{
    void *self = (void *)this;
    u8 *base;
    base = (u8 *)self;
    u32 value = *(u32 *)base;
    if (value != 0) {
        free_memory(value);
        *(u32 *)base = 0;
    }
    value = *(u32 *)(base + 8);
    if (value != 0) {
        ((CompScreens *)(s32)value)->delete_all_items();
        delete_object((s32)(void *)value);
        *(u32 *)(base + 8) = 0;
    }
    value = *(u32 *)(base + 4);
    if (value != 0) {
        ((CompScreens *)(s32)value)->delete_all_items();
        delete_object((s32)(void *)value);
        *(u32 *)(base + 4) = 0;
    }
    value = *(u32 *)(base + 12);
    if (value != 0) {
        ((CompScreens *)(s32)value)->delete_all_items();
        delete_object((s32)(void *)value);
        *(u32 *)(base + 12) = 0;
    }
    value = *(u32 *)(base + 16);
    if (value != 0) {
        ((CompScreens *)(s32)value)->delete_all_items();
        delete_object((s32)(void *)value);
        *(u32 *)(base + 16) = 0;
    }
    value = *(u32 *)(base + 20);
    if (value != 0) {
        ((CompScreens *)(s32)value)->delete_all_items();
        delete_object((s32)(void *)value);
        *(u32 *)(base + 20) = 0;
    }
}
