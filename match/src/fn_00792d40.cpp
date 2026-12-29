#include "game.h"

void NorthernIrelandAwards::set_club_status(Club *club, s32 mode, s8 code_a, s8 code_b, s8 code_c)
{
    char *record;
    record = this->statistics->find_club_record(club);
    if (code_b == 12) {
        code_b = 11;
    }
    if (code_c == 12) {
        code_c = 14;
    }
    record[115] = code_a;
    record[116] = code_b;
    record[117] = code_c;
}
