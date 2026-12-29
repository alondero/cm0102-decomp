#include "game.h"

u16 StaffScreens::get_club_table_word(Club *entry)
{
    StaffScreens *self = this;
    if (entry == 0) {
        return 0;
    }
    u32 index = entry->id;
    u32 base = self->field_0;
    u32 offset = index * 73;
    u16 value = *(u16 *)(base + offset + 6);
    return value;
}
