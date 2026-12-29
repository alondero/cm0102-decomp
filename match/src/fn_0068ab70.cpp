#include "game.h"

char *League::find_table_row(Club *first, char *second)
{
    League *self = this;
    char *base;
    base = second;
    if (base == 0) {
        base = self->table_entries;
    }
    s16 i = 0;
    while (i < (s16)self->team_count) {
        if (*(u32 *)((u32)base + (u32)(s32)i * 59u) == (u32)first) {
            return (char *)((u32)base + (u32)(s32)i * 59u);
        }
        i = (s16)(i + 1);
    }
    return 0;
}
