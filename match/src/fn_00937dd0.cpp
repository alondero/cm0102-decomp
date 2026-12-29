#include "game.h"
struct Bits0_1 {
    u8 field : 1;
};

void set_projection_to_axis(s32 context)
{
    if (((Bits0_1 *)(context + 4))->field != 0) {
        *(s16 *)(context + 20) = 0x4000;
        *(s16 *)(context + 22) = 0;
        *(s32 *)(context + 70) = (u32)project_x;
        *(s16 *)(context + 64) = *(s16 *)(context + 24);
    } else {
        *(s16 *)(context + 20) = 0;
        *(s16 *)(context + 22) = 0x4000;
        *(s32 *)(context + 70) = (u32)project_y;
        *(s16 *)(context + 64) = *(s16 *)(context + 26);
    }
    s16 dot = *(s16 *)(context + 64);
    if (dot > -1024 && dot < 1024) {
        *(s16 *)(context + 64) = dot < 0 ? -0x4000 : 0x4000;
    }
    *(s32 *)(context + 66) = (u32)move_point_along_freedom;
    *(s32 *)(context + 74) = *(s32 *)(context + 70);
}
