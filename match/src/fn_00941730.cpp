#include "game.h"

u32 rewind_stream(Club *address)
{
    u32 value = *(u32 *)&address->name[8];
    *(u32 *)address->name = value;
    return (u32)address;
}
