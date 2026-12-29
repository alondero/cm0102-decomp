#include "game.h"

char *SpaSecondB::set_club_status(Club *club, s8 stage, u8 first_zone, u8 second_zone, u8 third_zone)
{
    char *team_stats;
    u32 value;
    u32 value_2;
    u32 value_3;
    team_stats = this->statistics->find_club_record(club);
    if (stage < 3) {
        if (second_zone > 0 && second_zone <= 4) {
            second_zone = 1;
        }
        if (third_zone > 0 && third_zone <= 4) {
            third_zone = 4;
        }
        team_stats[116] = second_zone * 4 - 3;
        team_stats[117] = third_zone * 4 - 3;
        team_stats[115] = first_zone * 4 - 3;
        return team_stats;
    }
    if (stage < 7) {
        value_3 = second_zone - 1;
        switch ((s32)value_3) {
        case 0:
            second_zone = 1;
            break;
        case 1:
            second_zone = 5;
            break;
        case 2:
            second_zone = 9;
            break;
        case 3:
            second_zone = 13;
            break;
        default:
            break;
        }
        value_2 = third_zone - 1;
        switch ((s32)value_2) {
        case 0:
            third_zone = 1;
            break;
        case 1:
            third_zone = 5;
            break;
        case 2:
            third_zone = 9;
            break;
        case 3:
            third_zone = 13;
            break;
        }
        value = first_zone - 1;
        switch ((s32)value) {
        case 0:
            team_stats[116] = second_zone;
            team_stats[117] = third_zone;
            team_stats[115] = 1;
            return team_stats;
        case 1:
            team_stats[116] = second_zone;
            team_stats[117] = third_zone;
            team_stats[115] = 5;
            return team_stats;
        case 2:
            team_stats[116] = second_zone;
            team_stats[117] = third_zone;
            team_stats[115] = 9;
            return team_stats;
        case 3:
            team_stats[116] = second_zone;
            team_stats[117] = third_zone;
            team_stats[115] = 13;
            return team_stats;
        }
    } else {
        if (stage == 7) {
            switch (second_zone) {
            case 3:
                second_zone = 63;
                break;
            case 1:
                second_zone = 59;
                break;
            default:
                break;
            }
            switch (third_zone) {
            case 3:
                second_zone = 63;
                break;
            case 1:
                second_zone = 59;
                break;
            }
            switch (first_zone) {
            case 3:
                team_stats[116] = 63;
                team_stats[115] = first_zone;
                team_stats[117] = third_zone;
                return team_stats;
            case 1:
                break;
            default:
                goto L56_l;
            }
        } else if (stage == 8) {
            switch (second_zone) {
            case 2:
                second_zone = 63;
                break;
            case 1:
                second_zone = 59;
                break;
            default:
                break;
            }
            switch (third_zone) {
            case 2:
                second_zone = 63;
                break;
            case 1:
                second_zone = 59;
                break;
            }
            switch (first_zone) {
            case 1:
                break;
            case 2:
                team_stats[116] = 63;
                team_stats[115] = first_zone;
                team_stats[117] = third_zone;
                return team_stats;
            default:
                goto L56_l;
            }
        } else {
            goto L56_l;
        }
        team_stats[116] = 59;
        team_stats[115] = first_zone;
        team_stats[117] = third_zone;
        return team_stats;
    }
L56_l:;
    ;
    team_stats[116] = second_zone;
    team_stats[115] = first_zone;
    team_stats[117] = third_zone;
    return team_stats;
}
