#include "game.h"

u8 SearchScreens2::get_search_kind(u32 selector)
{
    SearchScreens2 *self = this;
    u8 chosen = (u8)selector;
    if (chosen == 0xff) {
        chosen = self->field_0;
    }
    u32 index = (u32)(s32)(s8)chosen;
    u32 product = index * 21;
    u8 value = self[index * 688 + 11].field_0;
    return value;
}
