#include "game.h"

void TrainingEditSession::set_player_schedule(Person *person, s8 schedule)
{
    s8 i = 0;
    while (1) {
        if (*(s32 *)(i * 5 + (s32)this) != (s32)person) {
            i++;
            if (i >= 50) {
                break;
            }
        } else {
            *(s8 *)(i * 5 + (s32)this + 4) = schedule;
            this->field_802 = 1;
            return;
        }
    }
}
