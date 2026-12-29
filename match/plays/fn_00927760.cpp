#include "game.h"

char *WelPrmCup::update_club_placing(Club *club, s8 stage, u8 top_place, u8 second_place, u8 last_place)
{
    char *record;
    record = this->statistics->find_club_record(club);
    s32 last = 5;
    if (stage < 5) {
        if (second_place > 0) {
            if (second_place > 2) {
                if (second_place == 3) {
                    second_place = 9;
                }
            } else {
                second_place = 1;
            }
        }
        switch (last_place) {
        case 2:
        case 3:
            last = 13;
            break;
        default:
            last = last_place;
            break;
        case 1:
            break;
        }
        s8 last_value = last;
        last_place = last;
        if (top_place > 0) {
            if (top_place > 2) {
                last_place = last_value;
                if (top_place == 3) {
                    record[117] = last;
                    record[115] = 9;
                    record[116] = second_place;
                    return record;
                }
            } else {
                record[117] = last;
                record[115] = 1;
                record[116] = second_place;
                return record;
            }
        }
    }
    record[117] = last_place;
    record[115] = top_place;
    record[116] = second_place;
    return record;
}
