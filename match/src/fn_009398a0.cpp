#include "match.h"

void fn_009398a0(u8 *self)
{
    u32 cur = *(u32 *)(self + 0x20);
    u32 owner = *(u32 *)(self + 8);
    cur -= 4;
    u32 base = *(u32 *)(owner + 0x18);
    u32 end = *(u32 *)cur;
    cur -= 4;
    u32 start = *(u32 *)cur;
    u8 *p = (u8 *)(base + start);
    s16 count = (s16)(end - start);
    if (count >= 0) {
        s32 n = count + 1;
        do {
            *p |= 1;
            p++;
        } while (--n != 0);
    }
    *(u32 *)(self + 0x20) = cur;
}
