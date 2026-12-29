#include "game.h"
namespace here {
    u32 fn_009452ca(u32) throw();
}

char *Injury::free_injuries()
{
    u32 *self = (u32 *)this;
    char *value;
    value = (char *)*self;
    if (value != 0) {
        here::fn_009452ca((u32)value);
    }
    value = (char *)self[1];
    if (value != 0) {
        here::fn_009452ca((u32)value);
    }
    u32 object = self[3];
    if (object != 0) {
        ((FileLlist *)object)->destroy_file_list();
        delete_object((s32)(void *)object);
    }
    value = (char *)self[4];
    if (value != 0) {
        value = (char *)here::fn_009452ca((u32)value);
    }
    object = self[10];
    if (object != 0) {
        ((CompScreens *)object)->delete_all_items();
        value = delete_object((s32)(void *)object);
    }
    object = self[7];
    if (object != 0) {
        value = (char *)here::fn_009452ca(object);
    }
    return value;
}
