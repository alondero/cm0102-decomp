#include "game.h"
#pragma pack(1)

u32 CompStats::format_club_record_stat(s32 record, s8 stat, char *out, s32 out_size, s32 with_detail)
{
    struct Frame {
        u8 unused[4];
        s16 out_2;
        s16 out_3;
        s16 out_4;
        s16 part_a;
        u8 unused_2[516];
    } frame;
    s32 arguments;
    u8 arguments_2;
    s8 *count;
    char *text;
    s8 value;
    s8 *count_2;
    char *text_2;
    s8 value_2;
    s8 *count_3;
    char *text_3;
    s8 value_3;
    u8 value_4;
    u32 value_5;
    char *empty_stat_text_2;
    if (out == 0 || out_size < 51) {
        REPORT_ERROR(comp_stats_source, 2756);
        return 0;
    }
    if (stat != 3 && stat != 4 && stat != 5) {
        empty_stat_text_2 = g_0099cc54;
        if (stat != 2) {
            goto L7_l;
        }
    }
    empty_stat_text_2 = empty_stat_text;
L7_l:;
    ;
    strcpy(out, empty_stat_text_2);
    if (record == 0) {
        REPORT_ERROR(comp_stats_source, 2767);
        return 0;
    }
    value_5 = stat - 1;
    switch ((s32)value_5) {
    case 0:
        print_to_text(out, number_format, *(u8 *)(record + 4));
        return 1;
    case 1:
        value_4 = *(u8 *)(record + 5);
        if (value_4 != 0) {
            print_to_text(out, g_0098c11c, *(s32 *)(record + 6) / value_4);
        }
        return 1;
    case 2:
        format_text((char *)&frame.out_3, g_0099ccb0, empty_text);
        format_text((char *)&frame.part_a, g_0099cc90, empty_text);
        format_text((char *)&frame.out_4, g_0099cc78, empty_text);
        format_text((char *)&frame.out_2, g_0099cc60, empty_text);
        *out = 0;
        count_3 = (s8 *)(record + 14);
        do {
            value_3 = *count_3;
            if (value_3 == 3) {
                text_3 = (char *)&frame.out_3;
            } else if (value_3 == 2) {
                text_3 = (char *)&frame.part_a;
            } else if (value_3 == 1) {
                text_3 = (char *)&frame.out_4;
            } else if (value_3 == -3) {
                text_3 = (char *)&frame.out_2;
            } else {
                goto L24_l;
            }
            strcat(out, text_3);
        L24_l:;
            ;
            count_3--;
        } while ((s32)count_3 - record - 10 >= 0);
        return 1;
    case 3:
        format_text((char *)&frame.out_3, g_0099ccb0, empty_text);
        format_text((char *)&frame.part_a, g_0099cc90, empty_text);
        format_text((char *)&frame.out_4, g_0099cc78, empty_text);
        format_text((char *)&frame.out_2, g_0099cc60, empty_text);
        *out = 0;
        count_2 = (s8 *)(record + 19);
        do {
            value_2 = *count_2;
            if (value_2 == 3) {
                text_2 = (char *)&frame.out_3;
            } else if (value_2 == 2) {
                text_2 = (char *)&frame.part_a;
            } else if (value_2 == 1) {
                text_2 = (char *)&frame.out_4;
            } else if (value_2 == -3) {
                text_2 = (char *)&frame.out_2;
            } else {
                goto L36_l;
            }
            strcat(out, text_2);
        L36_l:;
            ;
            count_2--;
        } while ((s32)count_2 - record - 15 >= 0);
        return 1;
    case 4:
        format_text((char *)&frame.out_3, g_0099ccb0, empty_text);
        format_text((char *)&frame.part_a, g_0099cc90, empty_text);
        format_text((char *)&frame.out_4, g_0099cc78, empty_text);
        format_text((char *)&frame.out_2, g_0099cc60, empty_text);
        *out = 0;
        count = (s8 *)(record + 24);
        do {
            value = *count;
            if (value == 3) {
                text = (char *)&frame.out_3;
            } else if (value == 2) {
                text = (char *)&frame.part_a;
            } else if (value == 1) {
                text = (char *)&frame.out_4;
            } else if (value == -3) {
                text = (char *)&frame.out_2;
            } else {
                goto L48_l;
            }
            strcat(out, text);
        L48_l:;
            ;
            count--;
        } while ((s32)count - record - 20 >= 0);
        return 1;
    case 5:
        print_to_text(out, number_format, *(s32 *)(record + 25));
        return 1;
    case 6:
        print_to_text(out, number_format, *(s32 *)(record + 45));
        return 1;
    case 7:
        arguments = *(s32 *)(record + 65);
        break;
    case 8:
        print_to_text(out, number_format, *(s32 *)(record + 85));
        return 1;
    case 9:
        print_to_text(out, number_format, *(u8 *)(record + 105));
        return 1;
    case 10:
        arguments = *(u8 *)(record + 106);
        break;
    case 11:
        arguments_2 = *(u8 *)(record + 107);
        if (arguments_2 != 0 && with_detail != 0) {
            print_to_text(out, appearances_format, arguments_2, *(u8 *)(record + 108));
            return 1;
        }
        arguments = arguments_2;
        break;
    case 12:
        print_to_text(out, number_format, *(u8 *)(record + 109));
        return 1;
    case 13:
        arguments = *(u8 *)(record + 110);
        break;
    case 14:
        print_to_text(out, number_format, *(u8 *)(record + 111));
        return 1;
    case 15:
        print_to_text(out, number_format, *(u8 *)(record + 112));
        return 1;
    case 16:
        arguments = *(u8 *)(record + 113);
        break;
    default:
        REPORT_ERROR(comp_stats_source, 2966);
        return 0;
    }
    print_to_text(out, number_format, arguments);
    return 1;
}
