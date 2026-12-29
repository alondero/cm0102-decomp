#include "game.h"

s32 compare_fame_entries(u32 left, u32 right)
{
    if (!left) {
        return 1;
    }
    if (!right) {
        return -1;
    }
    u32 b = *(u32 *)(right + 0x68);
    u32 a = *(u32 *)(left + 0x68);
    if (a < b) {
        return 1;
    }
    if (a > b) {
        return -1;
    }
    s32 y = *(s32 *)(right + 0x64);
    s32 x = *(s32 *)(left + 0x64);
    if (y < x) {
        return 1;
    }
    return x < y ? -1 : 0;
}
