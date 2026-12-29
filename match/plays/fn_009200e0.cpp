#include "game.h"

char *WcOceaniaLeague::set_club_status(Club *club, s8 stage, u8 top_place, u8 second_place, u8 last_place)
{
    char *record;
    record = this->statistics->find_club_record(club);
    if (stage < 1) {
        u32 top_index = second_place - 1;
        switch ((s32)top_index) {
        case 0:
        case 1:
            second_place = 1;
            break;
        case 2:
            second_place = 5;
            break;
        case 3:
            second_place = 7;
            break;
        case 4:
            second_place = 9;
            break;
        case 5:
            second_place = 11;
            break;
        default:
            break;
        }
        u32 last_index = last_place - 1;
        switch ((s32)last_index) {
        case 0:
        case 1:
            last_place = 3;
            break;
        case 2:
            last_place = 5;
            break;
        case 3:
            second_place = 7;
            break;
        case 4:
            second_place = 9;
            break;
        case 5:
            second_place = 11;
            break;
        }
        u32 second_index = top_place - 1;
        switch ((s32)second_index) {
        case 0:
            record[116] = second_place;
            record[115] = 1;
            record[117] = last_place;
            return record;
        case 1:
            record[116] = second_place;
            record[115] = 3;
            record[117] = last_place;
            return record;
        case 2:
            record[116] = second_place;
            record[115] = 8;
            record[117] = last_place;
            return record;
        case 3:
            record[116] = 7;
            record[115] = top_place;
            record[117] = last_place;
            return record;
        case 4:
            record[116] = 9;
            record[115] = top_place;
            record[117] = last_place;
            return record;
        case 5:
            record[116] = 11;
            record[115] = top_place;
            record[117] = last_place;
            return record;
        }
    }
    record[116] = second_place;
    record[115] = top_place;
    record[117] = last_place;
    return record;
}
