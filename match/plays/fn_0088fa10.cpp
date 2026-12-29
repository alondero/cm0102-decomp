#include "game.h"
extern "C" s32 g_00adadfc;

char *SwePrm::set_club_status(Club *club, s8 stage, u8 first_level, u8 second_level, u8 third_level)
{
    char *record;
    record = this->statistics->find_club_record(club);
    if (stage == -1) {
        if (second_level == 3) {
            second_level = 1;
        }
        if (third_level == 3) {
            record[115] = first_level;
            record[116] = second_level;
            record[117] = third_level;
            return record;
        }
    } else if (stage == 0) {
        s32 competition_id = SWEDISH_PREMIER_DIVISION;
        if (*(s32 *)club->division == competition_id) {
            record = ((CompStats *)*(s32 *)(*(s32 *)(g_00adadfc + competition_id * 4) + 8))->find_club_record(club);
            switch (second_level) {
            case 2:
                record[116] = 13;
                break;
            case 1:
                record[116] = 10;
                break;
            }
            switch (third_level) {
            case 2:
                record[117] = 13;
                break;
            case 1:
                record[117] = 10;
                break;
            }
            switch (first_level) {
            case 2:
                record[115] = 13;
                break;
            case 1:
                record[115] = 10;
                break;
            }
        } else {
            record[116] = second_level * 2 - 1;
            record[115] = first_level * 2 - 1;
            record[117] = third_level * 2 - 1;
            return record;
        }
    }
    record[115] = first_level;
    record[116] = second_level;
    record[117] = third_level;
    return record;
}
