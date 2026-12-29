#include "game.h"

void move_point_along_freedom(s32 context, s32 zone, s32 point, TeamAward *distance)
{
    s16 dot = *(s16 *)(context + 64);
    s16 free_x = *(s16 *)(context + 24);
    s16 free_y = *(s16 *)(context + 26);
    if (dot != 0x4000) {
        if (free_x != 0) {
            ((s32 *)*(s32 *)zone)[point] += multiply_fixed((s32)distance, divide_fixed(free_x, dot));
            *(s8 *)(*(s32 *)(zone + 40) + point) = *(s8 *)(*(s32 *)(zone + 40) + point) | 1;
        }
        if (free_y != 0) {
            ((s32 *)*(s32 *)(zone + 4))[point] += multiply_fixed((s32)distance, divide_fixed(free_y, dot));
            *(s8 *)(*(s32 *)(zone + 40) + point) = *(s8 *)(*(s32 *)(zone + 40) + point) | 2;
            return;
        }
    } else {
        if (free_x != 0) {
            ((s32 *)*(s32 *)zone)[point] += multiply_by_fraction(distance, free_x);
            *(s8 *)(*(s32 *)(zone + 40) + point) = *(s8 *)(*(s32 *)(zone + 40) + point) | 1;
        }
        if (free_y != 0) {
            ((s32 *)*(s32 *)(zone + 4))[point] += multiply_by_fraction(distance, free_y);
            *(s8 *)(point + *(s32 *)(zone + 40)) = *(s8 *)(point + *(s32 *)(zone + 40)) | 2;
        }
    }
}
