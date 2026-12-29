#include "game.h"
struct T {
    s32 month_index();  // fn_0054cfb0
};
extern "C" s32 g_00de1f54;
#pragma pack(1)
namespace here {
    void fn_00669630(s32, s32, s32, s32);
    void fn_00945333(s32, s32, s32, s32) throw();
}
void before() {}

u32 print_club_transfers(s32 club, u32 value, s32 file)
{
    struct Frame {
        u8 unused[4];
        s32 value_2;
        char capacity[8];
        u8 unused_2[12];
        char out[200];
        u8 unused_3[2060];
    } frame;
    u32 o_frame_plain[2];
    s32 list;
    s8 value_3;
    s32 direction;
    s32 found;
    s32 i;
    s32 offset;
    char *fee_text;
    u32 fee_length;
    s8 kind;
    s32 transfer;
    s32 o_frame_plain_2;
    char *text;
    u32 count;
    s32 value_4;
    s32 value_5;
    char *text_2;
    u32 count_2;
    char *date_text_2;
    u32 date_length;
    Date *date;
    s32 value_6;
    s32 j;
    ClubRecords2 *club_records2;
    s32 entry;
    s32 value_7;
    s32 value_8;
    s32 last;
    s32 value_9;
    s32 value_10;
    s32 value_11;
    s16 last_year;
    s32 result;
    s32 first_year;
    frame.value_2 = 0;
    if (is_human_club((Club *)club) != 0) {
        return 0;
    }
    *(s16 *)&frame.capacity[4] = print_year;
    last_year = g_00b7435a;
    result = ((T *)&print_end_date)->month_index();
    first_year = *(s32 *)&frame.capacity[4];
    ((TransferManager *)(T *)g_00de1f54)->get_past_transfers(((T *)&print_start_date)->month_index(), first_year, result, last_year, (u32)&frame.value_2, (u32)frame.capacity);
    j = 0;
    if (*(s32 *)frame.capacity > 0) {
        value_7 = 0;
        do {
            entry = value_7 + frame.value_2;
            value_11 = ((Club *)club)->id;
            if (*(s32 *)(entry + 16) != value_11 && *(s32 *)(entry + 20) != value_11) {
                value_9 = *(s32 *)frame.capacity - 1;
                value_7 -= 37;
                value_10 = frame.value_2 + value_9;
                *(s32 *)frame.capacity = value_9;
                last = value_9 * 36 + value_10;
                j--;
                value_8 = last + 29;
                *(s32 *)entry = *(s32 *)last;
                *(s32 *)(entry + 4) = *(s32 *)(value_8 - 25);
                *(s32 *)(entry + 8) = *(s32 *)(value_8 - 21);
                *(s32 *)(entry + 12) = *(s32 *)(value_8 - 17);
                *(s32 *)(entry + 16) = *(s32 *)(value_8 - 13);
                *(s32 *)(entry + 20) = *(s32 *)(value_8 - 9);
                *(s32 *)(entry + 24) = *(s32 *)(value_8 - 5);
                club_records2 = (ClubRecords2 *)(entry + 29);
                *(s8 *)(entry + 28) = *(s8 *)(value_8 - 1);
                Date unused_4 = club_records2->copy_date((Date *)value_8);
            }
            j++;
            value_7 += 37;
        } while (j < *(s32 *)frame.capacity);
        value_6 = frame.value_2;
    } else {
        value_6 = frame.value_2;
    }
    if (*(s32 *)frame.capacity != 0) {
        here::fn_00945333(value_6, *(s32 *)frame.capacity, 37, (u32)compare_transfer_dates);
    }
    here::fn_00669630(print_year, club, (u32)frame.out, 200);
    format_text(print_line, g_00a78c90, frame.out);
    print_to_file(file, g_00a78950);
    print_to_file(file, line_break);
    print_to_file(file, print_line);
    print_to_file(file, line_break);
    print_to_file(file, g_00a78950);
    print_to_file(file, line_break);
    print_to_file(file, line_break);
    direction = 1;
    do {
        if ((s8)direction == 1) {
            format_text(print_line, g_00a78c4c);
        } else {
            format_text(print_line, g_00a78c08);
        }
        print_to_file(file, print_line);
        print_to_file(file, line_break);
        print_to_file(file, g_00a78bc0);
        print_to_file(file, line_break);
        found = 0;
        if (*(s32 *)frame.capacity > 0) {
            offset = 0;
            *(s32 *)&frame.capacity[4] = 0;
            i = 0;
            do {
                transfer = offset + frame.value_2;
                if ((s8)direction == 1) {
                    if (*(s32 *)(transfer + 16) == ((Club *)club)->id) {
                    } else {
                        goto L77_l;
                    }
                } else if ((s8)direction == 2 && *(s32 *)(transfer + 20) != ((Club *)club)->id) {
                    goto L77_l;
                }
                date = (Date *)(transfer + 29);
                print_line[0] = 0;
                date->format_short_numeric_date(frame.out, 200, 255);
                if ((u32)frame.out == 0) {
                    REPORT_ERROR(printouts_source, 1600);
                    date_text_2 = 0;
                } else {
                    date_length = strlen(frame.out);
                    if (date_length < 8) {
                        do {
                            *(s8 *)((u32)frame.out + date_length) = 32;
                            date_length++;
                            *(s8 *)((u32)frame.out + date_length) = 0;
                        } while (date_length < 8);
                        date_text_2 = frame.out;
                    } else {
                        *(s8 *)((u8 *)(u8 (*)[200])(s32)frame.out + 8) = 0;
                        date_text_2 = frame.out;
                    }
                }
                strcat(print_line, date_text_2);
                strcat(print_line, g_00a78880);
                format_name_by_indexes((Club *)*(s32 *)(transfer + 4), (Club *)*(s32 *)(transfer + 8), (char *)*(s32 *)(transfer + 12), frame.out, 200, 1, *(s32 *)transfer);
                if ((u32)frame.out == 0) {
                    REPORT_ERROR(printouts_source, 1600);
                    text_2 = 0;
                } else {
                    count_2 = strlen(frame.out);
                    if (count_2 < 25) {
                        do {
                            *(s8 *)((u32)frame.out + count_2) = 32;
                            count_2++;
                            *(s8 *)((u32)frame.out + count_2) = 0;
                        } while (count_2 < 25);
                        text_2 = frame.out;
                    } else {
                        *(s8 *)((u8 *)(u8 (*)[200])(s32)frame.out + 25) = 0;
                        text_2 = frame.out;
                    }
                }
                strcat(print_line, text_2);
                strcat(print_line, g_00a78880);
                if ((s8)direction == 1) {
                    value_5 = *(s32 *)(transfer + 20);
                    if (value_5 > -1) {
                        strcpy(frame.out, clubs[value_5].short_name);
                    } else {
                        format_text(frame.out, g_0098e604);
                    }
                } else {
                    if ((s8)direction == 2) {
                        value_4 = *(s32 *)(transfer + 16);
                        if (value_4 > -1) {
                            strcpy(frame.out, clubs[value_4].short_name);
                            goto L45_l;
                        }
                    }
                    format_text(frame.out, g_00a78b88, empty_text);
                }
            L45_l:;
                ;
                if ((u32)frame.out == 0) {
                    REPORT_ERROR(printouts_source, 1600);
                    text = 0;
                } else {
                    count = strlen(frame.out);
                    if (count < 25) {
                        do {
                            *(s8 *)((u32)frame.out + count) = 32;
                            count++;
                            *(s8 *)((u32)frame.out + count) = 0;
                        } while (count < 25);
                        text = frame.out;
                    } else {
                        *(s8 *)((u8 *)(u8 (*)[200])(s32)frame.out + 25) = 0;
                        text = frame.out;
                    }
                }
                strcat(print_line, text);
                strcat(print_line, g_00a78880);
                o_frame_plain_2 = *(s32 *)(transfer + 24);
                if (o_frame_plain_2 != 0 && *(s8 *)(transfer + 28) == 1) {
                    *(s32 *)&o_frame_plain = o_frame_plain_2;
                    format_money_amount(text_buffer, 2000, ((Cash *)&o_frame_plain)->get_converted_amount(5), 5);
                    format_text(frame.out, g_0098e628, text_buffer);
                } else {
                    if (o_frame_plain_2 != 0) {
                        *(s32 *)&o_frame_plain = o_frame_plain_2;
                        format_money_amount(frame.out, 200, ((Cash *)&o_frame_plain)->get_converted_amount(5), 5);
                    } else {
                        kind = *(s8 *)(transfer + 28);
                        if (kind == 1) {
                            format_text(frame.out, g_0098e620);
                        } else if (kind == 2) {
                            format_text(frame.out, g_0098e5fc);
                        } else if (kind == 4) {
                            format_text(frame.out, g_0098e61c);
                        } else {
                            format_text(frame.out, g_0098e614);
                        }
                    }
                }
                if ((u32)frame.out == 0) {
                    REPORT_ERROR(printouts_source, 1600);
                    fee_text = 0;
                } else {
                    fee_length = strlen(frame.out);
                    if (fee_length < 8) {
                        do {
                            *(s8 *)((u32)frame.out + fee_length) = 32;
                            fee_length++;
                            *(s8 *)((u32)frame.out + fee_length) = 0;
                        } while (fee_length < 8);
                        fee_text = frame.out;
                    } else {
                        *(s8 *)((u8 *)(u8 (*)[200])(s32)frame.out + 8) = 0;
                        fee_text = frame.out;
                    }
                }
                strcat(print_line, fee_text);
                strcat(print_line, g_00a78880);
                print_to_file(file, print_line);
                print_to_file(file, line_break);
                found = 1;
            L77_l:;
                ;
                i++;
                offset = *(s32 *)&frame.capacity[4] += 37;
            } while (i < *(s32 *)frame.capacity);
            if (found != 0) {
                goto L80_l;
            }
        }
        format_text(print_line, g_00a78b64, empty_text);
        print_to_file(file, print_line);
        print_to_file(file, line_break);
    L80_l:;
        ;
        print_to_file(file, line_break);
        value_3 = direction + 1;
        direction = (u8)value_3;
    } while (value_3 <= 2);
    list = frame.value_2;
    if (list != 0) {
        free_memory(list);
    }
    print_to_file(file, line_break);
    print_to_file(file, line_break);
    print_to_file(file, print_line_format, g_009f1308);
    return 1;
}
