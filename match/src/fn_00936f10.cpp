#include "game.h"

s32 round_up_to_grid_zipdir(s32 context, s32 distance, s32 compensation)
{
    s32 result;
    if (distance >= 0) {
        result = distance + compensation + 32 & 0xffffffc0u;
    } else {
        result = -(compensation - distance + 32 & 0xffffffc0u);
    }
    if ((result ^ distance) < 0) {
        if (distance != 0) {
            return 0;
        }
    }
    return result;
}
