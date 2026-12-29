#include "game.h"
extern "C" u8 g_00ae23bc[];

Person *Formation::get_slot_person(s32 selector)
{
    u32 self = (u32)this;
    u32 index = (u32)(s32)(s8)selector;
    u32 value = *(u32 *)(self + index * 4u + 0x5bfu);
    if ((s32)value > -1) {
        return (Person *)(*(u32 *)g_00ae23bc + value * 110u);
    }
    return 0;
}
