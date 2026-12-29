#include "game.h"
#pragma optimize("p", on)

u32 PlayerStats2::format_stat_value(s32 stats, s8 column, char *out_text, s32 size, s32 show_substitutes, s32 show_total, s32 show_zero)
{
    u8 whole_frame[520];
    s16 value;
    u8 value_2;
    u8 value_3;
    s16 value_4;
    u8 value_5;
    s32 arguments;
    u8 arguments_2;
    u8 apps;
    u8 value_6;
    u8 value_7;
    u8 value_8;
    u8 value_9;
    u8 value_10;
    u8 value_11;
    u8 value_12;
    u8 value_13;
    u8 value_14;
    u8 value_15;
    u8 value_16;
    u8 substitute_apps;
    u32 value_17;
    char *empty_text_2;
    if (out_text != 0 && size >= 51) {
        empty_text_2 = g_0098ba0c;
        if (column == 17) {
            empty_text_2 = empty_stat_text;
        }
        strcpy(out_text, empty_text_2);
        if (stats == 0) {
            {
                REPORT_ERROR(player_stats_source, 2065);
                return 0;
            }
        }
        value_17 = column - 1;
        switch ((s32)value_17) {
        case 0:
            substitute_apps = *(u8 *)(stats + 1);
            if (substitute_apps != 0 && show_substitutes != 0) {
                print_to_text(out_text, appearances_format, *(u8 *)stats - substitute_apps, substitute_apps);
                return 1;
            }
            apps = *(u8 *)stats;
            if (apps == 0 && show_zero == 0) {
                goto L102_l;
            }
            print_to_text(out_text, number_format, apps);
            return 1;
        case 1:
            value_16 = *(u8 *)stats;
            if (value_16 == 0 && show_zero == 0) {
                goto L102_l;
            }
            if (show_total != 0) {
                print_to_text(out_text, g_00a784d0, *(u8 *)(stats + 2), value_16);
                return 1;
            }
            arguments = *(u8 *)(stats + 2);
            break;
        case 2:
            value_15 = *(u8 *)stats;
            if (value_15 == 0 && show_zero == 0) {
                goto L102_l;
            }
            if (show_total != 0) {
                print_to_text(out_text, g_00a784d0, *(u8 *)(stats + 3), value_15);
                return 1;
            }
            arguments = *(u8 *)(stats + 3);
            break;
        case 3:
            arguments_2 = *(u8 *)(stats + 4);
            if (arguments_2 != 0 && show_substitutes != 0) {
                if (show_total != 0) {
                    print_to_text(out_text, g_00a784c0, arguments_2, *(u8 *)(stats + 5), *(u8 *)stats);
                    return 1;
                }
                print_to_text(out_text, appearances_format, arguments_2, *(u8 *)(stats + 5));
                return 1;
            }
            value_14 = *(u8 *)stats;
            if (value_14 == 0 && show_zero == 0) {
                goto L102_l;
            }
            if (show_total != 0) {
                print_to_text(out_text, g_00a784d0, arguments_2, value_14);
                return 1;
            }
            print_to_text(out_text, number_format, arguments_2);
            return 1;
        case 4:
            value_13 = *(u8 *)stats;
            if (value_13 == 0 && show_zero == 0) {
                goto L102_l;
            }
            if (show_total != 0) {
                print_to_text(out_text, g_00a784d0, *(u8 *)(stats + 6), value_13);
                return 1;
            }
            print_to_text(out_text, number_format, *(u8 *)(stats + 6));
            return 1;
        case 5:
            value_12 = *(u8 *)stats;
            if (value_12 == 0 && show_zero == 0) {
                goto L102_l;
            }
            if (show_total != 0) {
                print_to_text(out_text, g_00a784d0, *(u8 *)(stats + 7), value_12);
                return 1;
            }
            print_to_text(out_text, number_format, *(u8 *)(stats + 7));
            return 1;
        case 6:
            value_11 = *(u8 *)stats;
            if (value_11 == 0 && show_zero == 0) {
                goto L102_l;
            }
            if (show_total != 0) {
                print_to_text(out_text, g_00a784d0, *(u8 *)(stats + 8), value_11);
                return 1;
            }
            print_to_text(out_text, number_format, *(u8 *)(stats + 8));
            return 1;
        case 7:
            value_10 = *(u8 *)stats;
            if (value_10 == 0 && show_zero == 0) {
                goto L102_l;
            }
            if (show_total != 0) {
                print_to_text(out_text, g_00a784d0, *(u8 *)(stats + 9), value_10);
                return 1;
            }
            print_to_text(out_text, number_format, *(u8 *)(stats + 9));
            return 1;
        case 8:
            value_9 = *(u8 *)stats;
            if (value_9 == 0 && show_zero == 0) {
                goto L102_l;
            }
            if (show_total != 0) {
                print_to_text(out_text, g_00a784d0, *(u8 *)(stats + 10), value_9);
                return 1;
            }
            print_to_text(out_text, number_format, *(u8 *)(stats + 10));
            return 1;
        case 9:
            value_8 = *(u8 *)stats;
            if (value_8 == 0 && show_zero == 0) {
                goto L102_l;
            }
            if (show_total != 0) {
                print_to_text(out_text, g_00a784d0, *(u8 *)(stats + 11), value_8);
                return 1;
            }
            print_to_text(out_text, number_format, *(u8 *)(stats + 11));
            return 1;
        case 10:
            value_7 = *(u8 *)stats;
            if (value_7 == 0 && show_zero == 0) {
                goto L102_l;
            }
            if (show_total != 0) {
                print_to_text(out_text, g_00a784d0, *(u8 *)(stats + 12), value_7);
                return 1;
            }
            print_to_text(out_text, number_format, *(u8 *)(stats + 12));
            return 1;
        case 11:
            value_6 = *(u8 *)stats;
            if (value_6 == 0 && show_zero == 0) {
                goto L102_l;
            }
            if (show_total != 0) {
                print_to_text(out_text, g_00a784d0, *(u8 *)(stats + 13), value_6);
                return 1;
            }
            arguments = *(u8 *)(stats + 13);
            break;
        case 16:
            value_5 = *(u8 *)stats;
            if (value_5 != 0) {
                if (show_total != 0) {
                    print_to_text(out_text, g_00a784b4, (double)*(s16 *)(stats + 14) / (double)value_5, value_5);
                    return 1;
                }
                print_to_text(out_text, decimal_format, (double)*(s16 *)(stats + 14) / (double)value_5);
                return 1;
            }
            strcpy(out_text, empty_stat_text);
            return 1;
        case 12:
            value_4 = *(s16 *)(stats + 16);
            if (value_4 > 0) {
                if (show_total != 0) {
                    print_to_text(out_text, percentage_format, (s32)((double)*(s16 *)(stats + 18) * 100.0 / (double)value_4), *(u8 *)stats);
                    return 1;
                }
                print_to_text(out_text, percent_format, (s32)((double)*(s16 *)(stats + 18) * 100.0 / (double)value_4));
                return 1;
            }
            goto L102_l;
        case 13:
            value_3 = *(u8 *)stats;
            if (value_3 > 0) {
                if (show_total != 0) {
                    print_to_text(out_text, average_format, (double)*(s16 *)(stats + 20) / (double)value_3, value_3);
                    return 1;
                }
                print_to_text(out_text, g_0099ccc8, (double)*(s16 *)(stats + 20) / (double)value_3);
                return 1;
            }
            goto L97_l;
        case 14:
            value_2 = *(u8 *)stats;
            if (value_2 > 0) {
                if (show_total != 0) {
                    print_to_text(out_text, average_format, (double)*(s16 *)(stats + 22) / (double)value_2, value_2);
                    return 1;
                }
                print_to_text(out_text, g_0099ccc8, (double)*(s16 *)(stats + 22) / (double)value_2);
                goto L97_l;
            }
            goto L97_l;
        case 15:
            value = *(s16 *)(stats + 24);
            if (value > 0) {
                if (show_total != 0) {
                    print_to_text(out_text, percentage_format, (s32)((double)*(s16 *)(stats + 26) * 100.0 / (double)value), *(u8 *)stats);
                    return 1;
                }
                print_to_text(out_text, percent_format, (s32)((double)*(s16 *)(stats + 26) * 100.0 / (double)value));
                goto L102_l;
            }
            goto L102_l;
        default:
            {
                char unused[260];
                REPORT_ERROR(player_stats_source, 2331);
                return 0;
            }
        }
        print_to_text(out_text, number_format, arguments);
        return 1;
    L97_l:;
        ;
        return 1;
    L102_l:;
        ;
        return 1;
    }
    {
        char unused_2[260];
        REPORT_ERROR(player_stats_source, 2047);
        return 0;
    }
}
