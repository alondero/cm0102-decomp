#include "match.h"

extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b77c7a[];

u32 fn_00838de0()
{
    u32 index;
    u32 pointer;
    index = (u32)(s32)*(s16 *)g_00b77c7a;
    pointer = *(u32 *)((u32)g_00b74c26 + index * 0x300u);
    if (pointer != 0 && *(u8 *)(pointer + 0x5fu) == 5) {
        return 1;
    }
    return 0;
}
