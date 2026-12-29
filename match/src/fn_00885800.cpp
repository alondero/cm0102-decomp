#include "game.h"

u16 StaffScreens::get_club_table_word(Club *entry)
{
    u32 self = (u32)this;
    if (entry == 0) {
        return 0;
    }
    u32 index = *(u32 *)entry;
    u32 base = *(u32 *)self;
    u32 offset = index * 73;
    u16 value = *(u16 *)(base + offset + 6);
    return value;
}
