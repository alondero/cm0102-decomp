#include "game.h"

s32 scale_units_by_divide(Finance *graphics, s32 units)
{
    if (units > -1) {
        return ((s32)graphics->field_a8 * units + graphics->field_b0) / graphics->field_ac;
    }
    return -((graphics->field_b0 - (s32)graphics->field_a8 * units) / graphics->field_ac);
}
