#include "game.h"

u32 Cup::init_super_cup_teams()
{
    char unused[256];
    char unused_2[256];
    char *allocate_2;
    this->team_count = 2;
    allocate_2 = (char *)allocate(12);
    this->entrants = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(eur_super_cup_source, 193);
        return -1;
    }
    *(s32 *)this->entrants = (s32)get_latest_placed_club(&competitions[EUROPEAN_CHAMPIONS_CUP], 0);
    if (*(s32 *)this->entrants == 0) {
        REPORT_ERROR(eur_super_cup_source, 202);
        return 0;
    }
    if (this->season_year == 1999) {
        *(s32 *)(this->entrants + 6) = (s32)get_latest_placed_club(&competitions[EUROPEAN_CUP_WINNERS_CUP], 0);
    } else {
        *(s32 *)(this->entrants + 6) = (s32)get_latest_placed_club(&competitions[UEFA_CUP], 0);
    }
    s32 entrants = (s32)this->entrants;
    if (*(s32 *)(entrants + 6) == 0) {
        REPORT_ERROR(eur_super_cup_source, 213);
        return 0;
    }
    *(s8 *)(entrants + 4) = 0;
    *(this->entrants + 5) = 0;
    *(this->entrants + 10) = 0;
    *(this->entrants + 11) = 0;
    return 1;
}
