#include "game.h"

u32 compare_by_nation_capacity(u32 first, u32 second)
{
    u32 left = *(u32 *)first;
    u32 right = *(u32 *)second;
    u32 result = left - right;
    if (result != 0) {
        return result;
    }
    u32 left_ptr = *(u32 *)(first + 12u);
    if (left_ptr != 0) {
        u32 right_ptr = *(u32 *)(second + 12u);
        if (right_ptr == 0) {
            return 0;
        }
        right = *(u32 *)(right_ptr + 0x3cu);
        left = *(u32 *)(left_ptr + 0x3cu);
        return right - left;
    }
    return 0;
}
