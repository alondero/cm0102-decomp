#include "match.h"


u32 fn_0085e2f0(u32 first, u32 second)
{
    u32 left;
    u32 right;
    u32 result;
    u32 left_ptr;
    u32 right_ptr;
    left = *(u32 *)first;
    right = *(u32 *)second;
    result = left - right;
    if (result != 0) {
        return result;
    }
    left_ptr = *(u32 *)(first + 12u);
    if (left_ptr != 0) {
        right_ptr = *(u32 *)(second + 12u);
        if (right_ptr == 0) {
            return 0;
        }
        right = *(u32 *)(right_ptr + 0x3cu);
        left = *(u32 *)(left_ptr + 0x3cu);
        return right - left;
    }
    return 0;
}
