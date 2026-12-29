#include "game.h"

u32 PlayerRegen::find_retirement(Person *person, s32 international_only)
{
    s32 record;
    s32 i;
    record = (s32)this->retirements;
    i = 0;
    if (this->retirement_count > 0) {
        while (i < this->retirement_count) {
            if (*(s32 *)person == *(s32 *)record) {
                if (international_only != 0) {
                    if (*(s8 *)(record + 24) == 8) {
                        return record;
                    }
                    goto L9_l;
                }
                if (*(s8 *)(record + 25) == 0) {
                    goto L9_l;
                }
                return record;
            }
            i++;
            record += 26;
        }
        return 0;
    }
L9_l:;
    ;
    return 0;
}
