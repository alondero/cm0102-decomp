#include "game.h"

s8 BelThird::set_club_status(Club *club, s8 stage, s8 group_place, s8 cup_place, s8 final_place)
{
    char *stats_entry;
    stats_entry = this->statistics->find_club_record(club);
    if (stage < 2) {
        s8 result = group_place * 3 - 2;
        stats_entry[115] = result;
        stats_entry[116] = cup_place * 3 - 2;
        stats_entry[117] = final_place * 3 - 2;
        return result;
    }
    stats_entry[116] = cup_place;
    stats_entry[115] = group_place;
    stats_entry[117] = final_place;
    return group_place;
}
