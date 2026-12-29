#include "game.h"

void set_vectors_to_x(s32 context)
{
    *(s16 *)(context + 20) = 0x4000;
    *(s16 *)(context + 24) = 0x4000;
    *(s16 *)(context + 22) = 0;
    *(s16 *)(context + 26) = 0;
    *(s32 *)(context + 66) = (u32)move_point_x;
    *(s32 *)(context + 70) = (u32)project_x;
    *(s32 *)(context + 74) = (u32)project_x;
    *(s16 *)(context + 64) = 0x4000;
}
