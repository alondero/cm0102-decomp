#include "match.h"

extern "C" u8 g_00ae2d08[];
extern "C" u8 g_00b63d60[];
extern "C" u8 g_00b64738[];

u32 fn_006695c0()
{
    u32 pointer;
    u32 address;
    u32 value;
    pointer = *(u32 *)g_00ae2d08;
    if (pointer != 0) {
        value = *(u32 *)(pointer + 0x71u);
        if (value != 0) {
            return value;
        }
    }
    for (address = (u32)g_00b63d60; (s32)address < (s32)(u32)g_00b64738; address += 0x48u) {
        pointer = *(u32 *)address;
        if (pointer != 0 && (*(u8 *)(pointer + 0x11cu) & 2u) != 0) {
            return *(u32 *)(pointer + 0x71u);
        }
    }
    return 0;
}
