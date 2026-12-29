#include "game.h"

void AsiaNations::record_club_placings(Club *club, s8 stage, u8 group_place, u8 cup_place, u8 final_place)
{
    u8 *stats_entry = (u8 *)this->statistics->find_club_record(club);
    if (stage < 1) {
        switch (cup_place) {
        case 1:
            cup_place = 1;
            break;
        case 2:
            cup_place = 9;
            break;
        case 3:
        case 4:
            cup_place = 17;
            break;
        }
        switch (final_place) {
        case 1:
            final_place = 7;
            break;
        case 2:
            final_place = 9;
            break;
        case 3:
        case 4:
            final_place = 17;
            break;
        }
        switch (group_place) {
        case 1:
            group_place = 1;
            break;
        case 2:
            group_place = 9;
            break;
        case 3:
        case 4:
            group_place = 17;
            break;
        }
    }
    stats_entry[116] = cup_place;
    stats_entry[115] = group_place;
    stats_entry[117] = final_place;
}
