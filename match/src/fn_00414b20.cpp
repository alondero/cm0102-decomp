#include "game.h"

s32 is_person_recent(s32 person)
{
    if (person != 0) {
        s32 value = *(s32 *)(person + 97);
        if (value != 0 && *(s16 *)(value + 11) > 2000) {
            return 1;
        }
    }
    return 0;
}
