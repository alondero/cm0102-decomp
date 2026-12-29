#include "game.h"
struct T {
    double get_player_record_stat(s32, s32);  // fn_004a3250
};
#pragma optimize("p", on)

s32 compare_player_records(s32 first, s32 second)
{
    u8 whole_frame[512];
    s32 value;
    s32 value_2;
    float second_value;
    double player_record_stat;
    float first_value;
    double club_record_stat;
    CompStats *sorting_stats_2;
    char *club_record;
    Club *club;
    CompStats *sorting_stats_3;
    char *club_record_2;
    Club *club_2;
    double club_record_stat_2;
    s8 player_sort_stat;
    float club_record_stat_3;
    CompStats *sorting_stats_4;
    char *club_record_3;
    Club *club_3;
    char *club_record_4;
    Club *club_4;
    float club_record_stat_4;
    CompStats *sorting_stats_5;
    s8 player_sort_stat_2;
    sorting_stats_5 = sorting_stats;
    player_sort_stat_2 = sorting_stats_5->player_sort_stat;
    if (player_sort_stat_2 != -1) {
        first_value = ((T *)sorting_stats_5)->get_player_record_stat(first, player_sort_stat_2);
        player_record_stat = ((T *)sorting_stats)->get_player_record_stat(second, sorting_stats->player_sort_stat);
        sorting_stats_3 = sorting_stats;
        second_value = player_record_stat;
        player_sort_stat = sorting_stats_3->player_sort_stat;
        if (player_sort_stat == 17) {
            club_4 = &clubs[*(s32 *)(first + 8)];
            if (club_4 == 0) {
                REPORT_ERROR(comp_stats_source, 2274);
            } else {
                club_record_4 = sorting_stats_3->find_club_record(club_4);
                if (club_record_4 != 0) {
                    club_record_stat_4 = sorting_stats_3->get_club_record_stat(club_record_4, 1);
                    goto L5_l;
                }
            }
            club_record_stat_4 = 0.0;
        L5_l:;
            ;
            if (((T *)sorting_stats)->get_player_record_stat(first, 1) < club_record_stat_4 * 0.5) {
                first_value = 0.0;
            }
            sorting_stats_4 = sorting_stats;
            club_3 = &clubs[*(s32 *)(second + 8)];
            if (club_3 == 0) {
                REPORT_ERROR(comp_stats_source, 2274);
            } else {
                club_record_3 = sorting_stats_4->find_club_record(club_3);
                if (club_record_3 != 0) {
                    club_record_stat_3 = sorting_stats_4->get_club_record_stat(club_record_3, 1);
                    goto L14_l;
                }
            }
            club_record_stat_3 = 0.0;
        L14_l:;
            ;
            if (((T *)sorting_stats)->get_player_record_stat(second, 1) < club_record_stat_3 * 0.5) {
            } else {
                goto L34_l;
            }
        } else {
            if (player_sort_stat != 13 && player_sort_stat != 14 && player_sort_stat != 15 && player_sort_stat != 16) {
                goto L35_l;
            }
            club_2 = &clubs[*(s32 *)(first + 8)];
            if (club_2 == 0) {
                REPORT_ERROR(comp_stats_source, 2274);
            } else {
                club_record_2 = sorting_stats_3->find_club_record(club_2);
                if (club_record_2 != 0) {
                    club_record_stat_2 = sorting_stats_3->get_club_record_stat(club_record_2, 1);
                    goto L23_l;
                }
            }
            club_record_stat_2 = 0.0;
        L23_l:;
            ;
            if ((double)*(s32 *)(first + 41) < club_record_stat_2 * 35.0) {
                first_value = 0.0;
            }
            sorting_stats_2 = sorting_stats;
            club = &clubs[*(s32 *)(second + 8)];
            if (club == 0) {
                REPORT_ERROR(comp_stats_source, 2274);
            } else {
                club_record = sorting_stats_2->find_club_record(club);
                if (club_record != 0) {
                    club_record_stat = sorting_stats_2->get_club_record_stat(club_record, 1);
                    goto L32_l;
                }
            }
            club_record_stat = 0.0;
        L32_l:;
            ;
            if ((double)*(s32 *)(second + 41) >= club_record_stat * 35.0) {
                goto L34_l;
            }
        }
        second_value = 0.0;
    L34_l:;
        ;
    L35_l:;
        ;
        if (sorting_stats->player_sort_stat == 18) {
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
    value_2 = *(s32 *)first;
    value = *(s32 *)second;
    if (value_2 > value) {
        return 1;
    }
    return value_2 >= value ? 0 : -1;
}
