#include "game.h"
namespace here {
    u32 fn_009445d0(u32, u32);
}

u32 release_cached_blocks(Finance *self)
{
    Club *entry;
    u32 cursor = (u32)&self->field_50;
    u32 result = 0;
    for (u32 i = 0; i != 6; ++i) {
        entry = (Club *)*(u32 *)cursor;
        result = here::fn_009445d0((u32)self, (u32)entry);
        *(u32 *)cursor = 0;
        *(u32 *)(cursor + 0x18) = 0;
        *(u32 *)(cursor + 0x30) = 1;
        cursor += 4;
    }
    return result;
}
