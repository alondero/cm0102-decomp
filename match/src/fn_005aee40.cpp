#include "match.h"

extern "C" u8 g_00ae2a5c[];

u32 __stdcall fn_005aee40(u32 argument)
{
    u32 table;
    u32 index;
    u8 value;
    table = *(u32 *)g_00ae2a5c;
    index = *(u32 *)argument;
    value = *(u8 *)(table + index * 2u);
    return (value & 1u) + 0x7d1u;
}
