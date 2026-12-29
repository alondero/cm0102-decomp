#include "game.h"
struct S28 { u8 p[28]; s32 *t; };

void fn_00934460(u32 hinter, S28 *outline, s16 enabled, s32 point, u32 value)
{
    if (enabled != 0) {
        s32 *t = outline->t;
        t[point] = t[point] + 32 & 0xffffffc0u;
    }
}
