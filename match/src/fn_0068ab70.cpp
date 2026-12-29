#include "game.h"

char *League::find_table_row(Club *first, char *second)
{
    u32 self = (u32)this;
    char *base;
    base = second;
    if (base == 0) {
        base = (char *)*(u32 *)(self + 0xb1);
    }
    s16 i = 0;
    while (i < (s16)*(u16 *)(self + 0x3e)) {
        if (*(u32 *)((u32)base + (u32)(s32)i * 59u) == (u32)first) {
            return (char *)((u32)base + (u32)(s32)i * 59u);
        }
        i = (s16)(i + 1);
    }
    return 0;
}
