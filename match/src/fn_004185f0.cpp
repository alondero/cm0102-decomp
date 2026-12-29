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
    CompScreens *object = (CompScreens *)*self;
    if (object != 0) {
        object->delete_all_items();
        value = delete_object((s32)object);
        *self = 0;
    }
    object = (CompScreens *)self[1];
    if (object != 0) {
        object->delete_all_items();
        value = delete_object((s32)object);
        self[1] = 0;
    }
    object = (CompScreens *)self[2];
    if (object != 0) {
        object->delete_all_items();
        value = delete_object((s32)object);
        self[2] = 0;
    }
    return value;
}
