#include "game.h"

s32 compare_club_records(s32 first, s32 second)
{
    if (sorting_stats->club_sort_stat != -1) {
        float first_value = sorting_stats->get_club_record_stat((char *)first, sorting_stats->club_sort_stat);
        float second_value = sorting_stats->get_club_record_stat((char *)second, sorting_stats->club_sort_stat);
        if (sorting_stats->club_sort_stat == 11) {
            if (first_value < second_value) {
                return -1;
            }
            if (first_value > second_value) {
                return 1;
            }
        } else {
            if (first_value < second_value) {
                return 1;
            }
            if (first_value > second_value) {
                return -1;
            }
        }
    }
    if (*(s32 *)first > *(s32 *)second) {
        return 1;
    }
    return *(s32 *)first >= *(s32 *)second ? 0 : -1;
}
