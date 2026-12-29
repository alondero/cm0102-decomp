#include "game.h"

u32 get_stream_length(Club *address)
{
    u32 first = *(u32 *)&address->name[4];
    u32 second = *(u32 *)&address->name[8];
    return first - second;
}
