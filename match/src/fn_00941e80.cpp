#include "game.h"

s32 scale_units_by_shift(s32 graphics, s32 units)
{
    return *(s32 *)(graphics + 168) * units + *(s32 *)(graphics + 176) >> *(s8 *)(graphics + 180);
}
