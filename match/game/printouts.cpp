// printouts.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_007d43c0 exact
extern "C" s32 *memset(s32 *, s32, u32);

void Printouts::set_match_rules(Fixture *match, s32 rules)
{
    memset((s32 *)rules, -1, 42);
    if (match != 0 && match->competition->id == PORTUGUESE_SECOND_DIVISION_B) {
        *(s8 *)(rules + 3) = 3;
        return;
    }
    *(s8 *)(rules + 3) = 4;
}

// fn_007d4400 exact
void init_print_start_date()
{
    ((Date *)&print_start_date)->init_default_date_2();
    at_exit((u32)cleanup_print_start_date);
}

// fn_007d4420 exact
void cleanup_print_start_date()
{
}

// fn_007d4430 exact
void init_print_end_date()
{
    ((Date *)&print_end_date)->init_default_date_2();
    at_exit((u32)cleanup_print_end_date);
}

// fn_007d4450 exact
void cleanup_print_end_date()
{
}

// fn_007d4460 plays alone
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
    StaffContracts *contract;
    s32 result;
    s32 fixtures_ok;
    s32 transfers_ok;
    char *read_file_2;
    char *read_path;
    char *file;
    char *result_2;
    s32 person_value;
    Person *person;
    char *result_3;
    StaffContracts *staff_contracts;
    char *result_4;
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
    StaffContracts *other_division;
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
    nation_data = (s32)&nation_season_table[nation_index];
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
    print_end_date.copy_date((Date *)((T *)&o_frame_3a)->init_year_day(*(s16 *)&print_start_date, (s16)(print_year + 1)));
    path = file_name;
    if (file_name == 0) {
        path = print_file_path;
    }
    file = open_file(path, write_file_mode);
    if (file == 0) {
        REPORT_ERROR(printouts_source, 113);
        result = 0;
        return result;
    }
    format_team_name(club, 0, frame.out_name, 200, 3, 1);
    game_date.format_long_weekday_date(text_buffer, 2000, 255);
    format_text(print_line, club_report_text_1, 100, frame.out_name, text_buffer);
    print_to_file((s32)file, report_star_divider);
    print_to_file((s32)file, line_break);
    print_to_file((s32)file, print_line);
    print_to_file((s32)file, line_break);
    print_to_file((s32)file, report_star_divider);
    print_to_file((s32)file, line_break);
    print_to_file((s32)file, line_break);
    print_to_file((s32)file, line_break);
    result = 1;
    if ((s8)(sections & 1) != 0) {
        List list;
        list_squad_players(club, (LinkedList *)&list);
        format_text(print_line, club_report_text_2);
        print_to_file((s32)file, equals_separator_line);
        print_to_file((s32)file, line_break);
        print_to_file((s32)file, print_line);
        print_to_file((s32)file, line_break);
        print_to_file((s32)file, equals_separator_line);
        print_to_file((s32)file, line_break);
        print_to_file((s32)file, line_break);
        format_text(print_line, club_report_text_3);
        print_to_file((s32)file, print_line);
        print_to_file((s32)file, line_break);
        print_to_file((s32)file, club_report_text_4);
        print_to_file((s32)file, line_break);
        *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
        if (((LinkedList *)&list)->get_current_item() != 0) {
            while (1) {
                person = (Person *)*(s32 *)((LinkedList *)&list)->next_item();
                contract = contract_manager_2->find_contract(person);
                if (contract != other_division && club->id != (s32)contract->club_index && contract_manager_2->find_second_contract(person) != 0 && (s32)contract_manager_2->find_second_contract(person)->club_index == club->id) {
                    contract = contract_manager_2->find_second_contract(person);
                }
                print_line[0] = 0;
                if (squad_numbers->has_numbered_squad(club, other_division) != 0 && ((T *)squad_numbers)->fn_0085a760((s32)person, (s32)club) != 0) {
                    print_to_text(frame.out, number_format, abs(((T *)squad_numbers)->fn_0085a760((s32)person, (s32)club)));
                } else {
                    print_to_text(frame.out, dash_text);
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
                strcat(print_line, dashed_separator_line);
                format_person_name(person, frame.out, 200, 3);
                result_11 = pad_to_width(frame.out, 25);
                strcat(print_line, result_11);
                strcat(print_line, dashed_separator_line);
                format_player_position(person->player, frame.out, 200, 1);
                result_10 = pad_to_width(frame.out, 11);
                strcat(print_line, result_10);
                strcat(print_line, dashed_separator_line);
                nation = person->nation;
                if (nation != 0) {
                    code = nation->code;
                    text_3 = frame.out;
                } else {
                    code = dash_text;
                    text_3 = frame.out;
                }
                strcpy(text_3, code);
                result_9 = pad_to_width(frame.out, 3);
                strcat(print_line, result_9);
                strcat(print_line, dashed_separator_line);
                person->date_of_birth.format_short_numeric_date(frame.out, 200, 255);
                result_8 = pad_to_width(frame.out, 8);
                strcat(print_line, result_8);
                strcat(print_line, dashed_separator_line);
                print_to_text(frame.out, number_format, *(s8 *)&person->year_of_birth);
                result_7 = pad_to_width(frame.out, 3);
                strcat(print_line, result_7);
                strcat(print_line, dashed_separator_line);
                international_caps = person->international_caps;
                if (international_caps != 0) {
                    print_to_text(frame.out, number_format, international_caps);
                } else {
                    strcpy(frame.out, dash_text);
                }
                result_6 = pad_to_width(frame.out, 3);
                strcat(print_line, result_6);
                strcat(print_line, dashed_separator_line);
                international_goals = person->international_goals;
                if (international_goals != 0) {
                    print_to_text(frame.out, number_format, international_goals);
                } else {
                    strcpy(frame.out, dash_text);
                }
                result_5 = pad_to_width(frame.out, 3);
                strcat(print_line, result_5);
                strcat(print_line, dashed_separator_line);
                staff_contracts_2 = contract;
                if (staff_contracts_2 != 0) {
                    staff_contracts_2->format_wage(frame.out, 0, 2);
                    staff_contracts_2->format_wage(text_buffer, 0, 1);
                    if (strlen(text_buffer) <= strlen(frame.out)) {
                        strcpy(frame.out, text_buffer);
                    }
                } else {
                    strcpy(frame.out, dash_text);
                }
                result_4 = pad_to_width(frame.out, 8);
                strcat(print_line, result_4);
                strcat(print_line, dashed_separator_line);
                staff_contracts = contract;
                if (staff_contracts != 0) {
                    staff_contracts->format_expiry(frame.out);
                } else {
                    strcpy(frame.out, dash_text);
                }
                result_3 = pad_to_width(frame.out, 8);
                strcat(print_line, result_3);
                strcat(print_line, dashed_separator_line);
                if (person->club != 0 && (person_value = person->value) != 0) {
                    *(s32 *)&o_frame_3a = person_value;
                    ((Cash *)&o_frame_3a)->format_amount(frame.out, 200, 5);
                } else {
                    format_text(frame.out, free_label);
                }
                result_2 = pad_to_width(frame.out, 8);
                strcat(print_line, result_2);
                strcat(print_line, dashed_separator_line);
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
        print_to_file((s32)file, print_line_format, single_space_text);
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
                if (strcmp(print_line, single_space_text) == 0) {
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

// fn_007d5280 plays
struct T {
    s8 fn_0085a760(s32, s32);
};
extern "C" s32 abs(s32);
namespace here {
    void fn_00669630(s32, s32, s32, s32);
}
void before() {}

s32 print_club_stats(Club *club, s32 value, char *file)
{
    char out_text[200];
    char *text;
    Person *person;
    char *text_2;
    char *text_3;
    char *text_4;
    char *text_5;
    char *text_6;
    char *text_7;
    char *goals;
    char *apps;
    char *name;
    char *text_8;
    List list;
    list_squad_players(club, (LinkedList *)&list);
    s8 scope = is_human_club(club) != 0 ? 5 : 6;
    here::fn_00669630(print_year, (s32)club, (u32)out_text, 200);
    ((PlayerStats *)player_stats)->get_stats_area_name(scope, text_buffer, 2000);
    format_text(print_line, club_stats_text_1, out_text, text_buffer);
    print_to_file((s32)file, equals_separator_line);
    print_to_file((s32)file, line_break);
    print_to_file((s32)file, print_line);
    print_to_file((s32)file, line_break);
    print_to_file((s32)file, equals_separator_line);
    print_to_file((s32)file, line_break);
    print_to_file((s32)file, line_break);
    format_text(print_line, club_stats_text_2);
    print_to_file((s32)file, print_line);
    print_to_file((s32)file, line_break);
    print_to_file((s32)file, report_dash_divider);
    print_to_file((s32)file, line_break);
    *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
    if (((LinkedList *)&list)->get_current_item() != 0) {
        do {
            person = (Person *)*(s32 *)((LinkedList *)&list)->next_item();
            print_line[0] = 0;
            if (squad_numbers->has_numbered_squad(club, 0) != 0 && ((T *)squad_numbers)->fn_0085a760((s32)person, (s32)club) != 0) {
                print_to_text(out_text, number_format, abs(((T *)squad_numbers)->fn_0085a760((s32)person, (s32)club)));
            } else {
                print_to_text(out_text, dash_text);
            }
            if (out_text == 0) {
                REPORT_ERROR(printouts_source, 1600);
                text_8 = 0;
            } else {
                u32 length = strlen(out_text);
                if (length < 2) {
                    do {
                        *(s8 *)((u32)out_text + length) = 32;
                        length++;
                        *(s8 *)((u32)out_text + length) = 0;
                    } while (length < 2);
                    text_8 = out_text;
                } else {
                    *(s8 *)((u8 *)&out_text + 2) = 0;
                    text_8 = out_text;
                }
            }
            strcat(print_line, text_8);
            strcat(print_line, dashed_separator_line);
            format_person_name(person, out_text, 200, 3);
            if (out_text == 0) {
                REPORT_ERROR(printouts_source, 1600);
                name = 0;
            } else {
                u32 name_length = strlen(out_text);
                if (name_length < 25) {
                    do {
                        *(s8 *)((u32)out_text + name_length) = 32;
                        name_length++;
                        *(s8 *)((u32)out_text + name_length) = 0;
                    } while (name_length < 25);
                    name = out_text;
                } else {
                    *(s8 *)((u8 *)&out_text + 25) = 0;
                    name = out_text;
                }
            }
            strcat(print_line, name);
            strcat(print_line, dashed_separator_line);
            player_stats->format_player_stat(person->player, scope, 1, out_text, 200, 1, 0, 1);
            if (out_text == 0) {
                REPORT_ERROR(printouts_source, 1600);
                apps = 0;
            } else {
                u32 apps_length = strlen(out_text);
                if (apps_length < 7) {
                    do {
                        *(s8 *)((u32)out_text + apps_length) = 32;
                        apps_length++;
                        *(s8 *)((u32)out_text + apps_length) = 0;
                    } while (apps_length < 7);
                    apps = out_text;
                } else {
                    *(s8 *)((u8 *)&out_text + 7) = 0;
                    apps = out_text;
                }
            }
            strcat(print_line, apps);
            strcat(print_line, dashed_separator_line);
            player_stats->format_player_stat(person->player, scope, 2, out_text, 200, 0, 0, 1);
            if (out_text == 0) {
                REPORT_ERROR(printouts_source, 1600);
                goals = 0;
            } else {
                u32 goals_length = strlen(out_text);
                if (goals_length < 5) {
                    do {
                        *(s8 *)((u32)out_text + goals_length) = 32;
                        goals_length++;
                        *(s8 *)((u32)out_text + goals_length) = 0;
                    } while (goals_length < 5);
                    goals = out_text;
                } else {
                    *(s8 *)((u8 *)&out_text + 5) = 0;
                    goals = out_text;
                }
            }
            strcat(print_line, goals);
            strcat(print_line, dashed_separator_line);
            player_stats->format_player_stat(person->player, scope, 3, out_text, 200, 0, 0, 1);
            if (out_text == 0) {
                REPORT_ERROR(printouts_source, 1600);
                text_7 = 0;
            } else {
                u32 count = strlen(out_text);
                if (count < 5) {
                    do {
                        *(s8 *)((u32)out_text + count) = 32;
                        count++;
                        *(s8 *)((u32)out_text + count) = 0;
                    } while (count < 5);
                    text_7 = out_text;
                } else {
                    *(s8 *)((u8 *)&out_text + 5) = 0;
                    text_7 = out_text;
                }
            }
            strcat(print_line, text_7);
            strcat(print_line, dashed_separator_line);
            player_stats->format_player_stat(person->player, scope, 4, out_text, 200, 1, 0, 1);
            if (out_text == 0) {
                REPORT_ERROR(printouts_source, 1600);
                text_6 = 0;
            } else {
                u32 count_2 = strlen(out_text);
                if (count_2 < 7) {
                    do {
                        *(s8 *)((u32)out_text + count_2) = 32;
                        count_2++;
                        *(s8 *)((u32)out_text + count_2) = 0;
                    } while (count_2 < 7);
                    text_6 = out_text;
                } else {
                    *(s8 *)((u8 *)&out_text + 7) = 0;
                    text_6 = out_text;
                }
            }
            strcat(print_line, text_6);
            strcat(print_line, dashed_separator_line);
            player_stats->format_player_stat(person->player, scope, 5, out_text, 200, 0, 0, 1);
            if (out_text == 0) {
                REPORT_ERROR(printouts_source, 1600);
                text_5 = 0;
            } else {
                u32 count_3 = strlen(out_text);
                if (count_3 < 5) {
                    do {
                        *(s8 *)((u32)out_text + count_3) = 32;
                        count_3++;
                        *(s8 *)((u32)out_text + count_3) = 0;
                    } while (count_3 < 5);
                    text_5 = out_text;
                } else {
                    *(s8 *)((u8 *)&out_text + 5) = 0;
                    text_5 = out_text;
                }
            }
            strcat(print_line, text_5);
            strcat(print_line, dashed_separator_line);
            player_stats->format_player_stat(person->player, scope, 10, out_text, 200, 0, 0, 1);
            if (out_text == 0) {
                REPORT_ERROR(printouts_source, 1600);
                text_4 = 0;
            } else {
                u32 count_4 = strlen(out_text);
                if (count_4 < 5) {
                    do {
                        *(s8 *)((u32)out_text + count_4) = 32;
                        count_4++;
                        *(s8 *)((u32)out_text + count_4) = 0;
                    } while (count_4 < 5);
                    text_4 = out_text;
                } else {
                    *(s8 *)((u8 *)&out_text + 5) = 0;
                    text_4 = out_text;
                }
            }
            strcat(print_line, text_4);
            strcat(print_line, dashed_separator_line);
            player_stats->format_player_stat(person->player, scope, 11, out_text, 200, 0, 0, 1);
            if (out_text == 0) {
                REPORT_ERROR(printouts_source, 1600);
                text_3 = 0;
            } else {
                u32 count_5 = strlen(out_text);
                if (count_5 < 5) {
                    do {
                        *(s8 *)((u32)out_text + count_5) = 32;
                        count_5++;
                        *(s8 *)((u32)out_text + count_5) = 0;
                    } while (count_5 < 5);
                    text_3 = out_text;
                } else {
                    *(s8 *)((u8 *)&out_text + 5) = 0;
                    text_3 = out_text;
                }
            }
            strcat(print_line, text_3);
            strcat(print_line, dashed_separator_line);
            player_stats->format_player_stat(person->player, scope, 12, out_text, 200, 0, 0, 1);
            if (out_text == 0) {
                REPORT_ERROR(printouts_source, 1600);
                text_2 = 0;
            } else {
                u32 count_6 = strlen(out_text);
                if (count_6 < 5) {
                    do {
                        *(s8 *)((u32)out_text + count_6) = 32;
                        count_6++;
                        *(s8 *)((u32)out_text + count_6) = 0;
                    } while (count_6 < 5);
                    text_2 = out_text;
                } else {
                    *(s8 *)((u8 *)&out_text + 5) = 0;
                    text_2 = out_text;
                }
            }
            strcat(print_line, text_2);
            strcat(print_line, dashed_separator_line);
            player_stats->format_player_stat(person->player, scope, 17, out_text, 200, 0, 0, 1);
            if (out_text == 0) {
                REPORT_ERROR(printouts_source, 1600);
                text = 0;
            } else {
                u32 count_7 = strlen(out_text);
                if (count_7 < 5) {
                    do {
                        *(s8 *)((u32)out_text + count_7) = 32;
                        count_7++;
                        *(s8 *)((u32)out_text + count_7) = 0;
                    } while (count_7 < 5);
                    text = out_text;
                } else {
                    *(s8 *)((u8 *)&out_text + 5) = 0;
                    text = out_text;
                }
            }
            strcat(print_line, text);
            strcat(print_line, dashed_separator_line);
            print_to_file((s32)file, print_line);
            print_to_file((s32)file, line_break);
        } while (((LinkedList *)&list)->get_current_item() != 0);
    }
    print_to_file((s32)file, line_break);
    print_to_file((s32)file, line_break);
    print_to_file((s32)file, print_line_format, single_space_text);
    return 1;
}

// fn_007d60c0 plays alone
#include "game.h"
struct T {
    s32 month_index();  // fn_0054cfb0
};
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
    u32 cash[2];
    s32 list;
    s8 next_direction;
    s32 direction;
    s32 found;
    s32 i;
    s32 offset;
    char *fee_text;
    u32 fee_length;
    s8 kind;
    s32 transfer;
    s32 fee;
    char *text;
    u32 count;
    s32 first_club_index;
    s32 second_club_index;
    char *club_name;
    u32 count_2;
    char *date_text_2;
    u32 date_length;
    Date *date;
    s32 sort_count;
    s32 j;
    ClubRecords2 *club_records2;
    s32 entry;
    s32 value_7;
    s32 date_field;
    s32 last;
    s32 remaining;
    s32 value_10;
    s32 club_id;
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
    all_transfers->get_past_transfers(((T *)&print_start_date)->month_index(), first_year, result, last_year, (u32)&frame.value_2, (u32)frame.capacity);
    j = 0;
    if (*(s32 *)frame.capacity > 0) {
        value_7 = 0;
        do {
            entry = value_7 + frame.value_2;
            club_id = ((Club *)club)->id;
            if (*(s32 *)(entry + 16) != club_id && *(s32 *)(entry + 20) != club_id) {
                remaining = *(s32 *)frame.capacity - 1;
                value_7 -= 37;
                value_10 = frame.value_2 + remaining;
                *(s32 *)frame.capacity = remaining;
                last = remaining * 36 + value_10;
                j--;
                date_field = last + 29;
                *(s32 *)entry = *(s32 *)last;
                *(s32 *)(entry + 4) = *(s32 *)(date_field - 25);
                *(s32 *)(entry + 8) = *(s32 *)(date_field - 21);
                *(s32 *)(entry + 12) = *(s32 *)(date_field - 17);
                *(s32 *)(entry + 16) = *(s32 *)(date_field - 13);
                *(s32 *)(entry + 20) = *(s32 *)(date_field - 9);
                *(s32 *)(entry + 24) = *(s32 *)(date_field - 5);
                club_records2 = (ClubRecords2 *)(entry + 29);
                *(s8 *)(entry + 28) = *(s8 *)(date_field - 1);
                Date unused_4 = club_records2->copy_date((Date *)date_field);
            }
            j++;
            value_7 += 37;
        } while (j < *(s32 *)frame.capacity);
        sort_count = frame.value_2;
    } else {
        sort_count = frame.value_2;
    }
    if (*(s32 *)frame.capacity != 0) {
        here::fn_00945333(sort_count, *(s32 *)frame.capacity, 37, (u32)compare_transfer_dates);
    }
    here::fn_00669630(print_year, club, (u32)frame.out, 200);
    format_text(print_line, club_transfers_text_1, frame.out);
    print_to_file(file, equals_separator_line);
    print_to_file(file, line_break);
    print_to_file(file, print_line);
    print_to_file(file, line_break);
    print_to_file(file, equals_separator_line);
    print_to_file(file, line_break);
    print_to_file(file, line_break);
    direction = 1;
    do {
        if ((s8)direction == 1) {
            format_text(print_line, club_transfers_text_2);
        } else {
            format_text(print_line, club_transfers_text_3);
        }
        print_to_file(file, print_line);
        print_to_file(file, line_break);
        print_to_file(file, club_transfers_text_4);
        print_to_file(file, line_break);
        found = 0;
        if (*(s32 *)frame.capacity > 0) {
            offset = 0;
            *(s32 *)&frame.capacity[4] = 0;
            i = 0;
            for (; i < *(s32 *)frame.capacity; i++, offset = *(s32 *)&frame.capacity[4] += 37) {
                transfer = offset + frame.value_2;
                if ((s8)direction == 1) {
                    if (*(s32 *)(transfer + 16) != ((Club *)club)->id) {
                        continue;
                    }
                } else if ((s8)direction == 2 && *(s32 *)(transfer + 20) != ((Club *)club)->id) {
                    continue;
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
                strcat(print_line, dashed_separator_line);
                format_name_by_indexes((Club *)*(s32 *)(transfer + 4), (Club *)*(s32 *)(transfer + 8), (char *)*(s32 *)(transfer + 12), frame.out, 200, 1, *(s32 *)transfer);
                if ((u32)frame.out == 0) {
                    REPORT_ERROR(printouts_source, 1600);
                    club_name = 0;
                } else {
                    count_2 = strlen(frame.out);
                    if (count_2 < 25) {
                        do {
                            *(s8 *)((u32)frame.out + count_2) = 32;
                            count_2++;
                            *(s8 *)((u32)frame.out + count_2) = 0;
                        } while (count_2 < 25);
                        club_name = frame.out;
                    } else {
                        *(s8 *)((u8 *)(u8 (*)[200])(s32)frame.out + 25) = 0;
                        club_name = frame.out;
                    }
                }
                strcat(print_line, club_name);
                strcat(print_line, dashed_separator_line);
                if ((s8)direction == 1) {
                    second_club_index = *(s32 *)(transfer + 20);
                    if (second_club_index > -1) {
                        strcpy(frame.out, clubs[second_club_index].short_name);
                    } else {
                        format_text(frame.out, free_transfer_label);
                    }
                } else {
                    if ((s8)direction == 2 && (first_club_index = *(s32 *)(transfer + 16)) > -1) {
                        strcpy(frame.out, clubs[first_club_index].short_name);
                    } else {
                        format_text(frame.out, club_transfers_text_5, empty_text);
                    }
                }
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
                strcat(print_line, dashed_separator_line);
                fee = *(s32 *)(transfer + 24);
                if (fee != 0 && *(s8 *)(transfer + 28) == 1) {
                    *(s32 *)&cash = fee;
                    format_money_amount(text_buffer, 2000, ((Cash *)&cash)->get_converted_amount(5), 5);
                    format_text(frame.out, cash_amount_format, text_buffer);
                } else {
                    if (fee != 0) {
                        *(s32 *)&cash = fee;
                        format_money_amount(frame.out, 200, ((Cash *)&cash)->get_converted_amount(5), 5);
                    } else {
                        kind = *(s8 *)(transfer + 28);
                        if (kind == 1) {
                            format_text(frame.out, exchange_short_label);
                        } else if (kind == 2) {
                            format_text(frame.out, loan_label);
                        } else if (kind == 4) {
                            format_text(frame.out, bosman_label);
                        } else {
                            format_text(frame.out, free_label);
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
                strcat(print_line, dashed_separator_line);
                print_to_file(file, print_line);
                print_to_file(file, line_break);
                found = 1;
            }
        }
        if (found == 0) {
            format_text(print_line, club_transfers_text_6, empty_text);
            print_to_file(file, print_line);
            print_to_file(file, line_break);
        }
        print_to_file(file, line_break);
        next_direction = direction + 1;
        direction = (u8)next_direction;
    } while (next_direction <= 2);
    list = frame.value_2;
    if (list != 0) {
        free_memory(list);
    }
    print_to_file(file, line_break);
    print_to_file(file, line_break);
    print_to_file(file, print_line_format, single_space_text);
    return 1;
}

// fn_007d69f0 plays
struct T {
    void collect_club_fixtures(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_005acbe0
};
struct fn_00453c30_00453c10 { u8 body[0x625]; fn_00453c30_00453c10(); ~fn_00453c30_00453c10(); };
extern "C" void __stdcall fn_009462bb(s32, s32, s32, s32);
extern "C" s32 *memset(s32 *, s32, u32);
struct New0 { u8 gap[0x11f]; fn_00453c30_00453c10 items[2]; u8 rest[0x11]; New0() {} };
#pragma pack(1)
namespace here {
    void fn_00453c10();
    void fn_00669630(s32, s32, s32, s32);
}
void before() {}

s32 print_club_fixtures(Club *club, s32 competitive_only, char *file)
{
    struct Frame {
        u8 unused[4];
        char out[200];
        u8 unused_2[8];
        char text[256];
        char arguments[200];
        char text_2[256];
        u8 unused_3[4108];
    } frame;
    s32 result;
    TacticsScreens2 *screen;
    MatchFixture *fixture;
    char *text_3;
    char *score_text;
    u32 score_length;
    s16 count;
    s16 value;
    s32 print_line_length;
    s16 text_length;
    char *text_4;
    char *text_5;
    s8 count_2;
    s8 count_3;
    s8 value_4;
    s32 count_offset;
    s32 left;
    s32 *count_4;
    s8 value_6;
    s8 *pointer;
    s8 value_7;
    s8 value_8;
    GlyphHinter *value_9;
    GlyphHinter *club_id;
    s8 count_5;
    s8 value_11;
    s32 count_11;
    s32 *count_6;
    s8 *pointer_2;
    s8 value_12;
    s32 value_13;
    char *text_6;
    char *text_7;
    u32 count_7;
    Club *index;
    char *text_8;
    u32 count_8;
    s8 arguments_2;
    s8 arguments_3;
    char *text_9;
    u32 count_9;
    char *text_10;
    u32 count_10;
    s8 venue;
    char *code;
    u32 code_length;
    Nation *nation;
    Club *opponent;
    char *name;
    u32 name_length;
    char *date_text_2;
    u32 date_length;
    Date *o_frame_d8_2;
    List list;
    ((T *)fixture_manager)->collect_club_fixtures(*(s16 *)&print_start_date, print_year, *(s16 *)&print_end_date, g_00b7435a, club->id, (u32)&list, -1, -2, (s8)(competitive_only == 0));
    here::fn_00669630(print_year, (s32)club, (u32)frame.out, 200);
    format_text(print_line, club_fixtures_text_1, frame.out);
    print_to_file((s32)file, equals_separator_line);
    print_to_file((s32)file, line_break);
    print_to_file((s32)file, print_line);
    print_to_file((s32)file, line_break);
    print_to_file((s32)file, equals_separator_line);
    print_to_file((s32)file, line_break);
    print_to_file((s32)file, line_break);
    format_text(print_line, club_fixtures_text_2);
    print_to_file((s32)file, print_line);
    print_to_file((s32)file, line_break);
    print_to_file((s32)file, club_fixtures_text_3);
    print_to_file((s32)file, line_break);
    screen = (TacticsScreens2 *)new New0;
    if (screen == 0) {
        REPORT_ERROR(printouts_source, 706);
        result = 0;
    } else {
        *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
        fixture = (MatchFixture *)((LinkedList *)&list)->next_item();
        if (fixture != 0) {
            do {
                print_line[0] = 0;
                {
                    Date o_frame_d8(fixture->match_day, fixture->match_year);
                    o_frame_d8_2 = &o_frame_d8;
                    o_frame_d8_2->format_short_numeric_date(frame.out, 200, 255);
                }
                if ((u32)frame.out != 0) {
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
                } else {
                    date_text_2 = 0;
                    REPORT_ERROR(printouts_source, 1600);
                }
                strcat(print_line, date_text_2);
                strcat(print_line, dashed_separator_line);
                opponent = fixture->home_club;
                if (club == opponent) {
                    opponent = fixture->away_club;
                }
                strcpy(frame.out, opponent->short_name);
                if ((u32)frame.out != 0) {
                    name_length = strlen(frame.out);
                    if (name_length < 20) {
                        do {
                            *(s8 *)((u32)frame.out + name_length) = 32;
                            name_length++;
                            *(s8 *)((u32)frame.out + name_length) = 0;
                        } while (name_length < 20);
                        name = frame.out;
                    } else {
                        *(s8 *)((u8 *)(u8 (*)[200])(s32)frame.out + 20) = 0;
                        name = frame.out;
                    }
                } else {
                    name = 0;
                    REPORT_ERROR(printouts_source, 1600);
                }
                strcat(print_line, name);
                strcat(print_line, dashed_separator_line);
                if (is_human_club(club) == 0) {
                    nation = opponent->nation;
                    if (club->nation != nation) {
                        strcpy(frame.out, nation->code);
                    } else {
                        *(s8 *)(u8 (*)[200])(s32)frame.out = 0;
                    }
                } else {
                    *(s8 *)(u8 (*)[200])(s32)frame.out = 0;
                }
                if ((u32)frame.out != 0) {
                    code_length = strlen(frame.out);
                    if (code_length < 3) {
                        do {
                            *(s8 *)((u32)frame.out + code_length) = 32;
                            code_length++;
                            *(s8 *)((u32)frame.out + code_length) = 0;
                        } while (code_length < 3);
                        code = frame.out;
                    } else {
                        *(s8 *)((u8 *)(u8 (*)[200])(s32)frame.out + 3) = 0;
                        code = frame.out;
                    }
                } else {
                    code = 0;
                    REPORT_ERROR(printouts_source, 1600);
                }
                strcat(print_line, code);
                strcat(print_line, dashed_separator_line);
                venue = get_home_side_choice(club, (Preferences *)fixture);
                if (venue == 1) {
                    format_text(frame.out, club_fixtures_text_4, empty_text);
                } else if (venue == 2) {
                    format_text(frame.out, club_fixtures_text_5, empty_text);
                } else {
                    format_text(frame.out, club_fixtures_text_6, empty_text);
                }
                if ((u32)frame.out != 0) {
                    count_10 = strlen(frame.out);
                    if (count_10 < 3) {
                        do {
                            *(s8 *)((u32)frame.out + count_10) = 32;
                            count_10++;
                            *(s8 *)((u32)frame.out + count_10) = 0;
                        } while (count_10 < 3);
                        text_10 = frame.out;
                    } else {
                        *(s8 *)((u8 *)(u8 (*)[200])(s32)frame.out + 3) = 0;
                        text_10 = frame.out;
                    }
                } else {
                    text_10 = 0;
                    REPORT_ERROR(printouts_source, 1600);
                }
                strcat(print_line, text_10);
                strcat(print_line, dashed_separator_line);
                format_match_title(fixture, 3, frame.out, 200);
                if ((u32)frame.out != 0) {
                    count_9 = strlen(frame.out);
                    if (count_9 < 30) {
                        do {
                            *(s8 *)((u32)frame.out + count_9) = 32;
                            count_9++;
                            *(s8 *)((u32)frame.out + count_9) = 0;
                        } while (count_9 < 30);
                        text_9 = frame.out;
                    } else {
                        *(s8 *)((u8 *)(u8 (*)[200])(s32)frame.out + 30) = 0;
                        text_9 = frame.out;
                    }
                } else {
                    text_9 = 0;
                    REPORT_ERROR(printouts_source, 1600);
                }
                strcat(print_line, text_9);
                strcat(print_line, dashed_separator_line);
                arguments_3 = fixture->field_47;
                if (arguments_3 != -1 && club == fixture->home_club) {
                    format_text(frame.out, match_score_format, arguments_3, fixture->field_48);
                } else if (arguments_3 != -1) {
                    format_text(frame.out, match_score_format, fixture->field_48, arguments_3);
                } else {
                    arguments_2 = fixture->home_goals;
                    if (arguments_2 == -2) {
                        format_text(frame.out, club_fixtures_text_7, empty_text);
                    } else if (arguments_2 != -1 && club == fixture->home_club) {
                        format_text(frame.out, match_score_format, arguments_2, fixture->away_goals);
                    } else if (arguments_2 != -1) {
                        format_text(frame.out, match_score_format, fixture->away_goals, arguments_2);
                    } else {
                        strcpy(frame.out, triple_dash_text);
                    }
                }
                if ((u32)frame.out != 0) {
                    count_8 = strlen(frame.out);
                    if (count_8 < 5) {
                        do {
                            *(s8 *)((u32)frame.out + count_8) = 32;
                            count_8++;
                            *(s8 *)((u32)frame.out + count_8) = 0;
                        } while (count_8 < 5);
                        text_8 = frame.out;
                    } else {
                        *(s8 *)((u8 *)(u8 (*)[200])(s32)frame.out + 5) = 0;
                        text_8 = frame.out;
                    }
                } else {
                    text_8 = 0;
                    REPORT_ERROR(printouts_source, 1600);
                }
                strcat(print_line, text_8);
                strcat(print_line, dashed_separator_line);
                if (fixture->home_goals > -1) {
                    index = fixture->field_8;
                    if ((s32)index > -1 && match_stats->matches_index_entry((s32)index, fixture->field_c, fixture->field_10, fixture->match_day, fixture->match_year) != 0 && match_stats->read_match_record_2(fixture->field_8, screen) != 0) {
                        print_to_text(frame.out, long_number_format, screen->attendance);
                        if ((u32)frame.out != 0) {
                            count_7 = strlen(frame.out);
                            if (count_7 < 6) {
                                do {
                                    *(s8 *)((u32)frame.out + count_7) = 32;
                                    count_7++;
                                    *(s8 *)((u32)frame.out + count_7) = 0;
                                } while (count_7 < 6);
                                text_6 = frame.out;
                            } else {
                                *(s8 *)((u8 *)(u8 (*)[200])(s32)frame.out + 6) = 0;
                                text_6 = frame.out;
                            }
                        } else {
                            text_6 = 0;
                            REPORT_ERROR(printouts_source, 1600);
                        }
                        text_length = 0;
                        value_13 = strlen(text_6) + 1;
                        text_7 = text_6;
                        *(s8 *)(u8 (*)[256])(s32)frame.text = 0;
                        strcat(print_line, text_7);
                        strcat(print_line, dashed_separator_line);
                        print_line_length = strlen(print_line);
                        club_id = (GlyphHinter *)club->id;
                        value_9 = screen->field_0;
                        value_7 = club_id != value_9;
                        count = 0;
                        value_8 = club_id != value_9;
                        memset((s32 *)frame.text_2, 0, 200);
                        while (1) {
                            count_offset = count * 4;
                            value_4 = *(s8 *)(count_offset + (s32)screen + 87);
                            if (value_4 != -1) {
                                if (*(s32 *)((u32)frame.text_2 + count_offset) == 0) {
                                    value_12 = *(s8 *)(count_offset + (s32)screen + 89);
                                    if (value_12 != 1 && value_12 != 3) {
                                        if (value_12 == 2 && value_4 == -value_7 + 1) {
                                            count_5 = 0;
                                            pointer_2 = (s8 *)((s32)screen + 89);
                                            count_6 = (s32 *)frame.text_2;
                                            value_11 = value_4;
                                            for (count_11 = 50; count_11 != 0; count_11--) {
                                                if (pointer_2[-2] == value_11) {
                                                    if (pointer_2[-1] == *(s8 *)(count_offset + (s32)screen + 88) && *pointer_2 == 2) {
                                                        count_5++;
                                                        *count_6 = 1;
                                                    }
                                                    value_11 = value_4;
                                                }
                                                pointer_2 += 4;
                                                count_6++;
                                            }
                                            format_team_player_name(screen, *(s8 *)(count_offset + (s32)screen + 88), value_11, frame.arguments, 200, 0, 0, 2);
                                            if (count_5 == 1) {
                                                format_text(frame.out, club_fixtures_text_8, frame.arguments);
                                            } else if (count_5 > 1) {
                                                format_text(frame.out, club_fixtures_text_9, frame.arguments, count_5);
                                            } else {
                                                strcpy(frame.out, player_placeholder_text);
                                            }
                                            if (*(s8 *)(u8 (*)[256])(s32)frame.text != 0) {
                                                strcat(frame.text, club_fixtures_text_10);
                                            }
                                            strcat(frame.text, frame.out);
                                            if (strlen(frame.text) > 50) {
                                                *(s8 *)((u32)frame.text + text_length) = 0;
                                                strcat(print_line, frame.text);
                                                print_to_file((s32)file, print_line);
                                                print_to_file((s32)file, line_break);
                                                value = 0;
                                                if ((s16)print_line_length > 0) {
                                                    value = print_line_length;
                                                    memset((s32 *)print_line, 32, value);
                                                }
                                            } else {
                                                text_length = strlen(frame.text);
                                                count++;
                                                if (count >= 50) {
                                                    break;
                                                }
                                                value_7 = value_8;
                                                continue;
                                            }
                                        } else {
                                            count++;
                                            if (count >= 50) {
                                                break;
                                            }
                                            value_7 = value_8;
                                            continue;
                                        }
                                    } else if (value_4 == value_7) {
                                        count_2 = 0;
                                        count_3 = 0;
                                        pointer = (s8 *)((s32)screen + 89);
                                        count_4 = (s32 *)frame.text_2;
                                        for (left = 50; left != 0; left--) {
                                            if (pointer[-2] == value_4 && pointer[-1] == *(s8 *)(count_offset + (s32)screen + 88)) {
                                                value_6 = *pointer;
                                                if (value_6 == 1 || value_6 == 3) {
                                                    count_3++;
                                                    if (value_6 == 3) {
                                                        count_2++;
                                                    }
                                                    *count_4 = 1;
                                                }
                                            }
                                            pointer += 4;
                                            count_4++;
                                        }
                                        format_team_player_name(screen, *(s8 *)(count_offset + (s32)screen + 88), value_4, frame.arguments, 200, 0, 0, 2);
                                        if (count_3 == 1) {
                                            if (count_2 == 0) {
                                                text_4 = frame.arguments;
                                                text_5 = frame.out;
                                                goto go_on_5;
                                            }
                                            if (count_2 == 1) {
                                                format_text(frame.out, club_fixtures_text_11, frame.arguments);
                                                goto go_on_6;
                                            }
                                        } else if (count_3 >= 2) {
                                            if (count_2 == 0) {
                                                format_text(frame.out, club_fixtures_text_12, frame.arguments, count_3);
                                            } else if (count_2 == 1) {
                                                format_text(frame.out, club_fixtures_text_13, frame.arguments, count_3);
                                            } else if (count_2 == count_3) {
                                                format_text(frame.out, club_fixtures_text_14, frame.arguments, count_3);
                                            } else if (count_2 >= 2) {
                                                format_text(frame.out, club_fixtures_text_15, frame.arguments, count_3, count_2);
                                            } else {
                                                goto go_on_4;
                                            }
                                            goto go_on_6;
                                        }
                                        go_on_4:;
                                        text_4 = player_placeholder_text;
                                        text_5 = frame.out;
                                        go_on_5:;
                                        strcpy(text_5, text_4);
                                        go_on_6:;
                                        if (*(s8 *)(u8 (*)[256])(s32)frame.text != 0) {
                                            strcat(frame.text, club_fixtures_text_10);
                                        }
                                        strcat(frame.text, frame.out);
                                        if (strlen(frame.text) > 50) {
                                            *(s8 *)((u32)frame.text + text_length) = 0;
                                            strcat(print_line, frame.text);
                                            print_to_file((s32)file, print_line);
                                            print_to_file((s32)file, line_break);
                                            value = 0;
                                            if (!((s16)print_line_length <= 0)) {
                                                value = print_line_length;
                                                memset((s32 *)print_line, 32, value);
                                            }
                                        } else {
                                            text_length = strlen(frame.text);
                                            count++;
                                            if (count >= 50) {
                                                break;
                                            }
                                            value_7 = value_8;
                                            continue;
                                        }
                                    } else {
                                        count++;
                                        if (count >= 50) {
                                            break;
                                        }
                                        value_7 = value_8;
                                        continue;
                                    }
                                    *(s8 *)((u32)print_line + value) = 0;
                                    strcpy(frame.text, frame.out);
                                    text_length = strlen(frame.text);
                                }
                                count++;
                                if (count >= 50) {
                                    break;
                                }
                                value_7 = value_8;
                            } else {
                                break;
                            }
                        }
                        text_3 = frame.text;
                        goto go_on_10;
                    }
                }
                strcpy(frame.out, competition_table_view_text_14);
                if ((u32)frame.out != 0) {
                    score_length = strlen(frame.out);
                    if (score_length < 6) {
                        do {
                            *(s8 *)((u32)frame.out + score_length) = 32;
                            score_length++;
                            *(s8 *)((u32)frame.out + score_length) = 0;
                        } while (score_length < 6);
                        score_text = frame.out;
                    } else {
                        *(s8 *)((u8 *)(u8 (*)[200])(s32)frame.out + 6) = 0;
                        score_text = frame.out;
                    }
                } else {
                    score_text = 0;
                    REPORT_ERROR(printouts_source, 1600);
                }
                strcat(print_line, score_text);
                text_3 = dashed_separator_line;
                go_on_10:;
                strcat(print_line, text_3);
                print_to_file((s32)file, print_line);
                print_to_file((s32)file, line_break);
                fixture = (MatchFixture *)((LinkedList *)&list)->next_item();
            } while (fixture != 0);
        }
        fn_009462bb((s32)&screen->home_goals, 1573, 2, (u32)here::fn_00453c10);
        delete_object((s32)screen);
        print_to_file((s32)file, line_break);
        print_to_file((s32)file, line_break);
        print_to_file((s32)file, print_line_format, single_space_text);
        result = 1;
    }
    return result;
}

// fn_007d7c80 plays
struct T {
    void copy_date(s32, s32);  // fn_00417c10
    s32 init_year_day(s32, s32);  // fn_00549ef0
};
#pragma pack(1)

u32 print_competition_report(Competition *competition, s8 sections, char *file_name, s32 send_to_printer)
{
    struct Frame {
        char text[8];
        char text_2[8];
        u8 unused[512];
        char text_3[200];
    } frame;
    char *read_file_2;
    char *read_path;
    char *file;
    char *path;
    if (competition == 0) {
        REPORT_ERROR(printouts_source, 1000);
        return 0;
    }
    s8 nation_index = get_competition_nation_slot(competition);
    s32 nation_offset = nation_index * 9;
    s32 nation_data = (u32)nation_season_table + nation_offset * 8;
    {
        char season_date[8];
        if (*(s32 *)((u32)nation_season_table + nation_offset * 8) != 0 && *(s32 *)(nation_data + 23) != 0) {
            u16 season_start = *(u16 *)(nation_data + 21);
            if (game_date.day < season_start) {
                *(s16 *)frame.text = game_year;
                {
                    ((T *)&print_start_date)->copy_date((u32)frame.text_2, ((T *)frame.text)->init_year_day(season_start, (s16)(*(s32 *)frame.text - 1)));
                }
            } else {
                *(s16 *)frame.text = game_year;
                {
                    ((T *)&print_start_date)->copy_date((u32)frame.text, ((T *)season_date)->init_year_day(season_start, *(s32 *)frame.text));
                }
            }
        } else {
            *(s16 *)frame.text = game_year;
            {
                ((T *)&print_start_date)->copy_date((u32)frame.text, ((T *)season_date)->init_year_day(0, *(s32 *)frame.text));
            }
        }
        {
            ((T *)&print_end_date)->copy_date((u32)frame.text, ((T *)season_date)->init_year_day(*(s16 *)&print_start_date, (s16)(print_year + 1)));
        }
    }
    path = file_name;
    if (file_name == 0) {
        path = print_file_path;
    }
    file = open_file(path, write_file_mode);
    if (file == 0) {
        REPORT_ERROR(printouts_source, 1025);
        return 0;
    }
    game_date.format_long_weekday_date(frame.text_3, 200, 255);
    format_text(print_line, competition_report_text_1, 100, competition->name, frame.text_3);
    print_to_file((s32)file, report_star_divider);
    print_to_file((s32)file, line_break);
    print_to_file((s32)file, print_line);
    print_to_file((s32)file, line_break);
    print_to_file((s32)file, report_star_divider);
    print_to_file((s32)file, line_break);
    print_to_file((s32)file, line_break);
    print_to_file((s32)file, line_break);
    *(s32 *)frame.text = 1;
    if ((s8)(sections & 1) != 0) {
        s32 tables_ok = print_league_tables(competition, file);
        if (tables_ok == 0) {
            *(s32 *)frame.text = tables_ok;
        }
    }
    if ((s8)(sections & 2) != 0) {
        s32 goals_ok = print_player_ranking(competition, 2, file);
        if (goals_ok == 0) {
            *(s32 *)frame.text = goals_ok;
        }
    }
    if ((s8)(sections & 4) != 0) {
        s32 assists_ok = print_player_ranking(competition, 5, file);
        if (assists_ok == 0) {
            *(s32 *)frame.text = assists_ok;
        }
    }
    if ((s8)(sections & 8) != 0) {
        s32 ratings_ok = print_player_ranking(competition, 17, file);
        if (ratings_ok == 0) {
            *(s32 *)frame.text = ratings_ok;
        }
    }
    if ((s8)(sections & 16) != 0) {
        s32 awards_ok = print_player_ranking(competition, 12, file);
        if (awards_ok == 0) {
            *(s32 *)frame.text = awards_ok;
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
            REPORT_ERROR(printouts_source, 1094);
            return 0;
        }
        screens.send_word_packet_2(140);
        if (fn_0094700c(print_line, 200, read_file_2) != 0) {
            do {
                if (print_line[0] != 0 && *(s8 *)((u32)g_00b74367 + strlen(print_line)) == 10) {
                    *(s8 *)((u32)g_00b74367 + strlen(print_line)) = 0;
                }
                if (strcmp(print_line, single_space_text) == 0) {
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
    return *(s32 *)frame.text;
}

// fn_007d8120 plays
struct T {
    s32 init_year_day(s32, s32);  // fn_00549ef0
};
struct Bits0_1 {
    u8 field : 1;
};
struct Words2 {
    u32 at[2];
};
#pragma pack(1)
namespace here {
    void fn_006697c0(s32, s32, s32, s32);
}

u32 print_league_tables(Competition *competition, char *file)
{
    struct Frame {
        char out[200];
        char text[8];
        char text_2[8];
        u8 unused[8192];
    } frame;
    Comp *comp;
    s32 i;
    s8 value;
    s32 stage_count;
    League *table;
    s8 row;
    char *text_3;
    s32 value_2;
    u32 count;
    TeamEntry *entry;
    char *text_4;
    u32 count_2;
    char *text_5;
    u32 count_3;
    char *text_6;
    u32 count_4;
    char *text_7;
    u32 count_5;
    char *text_8;
    u32 count_6;
    char *text_9;
    u32 count_7;
    char *text_10;
    u32 count_8;
    char *text_11;
    u32 count_9;
    char *text_12;
    u32 count_10;
    char *text_13;
    u32 count_11;
    char *text_14;
    u32 count_12;
    char *text_15;
    u32 count_13;
    Nation *nation_2;
    Club *club_2;
    char *text_16;
    u32 count_14;
    char *text_17;
    u32 count_15;
    s8 value_5;
    char *text_18;
    u32 count_16;
    char *result;
    s8 bottom_cut;
    s8 position;
    s8 value_7;
    s8 top_cut;
    s8 value_8;
    s16 draw_year;
    s16 draw_day;
    s16 flags;
    s16 name_id;
    s8 table_count;
    s32 stage;
    s8 index;
    Comp *child;
    comp = (Comp *)*(s32 *)((s32)competition_objects + competition->id * 4);
    if (comp == 0) {
        REPORT_ERROR(printouts_source, 1155);
        return 0;
    }
    index = -1;
    table_count = 0;
    table_count = 0;
    if (comp->last_stage_index >= -1) {
        stage = -1;
        do {
            child = (Comp *)comp->get_stage(stage);
            if (child != 0 && child->stage_kind == 2) {
                table_count++;
            }
            index++;
            stage = index;
        } while (stage <= comp->last_stage_index);
    }
    here::fn_006697c0(print_year, (s32)competition, (u32)frame.out, 200);
    if (table_count > 1) {
        format_text(print_line, league_tables_text_1, frame.out);
    } else {
        format_text(print_line, league_tables_text_2, frame.out);
    }
    print_to_file((s32)file, equals_separator_line);
    print_to_file((s32)file, line_break);
    print_to_file((s32)file, print_line);
    print_to_file((s32)file, line_break);
    print_to_file((s32)file, equals_separator_line);
    print_to_file((s32)file, line_break);
    print_to_file((s32)file, line_break);
    stage_count = 255;
    if (comp->last_stage_index >= -1) {
        i = -1;
        do {
            table = (League *)comp->get_stage(i);
            if (table != 0 && table->stage_type == 2) {
                if (table_count > 1) {
                    name_id = table->competition_name_id;
                    if (name_id != 0) {
                        format_stage_name(print_line, 200, name_id, 0);
                    } else {
                        format_text(print_line, table_tab_label);
                    }
                    print_to_file((s32)file, print_line);
                    print_to_file((s32)file, line_break);
                    print_to_file((s32)file, line_break);
                }
                flags = table->field_ab;
                if ((s8)(flags & 32) != 0) {
                    format_text(print_line, league_tables_text_3);
                } else if ((s8)(flags & 1) != 0) {
                    format_text(print_line, league_tables_text_4);
                } else {
                    format_text(print_line, league_tables_text_5);
                }
                print_to_file((s32)file, print_line);
                print_to_file((s32)file, line_break);
                print_to_file((s32)file, report_dash_divider);
                print_to_file((s32)file, line_break);
                draw_day = table->draw_day;
                if (draw_day != -1) {
                    draw_year = table->draw_year_offset + table->year;
                    *(Words2 *)(s32)frame.text = *(Words2 *)&game_date;
                    if (date_earlier((u32)frame.text, ((T *)frame.text_2)->init_year_day(draw_day, draw_year)) != 0) {
                        format_text(print_line, league_tables_text_6);
                        print_to_file((s32)file, print_line);
                        print_to_file((s32)file, line_break);
                        goto loop_done;
                    }
                }
                table->split_phase = 0;
                table->clear_table(0);
                for (row = 0; row < table->team_count; row++) {
                    top_cut = table->field_be;
                    if (top_cut == 0 && ((Bits0_1 *)&table->field_d9)->field != 0) {
                        position = row;
                        if (row == 1) {
                            goto go_on;
                        }
                    } else {
                        position = row;
                    }
                    if (top_cut <= 0 || position != top_cut) {
                        value_8 = table->field_bf;
                        if (value_8 <= 0 || position != value_8 + top_cut) {
                            value_7 = table->field_c0;
                            if (value_7 <= 0 || position != table->team_count - table->field_c1 - value_7) {
                                bottom_cut = table->field_c1;
                                if (bottom_cut <= 0 || position != table->team_count - bottom_cut) {
                                    goto go_on_2;
                                }
                            }
                        }
                    }
                go_on:;
                    print_to_file((s32)file, report_dash_divider);
                    print_to_file((s32)file, line_break);
                go_on_2:;
                    entry = ((WcAsiaLeague *)table)->get_team_entry(row);
                    club_2 = entry->club;
                    print_line[0] = 0;
                    result = format_ordinal(entry->position + 1, -1);
                    strcpy(frame.out, result);
                    if ((u32)frame.out != 0) {
                        count_16 = strlen(frame.out);
                        if (count_16 < 4) {
                            do {
                                *(s8 *)((u32)frame.out + count_16) = 32;
                                count_16++;
                                *(s8 *)((u32)frame.out + count_16) = 0;
                            } while (count_16 < 4);
                            text_18 = frame.out;
                        } else {
                            frame.out[4] = 0;
                            text_18 = frame.out;
                        }
                    } else {
                        text_18 = 0;
                        REPORT_ERROR(printouts_source, 1600);
                    }
                    strcat(print_line, text_18);
                    strcat(print_line, single_space_text);
                    value_5 = *(s8 *)((s32)entry + 55);
                    if (value_5 == 5) {
                        format_text(frame.out, league_tables_text_7, empty_text);
                    } else if (value_5 != 8 && value_5 != 6 && value_5 != 7) {
                        if (value_5 == 0) {
                            format_text(frame.out, competition_table_view_text_9, empty_text);
                        } else if (value_5 != 1 && value_5 != 2) {
                            if (value_5 == 3) {
                                format_text(frame.out, competition_table_view_text_10, empty_text);
                            } else {
                                frame.out[0] = 0;
                            }
                        } else {
                            format_text(frame.out, competition_table_view_text_11, empty_text);
                        }
                    } else {
                        format_text(frame.out, competition_table_view_text_12, empty_text);
                    }
                    if ((u32)frame.out != 0) {
                        count_15 = strlen(frame.out);
                        if (count_15 < 2) {
                            do {
                                *(s8 *)((u32)frame.out + count_15) = 32;
                                count_15++;
                                *(s8 *)((u32)frame.out + count_15) = 0;
                            } while (count_15 < 2);
                            text_17 = frame.out;
                        } else {
                            frame.out[2] = 0;
                            text_17 = frame.out;
                        }
                    } else {
                        text_17 = 0;
                        REPORT_ERROR(printouts_source, 1600);
                    }
                    strcat(print_line, text_17);
                    strcat(print_line, single_space_text);
                    strcpy(frame.out, club_2->short_name);
                    if ((u32)frame.out != 0) {
                        count_14 = strlen(frame.out);
                        if (count_14 < 25) {
                            do {
                                *(s8 *)((u32)frame.out + count_14) = 32;
                                count_14++;
                                *(s8 *)((u32)frame.out + count_14) = 0;
                            } while (count_14 < 25);
                            text_16 = frame.out;
                        } else {
                            frame.out[25] = 0;
                            text_16 = frame.out;
                        }
                    } else {
                        text_16 = 0;
                        REPORT_ERROR(printouts_source, 1600);
                    }
                    strcat(print_line, text_16);
                    strcat(print_line, dashed_separator_line);
                    if (comp->field_42 == 2) {
                        nation_2 = club_2->nation;
                        if (nation_2 != 0) {
                            strcpy(frame.out, nation_2->code);
                        } else {
                            frame.out[0] = 0;
                        }
                    } else {
                        frame.out[0] = 0;
                    }
                    if ((u32)frame.out != 0) {
                        count_13 = strlen(frame.out);
                        if (count_13 < 3) {
                            do {
                                *(s8 *)((u32)frame.out + count_13) = 32;
                                count_13++;
                                *(s8 *)((u32)frame.out + count_13) = 0;
                            } while (count_13 < 3);
                            value_2 = 0;
                            text_15 = frame.out;
                        } else {
                            frame.out[3] = 0;
                            value_2 = 0;
                            text_15 = frame.out;
                        }
                    } else {
                        value_2 = 0;
                        REPORT_ERROR(printouts_source, 1600);
                        text_15 = 0;
                    }
                    strcat(print_line, text_15);
                    strcat(print_line, dashed_separator_line);
                    print_to_text(frame.out, number_format, *(s8 *)((s32)entry + 17));
                    if ((u32)frame.out == 0) {
                        REPORT_ERROR(printouts_source, 1600);
                        text_14 = 0;
                    } else {
                        count_12 = strlen(frame.out);
                        if (count_12 < 3) {
                            do {
                                *(s8 *)((u32)frame.out + count_12) = 32;
                                count_12++;
                                *(s8 *)((u32)frame.out + count_12) = 0;
                            } while (count_12 < 3);
                            text_14 = frame.out;
                        } else {
                            frame.out[3] = 0;
                            text_14 = frame.out;
                        }
                    }
                    strcat(print_line, text_14);
                    strcat(print_line, dashed_separator_line);
                    print_to_text(frame.out, number_format, *(s8 *)((s32)entry + 32));
                    if ((u32)frame.out == 0) {
                        REPORT_ERROR(printouts_source, 1600);
                        text_13 = 0;
                    } else {
                        count_11 = strlen(frame.out);
                        if (count_11 < 3) {
                            do {
                                *(s8 *)((u32)frame.out + count_11) = 32;
                                count_11++;
                                *(s8 *)((u32)frame.out + count_11) = 0;
                            } while (count_11 < 3);
                            text_13 = frame.out;
                        } else {
                            frame.out[3] = 0;
                            text_13 = frame.out;
                        }
                    }
                    strcat(print_line, text_13);
                    strcat(print_line, dashed_separator_line);
                    print_to_text(frame.out, number_format, *(s8 *)((s32)entry + 33));
                    if ((u32)frame.out == 0) {
                        REPORT_ERROR(printouts_source, 1600);
                        text_12 = 0;
                    } else {
                        count_10 = strlen(frame.out);
                        if (count_10 < 3) {
                            do {
                                *(s8 *)((u32)frame.out + count_10) = 32;
                                count_10++;
                                *(s8 *)((u32)frame.out + count_10) = 0;
                            } while (count_10 < 3);
                            text_12 = frame.out;
                        } else {
                            frame.out[3] = 0;
                            text_12 = frame.out;
                        }
                    }
                    strcat(print_line, text_12);
                    strcat(print_line, dashed_separator_line);
                    print_to_text(frame.out, number_format, *(s8 *)((s32)entry + 34));
                    if ((u32)frame.out == 0) {
                        REPORT_ERROR(printouts_source, 1600);
                        text_11 = 0;
                    } else {
                        count_9 = strlen(frame.out);
                        if (count_9 < 3) {
                            do {
                                *(s8 *)((u32)frame.out + count_9) = 32;
                                count_9++;
                                *(s8 *)((u32)frame.out + count_9) = 0;
                            } while (count_9 < 3);
                            text_11 = frame.out;
                        } else {
                            frame.out[3] = 0;
                            text_11 = frame.out;
                        }
                    }
                    strcat(print_line, text_11);
                    strcat(print_line, dashed_separator_line);
                    print_to_text(frame.out, number_format, *(s16 *)((s32)entry + 35));
                    if ((u32)frame.out == 0) {
                        REPORT_ERROR(printouts_source, 1600);
                        text_10 = 0;
                    } else {
                        count_8 = strlen(frame.out);
                        if (count_8 < 3) {
                            do {
                                *(s8 *)((u32)frame.out + count_8) = 32;
                                count_8++;
                                *(s8 *)((u32)frame.out + count_8) = 0;
                            } while (count_8 < 3);
                            text_10 = frame.out;
                        } else {
                            frame.out[3] = 0;
                            text_10 = frame.out;
                        }
                    }
                    strcat(print_line, text_10);
                    strcat(print_line, dashed_separator_line);
                    print_to_text(frame.out, number_format, *(s16 *)((s32)entry + 37));
                    if ((u32)frame.out == 0) {
                        REPORT_ERROR(printouts_source, 1600);
                        text_9 = 0;
                    } else {
                        count_7 = strlen(frame.out);
                        if (count_7 < 3) {
                            do {
                                *(s8 *)((u32)frame.out + count_7) = 32;
                                count_7++;
                                *(s8 *)((u32)frame.out + count_7) = 0;
                            } while (count_7 < 3);
                            text_9 = frame.out;
                        } else {
                            frame.out[3] = 0;
                            text_9 = frame.out;
                        }
                    }
                    strcat(print_line, text_9);
                    strcat(print_line, dashed_separator_line);
                    print_to_text(frame.out, number_format, *(s8 *)((s32)entry + 46));
                    if ((u32)frame.out == 0) {
                        REPORT_ERROR(printouts_source, 1600);
                        text_8 = 0;
                    } else {
                        count_6 = strlen(frame.out);
                        if (count_6 < 3) {
                            do {
                                *(s8 *)((u32)frame.out + count_6) = 32;
                                count_6++;
                                *(s8 *)((u32)frame.out + count_6) = 0;
                            } while (count_6 < 3);
                            text_8 = frame.out;
                        } else {
                            frame.out[3] = 0;
                            text_8 = frame.out;
                        }
                    }
                    strcat(print_line, text_8);
                    strcat(print_line, dashed_separator_line);
                    print_to_text(frame.out, number_format, *(s8 *)((s32)entry + 47));
                    if ((u32)frame.out == 0) {
                        REPORT_ERROR(printouts_source, 1600);
                        text_7 = 0;
                    } else {
                        count_5 = strlen(frame.out);
                        if (count_5 < 3) {
                            do {
                                *(s8 *)((u32)frame.out + count_5) = 32;
                                count_5++;
                                *(s8 *)((u32)frame.out + count_5) = 0;
                            } while (count_5 < 3);
                            text_7 = frame.out;
                        } else {
                            frame.out[3] = 0;
                            text_7 = frame.out;
                        }
                    }
                    strcat(print_line, text_7);
                    strcat(print_line, dashed_separator_line);
                    print_to_text(frame.out, number_format, *(s8 *)((s32)entry + 48));
                    if ((u32)frame.out == 0) {
                        REPORT_ERROR(printouts_source, 1600);
                        text_6 = 0;
                    } else {
                        count_4 = strlen(frame.out);
                        if (count_4 < 3) {
                            do {
                                *(s8 *)((u32)frame.out + count_4) = 32;
                                count_4++;
                                *(s8 *)((u32)frame.out + count_4) = 0;
                            } while (count_4 < 3);
                            text_6 = frame.out;
                        } else {
                            frame.out[3] = 0;
                            text_6 = frame.out;
                        }
                    }
                    strcat(print_line, text_6);
                    strcat(print_line, dashed_separator_line);
                    print_to_text(frame.out, number_format, *(s16 *)((s32)entry + 49));
                    if ((u32)frame.out == 0) {
                        REPORT_ERROR(printouts_source, 1600);
                        text_5 = 0;
                    } else {
                        count_3 = strlen(frame.out);
                        if (count_3 < 3) {
                            do {
                                *(s8 *)((u32)frame.out + count_3) = 32;
                                count_3++;
                                *(s8 *)((u32)frame.out + count_3) = 0;
                            } while (count_3 < 3);
                            text_5 = frame.out;
                        } else {
                            frame.out[3] = 0;
                            text_5 = frame.out;
                        }
                    }
                    strcat(print_line, text_5);
                    strcat(print_line, dashed_separator_line);
                    print_to_text(frame.out, number_format, *(s16 *)((s32)entry + 51));
                    if ((u32)frame.out == 0) {
                        REPORT_ERROR(printouts_source, 1600);
                        text_4 = 0;
                    } else {
                        count_2 = strlen(frame.out);
                        if (count_2 < 3) {
                            do {
                                *(s8 *)((u32)frame.out + count_2) = 32;
                                count_2++;
                                *(s8 *)((u32)frame.out + count_2) = 0;
                            } while (count_2 < 3);
                            text_4 = frame.out;
                        } else {
                            frame.out[3] = 0;
                            text_4 = frame.out;
                        }
                    }
                    strcat(print_line, text_4);
                    strcat(print_line, dashed_separator_line);
                    print_to_text(frame.out, number_format, *(s16 *)((s32)entry + 25));
                    if ((u32)frame.out == 0) {
                        REPORT_ERROR(printouts_source, 1600);
                        text_3 = 0;
                    } else {
                        count = strlen(frame.out);
                        if (count < 3) {
                            do {
                                *(s8 *)((u32)frame.out + count) = 32;
                                count++;
                                *(s8 *)((u32)frame.out + count) = 0;
                            } while (count < 3);
                            text_3 = frame.out;
                        } else {
                            frame.out[3] = 0;
                            text_3 = frame.out;
                        }
                    }
                    strcat(print_line, text_3);
                    strcat(print_line, dashed_separator_line);
                    print_to_file((s32)file, print_line);
                    print_to_file((s32)file, line_break);
                }
            loop_done:;
                print_to_file((s32)file, line_break);
                print_to_file((s32)file, line_break);
            }
            value = stage_count + 1;
            stage_count = (u8)value;
            i = value;
        } while (i <= comp->last_stage_index);
    }
    print_to_file((s32)file, print_line_format, single_space_text);
    return 1;
}

// fn_007d9720 plays alone
#include "match.h"
#include "records.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 line_break[];  // g_0099cae4
extern "C" u8 print_line_format[];  // g_009a7d28
extern "C" u8 single_space_text[];  // g_009f1308
extern "C" u8 player_placeholder_text[];  // g_00a14f84
extern "C" u8 average_rating_label[];  // g_00a78434
extern "C" u8 g_00a7843c[];
extern "C" u8 assists_label[];  // g_00a7845c
extern "C" u8 goals_column_heading[];  // g_00a78490
extern "C" u8 dashed_separator_line[];  // g_00a78880
extern "C" u8 equals_separator_line[];  // g_00a78950
extern "C" u8 printouts_source[];  // g_00a78a50
extern "C" u8 g_00a7909c[];
extern "C" u8 g_00a790b0[];
extern "C" u8 g_00a790fc[];
extern "C" u8 g_00a79150[];
extern "C" u8 g_00a791a4[];
extern "C" s32 competition_objects;  // g_00adadfc
extern "C" u8 persons[];  // g_00ae23bc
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
    comp = *(s32 *)(competition_objects + ((Competition *)competition)->id * 4);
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
    print_to_file(file, (u32)equals_separator_line);
    print_to_file(file, (u32)line_break);
    print_to_file(file, (u32)print_line);
    print_to_file(file, (u32)line_break);
    print_to_file(file, (u32)equals_separator_line);
    print_to_file(file, (u32)line_break);
    print_to_file(file, (u32)line_break);
    if ((s8)statistic == 2) {
        format_text((u32)(*(u8 (*)[200])(whole_frame + 24)), (u32)goals_column_heading);
    } else {
        if ((s8)statistic == 5) {
            format_text((u32)(*(u8 (*)[200])(whole_frame + 24)), (u32)assists_label);
        } else {
            if ((s8)statistic == 17) {
                format_text((u32)(*(u8 (*)[200])(whole_frame + 24)), (u32)average_rating_label);
            } else if ((s8)statistic == 12) {
                format_text((u32)(*(u8 (*)[200])(whole_frame + 24)), (u32)g_00a7843c);
            } else {
                strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 24)), (s8 *)player_placeholder_text);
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
                    person = *(s32 *)persons + value_5 * 10;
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
                    strcat((s8 *)print_line, (s8 *)dashed_separator_line);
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
                    strcat((s8 *)print_line, (s8 *)dashed_separator_line);
                    value_6 = *(s8 *)(comp + 66);
                    if (value_6 == 4 && (((((((((((((((((((value_7 = *(s32 *)(person + 26))))))))))))))))))), value_7 != 0)) {
                        strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 24)), (s8 *)(value_7 + 56));
                    } else {
                        if (value_6 != 4 && (value_4 = *(s32 *)(person + 57)) != 0) {
                            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 24)), (s8 *)(value_4 + 56));
                        } else {
                            *(s8 *)(*(u8 (*)[200])(whole_frame + 24)) = 0;
                        }
                    }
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
                    strcat((s8 *)print_line, (s8 *)dashed_separator_line);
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
                    strcat((s8 *)print_line, (s8 *)dashed_separator_line);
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
                    strcat((s8 *)print_line, (s8 *)dashed_separator_line);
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
    print_to_file(file, (u32)print_line_format, (u32)single_space_text);
    return 1;
}

// fn_007da070 exact
char *pad_to_width(char *result, u32 width)
{
    char unused[256];
    char unused_2[256];
    if (result == 0 || width < 1) {
        REPORT_ERROR(printouts_source, 1600);
        return 0;
    }
    u32 length = strlen(result);
    if (length < width) {
        do {
            *(s8 *)(length + (s32)result) = 32;
            length++;
            *(s8 *)(length + (s32)result) = 0;
        } while (length < width);
        return result;
    }
    *(s8 *)((s32)result + width) = 0;
    return result;
}

// fn_007da130 exact
struct T {
    s32 fn_00456740(s32, s32);
    s32 fn_00456770(s32, s32);
};

s32 compare_transfer_dates(s32 first, s32 second)
{
    ClubScreens *date;
    if (first == 0) {
        return 1;
    }
    if (second == 0) {
        return -1;
    }
    date = (ClubScreens *)(first + 29);
    if (((T *)date)->fn_00456770(*(s32 *)(second + 29), *(s32 *)(second + 33)) != 0) {
        return -1;
    }
    return ((T *)date)->fn_00456740(*(s32 *)(second + 29), *(s32 *)(second + 33)) != 0;
}

// fn_007da190 exact
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
namespace here {
    s32 fn_00945a60(s32, s32) throw();
}

Printouts *Printouts::load_pundit_lists(s8 language)
{
    Printouts *self = this;
    char text[1000];
    char path_buffer_2[500];
    u8 frame[4];
    char *out_file;
    Pundit *other_pundit;
    s32 pundit_nation;
    s32 other_nation;
    Pundit *pundit;
    s32 nation;
    char *file;
    char *path;
    LinkedList *local_list;
    LinkedList *national_list;
    self->next_pundit_id = 0;
    national_list = (LinkedList *)new fn_0068d020();
    self->national_pundits = national_list;
    local_list = (LinkedList *)new fn_0068d020();
    self->local_pundits = local_list;
    if (self->national_pundits != 0 && local_list != 0) {
        switch (language) {
        case 7:
            path = build_file_path(extra_data_folder, load_pundit_lists_text_1);
            break;
        case 2:
            path = build_file_path(extra_data_folder, load_pundit_lists_text_2);
            break;
        case 3:
            path = build_file_path(extra_data_folder, load_pundit_lists_text_3);
            break;
        case 4:
            path = build_file_path(extra_data_folder, load_pundit_lists_text_4);
            break;
        case 9:
            path = build_file_path(extra_data_folder, load_pundit_lists_text_5);
            break;
        case 8:
            path = build_file_path(extra_data_folder, load_pundit_lists_text_6);
            break;
        case 5:
            path = build_file_path(extra_data_folder, load_pundit_lists_text_7);
            break;
        case 10:
            path = build_file_path(extra_data_folder, load_pundit_lists_text_8);
            break;
        case 6:
            path = build_file_path(extra_data_folder, load_pundit_lists_text_9);
            break;
        case 0:
            path = build_file_path(extra_data_folder, pundit_file_name);
            break;
        case 12:
            path = build_file_path(extra_data_folder, pundit_file_name);
            break;
        default:
            path = build_file_path(extra_data_folder, pundit_file_name);
            break;
        }
        strcpy(path_buffer_2, path);
        file = open_file(path_buffer_2, text_read_mode);
        if (file == 0) {
            if (language != 0 && language != 1) {
                return self;
            }
            strcpy(path_buffer_2, build_file_path(extra_data_folder, load_pundit_lists_text_10));
            file = open_file(path_buffer_2, text_read_mode);
            if (file == 0) {
                return self;
            }
        }
        if (self->read_pundit_line(file, text) != 0) {
            do {
            } while (self->read_pundit_line(file, text) != 0);
        }
        close_file((s32)file);
        if (here::fn_00945a60((u32)command_line_options, (u32)load_pundit_lists_text_11) != 0) {
            out_file = open_file(load_pundit_lists_text_12, load_pundit_lists_text_13);
            if (out_file != 0) {
                print_to_file((s32)out_file, load_pundit_lists_text_14);
                self->local_pundits->current_node = self->local_pundits->head_node;
                for (s32 i = 0; i < self->local_pundits->item_count; i++) {
                    pundit = (Pundit *)self->local_pundits->next_item();
                    if (pundit == 0) {
                        break;
                    }
                    s32 city = pundit->city_id;
                    if (city != -1 && (nation = pundit->nation_id, nation != -1)) {
                        print_to_text(text_buffer, load_pundit_lists_text_15, pundit->field_d3, pundit->pundit_type, pundit->field_0, (s32)pundit + 2, (s32)&((Row56 *)cities_3)[city] + 4, (s32)nations[nation].name);
                    } else {
                        if (pundit->city_id != -1) {
                            print_to_text(text_buffer, load_pundit_lists_text_16, pundit->field_d3, pundit->pundit_type, pundit->field_0, (s32)pundit + 2, (s32)&((Row56 *)cities_3)[city] + 4);
                        } else {
                            print_to_text(text_buffer, load_pundit_lists_text_17, pundit->field_d3, pundit->pundit_type, pundit->field_0, (s32)pundit + 2);
                        }
                    }
                    print_to_file((s32)out_file, text_buffer);
                }
                self->national_pundits->current_node = self->national_pundits->head_node;
                for (s32 j = 0; j < self->national_pundits->item_count; j++) {
                    other_pundit = (Pundit *)self->national_pundits->next_item();
                    if (other_pundit == 0) {
                        break;
                    }
                    s32 other_city = other_pundit->city_id;
                    if (other_city != -1 && (other_nation = other_pundit->nation_id) != -1) {
                        print_to_text(text_buffer, load_pundit_lists_text_18, other_pundit->field_d3, other_pundit->pundit_type, other_pundit->field_0, (s32)other_pundit + 2, (s32)&((Row56 *)cities_3)[other_city] + 4, (s32)nations[other_nation].name);
                    } else if ((pundit_nation = other_pundit->nation_id) != -1) {
                        print_to_text(text_buffer, load_pundit_lists_text_19, other_pundit->field_d3, other_pundit->pundit_type, other_pundit->field_0, (s32)other_pundit + 2, (s32)nations[pundit_nation].name);
                    } else if (other_city != -1) {
                        print_to_text(text_buffer, load_pundit_lists_text_20, other_pundit->field_d3, other_pundit->pundit_type, other_pundit->field_0, (s32)other_pundit + 2, (s32)&((Row56 *)cities_3)[other_city] + 4);
                    } else {
                        print_to_text(text_buffer, load_pundit_lists_text_21, other_pundit->field_d3, other_pundit->pundit_type, other_pundit->field_0, (s32)other_pundit + 2);
                    }
                    print_to_file((s32)out_file, text_buffer);
                }
                print_to_file((s32)out_file, load_pundit_lists_text_22);
                close_file((s32)out_file);
            }
        }
    }
    return self;
}

// fn_007da690 exact
namespace here {
    void fn_00944c94(s32) throw();
}
struct T {
    void delete_all_items();  // fn_0068d040
};
inline void destroy(T *list)
{
    if (list != 0) {
        list->delete_all_items();
        delete_object((s32)list);
    }
}

void Printouts::free_pundit_lists()
{
    if (this->national_pundits != 0) {
        destroy((T *)this->national_pundits);
        this->national_pundits = 0;
    }
    if (this->local_pundits != 0) {
        destroy((T *)this->local_pundits);
        this->local_pundits = 0;
    }
}

// fn_007da6e0 plays alone
#include "game.h"
#pragma pack(1)
namespace here {
    s32 fn_00946fa0(s32, s32, s32) throw();
}
struct T {
    s8 fn_007daa70(s32);
};

u8 Printouts::read_pundit_line(char *file, char *line)
{
    struct Frame {
        u8 unused[6];
        s16 value;
        char out[100];
        char out_2[100];
        char out_3[100];
        char text[212];
        char out_4[100];
        char text_2[100];
    } frame;
    s32 is_local;
    s8 gender;
    s32 nation_index;
    s32 city_id;
    City *club_city;
    Stadium *ground;
    s32 club_index;
    s16 next_id;
    s16 id;
    s8 type;
    char *nation_name;
    Nation *nation;
    char *quoted_field_rb_argentina;
    char *short_name;
    Club *club;
    char *city;
    char *city_name;
    char *next;
    char *rest;
    if (read_text_line(file, line) == 0) {
        return 0;
    }
    rest = read_quoted_field_rb_argentina(line, (u32)frame.out_2);
    if ((u32)frame.out_2 == 0) {
        return 0;
    }
    if (fn_00946fd8(frame.out_2, read_player_config_line_text_14, &frame.value) == 0) {
        return 0;
    }
    next = read_quoted_field_rb_argentina(rest, (u32)frame.out_2);
    fn_009466d0(frame.text_2, frame.out_2, 100);
    frame.text_2[99] = 0;
    quoted_field_rb_argentina = read_quoted_field_rb_argentina(next, (u32)frame.out_4);
    if ((u32)frame.out_4 == 0) {
        return 0;
    }
    type = ((T *)this)->fn_007daa70((u32)frame.out_4);
    switch (type) {
    default:
        is_local = 0;
        city_id = -1;
        break;
    case 2:
    case 4:
        is_local = 1;
        quoted_field_rb_argentina = read_quoted_field_rb_argentina(quoted_field_rb_argentina, (u32)frame.out);
        if ((u32)frame.out != 0 && frame.out[0] != 0) {
            city_name = cities_3;
            city = city_name;
            for (city_id = 0; city_id < city_count; city_id = city_id + 1, city = city + 56) {
                if (city + 4 != 0 && city[4] != 0 && here::fn_00946fa0((s32)(city + 4), (u32)frame.out, 26) == 0) {
                    if (city_id == -1) {
                        break;
                    }
                    goto go_on;
                }
            }
            club = clubs;
            club_index = 0;
            if (club_count > 0) {
                short_name = club->short_name;
                do {
                    if ((short_name != (char *)52 && short_name[-52] != 0 && here::fn_00946fa0((s32)(short_name - 52), (u32)frame.out, 26) == 0)
                        || (short_name != 0 && *short_name != 0 && here::fn_00946fa0((s32)short_name, (u32)frame.out, 26) == 0)) {
                        break;
                    }
                    club_index++;
                    short_name += 581;
                } while (club_index < club_count);
                if (club_index >= club_count) {
                    return 1;
                }
                if (club_index != -1) {
                    ground = clubs[club_index].stadium;
                    if (ground != 0) {
                        club_city = ground->city;
                        if (club_city != 0) {
                            city_id = club_city->id;
                            if (city_id == -1) {
                                return 1;
                            }
                        } else {
                            return 1;
                        }
                    } else {
                        return 1;
                    }
                } else {
                    return 1;
                }
            } else {
                return 1;
            }
        go_on:;
            break;
        }
        return 1;
    }
    read_quoted_field_rb_argentina(quoted_field_rb_argentina, (u32)frame.out_3);
    if ((u32)frame.out_3 != 0 && frame.out_3[0] != 0) {
        nation = nations;
        nation_index = 0;
        if (nation_count > 0) {
            nation_name = nation->short_name;
            do {
                if ((nation_name != (char *)52 && nation_name[-52] != 0 && here::fn_00946fa0((s32)(nation_name - 52), (u32)frame.out_3, 26) == 0)
                    || (nation_name != 0 && *nation_name != 0 && here::fn_00946fa0((s32)nation_name, (u32)frame.out_3, 26) == 0)) {
                    break;
                }
                nation_index++;
                nation_name += 290;
            } while (nation_index < nation_count);
            if (nation_index >= nation_count || nation_index == -1) {
                nation_index = ENGLAND;
            }
        } else {
            nation_index = ENGLAND;
        }
    } else {
        nation_index = ENGLAND;
    }
    fn_009466d0(&frame.text[2], frame.text_2, 100);
    gender = *(s8 *)&frame.value;
    frame.text[202] = type;
    id = this->next_pundit_id;
    *(s16 *)frame.text = id;
    next_id = id + 1;
    frame.text[101] = 0;
    this->next_pundit_id = next_id;
    *(s32 *)&frame.text[203] = city_id;
    *(s32 *)&frame.text[207] = nation_index;
    frame.text[211] = gender;
    if ((s8)is_local != 0) {
        this->local_pundits->append_item((u32)frame.text, 212);
        return 1;
    }
    this->national_pundits->append_item((u32)frame.text, 212);
    return 1;
}
