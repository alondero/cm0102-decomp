#include "game.h"

void scale_units_by_fixed(s32 graphics, s32 units)
{
    multiply_fixed(units, *(s32 *)(graphics + 164));
}
