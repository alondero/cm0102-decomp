#include "game.h"

s32 round_to_pixel_center(s32 context, s32 distance, s32 compensation)
{
    s32 result;
    if (distance >= 0) {
        result = (compensation + distance & 0xffffffc0u) + 32;
    } else {
        result = -(compensation - distance & 0xffffffc0u) - 32;
    }
    if ((result ^ distance) < 0) {
        if (distance != 0) {
            return distance > 0 ? 32 : -32;
        }
    }
    return result;
}
