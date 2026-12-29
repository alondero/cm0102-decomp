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
    CompScreens *object = (CompScreens *)self[13];
    if (object != 0) {
        object->delete_all_items();
        value = delete_object((s32)object);
    }
    object = (CompScreens *)self[14];
    if (object != 0) {
        object->delete_all_items();
        value = delete_object((s32)object);
    }
    return value;
}
