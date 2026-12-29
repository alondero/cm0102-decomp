#include "game.h"

s32 round_to_half_grid(s32 context, s32 distance, s32 compensation)
{
    s32 result;
    if (distance >= 0) {
        result = distance + compensation + 16 & 0xffffffe0u;
    } else {
        result = -(compensation - distance + 16 & 0xffffffe0u);
    }
    if ((result ^ distance) < 0) {
        if (distance != 0) {
            return 0;
        }
    }
    return result;
}
