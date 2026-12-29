#include "game.h"

void MatchEng::add_player_to_square(MatchPl *object)
{
    u32 self = (u32)this;
    s32 index = object->team_side;
    *(u8 *)&object->pitch_column = 8;
    *(u8 *)&object->pitch_row = 6;
    s32 count = *(s8 *)(self + (u32)index + 0x4592);
    *(u32 *)(self + (u32)(count + index * 11) * 4u + 0x453a) = (u32)object;
    index = object->team_side;
    u32 counter_address = self + (u32)index + 0x4592;
    u8 value = *(u8 *)counter_address;
    *(u8 *)&object->field_28 = value;
    value = *(u8 *)counter_address;
    ++value;
    *(u8 *)counter_address = value;
    (u32)object & 0xffffff00u | value;
}
