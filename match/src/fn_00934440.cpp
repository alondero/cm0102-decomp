#include "game.h"

void round_point_if_set(u32 unused, u32 object, u32 flag, u32 index)
{
    if ((u16)flag == 0) {
        return;
    }
    u32 table = *(u32 *)(object + 0x18);
    u32 value = ((u32 *)table)[index];
    ((u32 *)table)[index] = value + 0x20u & 0xffffffc0u;
}
