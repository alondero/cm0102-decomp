#include "game.h"

char *League::get_prize_pool(s32 step)
{
    char unused[256];
    char unused_2[256];
    char *total;
    total = 0;
    if (this->team_count == 0) {
        REPORT_ERROR(league_source, 532);
    }
    s16 team_count = this->team_count;
    if (team_count > 0) {
        s32 value = step;
        s32 count = team_count;
        do {
            total = (char *)((s32)total + value);
            value += step;
            count--;
        } while (count != 0);
    }
    return total;
}
