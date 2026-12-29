#include "game.h"

s32 set_point_coordinate(s32 context)
{
    s32 *zone;
    s32 stack_top = *(s32 *)(context + 32) -= 4;
    zone = (s32 *)*(s32 *)(context + 16);
    s32 value = *(s32 *)stack_top;
    s32 value_2 = stack_top - 4;
    *(s32 *)(context + 32) = value_2;
    s32 point = *(s32 *)value_2;
    ((void (*)(s32, s32, s32, s32))*(s32 *)(context + 66))(context, (s32)zone, point, value - ((s32 (*)(s32, s32, s32))*(s32 *)(context + 70))(context, ((s32 *)*zone)[point], ((s32 *)zone[1])[point]));
    s32 twilight = *(s32 *)(context + 36);
    if ((s32)zone == twilight) {
        ((s32 *)zone[2])[point] = ((s32 *)*zone)[point];
        s32 result = ((s32 *)zone[1])[point];
        ((s32 *)zone[3])[point] = result;
        return result;
    }
    return twilight;
}
