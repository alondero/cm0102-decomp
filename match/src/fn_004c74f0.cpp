#include "game.h"
namespace here {
    u32 fn_009452ca(u32) throw();
}

char *ContractManager::destroy_contract_manager()
{
    u32 *self = (u32 *)this;
    char *value;
    value = (char *)*self;
    if (value != 0) {
        here::fn_009452ca((u32)value);
    }
    value = (char *)self[3];
    if (value != 0) {
        here::fn_009452ca((u32)value);
    }
    value = (char *)self[10];
    if (value != 0) {
        value = (char *)here::fn_009452ca((u32)value);
    }
    u32 object = self[13];
    if (object != 0) {
        ((CompScreens *)object)->delete_all_items();
        value = delete_object((s32)(void *)object);
    }
    object = self[14];
    if (object != 0) {
        ((CompScreens *)object)->delete_all_items();
        value = delete_object((s32)(void *)object);
    }
    return value;
}
