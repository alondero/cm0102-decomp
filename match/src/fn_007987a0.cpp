#include "game.h"

void OceaniaNations::set_club_status(Club *club, s8 stage, u8 first_zone, u8 second_zone, u8 third_zone)
{
    u8 *table_row = (u8 *)this->statistics->find_club_record(club);
    if (stage < 1) {
        switch (second_zone) {
        case 1:
        case 2:
            second_zone = 1;
            break;
        case 3:
            second_zone = 5;
            break;
        case 4:
            second_zone = 7;
            break;
        }
        switch (third_zone) {
        case 1:
        case 2:
            third_zone = 3;
            break;
        case 3:
            third_zone = 5;
            break;
        case 4:
            third_zone = 7;
            break;
        }
        switch (first_zone) {
        case 1:
            first_zone = 1;
            break;
        case 2:
            first_zone = 3;
            break;
        case 3:
            first_zone = 5;
            break;
        case 4:
            first_zone = 7;
            break;
        }
    }
    table_row[116] = second_zone;
    table_row[115] = first_zone;
    table_row[117] = third_zone;
}
