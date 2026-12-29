#include "game.h"

float CompStats::get_player_record_stat(s32 record, s8 stat)
{
    char unused[256];
    char unused_2[256];
    char *club_record;
    float club_record_stat;
    char *club_record_2;
    float club_record_stat_2;
    char *club_record_3;
    float club_record_stat_3;
    char *club_record_4;
    float club_record_stat_4;
    char *club_record_5;
    float club_record_stat_5;
    if (record == 0) {
        REPORT_ERROR(comp_stats_source, 2514);
        return 0.0f;
    }
    switch (stat) {
    case 1:
        return (float)*(u8 *)(record + 12);
    case 2:
        return (float)*(u8 *)(record + 14);
    case 3:
        return (float)*(u8 *)(record + 15);
    case 4:
        return (float)*(u8 *)(record + 17);
    case 5:
        return (float)*(u8 *)(record + 18);
    case 6:
        return (float)*(u8 *)(record + 19);
    case 7:
        return (float)*(u8 *)(record + 20);
    case 8:
        return (float)*(u8 *)(record + 21);
    case 9:
        return (float)*(u8 *)(record + 22);
    case 10:
        return (float)*(u8 *)(record + 23);
    case 11:
        return (float)*(u8 *)(record + 24);
    case 12:
        return (float)*(u8 *)(record + 25);
    case 17:
        if (&clubs[*(s32 *)(record + 8)] == 0) {
            REPORT_ERROR(comp_stats_source, 2274);
        } else {
            club_record_5 = find_club_record(&clubs[*(s32 *)(record + 8)]);
            if (club_record_5 != 0) {
                club_record_stat_5 = get_club_record_stat(club_record_5, 1);
                goto L19_l;
            }
        }
        club_record_stat_5 = 0.0f;
    L19_l:;
        ;
        if (get_player_record_stat(record, 1) >= club_record_stat_5 * 0.5 && *(u8 *)(record + 12) != 0) {
            return (float)*(s16 *)(record + 26) / (float)*(u8 *)(record + 12);
        }
        return 0.0f;
    case 13:
        if (&clubs[*(s32 *)(record + 8)] == 0) {
            REPORT_ERROR(comp_stats_source, 2274);
        } else {
            club_record_4 = find_club_record(&clubs[*(s32 *)(record + 8)]);
            if (club_record_4 != 0) {
                club_record_stat_4 = get_club_record_stat(club_record_4, 1);
                goto L27_l;
            }
        }
        club_record_stat_4 = 0.0f;
    L27_l:;
        ;
        if ((float)*(s32 *)(record + 41) >= club_record_stat_4 * 35.0f && *(s16 *)(record + 29) > 20 && (*(s16 *)(record + 29) > 500 || *(s16 *)(record + 29) > *(s32 *)(record + 41) / 4)) {
            return (float)*(s16 *)(record + 31) / (float)*(s16 *)(record + 29) * 100.0f;
        }
        return 0.0f;
    case 14:
        if (&clubs[*(s32 *)(record + 8)] == 0) {
            REPORT_ERROR(comp_stats_source, 2274);
        } else {
            club_record_3 = find_club_record(&clubs[*(s32 *)(record + 8)]);
            if (club_record_3 != 0) {
                club_record_stat_3 = get_club_record_stat(club_record_3, 1);
                goto L37_l;
            }
        }
        club_record_stat_3 = 0.0f;
    L37_l:;
        ;
        if ((float)*(s32 *)(record + 41) >= club_record_stat_3 * 35.0f && *(s32 *)(record + 41) >= 150) {
            return (float)*(s16 *)(record + 33) / (float)*(u8 *)(record + 12);
        }
        return 0.0f;
    case 15:
        if (&clubs[*(s32 *)(record + 8)] == 0) {
            REPORT_ERROR(comp_stats_source, 2274);
        } else {
            club_record_2 = find_club_record(&clubs[*(s32 *)(record + 8)]);
            if (club_record_2 != 0) {
                club_record_stat_2 = get_club_record_stat(club_record_2, 1);
                goto L45_l;
            }
        }
        club_record_stat_2 = 0.0f;
    L45_l:;
        ;
        if ((float)*(s32 *)(record + 41) >= club_record_stat_2 * 35.0f && *(s32 *)(record + 41) >= 150) {
            return (float)*(s16 *)(record + 35) / (float)*(u8 *)(record + 12);
        }
        return 0.0f;
    case 16:
        if (&clubs[*(s32 *)(record + 8)] == 0) {
            REPORT_ERROR(comp_stats_source, 2274);
        } else {
            club_record = find_club_record(&clubs[*(s32 *)(record + 8)]);
            if (club_record != 0) {
                club_record_stat = get_club_record_stat(club_record, 1);
                goto L53_l;
            }
        }
        club_record_stat = 0.0f;
    L53_l:;
        ;
        if ((float)*(s32 *)(record + 41) >= club_record_stat * 35.0f && (*(s16 *)(record + 37) > 24 || *(s16 *)(record + 37) > 4 && *(s32 *)(record + 41) / *(s16 *)(record + 37) <= 45 || *(s32 *)(record + 41) > 540 && *(s16 *)(record + 37) > 10)) {
            return (float)*(s16 *)(record + 39) / (float)*(s16 *)(record + 37) * 100.0f;
        }
        return 0.0f;
    case 18:
        if (*(u8 *)(record + 12) != 0) {
            return (float)*(u8 *)(record + 15) / (float)*(u8 *)(record + 12);
        }
        return 0.0f;
    default:
        REPORT_ERROR(comp_stats_source, 2687);
        return 0.0f;
    }
    left_button_down = 0;
    return 0.0f;
}
