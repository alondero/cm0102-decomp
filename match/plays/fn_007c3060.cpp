#include "game.h"
#pragma optimize("p", on)
#pragma pack(1)

u32 PlayerStats::format_career_stat(s32 stats, s8 column, char *out_text, s32 size, s32 show_substitutes, s32 show_total, s32 show_zero)
{
    struct Frame {
        u8 unused[4];
        s32 values[65];
        u8 unused_2[264];
    } frame;
    s16 shots;
    s32 value;
    s32 minutes;
    double amount;
    s16 passes;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    s32 arguments;
    s32 value_14;
    s32 value_15;
    s32 apps;
    s32 substitute_apps;
    u32 value_16;
    char *empty_text_2;
    if (out_text != 0 && size >= 51) {
        empty_text_2 = g_0098ba0c;
        if (column == 17) {
            empty_text_2 = empty_stat_text;
        }
        strcpy(out_text, empty_text_2);
        value = 0;
        if (stats == 0) {
            {
                REPORT_ERROR(player_stats_source, 2372);
                return 0;
            }
        }
        value_16 = column - 1;
        switch ((s32)value_16) {
        case 0:
            substitute_apps = *(s32 *)(stats + 4);
            if (substitute_apps != 0 && show_substitutes != 0) {
                print_to_text(out_text, appearances_format, *(s32 *)stats - substitute_apps, substitute_apps);
                return 1;
            }
            apps = *(s32 *)stats;
            if (apps == 0 && show_zero == 0) {
                goto L106_l;
            }
            print_to_text(out_text, number_format, apps);
            return 1;
        case 1:
            value_15 = *(s32 *)stats;
            if (value_15 == 0 && show_zero == 0) {
                goto L106_l;
            }
            if (show_total != 0) {
                print_to_text(out_text, g_00a784d0, *(s32 *)(stats + 8), value_15);
                return 1;
            }
            print_to_text(out_text, number_format, *(s32 *)(stats + 8));
            return 1;
        case 2:
            value_14 = *(s32 *)stats;
            if (value_14 == 0 && show_zero == 0) {
                goto L106_l;
            }
            if (show_total != 0) {
                print_to_text(out_text, g_00a784d0, *(s32 *)(stats + 12), value_14);
                return 1;
            }
            print_to_text(out_text, number_format, *(s32 *)(stats + 12));
            return 1;
        case 3:
            arguments = *(s32 *)(stats + 16);
            if (arguments != 0 && show_substitutes != 0) {
                if (show_total != 0) {
                    print_to_text(out_text, g_00a784c0, arguments, *(s32 *)(stats + 20), *(s32 *)stats);
                    return 1;
                }
                print_to_text(out_text, appearances_format, arguments, *(s32 *)(stats + 20));
                return 1;
            }
            value_13 = *(s32 *)stats;
            if (value_13 == 0 && show_zero == 0) {
                goto L106_l;
            }
            if (show_total != 0) {
                print_to_text(out_text, g_00a784d0, *(s32 *)(stats + 20), value_13);
                return 1;
            }
            print_to_text(out_text, number_format, *(s32 *)(stats + 20));
            return 1;
        case 4:
            value_12 = *(s32 *)stats;
            if (value_12 == 0 && show_zero == 0) {
                goto L106_l;
            }
            if (show_total != 0) {
                print_to_text(out_text, g_00a784d0, *(s32 *)(stats + 24), value_12);
                return 1;
            }
            print_to_text(out_text, number_format, *(s32 *)(stats + 24));
            return 1;
        case 5:
            value_11 = *(s32 *)stats;
            if (value_11 == 0 && show_zero == 0) {
                goto L106_l;
            }
            if (show_total != 0) {
                print_to_text(out_text, g_00a784d0, *(s32 *)(stats + 28), value_11);
                return 1;
            }
            print_to_text(out_text, number_format, *(s32 *)(stats + 28));
            return 1;
        case 6:
            value_10 = *(s32 *)stats;
            if (value_10 == 0 && show_zero == 0) {
                goto L106_l;
            }
            if (show_total != 0) {
                print_to_text(out_text, g_00a784d0, *(s32 *)(stats + 32), value_10);
                return 1;
            }
            print_to_text(out_text, number_format, *(s32 *)(stats + 32));
            return 1;
        case 7:
            value_9 = *(s32 *)stats;
            if (value_9 == 0 && show_zero == 0) {
                goto L106_l;
            }
            if (show_total != 0) {
                print_to_text(out_text, g_00a784d0, *(s32 *)(stats + 36), value_9);
                return 1;
            }
            print_to_text(out_text, number_format, *(s32 *)(stats + 36));
            return 1;
        case 8:
            value_8 = *(s32 *)stats;
            if (value_8 == 0 && show_zero == 0) {
                goto L106_l;
            }
            if (show_total != 0) {
                print_to_text(out_text, g_00a784d0, *(s32 *)(stats + 40), value_8);
                return 1;
            }
            print_to_text(out_text, number_format, *(s32 *)(stats + 40));
            return 1;
        case 9:
            value_7 = *(s32 *)stats;
            if (value_7 == 0 && show_zero == 0) {
                goto L106_l;
            }
            if (show_total != 0) {
                print_to_text(out_text, g_00a784d0, *(s32 *)(stats + 44), value_7);
                return 1;
            }
            print_to_text(out_text, number_format, *(s32 *)(stats + 44));
            return 1;
        case 10:
            value_6 = *(s32 *)stats;
            if (value_6 == 0 && show_zero == 0) {
                goto L106_l;
            }
            if (show_total != 0) {
                print_to_text(out_text, g_00a784d0, *(s32 *)(stats + 48), value_6);
                return 1;
            }
            print_to_text(out_text, number_format, *(s32 *)(stats + 48));
            return 1;
        case 11:
            value_5 = *(s32 *)stats;
            if (value_5 == 0 && show_zero == 0) {
                goto L106_l;
            }
            if (show_total != 0) {
                print_to_text(out_text, g_00a784d0, *(s32 *)(stats + 52), value_5);
                return 1;
            }
            print_to_text(out_text, number_format, *(s32 *)(stats + 52));
            return 1;
        case 16:
            value_2 = *(s32 *)stats;
            if (value_2 != 0) {
                if (show_total != 0) {
                    value_4 = *(s32 *)(stats + 56);
                    frame.values[0] = 0;
                    print_to_text(out_text, g_00a784b4, (double)value_4 / (double)value_2, value_2);
                    return 1;
                }
                value_3 = *(s32 *)(stats + 56);
                frame.values[0] = 0;
                print_to_text(out_text, decimal_format, (double)value_3 / (double)value_2);
                return 1;
            }
            strcpy(out_text, empty_stat_text);
            return 1;
        case 12:
            passes = *(s16 *)(stats + 60);
            if (passes > 19) {
                if (show_total != 0) {
                    print_to_text(out_text, percentage_format, (s32)((double)*(s16 *)(stats + 62) * 100.0 / (double)passes), *(s32 *)stats);
                    return 1;
                }
                print_to_text(out_text, percent_format, (s32)((double)*(s16 *)(stats + 62) * 100.0 / (double)passes));
                return 1;
            }
            goto L106_l;
        case 13:
            minutes = *(s32 *)(stats + 72);
            if (minutes >= 150) {
                if (show_total != 0) {
                    print_to_text(out_text, average_format, (double)*(s16 *)(stats + 64) * 90.0 / (double)minutes, *(s32 *)stats);
                    return 1;
                }
                amount = (double)*(s16 *)(stats + 64);
            } else {
                goto L94_l;
            }
            break;
        case 14:
            minutes = *(s32 *)(stats + 72);
            if (minutes >= 150) {
                if (show_total != 0) {
                    print_to_text(out_text, average_format, (double)*(s16 *)(stats + 66) * 90.0 / (double)minutes, *(s32 *)stats);
                    return 1;
                }
                amount = (double)*(s16 *)(stats + 66);
            } else {
                goto L94_l;
            }
            break;
        case 15:
            shots = *(s16 *)(stats + 68);
            if (shots <= 24) {
                if (shots > 4) {
                    if (*(s32 *)(stats + 72) / shots > 45) {
                        value = 0;
                    } else {
                        value = 0;
                        goto L103_l;
                    }
                }
                if (*(s32 *)(stats + 72) <= 540 || shots <= 10) {
                    goto L106_l;
                }
            }
        L103_l:;
            ;
            if (show_total != value) {
                print_to_text(out_text, percentage_format, (s32)((double)*(s16 *)(stats + 70) * 100.0 / (double)shots), *(s32 *)stats);
                return 1;
            }
            print_to_text(out_text, percent_format, (s32)((double)*(s16 *)(stats + 70) * 100.0 / (double)shots));
            goto L106_l;
        default:
            {
                char unused_3[260];
                REPORT_ERROR(player_stats_source, 2640);
                return 0;
            }
        }
        print_to_text(out_text, g_0099ccc8, amount * 90.0 / (double)minutes);
    L94_l:;
        ;
        return 1;
    L106_l:;
        ;
        return 1;
    }
    {
        char unused_4[260];
        REPORT_ERROR(player_stats_source, 2354);
        return 0;
    }
}
