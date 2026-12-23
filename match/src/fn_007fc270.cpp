#include "match.h"


u32 fn_007fc270(u32 first, u32 second)
{
    u32 left;
    u32 right;
    if (first == 0) {
        return 0xffffffffu;
    }
    if (second == 0) {
        return 1;
    }
    left = *(u32 *)(first + 4u);
    right = *(u32 *)(second + 4u);
    if (left == right) {
        left = *(u32 *)first;
        right = *(u32 *)second;
    }
    return left - right;
}
