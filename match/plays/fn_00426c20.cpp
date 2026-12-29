#include "game.h"

char *BraChampCup::record_club_placings(Club *club, s8 stage, u8 group_place, u8 cup_place, u8 final_place)
{
    char *stats_entry;
    s8 value;
    s32 value_2;
    s8 value_3;
    s32 value_4;
    s8 value_5;
    s8 value_6;
    u32 value_7;
    u32 value_8;
    u32 value_9;
    stats_entry = this->history->find_club_record(club);
    if (stage == -1) {
        if (cup_place > 0) {
            if (cup_place > 2) {
                if (cup_place == 3) {
                    cup_place = 9;
                }
            } else {
                cup_place = 1;
            }
        }
        if (final_place > 0) {
            if (final_place > 2) {
                if (final_place == 3) {
                    final_place = 9;
                }
            } else {
                final_place = 7;
            }
        }
        if (group_place > 0) {
            if (group_place > 2) {
                if (group_place == 3) {
                    stats_entry[116] = cup_place;
                    stats_entry[115] = 9;
                    stats_entry[117] = final_place;
                    return stats_entry;
                }
                goto L35_l;
            }
        } else {
            goto L35_l;
        }
    } else {
        if (stage < 2) {
            value_9 = cup_place - 1;
            switch ((s32)value_9) {
            case 0:
            case 1:
                value_4 = 1;
                break;
            case 2:
                value_4 = 5;
                break;
            case 3:
                value_4 = 7;
                break;
            default:
                value_4 = (s8)cup_place;
                break;
            }
            value_3 = value_4;
            value_6 = value_4;
            cup_place = value_4;
            value_8 = final_place - 1;
            switch ((s32)value_8) {
            case 0:
            case 1:
                value_2 = 3;
                break;
            case 2:
                value_2 = 5;
                break;
            case 3:
                value_2 = 7;
                break;
            default:
                value_2 = final_place;
                break;
            }
            value = value_2;
            value_5 = value_2;
            final_place = value_2;
            value_7 = group_place - 1;
            if (value_7 <= 3) {
                final_place = value_5;
                cup_place = value_6;
                switch ((s32)value_7) {
                case 0:
                case 1:
                    goto L30_l;
                case 2:
                    stats_entry[116] = value_4;
                    stats_entry[115] = 5;
                    stats_entry[117] = value_2;
                    return stats_entry;
                case 3:
                    stats_entry[116] = value_4;
                    stats_entry[115] = 7;
                    stats_entry[117] = value_2;
                    return stats_entry;
                }
            }
        } else {
            value_3 = cup_place;
            value = final_place;
        }
        final_place = value;
        cup_place = value_3;
        goto L35_l;
    }
L30_l:;
    ;
    stats_entry[116] = cup_place;
    stats_entry[115] = 1;
    stats_entry[117] = final_place;
    return stats_entry;
L35_l:;
    ;
    stats_entry[116] = cup_place;
    stats_entry[115] = group_place;
    stats_entry[117] = final_place;
    return stats_entry;
}
