#include "game.h"

s32 compare_clubs_by_latitude_database(s32 left, s32 right)
{
    char unused[256];
    char unused_2[256];
    s32 value;
    s32 value_2;
    double left_latitude = 0.0;
    s32 left_club = *(s32 *)left;
    s32 right_club = *(s32 *)right;
    double right_latitude = 0.0;
    if (left_club == 0 || right_club == 0) {
        REPORT_ERROR(database_source, 0x400e);
    } else {
        s32 value_3 = *(s32 *)(left_club + 105);
        if (value_3 != 0) {
            value_2 = *(s32 *)(value_3 + 56);
        } else {
            value_2 = 0;
        }
        s32 value_4 = *(s32 *)(right_club + 105);
        if (value_4 != 0) {
            value = *(s32 *)(value_4 + 56);
        } else {
            value = 0;
        }
        if (value_2 != 0) {
            left_latitude = *(double *)(value_2 + 43);
        }
        if (value != 0) {
            right_latitude = *(double *)(value + 43);
        }
        if (left_latitude < right_latitude) {
            return -1;
        }
        if (left_latitude > right_latitude) {
            return 1;
        }
    }
    return 0;
}
