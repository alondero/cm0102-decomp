#include "match.h"

extern "C" u8 g_00b63d60[];
extern "C" u8 g_00b64738[];

u32 fn_006699d0(u32 key)
{
    u32 address;
    u32 pointer;
    for (address = (u32)g_00b63d60; (s32)address < (s32)(u32)g_00b64738; address += 0x48u) {
        pointer = *(u32 *)address;
        if (pointer != 0 && *(u32 *)(pointer + 0x71u) == key && *(u8 *)(pointer + 0x11cu) != 0) {
            return 1;
        }
    }
    return 0;
}
