#include "game.h"

char *AsiaCupWinner::record_club_placings(Club *club, s8 stage, u8 group_place, s8 cup_place, u8 final_place)
{
    char *stats_entry;
    s8 value;
    s32 value_2;
    s8 value_3;
    s8 value_4;
    s32 value_5;
    s8 value_6;
    s8 value_7;
    s32 value_8;
    s8 value_9;
    s8 value_10;
    u32 value_11;
    u32 value_12;
    u32 value_13;
    s8 value_14;
    s8 value_15;
    stats_entry = this->history->find_club_record(club);
    if (stage < 1) {
        switch ((u8)cup_place) {
        case 3:
            value_8 = 17;
            break;
        case 2:
            value_8 = 9;
            break;
        case 1:
            value_8 = 1;
            break;
        default:
            value_8 = cup_place;
            break;
        }
        cup_place = value_8;
        value_10 = value_8;
        value_15 = value_8;
        value_3 = value_8;
        switch (final_place) {
        case 3:
            final_place = 17;
            break;
        case 2:
            final_place = 9;
            break;
        case 1:
            final_place = 7;
            break;
        default:
            break;
        }
        switch (group_place) {
        case 3:
            break;
        case 2:
            goto L19_l;
        case 1:
            goto L36_l;
        default:
            goto L39_l;
        }
    } else if (stage < 3) {
        value_13 = (u8)cup_place - 1;
        switch ((s32)value_13) {
        case 0:
        case 1:
            value_5 = 1;
            break;
        case 2:
            value_5 = 5;
            break;
        case 3:
            value_5 = 7;
            break;
        default:
            value_5 = cup_place;
            break;
        }
        value_4 = value_5;
        value_6 = value_5;
        value_7 = value_5;
        value_3 = value_5;
        value_12 = final_place - 1;
        switch ((s32)value_12) {
        case 0:
            value_2 = 4;
            goto L34_l;
        case 1:
            value_2 = 9;
            value_3 = value_7;
            goto L34_l;
        case 2:
            value_2 = 17;
            value_3 = value_6;
            goto L34_l;
        case 3:
            value_4 = 7;
            break;
        }
        value_2 = final_place;
        value_3 = value_4;
    L34_l:;
        ;
        value = value_2;
        value_9 = value_2;
        value_14 = value_2;
        final_place = value_2;
        value_11 = group_place - 1;
        cup_place = value_3;
        if (value_11 > 3) {
            final_place = value;
            goto L39_l;
        }
        value_10 = value_3;
        value_15 = value_3;
        switch ((s32)value_11) {
        case 2:
            break;
        case 0:
            final_place = value_9;
            goto L36_l;
        case 1:
            final_place = value_14;
            goto L19_l;
        case 3:
            stats_entry[116] = 7;
            stats_entry[115] = group_place;
            stats_entry[117] = value_2;
            return stats_entry;
        }
    } else {
        goto L39_l;
    }
    stats_entry[116] = value_3;
    stats_entry[115] = 17;
    stats_entry[117] = final_place;
    return stats_entry;
L19_l:;
    ;
    stats_entry[116] = value_15;
    stats_entry[115] = 9;
    stats_entry[117] = final_place;
    return stats_entry;
L36_l:;
    ;
    stats_entry[116] = value_10;
    stats_entry[115] = 1;
    stats_entry[117] = final_place;
    return stats_entry;
L39_l:;
    ;
    stats_entry[116] = cup_place;
    stats_entry[115] = group_place;
    stats_entry[117] = final_place;
    return stats_entry;
}
