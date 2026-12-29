#include "game.h"

char *ConmebolMerc::set_club_status(Club *club, s8 stage_index, u8 first_value, u8 second_value, u8 third_value)
{
    char *record;
    record = this->statistics->find_club_record(club);
    if (stage_index < 7) {
        if (second_value > 0) {
            if (second_value > 3) {
                if (second_value == 4) {
                    second_value = 25;
                }
            } else {
                second_value = 17;
            }
        }
        u32 value = third_value - 1;
        switch ((s32)value) {
        case 0:
        case 1:
            third_value = 9;
            break;
        case 2:
            third_value = 17;
            break;
        case 3:
            third_value = 25;
            break;
        default:
            break;
        }
        if (first_value > 0) {
            if (first_value > 3) {
                if (first_value == 4) {
                    record[117] = third_value;
                    record[115] = 25;
                    record[116] = second_value;
                    return record;
                }
            } else {
                record[117] = third_value;
                record[115] = 17;
                record[116] = second_value;
                return record;
            }
        }
    }
    record[117] = third_value;
    record[115] = first_value;
    record[116] = second_value;
    return record;
}
