#include "game.h"
namespace here {
    u32 fn_009452ca(u32) throw();
}

char *Awol::destroy_awol_manager()
{
    u32 *self = (u32 *)this;
    char *value;
    value = (char *)self[3];
    if (value != 0) {
        value = (char *)here::fn_009452ca((u32)value);
        self[3] = 0;
    }
    u32 object = *self;
    if (object != 0) {
        ((CompScreens *)object)->delete_all_items();
        value = delete_object((s32)(void *)object);
        *self = 0;
    }
    object = self[1];
    if (object != 0) {
        ((CompScreens *)object)->delete_all_items();
        value = delete_object((s32)(void *)object);
        self[1] = 0;
    }
    object = self[2];
    if (object != 0) {
        ((CompScreens *)object)->delete_all_items();
        value = delete_object((s32)(void *)object);
        self[2] = 0;
    }
    return value;
}
