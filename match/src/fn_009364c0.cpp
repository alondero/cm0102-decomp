#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);

u32 set_blue_zones(s32 hinter, s32 zones, s32 mode)
{
    if ((hinter != 0 && *(s32 *)hinter == -0x5a5f0a5b && *(s32 *)(hinter + 1100) == 0xfa55af0) == 0) {
        return -1;
    }
    *(s32 *)(hinter + 678) = mode;
    if (zones != 0) {
        memcpy((s32 *)(hinter + 846), (s32 *)zones, 108);
    }
    *(s8 *)(hinter + 1091) = 1;
    return 0;
}
