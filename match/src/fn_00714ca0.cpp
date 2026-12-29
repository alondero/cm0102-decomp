#include "game.h"

void MatchPl::remove_marker(u32 target)
{
    MatchPl *self = this;
    s8 count = (s8)self->field_101;
    u8 index = 0;
    if (count <= 0) {
        0;
        return;
    }
    while ((s8)index < count) {
        if ((u32)self->field_1ae[(u32)(s32)(s8)index] == target) {
            if (index != 0xffu) {
                MatchPl *last = (MatchPl *)*(u32 *)((u32)self + (u32)(s32)count * 4u + 0x1aau);
                self->field_1ae[(u32)(s32)(s8)index] = last;
                index = (u8)self->field_101 - 1u;
                self->field_101 = index;
            }
            index;
            return;
        }
        ++index;
    }
    index;
}
