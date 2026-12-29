#include "game.h"

u32 Scrman::is_sender_ready(s16 arg)
{
    u32 self = (u32)this;
    for (s16 i = 0; (s32)i < 16; ++i) {
        s16 value = ((s16 *)self)[i + 7173];
        if (value > 0) {
            u32 address = self + i * 0x300u;
            if (*(u16 *)(address + 0x7d4u) == (u16)arg && *(u32 *)(address + 0x7f2u) == 0) {
                return 0;
            }
        }
    }
    return 1;
}
