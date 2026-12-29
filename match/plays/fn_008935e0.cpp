#include "game.h"

s8 SweSecond::set_club_status_2(Club *club, s8 stage, u8 first_level, u8 second_level, u8 third_level)
{
    char *record;
    record = this->statistics->find_club_record(club);
    if (stage < 5) {
        second_level = second_level * 5 - 4;
        third_level = third_level * 5 - 4;
        first_level = first_level * 5 - 4;
    }
    if (stage != 5 && stage == 6) {
        switch (second_level) {
        case 13:
            second_level = 67;
            break;
        case 7:
            second_level = 61;
            break;
        case 1:
            second_level = 55;
            break;
        }
        switch (third_level) {
        case 13:
            third_level = 67;
            break;
        case 7:
            third_level = 61;
            break;
        case 1:
            third_level = 55;
            break;
        }
        switch (first_level) {
        case 13:
            record[116] = second_level;
            record[115] = 67;
            record[117] = third_level;
            return 67;
        case 7:
            record[116] = second_level;
            record[115] = 61;
            record[117] = third_level;
            return 61;
        case 1:
            first_level = 55;
            break;
        }
    }
    record[115] = first_level;
    record[116] = second_level;
    record[117] = third_level;
    return first_level;
}
