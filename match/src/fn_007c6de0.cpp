#include "match.h"


u32 fn_007c6de0(u32 left, u32 right)
{
    u32 a;
    u32 b;
    s16 x;
    s16 y;
    if (!left) {
        return 1;
    }
    if (right) {
        a = *(u32 *)(left + 4);
        b = *(u32 *)(right + 4);
        if (a > b) {
            return 1;
        }
        if (a < b) {
            return 0xffffffffu;
        }
        x = *(s16 *)(left + 8);
        y = *(s16 *)(right + 8);
        if (x > y) {
            return 1;
        }
        if (x != y) {
            return 0xffffffffu;
        }
        a = *(u32 *)left;
        b = *(u32 *)right;
        return a - b;
    }
    return 0xffffffffu;
}
