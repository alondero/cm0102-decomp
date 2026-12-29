#include "game.h"

void __stdcall fn_0055f290(u32 index)
{
    u32 base = *(u32 *)&shared_buffer;
    if (base) {
        *(u16 *)(base + index * 237601u * 2u + 0x74040u) = 0;
    }
}
