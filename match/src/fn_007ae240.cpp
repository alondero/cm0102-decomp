#include "match.h"


u32 fn_007ae240(u32 left, u32 right)
{
    u16 a;
    u16 b;
    u32 x;
    u32 y;
    if (!left) {
        return 0xffffffffu;
    }
    if (!right) {
        return 1;
    }
    a = *(u16 *)(left + 6);
    b = *(u16 *)(right + 6);
    if (a > b) {
        return 1;
    }
    if (a < b) {
        return 0xffffffffu;
    }
    a = *(u16 *)(left + 4);
    b = *(u16 *)(right + 4);
    if (a == b) {
        x = *(u32 *)left;
        y = *(u32 *)right;
        return x - y;
    }
    return (u32)((s32)(s16)a - (s32)(s16)b);
}
