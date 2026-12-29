#include "game.h"

void shift_contour_by_reference(s32 context)
{
    s32 local_c;
    s32 value;
    s32 context_2 = context;
    s32 reference_zone = get_reference_shift(context_2, (u32)&context, (u32)&local_c, (u32)&value);
    s32 shift_y = 0;
    s32 shift_x = 0;
    if (*(s16 *)(context_2 + 24) != 0) {
        shift_x = context;
    }
    if (*(s16 *)(context_2 + 26) != 0) {
        shift_y = local_c;
    }
    s32 value_2 = *(s32 *)(context_2 + 32) -= 4;
    s32 contour = *(s32 *)value_2;
    s32 zone = *(s32 *)(context_2 + 16);
    if (contour < *(s16 *)(zone + 28)) {
        s32 first = ((s16 *)*(s32 *)(zone + 32))[contour];
        s32 point = first;
        s16 span = ((s16 *)*(s32 *)(zone + 36))[contour] - first;
        if (span >= 0) {
            s32 reference_point = value;
            s32 count = span + 1;
            do {
                if (point != reference_point || reference_zone != zone) {
                    if (shift_x != 0) {
                        ((s32 *)*(s32 *)zone)[point] += shift_x;
                        *(s8 *)(*(s32 *)(zone + 40) + point) = *(s8 *)(*(s32 *)(zone + 40) + point) | 1;
                    }
                    if (shift_y != 0) {
                        ((s32 *)*(s32 *)(zone + 4))[point] += shift_y;
                        *(s8 *)(*(s32 *)(zone + 40) + point) = *(s8 *)(*(s32 *)(zone + 40) + point) | 2;
                    }
                }
                point++;
                count--;
            } while (count != 0);
        }
    }
}
