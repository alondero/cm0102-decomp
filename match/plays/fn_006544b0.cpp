#include "game.h"

s8 ItaSerC2a::set_club_status(Club *club, s8 mode, s8 code_a, u8 code_b, u8 code_c)
{
    char *record;
    record = this->statistics->find_club_record(club);
    if (mode == -1) {
        u32 value = code_b - 2;
        switch ((s32)value) {
        case 0:
        case 1:
        case 2:
        case 3:
            code_b = 2;
            break;
        case 12:
        case 13:
        case 14:
        case 15:
            code_b = 14;
            break;
        default:
            break;
        }
        u32 value_2 = code_c - 2;
        switch ((s32)value_2) {
        case 0:
        case 1:
        case 2:
        case 3:
            code_c = 5;
            break;
        case 12:
        case 13:
        case 14:
        case 15:
            code_c = 17;
            break;
        }
    } else if (mode == 0) {
        code_b++;
        code_c++;
        code_a++;
    } else if (mode == 1) {
        switch (code_b) {
        case 2:
            code_b = 16;
            break;
        case 1:
            code_b = 14;
        }
    }
    record[115] = code_a;
    record[116] = code_b;
    record[117] = code_c;
    return code_c;
}
