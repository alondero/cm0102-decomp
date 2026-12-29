#include "game.h"
#pragma optimize("s", on)
typedef s32 (*CMP)(void *, void *);

extern "C" void *fn_00946464(void *key, char *base, u32 num, u32 width, CMP compare)
{
    char *lo = base;
    char *hi = base + (num - 1) * width;
    char *mid;
    u32 half;
    s32 result;
    while (lo <= hi) {
        if ((half = num / 2) != 0) {
            mid = (char *)(lo + (num & 1 ? half : (half - 1)) * width);
            if (!(result = compare(key, mid))) {
                return mid;
            } else if (result < 0) {
                hi = (char *)(mid - width);
                num = num & 1 ? half : half - 1;
            } else {
                lo = (char *)(mid + width);
                num = half;
            }
        } else if (num) {
            return (void *)(compare(key, lo) ? 0 : lo);
        } else {
            break;
        }
    }
    return 0;
}
