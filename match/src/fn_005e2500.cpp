#include "game.h"

void Goldcup::set_club_status(Club *club, s8 stage, u8 first, u8 second, u8 third)
{
    char *entry;
    entry = this->statistics->find_club_record(club);
    if (stage < 2) {
        if (second > 0) {
            if (second > 3) {
                if (second == 4) {
                    second = 10;
                }
            } else {
                second = 1;
            }
        }
        u32 value = third - 1;
        switch ((s32)value) {
        case 0:
        case 1:
            third = 5;
            break;
        case 2:
            third = 9;
            break;
        case 3:
            third = 10;
            break;
        default:
            break;
        }
        u32 value_2 = first - 1;
        switch ((s32)value_2) {
        case 0:
        case 1:
            first = 5;
            break;
        case 2:
            first = 9;
            break;
        case 3:
            first = 10;
            break;
        }
    }
    entry[116] = second;
    entry[115] = first;
    entry[117] = third;
}
