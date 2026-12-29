#include "game.h"

void SweSecond::set_club_status(Club *club, s32 value, s8 first_zone, s8 second_zone, s8 third_zone)
{
    char *team_stats;
    team_stats = this->statistics->find_club_record(club);
    if (second_zone == 11 || second_zone == 12) {
        second_zone = 10;
    }
    if (third_zone == 11 || third_zone == 12) {
        third_zone = 13;
    }
    team_stats[115] = first_zone;
    team_stats[116] = second_zone;
    team_stats[117] = third_zone;
}
