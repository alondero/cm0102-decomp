#include "game.h"
struct T {
    s32 init_year_day(s32, s32);  // fn_00549ef0
    s8 fn_0085a760(s32, s32);
};
extern "C" s32 abs(s32);
#pragma pack(1)
void before() {}
// unplaced: object without a beginning
// unplaced: object built inside an expression

s32 print_club_report(Club *club, s32 competitive_only, s8 sections, char *file_name, s32 send_to_printer)
{
    struct Frame {
        u8 unused[4];
        char out[256];
        u8 unused_2[256];
        char out_name[200];
        u8 unused_3[780];
    } frame;
    char o_frame_3a[8];
    u8 text[8];
    s32 contract;
    s32 result;
    s32 fixtures_ok;
    s32 transfers_ok;
    char *read_file_2;
    char *read_path;
    char *file;
    char *result_2;
    s32 value;
    Person *person;
    char *result_3;
    StaffContracts *staff_contracts;
    char *result_4;
    char *text_buffer_2;
    char *text_2;
    StaffContracts *staff_contracts_2;
    char *result_5;
    u8 international_goals;
    char *result_6;
    u8 international_caps;
    char *result_7;
    char *result_8;
    char *result_9;
    char *code;
    Nation *nation;
    char *text_3;
    char *result_10;
    char *result_11;
    char *number_text_2;
    s32 other_division;
    u32 length;
    char *path;
    u16 season_start;
    s32 nation_data;
    s8 nation_index;
    other_division = 0;
    if (club == 0) {
        REPORT_ERROR(printouts_source, 88);
        result = 0;
        return result;
    }
    nation_index = get_club_nation_slot(club);
    nation_data = (u32)nation_season_table + nation_index * 72;
    if (is_human_club(club) == 0 && *(s32 *)(nation_data + 23) != 0) {
        season_start = *(u16 *)(nation_data + 21);
        if (game_date.day < season_start) {
            *(s16 *)text = game_year;
            print_start_date.copy_date((Date *)(u32)&Date(season_start, (s16)(*(s32 *)text - 1)));
        } else {
            *(s16 *)text = game_year;
            print_start_date.copy_date((Date *)(u32)&Date(season_start, *(s16 *)text));
        }
    } else {
        *(s16 *)text = game_year;
        print_start_date.copy_date((Date *)(u32)&Date(0, *(s16 *)text));
    }
    print_end_date.copy_date((Date *)((T *)(u8 *)&o_frame_3a)->init_year_day(*(s16 *)&print_start_date, (s16)(print_year + 1)));
    path = file_name;
    if (file_name == 0) {
        path = print_file_path;
    }
    file = open_file(path, g_0099c370);
    if (file == 0) {
        REPORT_ERROR(printouts_source, 113);
        result = 0;
        return result;
    }
    format_team_name(club, 0, frame.out_name, 200, 3, 1);
    game_date.format_long_weekday_date(text_buffer, 2000, 255);
    format_text(print_line, g_00a78a20, 100, frame.out_name, text_buffer);
    print_to_file((s32)file, g_00a789bc);
    print_to_file((s32)file, line_break);
    print_to_file((s32)file, print_line);
    print_to_file((s32)file, line_break);
    print_to_file((s32)file, g_00a789bc);
    print_to_file((s32)file, line_break);
    print_to_file((s32)file, line_break);
    print_to_file((s32)file, line_break);
    result = 1;
    if ((s8)(sections & 1) != 0) {
        List list;
        list_squad_players(club, (LinkedList *)&list);
        format_text(print_line, g_00a789b4);
        print_to_file((s32)file, g_00a78950);
        print_to_file((s32)file, line_break);
        print_to_file((s32)file, print_line);
        print_to_file((s32)file, line_break);
        print_to_file((s32)file, g_00a78950);
        print_to_file((s32)file, line_break);
        print_to_file((s32)file, line_break);
        format_text(print_line, g_00a788ec);
        print_to_file((s32)file, print_line);
        print_to_file((s32)file, line_break);
        print_to_file((s32)file, g_00a78884);
        print_to_file((s32)file, line_break);
        *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
        if (((LinkedList *)&list)->get_current_item() != 0) {
            while (1) {
                person = (Person *)*(s32 *)((LinkedList *)&list)->next_item();
                contract = (s32)contract_manager_2->find_contract(person);
                if (contract != other_division && *(s32 *)club != *(s32 *)(contract + 4) && contract_manager_2->find_second_contract(person) != 0 && *(s32 *)(contract_manager_2->find_second_contract(person) + 4) == *(s32 *)club) {
                    contract = contract_manager_2->find_second_contract(person);
                }
                print_line[0] = 0;
                if (squad_numbers->has_numbered_squad(club, other_division) != 0 && ((T *)squad_numbers)->fn_0085a760((s32)person, (s32)club) != 0) {
                    print_to_text(frame.out, number_format, abs(((T *)squad_numbers)->fn_0085a760((s32)person, (s32)club)));
                } else {
                    print_to_text(frame.out, g_0098ba0c);
                }
                if ((u32)frame.out == 0) {
                    REPORT_ERROR(printouts_source, 1600);
                    number_text_2 = 0;
                } else {
                    length = strlen(frame.out);
                    if (length < 2) {
                        do {
                            *(s8 *)((u32)frame.out + length) = 32;
                            length++;
                            *(s8 *)((u32)frame.out + length) = 0;
                        } while (length < 2);
                        number_text_2 = frame.out;
                    } else {
                        *(s8 *)((u8 *)(u8 (*)[256])(s32)frame.out + 2) = 0;
                        number_text_2 = frame.out;
                    }
                }
                strcat(print_line, number_text_2);
                strcat(print_line, g_00a78880);
                format_person_name(person, frame.out, 200, 3);
                result_11 = pad_to_width(frame.out, 25);
                strcat(print_line, result_11);
                strcat(print_line, g_00a78880);
                format_player_position(person->player, frame.out, 200, 1);
                result_10 = pad_to_width(frame.out, 11);
                strcat(print_line, result_10);
                strcat(print_line, g_00a78880);
                nation = person->nation;
                if (nation != 0) {
                    code = nation->code;
                    text_3 = frame.out;
                } else {
                    code = g_0098ba0c;
                    text_3 = frame.out;
                }
                strcpy(text_3, code);
                result_9 = pad_to_width(frame.out, 3);
                strcat(print_line, result_9);
                strcat(print_line, g_00a78880);
                person->date_of_birth.format_short_numeric_date(frame.out, 200, 255);
                result_8 = pad_to_width(frame.out, 8);
                strcat(print_line, result_8);
                strcat(print_line, g_00a78880);
                print_to_text(frame.out, number_format, *(s8 *)&person->year_of_birth);
                result_7 = pad_to_width(frame.out, 3);
                strcat(print_line, result_7);
                strcat(print_line, g_00a78880);
                international_caps = *(u8 *)&person->international_caps;
                if (international_caps != 0) {
                    print_to_text(frame.out, number_format, international_caps);
                } else {
                    strcpy(frame.out, g_0098ba0c);
                }
                result_6 = pad_to_width(frame.out, 3);
                strcat(print_line, result_6);
                strcat(print_line, g_00a78880);
                international_goals = *(u8 *)&person->international_goals;
                if (international_goals != 0) {
                    print_to_text(frame.out, number_format, international_goals);
                } else {
                    strcpy(frame.out, g_0098ba0c);
                }
                result_5 = pad_to_width(frame.out, 3);
                strcat(print_line, result_5);
                strcat(print_line, g_00a78880);
                staff_contracts_2 = (StaffContracts *)contract;
                if (staff_contracts_2 != 0) {
                    staff_contracts_2->format_wage(frame.out, 0, 2);
                    staff_contracts_2->format_wage(text_buffer, 0, 1);
                    if (strlen(text_buffer) <= strlen(frame.out)) {
                        text_buffer_2 = text_buffer;
                        text_2 = frame.out;
                    } else {
                        goto L53_l;
                    }
                } else {
                    text_buffer_2 = g_0098ba0c;
                    text_2 = frame.out;
                }
                strcpy(text_2, text_buffer_2);
            L53_l:;
                ;
                result_4 = pad_to_width(frame.out, 8);
                strcat(print_line, result_4);
                strcat(print_line, g_00a78880);
                staff_contracts = (StaffContracts *)contract;
                if (staff_contracts != 0) {
                    staff_contracts->format_expiry(frame.out);
                } else {
                    strcpy(frame.out, g_0098ba0c);
                }
                result_3 = pad_to_width(frame.out, 8);
                strcat(print_line, result_3);
                strcat(print_line, g_00a78880);
                if (person->club != 0) {
                    value = person->value;
                    if (value != 0) {
                        *(s32 *)&o_frame_3a = value;
                        ((Cash *)(u8 *)&o_frame_3a)->format_amount(frame.out, 200, 5);
                        goto L60_l;
                    }
                }
                format_text(frame.out, g_0098e614);
            L60_l:;
                ;
                result_2 = pad_to_width(frame.out, 8);
                strcat(print_line, result_2);
                strcat(print_line, g_00a78880);
                print_to_file((s32)file, print_line);
                print_to_file((s32)file, line_break);
                if (((LinkedList *)&list)->get_current_item() == 0) {
                    break;
                }
                other_division = 0;
            }
        }
        print_to_file((s32)file, line_break);
        print_to_file((s32)file, line_break);
        print_to_file((s32)file, print_line_format, g_009f1308);
    }
    if ((s8)(sections & 2) != 0) {
        result = print_club_stats(club, competitive_only, file);
        if (result != 0) {
            result = 1;
        }
    }
    if ((s8)(sections & 4) != 0) {
        transfers_ok = print_club_transfers(club, competitive_only, file);
        if (transfers_ok == 0) {
            result = transfers_ok;
        }
    }
    if ((s8)(sections & 8) != 0) {
        fixtures_ok = print_club_fixtures(club, competitive_only, file);
        if (fixtures_ok == 0) {
            result = fixtures_ok;
        }
    }
    close_file((s32)file);
    if (send_to_printer != 0) {
        read_path = file_name;
        if (file_name == 0) {
            read_path = print_file_path;
        }
        read_file_2 = open_file(read_path, text_read_mode);
        if (read_file_2 == 0) {
            REPORT_ERROR(printouts_source, 175);
            result = 0;
            return result;
        }
        screens.send_word_packet_2(140);
        if (fn_0094700c(print_line, 200, read_file_2) != 0) {
            do {
                if (print_line[0] != 0 && *(s8 *)((u32)g_00b74367 + strlen(print_line)) == 10) {
                    *(s8 *)((u32)g_00b74367 + strlen(print_line)) = 0;
                }
                if (strcmp(print_line, g_009f1308) == 0) {
                    screens.send_signal_packet_3();
                } else {
                    screens.send_caption_packet(print_line);
                }
            } while (fn_0094700c(print_line, 200, read_file_2) != 0);
        }
        screens.send_signal_packet_4();
        screens.send_signal_packet_2();
        close_file((s32)read_file_2);
    }
    if (file_name == 0) {
        fn_0094643a(print_file_path);
    }
    return result;
    return result;
}
