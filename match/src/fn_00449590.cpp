#include "game.h"

u32 ClubRecords::is_record_tracked(s8 record_type, Club *club, s8 period)
{
    char unused[256];
    char unused_2[256];
    s32 is_human_club_2;
    u32 value;
    if (club == 0) {
        REPORT_ERROR(club_records_source, 2194);
        return 0;
    }
    value = record_type - 1;
    switch ((s32)value) {
    case 0:
        if (is_human_club(club) != 0) {
            return 0;
        }
        break;
    case 1:
        if (is_human_club(club) != 0) {
            return 0;
        }
        break;
    case 5:
        if (is_human_club(club) != 0) {
            return 0;
        }
        break;
    case 7:
        if (is_human_club(club) != 0) {
            return 0;
        }
        break;
    case 10:
        if (is_human_club(club) != 0) {
            return 0;
        }
        break;
    case 16:
        if (is_human_club(club) != 0) {
            return 0;
        }
        break;
    case 22:
        if (is_human_club(club) != 0) {
            return 0;
        }
        break;
    case 23:
        if (is_human_club(club) != 0) {
            return 0;
        }
        break;
    case 26:
        is_human_club_2 = is_human_club(club);
        if (is_human_club_2 == 0) {
            return is_human_club_2;
        }
        break;
    case 27:
        if (is_human_club(club) != 0) {
            return 0;
        }
        break;
    case 28:
        if (is_human_club(club) != 0) {
            return 0;
        }
        break;
    case 29:
        if (is_human_club(club) != 0) {
            return 0;
        }
        break;
    case 30:
        if (is_human_club(club) != 0) {
            return 0;
        }
        break;
    case 31:
        if (period == 1) {
            return 0;
        }
        if (is_human_club(club) != 0) {
            return 0;
        }
        break;
    default:
        break;
    }
L12_l:;
    ;
    return 1;
}
