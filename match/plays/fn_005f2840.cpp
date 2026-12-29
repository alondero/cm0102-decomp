#include "game.h"
extern "C" u8 g_00ae23bc[];
#pragma pack(1)

void verify_history_files()
{
    struct Frame {
        u8 unused[4];
        char first[260];
        char search[276];
        char text[260];
    } frame;
    s32 value;
    s32 i;
    u16 value_2;
    Person *person;
    Person *person_2;
    s32 value_3;
    char *text_2;
    char *arguments;
    DbFiles *db_files;
    s32 j;
    Competition *competition;
    s32 k;
    Club *club;
    u32 history_category;
    s32 count;
    s32 second;
    s32 count_2;
    s32 first_2;
    char *result;
    second = 0;
    result = build_file_path(g_009cedb8, empty_text);
    value = 1;
    strcpy(frame.text, result);
    while (1) {
        count_2 = 0;
        fn_00945b13(frame.first, 0, frame.text, g_00989ad8, g_009cedb0);
        if (find_first_matching_file(frame.first, (u32)frame.search, 0) == 0) {
            first_2 = 1;
            do {
                if ((s8)value == 2) {
                    format_text(text_buffer, g_009ced98);
                    screens.send_message_packet(text_buffer, first_2, second, -1);
                    strcpy(frame.first, &frame.search[16]);
                    count = strlen(frame.first) - 1;
                    if (count >= 0) {
                        do {
                            if (*(s8 *)((u32)frame.first + count) == 46) {
                                *(s8 *)((u32)frame.first + count) = 0;
                                break;
                            }
                            count--;
                        } while (count >= 0);
                    }
                    history_category = get_history_category((u32)frame.first);
                    switch ((s32)history_category) {
                    case 0:
                    case 1:
                        club = 0;
                        for (k = 0; k < club_count; k = k + 1, club = club + 1) {
                            if (compare_text_folded(frame.first, get_club_name((Club *)((s32)club + (s32)clubs)), 1, 0) == 0) {
                                goto L35_l;
                            }
                        }
                        print_to_text(text_buffer, g_009ced58, &frame.search[16]);
                        show_message(error_title, text_buffer, 0);
                        break;
                    case 2:
                    case 3:
                        competition = 0;
                        for (j = 0; j < competition_count_2; j = j + 1, competition = competition + 1) {
                            if (compare_text_folded(frame.first, get_competition_name((Competition *)((s32)competition + (s32)competitions)), 1, 0) == 0) {
                                goto L35_l;
                            }
                        }
                        print_to_text(text_buffer, g_009ced18, &frame.search[16]);
                        show_message(error_title, text_buffer, 0);
                        break;
                    case 4:
                        person_2 = 0;
                        for (i = 0; i < person_count; i = i + 1, person_2 = person_2 + 1) {
                            person = (Person *)*(s32 *)g_00ae23bc;
                            text_2 = (char *)*(s32 *)((s32)person_2 + (s32)person + 8);
                            if (text_2 == 0) {
                                text_2 = g_00989ad8;
                            }
                            arguments = (char *)*(s32 *)((s32)person_2 + (s32)person + 4);
                            if (arguments == 0) {
                                arguments = g_00989ad8;
                            }
                            value_2 = *(u16 *)((s32)person_2 + (s32)person + 18);
                            db_files = (DbFiles *)((s32)person_2 + (s32)person + 16);
                            value_3 = db_files->month_index() + 1;
                            print_to_text(text_buffer, person_key_format, arguments, text_2, db_files->day_of_month(), value_3, value_2);
                            if (compare_text_folded(frame.first, text_buffer, 1, 0) == 0) {
                                goto L35_l;
                            }
                        }
                        print_to_text(text_buffer, g_009cecd0, &frame.search[16]);
                        show_message(error_title, text_buffer, 0);
                        break;
                    default:
                        print_to_text(text_buffer, g_009cec94, &frame.search[16]);
                        show_message(error_title, text_buffer, 0);
                        break;
                    }
                }
            L35_l:;
                ;
                count_2++;
                first_2++;
            } while (find_next_matching_file((u32)frame.search) == 0);
            second = count_2;
        } else {
            second = 0;
        }
        close_file_search((u32)frame.search);
        if ((s8)value == 1) {
            value = 2;
        } else {
            break;
        }
    }
}
