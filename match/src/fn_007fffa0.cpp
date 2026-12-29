#include "game.h"

s16 Scrman::find_person_seat(Person *person)
{
    if (person != 0) {
        for (s16 seat = 0; seat < 16; seat++) {
            s16 level = 0;
            s16 depth = this->page_depths[seat];
            if (depth > 0) {
                do {
                    if ((s32)person == *(s32 *)(level * 48 + seat * 768 + (s32)this + 2006)) {
                        return seat;
                    }
                    level++;
                } while (level < depth);
            }
        }
    }
    return -1;
}
