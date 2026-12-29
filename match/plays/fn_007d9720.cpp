#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 line_break[];  // g_0099cae4
extern "C" u8 print_line_format[];  // g_009a7d28
extern "C" u8 g_009f1308[];
extern "C" u8 g_00a14f84[];
extern "C" u8 g_00a78434[];
extern "C" u8 g_00a7843c[];
extern "C" u8 g_00a7845c[];
extern "C" u8 g_00a78490[];
extern "C" u8 g_00a78880[];
extern "C" u8 g_00a78950[];
extern "C" u8 printouts_source[];  // g_00a78a50
extern "C" u8 g_00a7909c[];
extern "C" u8 g_00a790b0[];
extern "C" u8 g_00a790fc[];
extern "C" u8 g_00a79150[];
extern "C" u8 g_00a791a4[];
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae23bc[];
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" s16 print_year;  // g_00b74362
extern "C" u8 print_line[];  // g_00b74368
extern "C" u8 text_buffer[];  // g_00de1f64
void format_person_name(s32, s32, s32, s32);  // fn_0053dba0
void show_message(s32, s32, s32);  // fn_005e8290
void format_competition_season(s32, s32, s32, s32);  // fn_006697c0
void format_text(s32, s32, ...);  // fn_0066f4e0
s32 format_ordinal(s32, s32);  // fn_0090c310
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" void free_memory(s32);  // fn_009452ca
extern "C" void print_to_file(s32, s32, ...);  // fn_009464f0
extern "C" s8 *strcat(s8 *, s8 *);
extern "C" s8 *strcpy(s8 *, s8 *);
extern "C" u32 strlen(s8 *);
struct T {
    void get_club_stat_name_2(s32, s32, s32);  // fn_004a2b10
    void format_player_record_stat(s32, s32, s32, s32, s32);  // fn_004a3ee0
    s32 get_sorted_player_records(s32, s32, s32, s32);  // fn_004a4dc0
};

