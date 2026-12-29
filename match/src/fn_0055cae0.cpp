#include "game.h"

u32 Discipline::get_slot_ban_date(char *person_index, s8 slot, s8 body_index)
{
    if (*(s8 *)(slot * 5 + (s32)person_index * 29 + (s32)this->person_records) == body_index) {
        return *(s32 *)(slot * 5 + (s32)person_index * 29 + (s32)this->person_records + 1);
    }
    return -1;
}
