#include "game.h"

void snap_point_toward_width_zipdir(u32 hinter, u32 outline, u16 enabled, u32 point, s16 width_index)
{
    if (enabled == 0) return;
    u32 *array = *(u32 **)(outline + 0x1c);
    s32 value = array[point];
    s32 result = value;
    if (width_index != 9999) {
        s32 limit = ((s32 *)hinter)[(s16)width_index + 23];
        if (value > limit) { result = value - 0x60; if (limit > result) result = limit; } else { result = value + 0x60; if (limit < result) result = limit; }
    }
    array[point] = (result + 0x20) & ~0x3f;
}
