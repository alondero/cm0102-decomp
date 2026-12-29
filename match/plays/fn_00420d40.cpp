#include "game.h"

char *BelSuper2::record_club_placings(Club *club, s8 stage, s8 group_place, u8 cup_place, u8 final_place)
{
    char *stats_entry;
    s8 value = -1;
    s8 value_2 = -1;
    stats_entry = this->field_8->find_club_record(club);
    s16 value_3 = this->field_3e;
    s16 count = 0;
    if (value_3 > 0) {
        s32 value_4 = this->field_b1;
        do {
            if (*(s32 *)(count * 59 + value_4) == (s32)club) {
                value = *(s8 *)(value_4 + count * 59 + 55);
                break;
            }
            count++;
        } while (count < value_3);
        value_2 = value;
    }
    if (stage == -1) {
        if (value_2 != 1) {
            if (cup_place >= 2 && cup_place <= 5) {
                cup_place = 2;
            }
            if (final_place >= 2 && final_place <= 5) {
                stats_entry[115] = group_place;
                stats_entry[116] = cup_place;
                stats_entry[117] = 5;
                return stats_entry;
            }
        } else {
            return stats_entry;
        }
    } else if (stage == 3) {
        stats_entry[115] = group_place + 1;
        stats_entry[116] = cup_place + 1;
        stats_entry[117] = final_place + 1;
        return stats_entry;
    }
    stats_entry[116] = cup_place;
    stats_entry[115] = group_place;
    stats_entry[117] = final_place;
    return stats_entry;
}
