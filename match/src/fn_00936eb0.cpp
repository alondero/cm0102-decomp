#include "game.h"

s32 round_down_to_grid(s32 context, s32 distance, s32 compensation)
{
    s32 result;
    if (distance >= 0) {
        result = compensation + distance & 0xffffffc0u;
    } else {
        result = -(compensation - distance & 0xffffffc0u);
    }
    if ((result ^ distance) < 0) {
        if (distance != 0) {
            return 0;
        }
    }
    return result;
}
