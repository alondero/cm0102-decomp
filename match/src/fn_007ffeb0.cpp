#include "game.h"

void Scrman::set_person_ready_flag(Person *person, s32 flag)
{
    s16 seat = 0;
    while (seat < 16) {
        s16 level = 0;
        s16 depth = this->page_depths[seat];
        if (depth > 0) {
            do {
                if (*(s32 *)(level * 48 + seat * 768 + (s32)this + 2006) == (s32)person) {
                    *(s32 *)(seat * 768 + level * 48 + (s32)this + 2034) = flag;
                    return;
                }
                level++;
            } while (level < depth);
        }
        seat++;
    }
}
