#include "game.h"

s32 align_points_to_reference(s32 context)
{
    s32 result;
    s32 *zone;
    s32 *reference_zone;
    reference_zone = (s32 *)*(s32 *)(context + 8);
    zone = (s32 *)*(s32 *)(context + 12);
    s32 result_2 = *(s32 *)(context + 48) * 4;
    s32 reference_x = *(s32 *)(*reference_zone + result_2);
    s32 reference_y = *(s32 *)(reference_zone[1] + result_2);
    if (*(s16 *)(context + 62) >= 0) {
        do {
            s32 value = *(s32 *)(context + 32) -= 4;
            s32 point = *(s32 *)value;
            result = ((s32 (*)(s32, s32, s32, s32))*(s32 *)(context + 66))(context, (s32)zone, point, -((s32 (*)(s32, s32, s32))*(s32 *)(context + 70))(context, ((s32 *)*zone)[point] - reference_x, ((s32 *)zone[1])[point] - reference_y));
            *(s16 *)(context + 62) -= 1;
        } while (*(s16 *)(context + 62) >= 0);
        *(s16 *)(context + 62) = 0;
        return result;
    }
    *(s16 *)(context + 62) = 0;
    return result_2;
}
