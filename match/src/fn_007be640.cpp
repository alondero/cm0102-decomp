#include "game.h"

u32 compare_two_keys(u32 first, u32 second)
{
    if (first == 0) {
        return 1;
    }
    if (second == 0) {
        return 0xffffffffu;
    }
    u32 left = *(u32 *)second;
    u32 right = *(u32 *)first;
    if (left == right) {
        left = *(u32 *)(second + 4u);
        right = *(u32 *)(first + 4u);
    }
    return left - right;
}
