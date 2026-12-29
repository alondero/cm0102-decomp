#include "game.h"

u32 get_reference_shift(s32 context, s32 out_x, s32 out_y, s32 out_point)
{
    s32 *zone;
    s32 point;
    TeamAward *distance;
    if ((s8)(*(s8 *)(context + 4) & 1) != 0) {
        point = *(s32 *)(context + 52);
        zone = (s32 *)*(s32 *)(context + 8);
    } else {
        point = *(s32 *)(context + 56);
        zone = (s32 *)*(s32 *)(context + 12);
    }
    distance = (TeamAward *)(((s32 (*)(s32, s32, s32))*(s32 *)(context + 70))(context, ((s32 *)*zone)[point] - ((s32 *)zone[2])[point], ((s32 *)zone[1])[point] - ((s32 *)zone[3])[point]));
    s16 dot = *(s16 *)(context + 64);
    if (dot != 0x4000) {
        s16 free_x = *(s16 *)(context + 24);
        if (free_x != 0) {
            *(s32 *)out_x = multiply_fixed((s32)distance, divide_fixed(free_x, dot));
        }
        s16 free_y = *(s16 *)(context + 26);
        if (free_y != 0) {
            *(s32 *)out_y = multiply_fixed((s32)distance, divide_fixed(free_y, *(s16 *)(context + 64)));
        }
        *(s32 *)out_point = point;
        return (u32)zone;
    }
    s16 vector_x = *(s16 *)(context + 24);
    if (vector_x != 0) {
        *(s32 *)out_x = multiply_by_fraction(distance, vector_x);
    }
    s16 vector_y = *(s16 *)(context + 26);
    if (vector_y != 0) {
        *(s32 *)out_y = multiply_by_fraction(distance, vector_y);
        *(s32 *)out_point = point;
        return (u32)zone;
    }
    *(s32 *)out_point = point;
    return (u32)zone;
}
