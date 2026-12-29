#include "game.h"
extern "C" s32 g_00adadfc;

char *NirLgeCup::set_club_status(Club *club, s8 mode, u8 code_a, s8 code_b, u8 code_c)
{
    char *record;
    s32 value;
    record = this->statistics->find_club_record(club);
    if (mode == -1) {
        if (code_b == 2) {
            code_b = 1;
        }
        if (code_c == 2) {
            record[116] = code_b;
            record[115] = code_a;
            record[117] = 3;
            return record;
        }
    } else if (mode == 0) {
        s32 division = NORTHERN_IRELAND_PREMIER_DIVISION;
        if (*(s32 *)club->division == division) {
            record = ((CompStats *)*(s32 *)(*(s32 *)(g_00adadfc + division * 4) + 8))->find_club_record(club);
            switch ((u8)code_b) {
            case 2:
                value = 10;
                break;
            case 1:
                value = 8;
                break;
            default:
                value = code_b;
                break;
            }
            code_b = value;
            switch (code_c) {
            case 2:
                code_c = 10;
                break;
            case 1:
                code_c = 8;
                break;
            default:
                break;
            }
            switch (code_a) {
            case 2:
                record[116] = value;
                record[115] = 10;
                record[117] = code_c;
                return record;
            case 1:
                record[116] = value;
                record[115] = 8;
                record[117] = code_c;
                return record;
            }
        } else {
            record[116] = code_b * 2;
            record[115] = code_a * 2;
            record[117] = code_c * 2;
            return record;
        }
    }
    record[116] = code_b;
    record[115] = code_a;
    record[117] = code_c;
    return record;
}
