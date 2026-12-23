#include "match.h"


u32 fn_007be640(u32 first, u32 second)
{
    u32 left;
    u32 right;
    if (first == 0) {
        return 1;
    }
    if (second == 0) {
        return 0xffffffffu;
    }
    left = *(u32 *)second;
    right = *(u32 *)first;
    if (left == right) {
        left = *(u32 *)(second + 4u);
        right = *(u32 *)(first + 4u);
    }
    return left - right;
}
