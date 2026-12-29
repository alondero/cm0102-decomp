#include "game.h"
namespace here {
    s32 fn_009447e0(s32, s32);
}

s8 move_point_to_stack_distance(s32 context)
{
    TeamAward *distance;
    s32 *zone;
    s32 *reference_zone;
    zone = (s32 *)*(s32 *)(context + 12);
    s32 value = *(s32 *)(context + 32) - 4;
    reference_zone = (s32 *)*(s32 *)(context + 8);
    *(s32 *)(context + 32) = value;
    s32 reference_point = *(s32 *)(context + 48);
    distance = (TeamAward *)*(s32 *)value;
    s32 value_2 = value - 4;
    *(s32 *)(context + 32) = value_2;
    s32 point = *(s32 *)value_2;
    if ((s32)zone == *(s32 *)(context + 36)) {
        ((s32 *)zone[2])[point] = here::fn_009447e0((s32)distance, *(s16 *)(context + 20)) + ((s32 *)reference_zone[2])[reference_point];
        ((s32 *)zone[3])[point] = here::fn_009447e0((s32)distance, *(s16 *)(context + 22)) + ((s32 *)reference_zone[3])[reference_point];
        ((s32 *)*zone)[point] = ((s32 *)zone[2])[point];
        ((s32 *)zone[1])[point] = ((s32 *)zone[3])[point];
    }
    ((void (*)(s32, s32, s32, s32))*(s32 *)(context + 66))(context, (s32)zone, point, (s32)distance - ((s32 (*)(s32, s32, s32))*(s32 *)(context + 70))(context, ((s32 *)*zone)[point] - ((s32 *)*reference_zone)[reference_point], ((s32 *)zone[1])[point] - ((s32 *)reference_zone[1])[reference_point]));
    s8 opcode = *(s8 *)(context + 4);
    s8 set_reference = opcode & 1;
    *(s32 *)(context + 52) = reference_point;
    *(s32 *)(context + 56) = point;
    if (set_reference != 0) {
        *(s32 *)(context + 48) = point;
    }
    return opcode;
}
