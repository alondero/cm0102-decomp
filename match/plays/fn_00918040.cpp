#include "game.h"

char *WcEuropeLeague::set_club_status(Club *club, s8 stage, u8 top_place, u8 second_place, u8 last_place)
{
    char *record;
    s32 last;
    s32 place_limit;
    s32 last_zone;
    u32 value;
    u32 value_2;
    u32 value_3;
    s8 first_value;
    record = this->statistics->find_club_record(club);
    if (stage != -1) {
        if (stage == 0) {
            if (this->field_bc < 2) {
                goto L1_l;
            }
        } else if (stage < 4 && this->field_bc < 2) {
            goto L11_l;
        }
        if (stage >= 3 || this->field_bc != 2) {
            if (stage == 4) {
                if (this->field_bc < 2) {
                    goto L34_l;
                }
            } else if (stage == 3 && this->field_bc == 2) {
                goto L34_l;
            }
            goto L31_l;
        L34_l:;
            ;
            place_limit = -this->rounds + 3;
            if (second_place <= place_limit) {
                second_place = 1;
            }
            last = 1;
            if (last_place > place_limit) {
                last = last_place;
            }
            last_place = last;
            if (top_place <= place_limit) {
                record[116] = second_place;
                record[115] = 1;
                record[117] = last;
                return record;
            }
            goto L31_l;
        }
    L11_l:;
        ;
        value_3 = second_place - 1;
        switch ((s32)value_3) {
        case 0:
        case 1:
            second_place = 1;
            break;
        case 2:
            second_place = 7;
            break;
        case 3:
            second_place = 10;
            break;
        default:
            break;
        }
        value_2 = last_place - 1;
        switch ((s32)value_2) {
        case 0:
        case 1:
            last_zone = 6;
            break;
        case 2:
            last_zone = 7;
            break;
        case 3:
            last_zone = 10;
            break;
        default:
            last_zone = last_place;
            break;
        }
        last_place = last_zone;
        value = top_place - 1;
        switch ((s32)value) {
        case 0:
        case 1:
            record[116] = second_place;
            record[115] = 6;
            record[117] = last_zone;
            return record;
        case 2:
            record[116] = second_place;
            record[115] = 7;
            record[117] = last_zone;
            return record;
        case 3:
            record[116] = second_place;
            record[115] = 10;
            record[117] = last_zone;
            return record;
        }
    L31_l:;
        ;
        record[116] = second_place;
        record[115] = top_place;
        record[117] = last_place;
        return record;
    }
L1_l:;
    ;
    first_value = 13;
    switch (second_place) {
    case 1:
        first_value = 1;
        break;
    }
    record[116] = first_value;
    record[115] = 13;
    record[117] = 13;
    return record;
}
