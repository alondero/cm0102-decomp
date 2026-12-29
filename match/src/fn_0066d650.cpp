#include "game.h"

void KorSuperCup::set_club_status(Club *club, s8 mode, u8 code_a, u8 code_b, u8 code_c)
{
    u8 *record = (u8 *)this->statistics->find_club_record(club);
    if (mode < 1) {
        switch (code_b) {
        case 1:
        case 2:
            code_b = 1;
            break;
        case 3:
            code_b = 5;
            break;
        case 4:
            code_b = 7;
            break;
        case 5:
            code_b = 9;
            break;
        }
        switch (code_c) {
        case 1:
        case 2:
            code_c = 3;
            break;
        case 3:
            code_c = 5;
            break;
        case 4:
            code_c = 7;
            break;
        case 5:
            code_c = 9;
            break;
        }
        switch (code_a) {
        case 1:
        case 2:
            code_a = 1;
            break;
        case 3:
            code_a = 5;
            break;
        case 4:
            code_a = 7;
            break;
        case 5:
            code_a = 9;
            break;
        }
    }
    record[116] = code_b;
    record[115] = code_a;
    record[117] = code_c;
}
