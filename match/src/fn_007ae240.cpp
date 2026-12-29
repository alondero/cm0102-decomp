#include "game.h"

u32 compare_queue_entries(u32 left, u32 right)
{
    if (!left) {
        return 0xffffffffu;
    }
    if (!right) {
        return 1;
    }
    u16 a = *(u16 *)(left + 6);
    u16 b = *(u16 *)(right + 6);
    if (a > b) {
        return 1;
    }
    if (a < b) {
        return 0xffffffffu;
    }
    a = *(u16 *)(left + 4);
    b = *(u16 *)(right + 4);
    if (a == b) {
        u32 x = *(u32 *)left;
        u32 y = *(u32 *)right;
        return x - y;
    }
    return (u32)((s32)(s16)a - (s32)(s16)b);
}
