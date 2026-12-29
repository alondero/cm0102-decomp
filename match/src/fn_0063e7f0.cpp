#include "game.h"

void ItaCup::set_club_status(Club *club, s8 stage_index, u8 first_value, u8 second_value, u8 third_value)
{
    u8 *record = (u8 *)this->statistics->find_club_record(club);
    if (stage_index < 15) {
        switch (second_value) {
        case 1:
            second_value = 1;
            break;
        case 2:
            second_value = 33;
            break;
        case 3:
            second_value = 59;
            break;
        case 4:
            second_value = 75;
            break;
        }
        switch (third_value) {
        case 1:
            third_value = 17;
            break;
        case 2:
            third_value = 33;
            break;
        case 3:
            third_value = 59;
            break;
        case 4:
            third_value = 71;
            break;
        }
        switch (first_value) {
        case 1:
            first_value = 1;
            break;
        case 2:
            first_value = 33;
            break;
        case 3:
            first_value = 59;
            break;
        case 4:
            first_value = 75;
            break;
        }
    }
    record[116] = second_value;
    record[115] = first_value;
    record[117] = third_value;
}
