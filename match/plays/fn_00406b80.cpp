#include "game.h"

char *ArgSecond::record_club_placings(Club *club, s8 stage, u8 group_place, u8 cup_place, u8 final_place)
{
    char *stats_entry;
    stats_entry = this->statistics->find_club_record(club);
    if (stage == -1 || stage == 0 || stage == 1) {
        if (cup_place >= 18) {
            cup_place = 18;
        }
        if (final_place >= 18) {
            final_place = 18;
        }
        if (group_place >= 18) {
            stats_entry[116] = cup_place;
            stats_entry[115] = 18;
            stats_entry[117] = final_place;
            return stats_entry;
        }
    }
    stats_entry[116] = cup_place;
    stats_entry[115] = group_place;
    stats_entry[117] = final_place;
    return stats_entry;
}
