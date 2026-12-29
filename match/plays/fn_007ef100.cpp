#include "game.h"
struct T {
    s32 set_club_stat_bytes(s32, s32, s32, s32, s32);  // fn_0048e380
};
extern "C" s32 g_00adadfc;

char *Comp::set_club_status(Club *club, s32 stage, s32 first_zone, s32 second_zone, s32 third_zone)
{
    char *row;
    u8 third;
    u8 second;
    u8 first;
    if (this->season_year != 1999) {
        return (char *)((T *)this)->set_club_stat_bytes((s32)club, stage, first_zone, second_zone, third_zone);
    }
    row = this->statistics->find_club_record(club);
    if ((s8)stage == -1) {
        second = second_zone;
        if (second == 2) {
            second = 1;
        }
        third = third_zone;
        first = first_zone;
    } else if ((s8)stage == 0) {
        s32 premier_id = SCOTTISH_PREMIER_DIVISION;
        if (*(s32 *)club->division == premier_id) {
            row = ((CompStats *)*(s32 *)(*(s32 *)(g_00adadfc + premier_id * 4) + 8))->find_club_record(club);
            second = second_zone;
            if (second != 1) {
                if (second > 1 && second <= 3) {
                    second = 10;
                }
            } else {
                second = 8;
            }
            third = third_zone;
            if (third != 1) {
                if (third > 1 && third <= 3) {
                    third = 10;
                }
            } else {
                third = 8;
            }
            first = first_zone;
            if (first != 1) {
                if (first > 1 && first <= 3) {
                    row[116] = second;
                    row[115] = 10;
                    row[117] = third;
                    return row;
                }
            } else {
                row[116] = second;
                row[115] = 8;
                row[117] = third;
                return row;
            }
        } else {
            second = second_zone;
            if (second != 1) {
                if (second > 1 && second <= 3) {
                    second = 3;
                }
            } else {
                second = 1;
            }
            third = third_zone;
            if (third != 1) {
                if (third > 1 && third <= 3) {
                    third = 3;
                }
            } else {
                third = 1;
            }
            first = first_zone;
            if (first != 1) {
                if (first > 1 && first <= 3) {
                    row[116] = second;
                    row[115] = 3;
                    row[117] = third;
                    return row;
                }
            } else {
                row[116] = second;
                row[115] = 1;
                row[117] = third;
                return row;
            }
        }
    } else {
        row[116] = second_zone;
        row[115] = first_zone;
        row[117] = third_zone;
        return row;
    }
    row[116] = second;
    row[115] = first;
    row[117] = third;
    return row;
}
