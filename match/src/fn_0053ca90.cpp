#include "game.h"

Person *get_acting_manager(Club *club)
{
    char unused[256];
    char unused_2[256];
    Club *linked_club;
    while (club != 0) {
        if (club->manager != 0) {
            return club->manager;
        }
        linked_club = get_linked_club(club, 0, 1);
        if (linked_club != 0 && linked_club->manager != 0) {
            return linked_club->manager;
        }
        if (*(s32 *)club < club_count - nation_count) {
            return 0;
        }
        club = get_national_team(club->nation);
    }
    REPORT_ERROR(database_source, 0x394a);
    return 0;
}
