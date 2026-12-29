#include "game.h"

void WorldClubChamp::set_club_status_2(Club *club, s8 stage, u8 top_place, u8 second_place, u8 last_place)
{
    u8 *record = (u8 *)this->statistics->find_club_record(club);
    if (stage < 2) {
        switch (second_place) {
        case 1:
        case 2:
            second_place = 1;
            break;
        case 3:
            second_place = 7;
            break;
        case 4:
            second_place = 10;
            break;
        }
        switch (last_place) {
        case 1:
            last_place = 4;
            break;
        case 2:
            last_place = 5;
            break;
        case 3:
            last_place = 7;
            break;
        case 4:
            last_place = 10;
            break;
        }
        switch (top_place) {
        case 1:
            top_place = 1;
            break;
        case 2:
            top_place = 5;
            break;
        case 3:
            top_place = 7;
            break;
        case 4:
            top_place = 10;
            break;
        }
    }
    record[116] = second_place;
    record[115] = top_place;
    record[117] = last_place;
}
