#include "game.h"

char *UsaMls::set_club_status(Club *club, s8 stage, u8 seed_group, u8 country_key, u8 finish_place)
{
    char *entry;
    entry = this->statistics->find_club_record(club);
    if (stage < 2) {
        if (country_key > 0) {
            if (country_key > 3) {
                if (country_key == 4) {
                    country_key = 10;
                }
            } else {
                country_key = 1;
            }
        }
        if (finish_place > 0) {
            if (finish_place > 3) {
                if (finish_place == 4) {
                    finish_place = 10;
                }
            } else {
                finish_place = 7;
            }
        }
        u32 group_index = seed_group - 1;
        switch ((s32)group_index) {
        case 0:
            entry[116] = country_key;
            entry[115] = 1;
            entry[117] = finish_place;
            return entry;
        case 1:
            entry[116] = country_key;
            entry[115] = 3;
            entry[117] = finish_place;
            return entry;
        case 2:
            entry[116] = country_key;
            entry[115] = 7;
            entry[117] = finish_place;
            return entry;
        case 3:
            entry[116] = country_key;
            entry[115] = 10;
            entry[117] = finish_place;
            return entry;
        }
    } else if (stage == 2) {
        entry[116] = country_key * 2 - 1;
        entry[115] = seed_group * 2 - 1;
        entry[117] = finish_place * 2 - 1;
        return entry;
    }
    entry[116] = country_key;
    entry[115] = seed_group;
    entry[117] = finish_place;
    return entry;
}
