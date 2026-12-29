#include "game.h"
extern "C" u8 g_00b63c98[];
struct T {
    u32 fn_005fcb60(u32, u32, u32);
};

u32 SearchEng::save_search_file(char *item, Person *value)
{
    SearchEng *self = this;
    u32 result;
    u32 receiver = (u32)self + 1u + (u32)(s32)self->field_0 * 0x2b0u;
    ((PlayerSearch *)receiver)->set_owner_name(0);
    if (value != 0) {
        receiver = (u32)self + 1u + (u32)(s32)self->field_0 * 0x2b0u;
        ((PlayerSearch *)receiver)->set_manager_name(value);
        receiver = (u32)self + 1u + (u32)(s32)self->field_0 * 0x2b0u;
        result = ((PlayerSearch2 *)receiver)->save_search_file(item, 1);
        receiver = (u32)self + 1u + (u32)(s32)self->field_0 * 0x2b0u;
        ((PlayerSearch *)receiver)->set_manager_name(0);
    } else {
        receiver = (u32)self + 1u + (u32)(s32)self->field_0 * 0x2b0u;
        result = ((PlayerSearch2 *)receiver)->save_search_file(item, 1);
    }
    if (result == 0) {
        return 0;
    }
    self->field_361a = 0;
    receiver = *(u32 *)g_00b63c98;
    ((T *)receiver)->fn_005fcb60((u32)item, 0, 2);
    return 1;
}
