#include "match.h"

extern "C" u8 g_00ae2918[];

void __stdcall fn_0055f290(u32 index)
{
    u32 base;
    base = *(u32 *)g_00ae2918;
    if (base) {
        *(u16 *)(base + index * 237601u * 2u + 0x74040u) = 0;
    }
}
