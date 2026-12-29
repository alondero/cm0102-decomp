#include "game.h"

u32 SearchScreens2::get_search_club(u32 selector)
{
    SearchScreens2 *self = this;
    u8 chosen = (u8)selector;
    if (chosen == 0xffu) {
        chosen = self->field_0;
    }
    u32 index = (u32)(s32)(s8)chosen;
    return *(u32 *)&self[index * 688 + 401];
}
