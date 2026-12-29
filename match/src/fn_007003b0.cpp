#include "game.h"

void MatchPl::set_last_touch_team(u8 value)
{
    MatchPl *self = this;
    self->field_8eab = value;
    if (value == 0xffu) {
        return;
    }
    u32 address = (u32)self + 0x8d46u + (u32)(s32)(s8)value;
    u8 current = *(u8 *)address;
    *(u8 *)address = (u8)(current + 1u);
    address = (u32)self + 0x8d46u + (value == 0);
    current = *(u8 *)address;
    if ((s8)current > 0) {
        *(u8 *)address = (u8)(current - 10u);
    }
}