u32 fn_007d9720(s32 competition, s32 statistic, s32 file)
{
    u8 whole_frame[2784];












    s32 list;
    s32 i;
    s32 value;
    u32 count;
    s32 stats;
    s32 comp;
    s32 entry;
    s32 value_2;
    u32 count_2;
    s32 value_3;
    u32 count_3;
    s32 value_4;
    s32 person;
    s32 value_5;
    s32 person_index;
    s8 value_6;
    s32 value_7;
    s32 value_8;
    u32 count_4;
    s32 rank;
    u32 length;
    s32 rank_text;
    s32 count_5;
    comp = *(s32 *)(g_00adadfc + *(s32 *)competition * 4);
    if (comp == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)printouts_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 1462);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return 0;
    }
    stats = *(s32 *)(comp + 8);
    if (stats == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((u32)printouts_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 1470);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return 0;
    }
    format_competition_season(print_year, competition, (u32)(*(u8 (*)[200])(whole_frame + 24)), 200);
    ((T *)stats)->get_club_stat_name_2(statistic, (u32)text_buffer, 2000);
    format_text((u32)print_line, (u32)g_00a791a4, (u32)(*(u8 (*)[200])(whole_frame + 24)), (u32)text_buffer);
    print_to_file(file, (u32)g_00a78950);
    print_to_file(file, (u32)line_break);
    print_to_file(file, (u32)print_line);
    print_to_file(file, (u32)line_break);
    print_to_file(file, (u32)g_00a78950);
    print_to_file(file, (u32)line_break);
    print_to_file(file, (u32)line_break);
    if ((s8)statistic == 2) {
        format_text((u32)(*(u8 (*)[200])(whole_frame + 24)), (u32)g_00a78490);
    } else {
        if ((s8)statistic == 5) {
            format_text((u32)(*(u8 (*)[200])(whole_frame + 24)), (u32)g_00a7845c);
        } else {
            if ((s8)statistic == 17) {
                format_text((u32)(*(u8 (*)[200])(whole_frame + 24)), (u32)g_00a78434);
            } else if ((s8)statistic == 12) {
                format_text((u32)(*(u8 (*)[200])(whole_frame + 24)), (u32)g_00a7843c);
            } else {
                strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 24)), (s8 *)g_00a14f84);
            }
        }
    }
    if (*(s8 *)(comp + 66) == 4) {
        format_text((u32)print_line, (u32)g_00a79150, (u32)(*(u8 (*)[200])(whole_frame + 24)));
    } else {
        format_text((u32)print_line, (u32)g_00a790fc, (u32)(*(u8 (*)[200])(whole_frame + 24)));
    }
    print_to_file(file, (u32)print_line);
    print_to_file(file, (u32)line_break);
    print_to_file(file, (u32)g_00a790b0);
    print_to_file(file, (u32)line_break);
    list = ((T *)stats)->get_sorted_player_records(statistic, (u32)&(*(s32 *)(whole_frame + 4)), 30, -1);
    count_5 = *&(*(s32 *)(whole_frame + 4));
    if (count_5 != 0) {
        i = 0;
        if (count_5 > 0) {
            entry = list + 4;
            do {
                person_index = *(s32 *)entry;
                if (person_index != -1) {
                    value_5 = person_index * 11;
                    *(s8 *)print_line = 0;
                    person = *(s32 *)g_00ae23bc + value_5 * 10;
                    rank_text = format_ordinal(i + 1, -1);
                    strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 24)), (s8 *)rank_text);
                    if ((u32)(*(u8 (*)[200])(whole_frame + 24)) == 0) {
                        {
                            u8 file_name_3[256];
                            u8 file_type_4[256];
                            split_path((u32)printouts_source, 0, 0, (s32)file_name_3, (s32)file_type_4);
                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 1600);
                            show_message((u32)error_title, (u32)message_text, 0);
                            *(s32 *)left_button_down = 0;
                        }
                        rank = 0;
                    } else {
                        length = strlen((s8 *)(*(u8 (*)[200])(whole_frame + 24)));
                        if (length < 4) {
                            do {
                                *(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 24)) + length) = 32;
                                length++;
                                *(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 24)) + length) = 0;
                            } while (length < 4);
                            rank = (u32)(*(u8 (*)[200])(whole_frame + 24));
                        } else {
                            *(s8 *)((*(u8 (*)[200])(whole_frame + 24)) + 4) = 0;
                            rank = (u32)(*(u8 (*)[200])(whole_frame + 24));
                        }
                    }
                    strcat((s8 *)print_line, (s8 *)rank);
                    strcat((s8 *)print_line, (s8 *)g_00a78880);
                    format_person_name(person, (u32)(*(u8 (*)[200])(whole_frame + 24)), 200, 1);
                    if ((u32)(*(u8 (*)[200])(whole_frame + 24)) == 0) {
                        {
                            u8 file_name_5[256];
                            u8 file_type_6[256];
                            split_path((u32)printouts_source, 0, 0, (s32)file_name_5, (s32)file_type_6);
                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_5, file_type_6, 1600);
                            show_message((u32)error_title, (u32)message_text, 0);
                            *(s32 *)left_button_down = 0;
                        }
                        value_8 = 0;
                    } else {
                        count_4 = strlen((s8 *)(*(u8 (*)[200])(whole_frame + 24)));
                        if (count_4 < 25) {
                            do {
                                *(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 24)) + count_4) = 32;
                                count_4++;
                                *(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 24)) + count_4) = 0;
                            } while (count_4 < 25);
                            value_8 = (u32)(*(u8 (*)[200])(whole_frame + 24));
                        } else {
                            *(s8 *)((*(u8 (*)[200])(whole_frame + 24)) + 25) = 0;
                            value_8 = (u32)(*(u8 (*)[200])(whole_frame + 24));
                        }
                    }
                    strcat((s8 *)print_line, (s8 *)value_8);
                    strcat((s8 *)print_line, (s8 *)g_00a78880);
                    value_6 = *(s8 *)(comp + 66);
                    if (value_6 == 4 && (((((((((((value_7 = *(s32 *)(person + 26))))))))))), value_7 != 0)) {
                        strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 24)), (s8 *)(value_7 + 56));
                    } else {
                        if (value_6 != 4) {
                            value_4 = *(s32 *)(person + 57);
                            if (value_4 != 0) {
                                strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 24)), (s8 *)(value_4 + 56));
                                goto L47_l;
                            }
                        }
                        *(s8 *)(*(u8 (*)[200])(whole_frame + 24)) = 0;
                    }
                L47_l:;
                    ;
                    if ((u32)(*(u8 (*)[200])(whole_frame + 24)) == 0) {
                        {
                            u8 file_name_7[256];
                            u8 file_type_8[256];
                            split_path((u32)printouts_source, 0, 0, (s32)file_name_7, (s32)file_type_8);
                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_7, file_type_8, 1600);
                            show_message((u32)error_title, (u32)message_text, 0);
                            *(s32 *)left_button_down = 0;
                        }
                        value_3 = 0;
                    } else {
                        count_3 = strlen((s8 *)(*(u8 (*)[200])(whole_frame + 24)));
                        if (count_3 < 25) {
                            do {
                                *(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 24)) + count_3) = 32;
                                count_3++;
                                *(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 24)) + count_3) = 0;
                            } while (count_3 < 25);
                            value_3 = (u32)(*(u8 (*)[200])(whole_frame + 24));
                        } else {
                            *(s8 *)((*(u8 (*)[200])(whole_frame + 24)) + 25) = 0;
                            value_3 = (u32)(*(u8 (*)[200])(whole_frame + 24));
                        }
                    }
                    strcat((s8 *)print_line, (s8 *)value_3);
                    strcat((s8 *)print_line, (s8 *)g_00a78880);
                    ((T *)stats)->format_player_record_stat(entry - 4, 1, (u32)(*(u8 (*)[200])(whole_frame + 24)), 200, 1);
                    if ((u32)(*(u8 (*)[200])(whole_frame + 24)) == 0) {
                        {
                            u8 file_name_9[256];
                            u8 file_type_10[256];
                            split_path((u32)printouts_source, 0, 0, (s32)file_name_9, (s32)file_type_10);
                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_9, file_type_10, 1600);
                            show_message((u32)error_title, (u32)message_text, 0);
                            *(s32 *)left_button_down = 0;
                        }
                        value_2 = 0;
                    } else {
                        count_2 = strlen((s8 *)(*(u8 (*)[200])(whole_frame + 24)));
                        if (count_2 < 7) {
                            do {
                                *(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 24)) + count_2) = 32;
                                count_2++;
                                *(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 24)) + count_2) = 0;
                            } while (count_2 < 7);
                            value_2 = (u32)(*(u8 (*)[200])(whole_frame + 24));
                        } else {
                            *(s8 *)((*(u8 (*)[200])(whole_frame + 24)) + 7) = 0;
                            value_2 = (u32)(*(u8 (*)[200])(whole_frame + 24));
                        }
                    }
                    strcat((s8 *)print_line, (s8 *)value_2);
                    strcat((s8 *)print_line, (s8 *)g_00a78880);
                    ((T *)stats)->format_player_record_stat(entry - 4, statistic, (u32)(*(u8 (*)[200])(whole_frame + 24)), 200, 1);
                    if ((u32)(*(u8 (*)[200])(whole_frame + 24)) == 0) {
                        {
                            u8 file_name_11[256];
                            u8 file_type_12[256];
                            split_path((u32)printouts_source, 0, 0, (s32)file_name_11, (s32)file_type_12);
                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_11, file_type_12, 1600);
                            show_message((u32)error_title, (u32)message_text, 0);
                            *(s32 *)left_button_down = 0;
                        }
                        value = 0;
                    } else {
                        count = strlen((s8 *)(*(u8 (*)[200])(whole_frame + 24)));
                        if (count < 5) {
                            do {
                                *(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 24)) + count) = 32;
                                count++;
                                *(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 24)) + count) = 0;
                            } while (count < 5);
                            value = (u32)(*(u8 (*)[200])(whole_frame + 24));
                        } else {
                            *(s8 *)((*(u8 (*)[200])(whole_frame + 24)) + 5) = 0;
                            value = (u32)(*(u8 (*)[200])(whole_frame + 24));
                        }
                    }
                    strcat((s8 *)print_line, (s8 *)value);
                    strcat((s8 *)print_line, (s8 *)g_00a78880);
                    print_to_file(file, (u32)print_line);
                    print_to_file(file, (u32)line_break);
                }
                i++;
                entry += 45;
            } while (i < *&(*(s32 *)(whole_frame + 4)));
        }
    } else {
        format_text((u32)print_line, (u32)g_00a7909c);
        print_to_file(file, (u32)print_line);
        print_to_file(file, (u32)line_break);
    }
    if (list != 0) {
        free_memory(list);
    }
    print_to_file(file, (u32)line_break);
    print_to_file(file, (u32)line_break);
    print_to_file(file, (u32)print_line_format, (u32)g_009f1308);
    return 1;
}
