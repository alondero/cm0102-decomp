#include "game.h"
#pragma optimize("p", on)

u32 CompStats::format_player_record_stat(s32 record, s8 stat, char *out, s32 out_size, s32 with_subs)
{
    u8 whole_frame[512];
    s16 value;
    s32 value_2;
    s32 value_3;
    char *club_record;
    Club *club;
    double club_record_stat;
    double arguments;
    s32 value_4;
    s32 value_5;
    char *club_record_2;
    Club *club_2;
    double club_record_stat_2;
    char *club_record_3;
    Club *club_3;
    s32 value_6;
    s32 value_7;
    double club_record_stat_3;
    char *club_record_4;
    Club *club_4;
    s16 value_8;
    s32 value_9;
    s32 value_10;
    double club_record_stat_4;
    char *club_record_5;
    Club *club_5;
    u8 value_11;
    float club_record_stat_5;
    u8 arguments_2;
    u8 value_12;
    u32 value_13;
    char *empty_stat_text_2;
    u32 value_14;
    if (out == 0 || out_size < 51) {
        REPORT_ERROR(comp_stats_source, 3045);
        return 0;
    }
    value_14 = stat - 13;
    switch ((s32)value_14) {
    case 1:
    case 2:
    case 4:
        empty_stat_text_2 = empty_stat_text;
        break;
    case 0:
    case 3:
        empty_stat_text_2 = g_0098f858;
        break;
    default:
        empty_stat_text_2 = g_0099cc54;
        break;
    }
    strcpy(out, empty_stat_text_2);
    if (record == 0) {
        REPORT_ERROR(comp_stats_source, 3069);
        return 0;
    }
    value_13 = stat - 1;
    switch ((s32)value_13) {
    case 0:
        value_12 = *(u8 *)(record + 13);
        if (value_12 != 0 && with_subs != 0) {
            print_to_text(out, appearances_format, *(u8 *)(record + 12) - value_12, value_12);
            return 1;
        }
        print_to_text(out, number_format, *(u8 *)(record + 12));
        return 1;
    case 1:
        print_to_text(out, number_format, *(u8 *)(record + 14));
        return 1;
    case 2:
        print_to_text(out, number_format, *(u8 *)(record + 15));
        return 1;
    case 3:
        arguments_2 = *(u8 *)(record + 16);
        if (arguments_2 != 0 && with_subs != 0) {
            print_to_text(out, appearances_format, arguments_2, *(u8 *)(record + 17));
            return 1;
        }
        print_to_text(out, number_format, arguments_2);
        return 1;
    case 4:
        print_to_text(out, number_format, *(u8 *)(record + 18));
        return 1;
    case 5:
        print_to_text(out, number_format, *(u8 *)(record + 19));
        return 1;
    case 6:
        print_to_text(out, number_format, *(u8 *)(record + 20));
        return 1;
    case 7:
        print_to_text(out, number_format, *(u8 *)(record + 21));
        return 1;
    case 8:
        print_to_text(out, number_format, *(u8 *)(record + 22));
        return 1;
    case 9:
        print_to_text(out, number_format, *(u8 *)(record + 23));
        return 1;
    case 10:
        print_to_text(out, number_format, *(u8 *)(record + 24));
        return 1;
    case 11:
        print_to_text(out, number_format, *(u8 *)(record + 25));
        return 1;
    case 16:
        club_5 = &clubs[*(s32 *)(record + 8)];
        if (club_5 == 0) {
            REPORT_ERROR(comp_stats_source, 2274);
        } else {
            club_record_5 = find_club_record(club_5);
            if (club_record_5 != 0) {
                club_record_stat_5 = get_club_record_stat(club_record_5, 1);
                goto L32_l;
            }
        }
        club_record_stat_5 = 0.0;
    L32_l:;
        ;
        if (get_player_record_stat(record, 1) >= club_record_stat_5 * 0.5) {
            value_11 = *(u8 *)(record + 12);
            if (value_11 != 0) {
                print_to_text(out, decimal_format, (double)*(s16 *)(record + 26) / (double)value_11);
                return 1;
            }
            goto L65_l;
        }
        goto L65_l;
    case 12:
        club_4 = &clubs[*(s32 *)(record + 8)];
        if (club_4 == 0) {
            REPORT_ERROR(comp_stats_source, 2274);
        } else {
            club_record_4 = find_club_record(club_4);
            if (club_record_4 != 0) {
                club_record_stat_4 = get_club_record_stat(club_record_4, 1);
                goto L40_l;
            }
        }
        club_record_stat_4 = 0.0;
    L40_l:;
        ;
        value_10 = record + 41;
        value_9 = *(s32 *)value_10;
        if ((double)*(s32 *)value_10 >= club_record_stat_4 * 35.0) {
            value_8 = *(s16 *)(record + 29);
            if (value_8 > 20 && (value_8 > 500 || value_8 > value_9 / 4)) {
                print_to_text(out, percent_format, (s32)((double)*(s16 *)(record + 31) * 100.0 / (double)value_8));
                return 1;
            }
            goto L89_l;
        }
        goto L65_l;
    case 13:
        club_3 = &clubs[*(s32 *)(record + 8)];
        if (club_3 == 0) {
            REPORT_ERROR(comp_stats_source, 2274);
        } else {
            club_record_3 = find_club_record(club_3);
            if (club_record_3 != 0) {
                club_record_stat_3 = get_club_record_stat(club_record_3, 1);
                goto L50_l;
            }
        }
        club_record_stat_3 = 0.0;
    L50_l:;
        ;
        value_7 = record + 41;
        value_6 = *(s32 *)value_7;
        if ((double)*(s32 *)value_7 >= club_record_stat_3 * 35.0 && value_6 >= 150) {
            arguments = (double)*(s16 *)(record + 33) / (double)*(u8 *)(record + 12);
        } else {
            goto L65_l;
        }
        break;
    case 14:
        club_2 = &clubs[*(s32 *)(record + 8)];
        if (club_2 == 0) {
            REPORT_ERROR(comp_stats_source, 2274);
        } else {
            club_record_2 = find_club_record(club_2);
            if (club_record_2 != 0) {
                club_record_stat_2 = get_club_record_stat(club_record_2, 1);
                goto L58_l;
            }
        }
        club_record_stat_2 = 0.0;
    L58_l:;
        ;
        value_5 = record + 41;
        value_4 = *(s32 *)value_5;
        if ((double)*(s32 *)value_5 < club_record_stat_2 * 35.0) {
            return 1;
        }
        if (value_4 >= 150) {
            arguments = (double)*(s16 *)(record + 35) / (double)*(u8 *)(record + 12);
        } else {
            goto L65_l;
        }
        break;
    case 15:
        club = &clubs[*(s32 *)(record + 8)];
        if (club == 0) {
            REPORT_ERROR(comp_stats_source, 2274);
        } else {
            club_record = find_club_record(club);
            if (club_record != 0) {
                club_record_stat = get_club_record_stat(club_record, 1);
                goto L69_l;
            }
        }
        club_record_stat = 0.0;
    L69_l:;
        ;
        value_3 = record + 41;
        value_2 = *(s32 *)value_3;
        if ((double)*(s32 *)value_3 < club_record_stat * 35.0) {
            return 1;
        }
        value = *(s16 *)(record + 37);
        if (value <= 24 && (value <= 4 || value_2 / value > 45) && (value_2 <= 540 || value <= 10)) {
            goto L89_l;
        }
        print_to_text(out, percent_format, (s32)((double)*(s16 *)(record + 39) * 100.0 / (double)value));
        return 1;
    default:
        REPORT_ERROR(comp_stats_source, 3271);
        return 0;
    }
    print_to_text(out, g_0099ccc8, arguments);
L65_l:;
    ;
    return 1;
L89_l:;
    ;
    return 1;
}
