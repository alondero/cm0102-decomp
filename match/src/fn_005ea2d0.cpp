#include "game.h"

void GrePrm::set_club_status(Club *club, s8 stage, u8 first, u8 second, u8 third)
{
    u8 *entry = (u8 *)this->statistics->find_club_record(club);
    if (stage < 10) {
        switch (second) {
        case 1:
        case 2:
            second = 1;
            break;
        case 3:
            second = 21;
            break;
        case 4:
            second = 30;
            break;
        }
        switch (third) {
        case 1:
        case 2:
            third = 17;
            break;
        case 3:
            third = 21;
            break;
        case 4:
            third = 30;
            break;
        }
        switch (first) {
        case 1:
        case 2:
            first = 17;
            break;
        case 3:
            first = 21;
            break;
        case 4:
            first = 30;
            break;
        }
    }
    entry[116] = second;
    entry[115] = first;
    entry[117] = third;
}
