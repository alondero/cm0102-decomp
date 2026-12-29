#include "game.h"

void set_points_on_curve(u8 *self)
{
    u32 *cur = (u32 *)*(u32 *)(self + 32);
    u32 owner = *(u32 *)(self + 8);
    cur--;
    u32 base = *(u32 *)(owner + 0x18);
    u32 end = *cur;
    cur--;
    u32 start = *cur;
    u8 *p = (u8 *)(base + start);
    s16 count = (s16)(end - start);
    if (count >= 0) {
        s32 n = count + 1;
        do {
            *p |= 1;
            p++;
        } while (--n != 0);
    }
    *(u32 *)(self + 32) = (u32)cur;
}
