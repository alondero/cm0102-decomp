#include "game.h"

void AfricanNationsCup::record_club_placings(Club *club, s8 stage, u8 group_place, u8 cup_place, u8 final_place)
{
    u8 *stats_entry = (u8 *)this->statistics->find_club_record(club);
    if (stage < 3) {
        switch (cup_place) {
        case 1:
        case 2:
            cup_place = 1;
            break;
        case 3:
            cup_place = 9;
            break;
        case 4:
            cup_place = 13;
            break;
        }
        switch (final_place) {
        case 1:
            final_place = 5;
            break;
        case 2:
        case 3:
            final_place = 9;
            break;
        case 4:
            final_place = 13;
            break;
        }
        switch (group_place) {
        case 1:
            group_place = 5;
            break;
        case 2:
        case 3:
            group_place = 9;
            break;
        case 4:
            group_place = 13;
            break;
        }
    }
    stats_entry[116] = cup_place;
    stats_entry[115] = group_place;
    stats_entry[117] = final_place;
}
