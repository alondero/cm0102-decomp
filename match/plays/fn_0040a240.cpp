#include "game.h"

s8 ArgentinaAwards2::record_club_placings(Club *club, s8 stage, u8 group_place, s8 cup_place, s8 final_place)
{
    char *stats_entry;
    stats_entry = this->field_8->find_club_record(club);
    if (stage >= 0) {
        if (stage < 3) {
            s16 result = final_place * 3;
            stats_entry[115] = group_place * 3;
            stats_entry[116] = cup_place * 3;
            stats_entry[117] = result;
            return result;
        }
        if (stage == 3) {
            cup_place = 1;
            u32 value = (u8)final_place - 1;
            switch ((s32)value) {
            case 0:
                final_place = 1;
                break;
            case 1:
                final_place = 2;
                break;
            case 2:
                final_place = 5;
                break;
            case 3:
                final_place = 8;
                break;
            default:
                break;
            }
            u32 value_2 = group_place - 1;
            switch ((s32)value_2) {
            case 0:
                stats_entry[116] = 1;
                stats_entry[115] = 1;
                stats_entry[117] = final_place;
                return final_place;
            case 1:
                stats_entry[116] = 1;
                stats_entry[115] = 2;
                stats_entry[117] = final_place;
                return final_place;
            case 2:
                stats_entry[116] = 1;
                stats_entry[115] = 5;
                stats_entry[117] = final_place;
                return final_place;
            case 3:
                stats_entry[116] = 1;
                stats_entry[115] = 8;
                stats_entry[117] = final_place;
                return final_place;
            default:
                ;
            }
        }
    }
    stats_entry[116] = cup_place;
    stats_entry[115] = group_place;
    stats_entry[117] = final_place;
    return final_place;
}
