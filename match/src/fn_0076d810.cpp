#include "match.h"


u8 __stdcall fn_0076d810(u32 arg1, u32 arg2, u8 arg3)
{
    u32 block;
    if (arg3 == 0) {
        if (*(s16 *)arg2 < 100) {
            return 0u;
        }
    } else {
        if (*(s16 *)arg2 < 50) {
            return 0u;
        }
    }
    block = *(u32 *)(arg1 + 0x61);
    if (*(s8 *)(block + 0x0f) >= 15) {
        return 0u;
    }
    if (*(s8 *)(block + 0x10) >= 15 || *(s8 *)(block + 0x11) >= 15) {
        return 1u;
    }
    if (*(s8 *)(block + 0x12) >= 15 || *(s8 *)(block + 0x13) >= 15 || *(s8 *)(block + 0x14) >= 15) {
        return 2u;
    }
    return 3u;
}
