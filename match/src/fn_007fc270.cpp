#include "game.h"

u32 compare_interests(u32 first, u32 second)
{
    if (first == 0) {
        return 0xffffffffu;
    }
    if (second == 0) {
        return 1;
    }
    u32 left = *(u32 *)(first + 4u);
    u32 right = *(u32 *)(second + 4u);
    if (left == right) {
        left = *(u32 *)first;
        right = *(u32 *)second;
    }
    return left - right;
}
