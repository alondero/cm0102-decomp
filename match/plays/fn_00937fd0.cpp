#include "game.h"
struct Bits0_1 {
    u8 field : 1;
};
namespace here {
    s32 fn_00944840(s32, s32);
}

u32 set_projection_to_line(s32 context)
{
    s32 *second_zone;
    s32 *first_zone;
    first_zone = (s32 *)*(s32 *)(context + 12);
    second_zone = (s32 *)*(s32 *)(context + 16);
    s32 stack_top = *(s32 *)(context + 32) -= 4;
    s32 second_point = *(s32 *)stack_top;
    s32 stack_next = stack_top - 4;
    *(s32 *)(context + 32) = stack_next;
    s32 first_point = *(s32 *)stack_next;
    s32 dy = ((s32 *)first_zone[1])[first_point] * 1024 - ((s32 *)second_zone[1])[second_point] * 1024;
    s32 dx = ((s32 *)*first_zone)[first_point] * 1024 - ((s32 *)*second_zone)[second_point] * 1024;
    s32 length = get_vector_length(dx, dy);
    s32 unit_x = here::fn_00944840(dx, length) >> 2;
    s32 unit_y = here::fn_00944840(dy, length);
    *(s16 *)(context + 20) = unit_x;
    *(s16 *)(context + 22) = unit_y >> 2;
    if (((Bits0_1 *)(context + 4))->field != 0) {
        s16 rotated = -*(s16 *)(context + 22);
        *(s16 *)(context + 22) = unit_x;
        *(s16 *)(context + 20) = rotated;
    }
    s16 dot = (*(s16 *)(context + 26) * *(s16 *)(context + 22) + 0x2000 >> 14) + (*(s16 *)(context + 24) * *(s16 *)(context + 20) + 0x2000 >> 14);
    if (dot > -1024 && dot < 1024) {
        dot = dot < 0 ? -0x4000 : 0x4000;
    }
    *(s16 *)(context + 64) = dot;
    *(s32 *)(context + 66) = (u32)move_point_along_freedom;
    *(s32 *)(context + 70) = (u32)project_vector;
    *(s32 *)(context + 74) = (u32)project_vector;
    return (u32)project_vector;
}
