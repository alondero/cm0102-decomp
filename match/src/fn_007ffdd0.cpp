#include "game.h"

u32 Scrman::get_person_waiting_flag(Person *key)
{
    Scrman *self = this;
    s16 outer = 0u;
    while (outer < 0x10) {
        s16 count = (s16)self->page_depths[outer];
        u16 inner = 0u;
        while ((s16)inner < count) {
            if (*(u32 *)((u32)self + ((u32)(s32)(s16)inner + (u32)((s32)outer << 4)) * 48u + 0x7d6u) == (u32)key) {
                return *(u32 *)((u32)self + ((u32)(s32)(s16)inner + (u32)((s32)outer << 4)) * 48u + 0x7eeu);
            }
            inner = (u16)(inner + 1u);
        }
        outer = (u16)(outer + 1u);
    }
    return 1u;
}
