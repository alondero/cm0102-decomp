#include "game.h"

void HolFirst::set_club_expectations(Club *club, s8 stage, u8 first, u8 second, u8 third)
{
    u8 *entry = (u8 *)this->statistics->find_club_record(club);
    if (stage < 19) {
        switch (second) {
        case 1:
        case 2:
            second = 1;
            break;
        case 3:
            second = 47;
            break;
        case 4:
            second = 77;
            break;
        }
        switch (third) {
        case 1:
            third = 27;
            break;
        case 2:
        case 3:
            third = 47;
            break;
        case 4:
            third = 77;
            break;
        }
        switch (first) {
        case 1:
        case 2:
            first = 17;
            break;
        case 3:
            first = 47;
            break;
        case 4:
            first = 77;
            break;
        }
    }
    entry[116] = second;
    entry[115] = first;
    entry[117] = third;
}
