#include "game.h"

s16 get_units_per_em(Finance *font)
{
    s16 result = 2048;
    s32 header = (s32)font->stages;
    if (header != 0) {
        result = *(s16 *)(header + 22);
    }
    return result;
}
