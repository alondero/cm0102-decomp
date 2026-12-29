#include "game.h"

u32 seek_stream(Club *address, s32 offset)
{
    u32 base = *(u32 *)&address->name[8];
    *(u32 *)address->name = base + offset;
    return (u32)address;
}
