#include "game.h"
struct Bits0_1 {
    u8 field : 1;
};
namespace here {
    s32 fn_009447e0(s32, s32);
}

s32 move_point_to_control_value(s32 context)
{
    TeamAward *current;
    TeamAward *distance;
    s32 *zone;
    s32 *graphics;
    graphics = (s32 *)(*(s32 *)(context + 40) + 88);
    s32 stack_top = *(s32 *)(context + 32) - 4;
    zone = (s32 *)*(s32 *)(context + 8);
    *(s32 *)(context + 32) = stack_top;
    distance = (TeamAward *)(((s32 (*)(s32, s32))*(s32 *)(context + 82))(context, *(s32 *)stack_top));
    s32 next_top = *(s32 *)(context + 32) -= 4;
    s32 point = *(s32 *)next_top;
    *(s32 *)(context + 52) = point;
    *(s32 *)(context + 48) = point;
    if ((s32)zone == *(s32 *)(context + 36)) {
        ((s32 *)zone[2])[point] = here::fn_009447e0((s32)distance, *(s16 *)(context + 20));
        ((s32 *)*zone)[point] = ((s32 *)zone[2])[point];
        ((s32 *)zone[3])[point] = here::fn_009447e0((s32)distance, *(s16 *)(context + 22));
        ((s32 *)zone[1])[point] = ((s32 *)zone[3])[point];
    }
    current = (TeamAward *)(((s32 (*)(s32, s32, s32))*(s32 *)(context + 70))(context, ((s32 *)*zone)[point], ((s32 *)zone[1])[point]));
    if (((Bits0_1 *)(context + 4))->field != 0) {
        s32 difference = (s32)distance - (s32)current;
        if (difference < 0) {
            difference = -difference;
        }
        if (difference > *graphics) {
            distance = current;
        }
        distance = (TeamAward *)(((s32 (*)(s32, s32, s32))graphics[6])(context, (s32)distance, 0));
    }
    return ((s32 (*)(s32, s32, s32, s32))*(s32 *)(context + 66))(context, (s32)zone, point, (s32)distance - (s32)current);
}
