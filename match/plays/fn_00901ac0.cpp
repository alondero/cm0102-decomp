#include "game.h"

s8 TurSecondB::set_club_status(Club *club, s8 stage, u8 seed_group, s8 country_key, u8 finish_place)
{
    char *entry;
    s8 key;
    s8 middle_key;
    s32 first_key;
    s8 result;
    u32 place_index;
    entry = this->statistics->find_club_record(club);
    if (stage < 4) {
        finish_place = finish_place < 3 ? 7 : 46;
        first_key = 1;
        seed_group = seed_group * 5 - 4;
    } else {
        if (stage == 4) {
            place_index = finish_place - 1;
            switch ((s32)place_index) {
            case 0:
            case 1:
                finish_place = 1;
                break;
            case 2:
            case 3:
            case 4:
                finish_place = 5;
                break;
            default:
                break;
            }
            if (seed_group < 3) {
                seed_group = 1;
            }
            goto L12_l;
        }
        first_key = country_key;
    }
    middle_key = first_key;
    key = first_key;
    if (stage >= 10) {
        if (stage == 10) {
            if ((s8)first_key != 1) {
                middle_key = 11;
            }
            if (seed_group != 1) {
                seed_group = 11;
            }
            key = middle_key;
            if (finish_place != 1) {
                finish_place = 11;
                key = middle_key;
            }
        }
        entry[115] = seed_group;
        entry[116] = key;
        entry[117] = finish_place;
        return stage;
    }
L12_l:;
    ;
    entry[116] = 1;
    result = seed_group * 5 + 1;
    entry[117] = finish_place * 5 + 1;
    entry[115] = result;
    return result;
}
