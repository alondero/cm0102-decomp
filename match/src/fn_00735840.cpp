#include "game.h"

u8 Media::has_media_entry(Person *person)
{
    s32 count = this->entry_count;
    s32 i = 0;
    if (count > 0) {
        s32 person_id = person->id;
        s32 value = (s32)this->field_0 + 8;
        while (1) {
            if (*(s32 *)value != person_id) {
                i++;
                value += 23;
                if (i >= count) {
                    break;
                }
            } else {
                return 1;
            }
        }
    }
    return 0;
}
