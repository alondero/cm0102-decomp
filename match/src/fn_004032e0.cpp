#include "game.h"

u32 Area::get_first_visible_line()
{
    u32 self = (u32)this;
    u32 flag = *(u32 *)(self + 0xbedu);
    if (flag == 0) {
        return 0;
    }
    u32 index = (u32)(s32)*(s16 *)(self + 0xb76u);
    u32 value = (u32)(s32)((s16 *)self)[index + 265];
    u32 base = *(u32 *)(self + 0x208u);
    return *(u32 *)(base + value * 396u + 0x24u);
}
