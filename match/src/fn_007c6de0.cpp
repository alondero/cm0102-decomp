#include "game.h"

u32 compare_season_records(u32 left, u32 right)
{
    if (!left) {
        return 1;
    }
    if (right) {
        u32 a = *(u32 *)(left + 4);
        u32 b = *(u32 *)(right + 4);
        if (a > b) {
            return 1;
        }
        if (a < b) {
            return 0xffffffffu;
        }
        s16 x = *(s16 *)(left + 8);
        s16 y = *(s16 *)(right + 8);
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
