#include "game.h"

s8 Injury::get_recurring_type(Person *player)
{
    if (player != 0) {
        s32 value = player->id;
        if (value < person_count && player->player != 0) {
            return *(s8 *)(value * 31 + (s32)this->field_0 + 18);
        }
    }
    return -1;
}
