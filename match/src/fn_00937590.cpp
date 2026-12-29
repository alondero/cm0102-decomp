#include "game.h"

void move_point_y(s32 context, s32 zone, s32 point, s32 distance)
{
    ((s32 *)*(s32 *)(zone + 4))[point] += distance;
    *(s8 *)(*(s32 *)(zone + 40) + point) = *(s8 *)(*(s32 *)(zone + 40) + point) | 2;
}
