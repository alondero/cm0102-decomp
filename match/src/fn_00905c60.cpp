#include "game.h"

void UefaSeeding::get_nation_places(Nation *key, s32 first, s32 second)
{
    UefaSeeding *self = this;
    s32 index = 0;
    *(u8 *)second = 1;
    *(u8 *)first = 1;
    if (self->nation_count <= 0) {
        return;
    }
    u32 cursor = (u32)self + 0xcu;
    do {
        if (*(u32 *)(cursor - 8u) == (u32)key) {
            *(u8 *)first = *(u8 *)cursor;
            *(u8 *)second = *(u8 *)(cursor + 1u);
        }
        ++index;
        cursor += 0x12u;
    } while (index < self->nation_count);
}
