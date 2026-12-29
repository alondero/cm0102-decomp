#include "game.h"
struct Ring { u8 p[0x1c]; s32 mask; u8 q[6]; s16 lo, base; };

s32 super_round(s32 context, s32 distance, s32 compensation)
{
    Ring *r = (Ring *)(*(s32 *)(context + 40) + 0x58);
    s32 phase = r->lo;
    s32 result;
    if (distance >= 0) {
        result = (r->base + distance + compensation - phase & r->mask) + phase;
    } else {
        result = -(r->base + compensation - phase - distance & r->mask) - phase;
    }
    if ((result ^ distance) < 0) {
        if (distance != 0) {
            if (distance <= 0) {
                phase = -phase;
            }
            return phase;
        }
    }
    return result;
}
