#include "game.h"

u8 PlayerRegen::is_retiring(Person *person)
{
    if (person != 0) {
        s32 count = this->retirement_count;
        if (count != 0) {
            s32 i = 0;
            if (count > 0) {
                s32 person_id = *(s32 *)person;
                s32 record = (s32)this->retirements;
                while (1) {
                    if (*(s32 *)record != person_id) {
                        i++;
                        record += 26;
                        if (i >= count) {
                            break;
                        }
                    } else {
                        return 1;
                    }
                }
            }
        }
    }
    return 0;
}
