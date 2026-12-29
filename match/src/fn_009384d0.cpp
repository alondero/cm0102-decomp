#include "game.h"

void set_freedom_to_projection(s32 context)
{
    *(s16 *)(context + 64) = 0x4000;
    *(s32 *)(context + 24) = *(s32 *)(context + 20);
    *(s32 *)(context + 66) = (u32)move_point_along_freedom;
}
