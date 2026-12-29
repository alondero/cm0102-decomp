#include "game.h"

s32 project_dual_vector(s32 context, TeamAward *dx, TeamAward *dy)
{
    s32 x_part = multiply_by_fraction(dx, *(s16 *)(context + 28));
    return multiply_by_fraction(dy, *(s16 *)(context + 30)) + x_part;
}
