#include "game.h"

u32 __stdcall fn_005aee40(u32 argument)
{
    char *table;
    table = club_dates;
    u32 index = *(u32 *)argument;
    u8 value = *(u8 *)((u32)table + index * 2u);
    return (value & 1u) + 0x7d1u;
}
