#include "game.h"

void MatchEng::add_player_to_square(MatchPl *object)
{
    MatchEng *self = this;
    s32 index = object->team_side;
    object->pitch_column = 8;
    object->pitch_row = 6;
    s32 count = *(s8 *)((u32)self + (u32)index + 0x4592);
    self->field_453a[count + index * 11] = (u32)object;
    index = object->team_side;
    u32 counter_address = (u32)self + (u32)index + 0x4592;
    u8 value = *(u8 *)counter_address;
    object->field_28 = value;
    value = *(u8 *)counter_address;
    ++value;
    *(u8 *)counter_address = value;
    (u32)object & 0xffffff00u | value;
}
