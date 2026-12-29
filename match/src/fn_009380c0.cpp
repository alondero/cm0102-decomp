#include "game.h"

s32 project_vector(StaffRecords *context, TeamAward *dx, TeamAward *dy)
{
    s32 x_part = multiply_by_fraction(dx, *(s16 *)&context->field_14);
    return multiply_by_fraction(dy, context->field_16) + x_part;
}
