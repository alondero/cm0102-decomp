#include "match.h"


s32 fn_005f0620(u32 left, u32 right)
{
    u32 a;
    u32 b;
    s32 x;
    s32 y;
    if (!left) {
        return 1;
    }
    if (!right) {
        return -1;
    }
    b = *(u32 *)(right + 0x68);
    a = *(u32 *)(left + 0x68);
    if (a < b) {
        return 1;
    }
    if (a > b) {
        return -1;
    }
    y = *(s32 *)(right + 0x64);
    x = *(s32 *)(left + 0x64);
    if (y < x) {
        return 1;
    }
    return x < y ? -1 : 0;
}
