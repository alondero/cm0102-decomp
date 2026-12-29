#include "match.h"


s32 fn_00935f90(s32 hinter, s32 from, s32 to, s32 dir_x, s32 dir_y)
{
    s32 dx = *(s16 *)(*(s32 *)(hinter + 18) + to * 2) - *(s16 *)(*(s32 *)(hinter + 18) + from * 2);
    s32 dy = *(s16 *)(*(s32 *)(hinter + 22) + to * 2) - *(s16 *)(*(s32 *)(hinter + 22) + from * 2);
    if (dx * dir_y - dy * dir_x > 0) {
        s32 in_x = *(s32 *)(*(s32 *)(hinter + 64) + to * 4);
        s32 in_y = *(s32 *)(*(s32 *)(hinter + 68) + to * 4);
        if (in_y * dx - in_x * dy < 0 && (s32)(in_x * dir_x + in_y * dir_y & 0xffffc000u) <= -0xf850000) {
            return 1;
        }
        s32 out_x = *(s32 *)(*(s32 *)(hinter + 72) + to * 4);
        s32 out_y = *(s32 *)(*(s32 *)(hinter + 76) + to * 4);
        if (out_y * dx - out_x * dy < 0 && (s32)(out_x * dir_x + out_y * dir_y & 0xffffc000u) <= -0xf850000) {
            return 1;
        }
    }
    return 0;
}
