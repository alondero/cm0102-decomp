#include "game.h"

char *WorldClubChamp::set_club_status(Club *club, s8 stage, u8 top_place, u8 second_place, u8 last_place)
{
    char *record;
    s8 last;
    s8 second;
    record = this->statistics->find_club_record(club);
    if (stage < 1) {
        if (second_place > 0) {
            second = 1;
            if (second_place <= 3) {
                goto L4_l;
            }
        }
        second = 9;
    L4_l:;
        ;
        if (last_place > 0) {
            if (last_place > 2) {
                if (last_place == 3) {
                    last = 9;
                    goto L10_l;
                }
            } else {
                last = 5;
                goto L10_l;
            }
        }
        last = 13;
    L10_l:;
        ;
        if (top_place > 0 && top_place <= 3) {
            record[116] = second;
            record[115] = 1;
            record[117] = last;
            return record;
        }
        record[116] = second;
        record[115] = 9;
        record[117] = last;
        return record;
    }
    record[116] = second_place;
    record[115] = top_place;
    record[117] = last_place;
    return record;
}
