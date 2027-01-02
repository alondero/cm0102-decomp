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
    s8 get_club_squad_number(s32, s32);  // fn_0085a760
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
    if (is_national_team(club) == 0 && *(s32 *)(nation_data + 23) != 0) {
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
    print_end_date.copy_date((Date *)((Date *)&o_frame_3a)->init_year_day(*(s16 *)&print_start_date, (s16)(print_year + 1)));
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
                if (squad_numbers->has_numbered_squad(club, other_division) != 0 && ((T *)squad_numbers)->get_club_squad_number((s32)person, (s32)club) != 0) {
                    print_to_text(frame.out, number_format, abs(((T *)squad_numbers)->get_club_squad_number((s32)person, (s32)club)));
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
                print_to_text(frame.out, number_format, *(s8 *)&person->age);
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
        screens.send_start_print_packet(140);
        if (read_file_line(print_line, 200, read_file_2) != 0) {
            do {
                if (print_line[0] != 0 && *(s8 *)((u32)byte_before_print_line + strlen(print_line)) == 10) {
                    *(s8 *)((u32)byte_before_print_line + strlen(print_line)) = 0;
                }
                if (strcmp(print_line, single_space_text) == 0) {
                    screens.send_blank_print_line_packet();
                } else {
                    screens.send_caption_packet(print_line);
                }
            } while (read_file_line(print_line, 200, read_file_2) != 0);
        }
        screens.send_print_lines_packet();
        screens.send_free_print_lines_packet();
        close_file((s32)read_file_2);
    }
    if (file_name == 0) {
        delete_file_at_path(print_file_path);
    }
    return result;
    return result;
}

// fn_007d5280 plays
struct T {
    s8 get_club_squad_number(s32, s32);  // fn_0085a760
};
extern "C" s32 abs(s32);
namespace here {
    void format_club_season(s32, s32, s32, s32);  // fn_00669630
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
    s8 scope = is_national_team(club) != 0 ? 5 : 6;
    here::format_club_season(print_year, (s32)club, (u32)out_text, 200);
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
            if (squad_numbers->has_numbered_squad(club, 0) != 0 && ((T *)squad_numbers)->get_club_squad_number((s32)person, (s32)club) != 0) {
                print_to_text(out_text, number_format, abs(((T *)squad_numbers)->get_club_squad_number((s32)person, (s32)club)));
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
    void format_club_season(s32, s32, s32, s32);  // fn_00669630
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}
void before() {}

u32 print_club_transfers(Club *club, u32 value, s32 file)
{
    struct Frame {
        u8 unused[4];
        s32 transfer_list;
        char transfer_count_block[8];
        u8 unused_2[12];
        char out[200];
        u8 unused_3[2060];
    } frame;
    u32 cash[2];
    s32 list_to_free;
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
    char *other_club_text;
    u32 other_club_length;
    s32 first_club_index;
    s32 second_club_index;
    char *person_name_text_2;
    u32 name_length;
    char *date_text_3;
    u32 date_length;
    Date *date;
    s32 sorted_list;
    s32 j;
    ClubRecords2 *entry_date;
    s32 entry;
    s32 filter_offset;
    s32 last_entry_date;
    s32 last;
    s32 remaining;
    s32 last_entry_step;
    s32 club_id;
    s16 end_year;
    s32 end_month;
    s32 start_year;
    frame.transfer_list = 0;
    if (is_national_team(club) != 0) {
        return 0;
    }
    *(s16 *)&frame.transfer_count_block[4] = print_year;
    end_year = print_end_year;
    end_month = ((T *)&print_end_date)->month_index();
    start_year = *(s32 *)&frame.transfer_count_block[4];
    all_transfers->get_past_transfers(((T *)&print_start_date)->month_index(), start_year, end_month, end_year, (u32)&frame.transfer_list, (u32)frame.transfer_count_block);
    j = 0;
    if (*(s32 *)frame.transfer_count_block > 0) {
        filter_offset = 0;
        do {
            entry = filter_offset + frame.transfer_list;
            club_id = club->id;
            if (*(s32 *)(entry + 16) != club_id && *(s32 *)(entry + 20) != club_id) {
                remaining = *(s32 *)frame.transfer_count_block - 1;
                filter_offset -= 37;
                last_entry_step = frame.transfer_list + remaining;
                *(s32 *)frame.transfer_count_block = remaining;
                last = remaining * 36 + last_entry_step;
                j--;
                last_entry_date = last + 29;
                *(s32 *)entry = *(s32 *)last;
                *(s32 *)(entry + 4) = *(s32 *)(last_entry_date - 25);
                *(s32 *)(entry + 8) = *(s32 *)(last_entry_date - 21);
                *(s32 *)(entry + 12) = *(s32 *)(last_entry_date - 17);
                *(s32 *)(entry + 16) = *(s32 *)(last_entry_date - 13);
                *(s32 *)(entry + 20) = *(s32 *)(last_entry_date - 9);
                *(s32 *)(entry + 24) = *(s32 *)(last_entry_date - 5);
                entry_date = (ClubRecords2 *)(entry + 29);
                *(s8 *)(entry + 28) = *(s8 *)(last_entry_date - 1);
                Date unused_4 = entry_date->copy_date((Date *)last_entry_date);
            }
            j++;
            filter_offset += 37;
        } while (j < *(s32 *)frame.transfer_count_block);
        sorted_list = frame.transfer_list;
    } else {
        sorted_list = frame.transfer_list;
    }
    if (*(s32 *)frame.transfer_count_block != 0) {
        here::sort_array(sorted_list, *(s32 *)frame.transfer_count_block, 37, (u32)compare_transfer_dates);
    }
    here::format_club_season(print_year, (s32)club, (u32)frame.out, 200);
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
        if (*(s32 *)frame.transfer_count_block > 0) {
            offset = 0;
            *(s32 *)&frame.transfer_count_block[4] = 0;
            i = 0;
            for (; i < *(s32 *)frame.transfer_count_block; i++, offset = *(s32 *)&frame.transfer_count_block[4] += 37) {
                transfer = offset + frame.transfer_list;
                if ((s8)direction == 1) {
                    if (*(s32 *)(transfer + 16) != club->id) {
                        continue;
                    }
                } else if ((s8)direction == 2 && *(s32 *)(transfer + 20) != club->id) {
                    continue;
                }
                date = (Date *)(transfer + 29);
                print_line[0] = 0;
                date->format_short_numeric_date(frame.out, 200, 255);
                if ((u32)frame.out == 0) {
                    REPORT_ERROR(printouts_source, 1600);
                    date_text_3 = 0;
                } else {
                    date_length = strlen(frame.out);
                    if (date_length < 8) {
                        do {
                            *(s8 *)((u32)frame.out + date_length) = 32;
                            date_length++;
                            *(s8 *)((u32)frame.out + date_length) = 0;
                        } while (date_length < 8);
                        date_text_3 = frame.out;
                    } else {
                        *(s8 *)((u8 *)(u8 (*)[200])(s32)frame.out + 8) = 0;
                        date_text_3 = frame.out;
                    }
                }
                strcat(print_line, date_text_3);
                strcat(print_line, dashed_separator_line);
                format_name_by_indexes((Club *)*(s32 *)(transfer + 4), (Club *)*(s32 *)(transfer + 8), (char *)*(s32 *)(transfer + 12), frame.out, 200, 1, *(s32 *)transfer);
                if ((u32)frame.out == 0) {
                    REPORT_ERROR(printouts_source, 1600);
                    person_name_text_2 = 0;
                } else {
                    name_length = strlen(frame.out);
                    if (name_length < 25) {
                        do {
                            *(s8 *)((u32)frame.out + name_length) = 32;
                            name_length++;
                            *(s8 *)((u32)frame.out + name_length) = 0;
                        } while (name_length < 25);
                        person_name_text_2 = frame.out;
                    } else {
                        *(s8 *)((u8 *)(u8 (*)[200])(s32)frame.out + 25) = 0;
                        person_name_text_2 = frame.out;
                    }
                }
                strcat(print_line, person_name_text_2);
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
                    other_club_text = 0;
                } else {
                    other_club_length = strlen(frame.out);
                    if (other_club_length < 25) {
                        do {
                            *(s8 *)((u32)frame.out + other_club_length) = 32;
                            other_club_length++;
                            *(s8 *)((u32)frame.out + other_club_length) = 0;
                        } while (other_club_length < 25);
                        other_club_text = frame.out;
                    } else {
                        *(s8 *)((u8 *)(u8 (*)[200])(s32)frame.out + 25) = 0;
                        other_club_text = frame.out;
                    }
                }
                strcat(print_line, other_club_text);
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
    list_to_free = frame.transfer_list;
    if (list_to_free != 0) {
        free_memory(list_to_free);
    }
    print_to_file(file, line_break);
    print_to_file(file, line_break);
    print_to_file(file, print_line_format, single_space_text);
    return 1;
}

// fn_007d69f0 plays
struct RowsObject { u8 body[0x625]; RowsObject(); ~RowsObject(); };  // fn_00453c30_00453c10
extern "C" void __stdcall destroy_object_array(s32, s32, s32, s32);  // fn_009462bb
extern "C" s32 *memset(s32 *, s32, u32);
struct New0 { u8 gap[0x11f]; RowsObject items[2]; u8 rest[0x11]; New0() {} };
#pragma pack(1)
namespace here {
    void destroy_rows();  // fn_00453c10
    void format_club_season(s32, s32, s32, s32);  // fn_00669630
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
    MatchReportSheet *match_record;
    MatchFixture *fixture;
    char *line_ending;
    char *blank_attendance;
    u32 blank_attendance_length;
    s16 event_index;
    s16 padding_length;
    s32 match_columns_length;
    s16 scorers_fit_length;
    char *copy_source;
    char *copy_target;
    s8 penalty_count;
    s8 goal_count;
    s8 event_side;
    s32 event_offset;
    s32 goal_events_left;
    s32 *goal_listed_cursor;
    s8 goal_event_type;
    s8 *goal_event_cursor;
    s8 club_side;
    s8 club_side_copy;
    GlyphHinter *record_home_club_id;
    GlyphHinter *club_id;
    s8 own_goal_count;
    s8 own_goal_side;
    s32 own_goal_events_left;
    s32 *own_goal_listed_cursor;
    s8 *own_goal_event_cursor;
    s8 event_type;
    s32 attendance_text_size;
    char *padded_attendance;
    char *attendance_column;
    u32 attendance_length;
    Club *match_record_index;
    char *padded_score;
    u32 match_score_length;
    s8 match_home_goals;
    s8 later_home_goals;
    char *padded_title;
    u32 title_length;
    char *padded_venue;
    u32 venue_length;
    s8 venue;
    char *padded_nation_code;
    u32 nation_code_length;
    Nation *nation;
    Club *opponent;
    char *padded_opponent_name;
    u32 opponent_name_length;
    char *padded_date;
    u32 date_length;
    Date *match_date;
    List list;
    fixture_manager->collect_club_fixtures(*(s16 *)&print_start_date, print_year, *(s16 *)&print_end_date, print_end_year, club->id, (LinkedList *)&list, -1, -2, (s8)(competitive_only == 0));
    here::format_club_season(print_year, (s32)club, (u32)frame.out, 200);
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
    match_record = (MatchReportSheet *)new New0;
    if (match_record == 0) {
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
                    match_date = &o_frame_d8;
                    match_date->format_short_numeric_date(frame.out, 200, 255);
                }
                if ((u32)frame.out != 0) {
                    date_length = strlen(frame.out);
                    if (date_length < 8) {
                        do {
                            *(s8 *)((u32)frame.out + date_length) = 32;
                            date_length++;
                            *(s8 *)((u32)frame.out + date_length) = 0;
                        } while (date_length < 8);
                        padded_date = frame.out;
                    } else {
                        *(s8 *)((u8 *)(u8 (*)[200])(s32)frame.out + 8) = 0;
                        padded_date = frame.out;
                    }
                } else {
                    padded_date = 0;
                    REPORT_ERROR(printouts_source, 1600);
                }
                strcat(print_line, padded_date);
                strcat(print_line, dashed_separator_line);
                opponent = fixture->home_club;
                if (club == opponent) {
                    opponent = fixture->away_club;
                }
                strcpy(frame.out, opponent->short_name);
                if ((u32)frame.out != 0) {
                    opponent_name_length = strlen(frame.out);
                    if (opponent_name_length < 20) {
                        do {
                            *(s8 *)((u32)frame.out + opponent_name_length) = 32;
                            opponent_name_length++;
                            *(s8 *)((u32)frame.out + opponent_name_length) = 0;
                        } while (opponent_name_length < 20);
                        padded_opponent_name = frame.out;
                    } else {
                        *(s8 *)((u8 *)(u8 (*)[200])(s32)frame.out + 20) = 0;
                        padded_opponent_name = frame.out;
                    }
                } else {
                    padded_opponent_name = 0;
                    REPORT_ERROR(printouts_source, 1600);
                }
                strcat(print_line, padded_opponent_name);
                strcat(print_line, dashed_separator_line);
                if (is_national_team(club) == 0) {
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
                    nation_code_length = strlen(frame.out);
                    if (nation_code_length < 3) {
                        do {
                            *(s8 *)((u32)frame.out + nation_code_length) = 32;
                            nation_code_length++;
                            *(s8 *)((u32)frame.out + nation_code_length) = 0;
                        } while (nation_code_length < 3);
                        padded_nation_code = frame.out;
                    } else {
                        *(s8 *)((u8 *)(u8 (*)[200])(s32)frame.out + 3) = 0;
                        padded_nation_code = frame.out;
                    }
                } else {
                    padded_nation_code = 0;
                    REPORT_ERROR(printouts_source, 1600);
                }
                strcat(print_line, padded_nation_code);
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
                    venue_length = strlen(frame.out);
                    if (venue_length < 3) {
                        do {
                            *(s8 *)((u32)frame.out + venue_length) = 32;
                            venue_length++;
                            *(s8 *)((u32)frame.out + venue_length) = 0;
                        } while (venue_length < 3);
                        padded_venue = frame.out;
                    } else {
                        *(s8 *)((u8 *)(u8 (*)[200])(s32)frame.out + 3) = 0;
                        padded_venue = frame.out;
                    }
                } else {
                    padded_venue = 0;
                    REPORT_ERROR(printouts_source, 1600);
                }
                strcat(print_line, padded_venue);
                strcat(print_line, dashed_separator_line);
                format_match_title(fixture, 3, frame.out, 200);
                if ((u32)frame.out != 0) {
                    title_length = strlen(frame.out);
                    if (title_length < 30) {
                        do {
                            *(s8 *)((u32)frame.out + title_length) = 32;
                            title_length++;
                            *(s8 *)((u32)frame.out + title_length) = 0;
                        } while (title_length < 30);
                        padded_title = frame.out;
                    } else {
                        *(s8 *)((u8 *)(u8 (*)[200])(s32)frame.out + 30) = 0;
                        padded_title = frame.out;
                    }
                } else {
                    padded_title = 0;
                    REPORT_ERROR(printouts_source, 1600);
                }
                strcat(print_line, padded_title);
                strcat(print_line, dashed_separator_line);
                later_home_goals = fixture->home_extra_time_goals;
                if (later_home_goals != -1 && club == fixture->home_club) {
                    format_text(frame.out, match_score_format, later_home_goals, fixture->away_extra_time_goals);
                } else if (later_home_goals != -1) {
                    format_text(frame.out, match_score_format, fixture->away_extra_time_goals, later_home_goals);
                } else {
                    match_home_goals = fixture->home_goals;
                    if (match_home_goals == -2) {
                        format_text(frame.out, club_fixtures_text_7, empty_text);
                    } else if (match_home_goals != -1 && club == fixture->home_club) {
                        format_text(frame.out, match_score_format, match_home_goals, fixture->away_goals);
                    } else if (match_home_goals != -1) {
                        format_text(frame.out, match_score_format, fixture->away_goals, match_home_goals);
                    } else {
                        strcpy(frame.out, triple_dash_text);
                    }
                }
                if ((u32)frame.out != 0) {
                    match_score_length = strlen(frame.out);
                    if (match_score_length < 5) {
                        do {
                            *(s8 *)((u32)frame.out + match_score_length) = 32;
                            match_score_length++;
                            *(s8 *)((u32)frame.out + match_score_length) = 0;
                        } while (match_score_length < 5);
                        padded_score = frame.out;
                    } else {
                        *(s8 *)((u8 *)(u8 (*)[200])(s32)frame.out + 5) = 0;
                        padded_score = frame.out;
                    }
                } else {
                    padded_score = 0;
                    REPORT_ERROR(printouts_source, 1600);
                }
                strcat(print_line, padded_score);
                strcat(print_line, dashed_separator_line);
                if (fixture->home_goals > -1) {
                    match_record_index = fixture->match_record_index;
                    if ((s32)match_record_index > -1 && match_stats->matches_index_entry((s32)match_record_index, fixture->record_home_club, fixture->record_away_club, fixture->match_day, fixture->match_year) != 0 && match_stats->read_match_stats_record(fixture->match_record_index, match_record) != 0) {
                        print_to_text(frame.out, long_number_format, match_record->attendance);
                        if ((u32)frame.out != 0) {
                            attendance_length = strlen(frame.out);
                            if (attendance_length < 6) {
                                do {
                                    *(s8 *)((u32)frame.out + attendance_length) = 32;
                                    attendance_length++;
                                    *(s8 *)((u32)frame.out + attendance_length) = 0;
                                } while (attendance_length < 6);
                                padded_attendance = frame.out;
                            } else {
                                *(s8 *)((u8 *)(u8 (*)[200])(s32)frame.out + 6) = 0;
                                padded_attendance = frame.out;
                            }
                        } else {
                            padded_attendance = 0;
                            REPORT_ERROR(printouts_source, 1600);
                        }
                        scorers_fit_length = 0;
                        attendance_text_size = strlen(padded_attendance) + 1;
                        attendance_column = padded_attendance;
                        *(s8 *)(u8 (*)[256])(s32)frame.text = 0;
                        strcat(print_line, attendance_column);
                        strcat(print_line, dashed_separator_line);
                        match_columns_length = strlen(print_line);
                        club_id = (GlyphHinter *)club->id;
                        record_home_club_id = match_record->home_club_id;
                        club_side = club_id != record_home_club_id;
                        event_index = 0;
                        club_side_copy = club_id != record_home_club_id;
                        memset((s32 *)frame.text_2, 0, 200);
                        while (1) {
                            event_offset = event_index * 4;
                            event_side = *(s8 *)(event_offset + (s32)match_record + 87);
                            if (event_side != -1) {
                                if (*(s32 *)((u32)frame.text_2 + event_offset) == 0) {
                                    event_type = *(s8 *)(event_offset + (s32)match_record + 89);
                                    if (event_type != 1 && event_type != 3) {
                                        if (event_type == 2 && event_side == -club_side + 1) {
                                            own_goal_count = 0;
                                            own_goal_event_cursor = (s8 *)((s32)match_record + 89);
                                            own_goal_listed_cursor = (s32 *)frame.text_2;
                                            own_goal_side = event_side;
                                            for (own_goal_events_left = 50; own_goal_events_left != 0; own_goal_events_left--) {
                                                if (own_goal_event_cursor[-2] == own_goal_side) {
                                                    if (own_goal_event_cursor[-1] == *(s8 *)(event_offset + (s32)match_record + 88) && *own_goal_event_cursor == 2) {
                                                        own_goal_count++;
                                                        *own_goal_listed_cursor = 1;
                                                    }
                                                    own_goal_side = event_side;
                                                }
                                                own_goal_event_cursor += 4;
                                                own_goal_listed_cursor++;
                                            }
                                            format_team_player_name(match_record, *(s8 *)(event_offset + (s32)match_record + 88), own_goal_side, frame.arguments, 200, 0, 0, 2);
                                            if (own_goal_count == 1) {
                                                format_text(frame.out, club_fixtures_text_8, frame.arguments);
                                            } else if (own_goal_count > 1) {
                                                format_text(frame.out, club_fixtures_text_9, frame.arguments, own_goal_count);
                                            } else {
                                                strcpy(frame.out, player_placeholder_text);
                                            }
                                            if (*(s8 *)(u8 (*)[256])(s32)frame.text != 0) {
                                                strcat(frame.text, club_fixtures_text_10);
                                            }
                                            strcat(frame.text, frame.out);
                                            if (strlen(frame.text) > 50) {
                                                *(s8 *)((u32)frame.text + scorers_fit_length) = 0;
                                                strcat(print_line, frame.text);
                                                print_to_file((s32)file, print_line);
                                                print_to_file((s32)file, line_break);
                                                padding_length = 0;
                                                if ((s16)match_columns_length > 0) {
                                                    padding_length = match_columns_length;
                                                    memset((s32 *)print_line, 32, padding_length);
                                                }
                                            } else {
                                                scorers_fit_length = strlen(frame.text);
                                                event_index++;
                                                if (event_index >= 50) {
                                                    break;
                                                }
                                                club_side = club_side_copy;
                                                continue;
                                            }
                                        } else {
                                            event_index++;
                                            if (event_index >= 50) {
                                                break;
                                            }
                                            club_side = club_side_copy;
                                            continue;
                                        }
                                    } else if (event_side == club_side) {
                                        penalty_count = 0;
                                        goal_count = 0;
                                        goal_event_cursor = (s8 *)((s32)match_record + 89);
                                        goal_listed_cursor = (s32 *)frame.text_2;
                                        for (goal_events_left = 50; goal_events_left != 0; goal_events_left--) {
                                            if (goal_event_cursor[-2] == event_side && goal_event_cursor[-1] == *(s8 *)(event_offset + (s32)match_record + 88)) {
                                                goal_event_type = *goal_event_cursor;
                                                if (goal_event_type == 1 || goal_event_type == 3) {
                                                    goal_count++;
                                                    if (goal_event_type == 3) {
                                                        penalty_count++;
                                                    }
                                                    *goal_listed_cursor = 1;
                                                }
                                            }
                                            goal_event_cursor += 4;
                                            goal_listed_cursor++;
                                        }
                                        format_team_player_name(match_record, *(s8 *)(event_offset + (s32)match_record + 88), event_side, frame.arguments, 200, 0, 0, 2);
                                        if (goal_count == 1) {
                                            if (penalty_count == 0) {
                                                copy_source = frame.arguments;
                                                copy_target = frame.out;
                                                goto go_on_5;
                                            }
                                            if (penalty_count == 1) {
                                                format_text(frame.out, club_fixtures_text_11, frame.arguments);
                                                goto go_on_6;
                                            }
                                        } else if (goal_count >= 2) {
                                            if (penalty_count == 0) {
                                                format_text(frame.out, club_fixtures_text_12, frame.arguments, goal_count);
                                            } else if (penalty_count == 1) {
                                                format_text(frame.out, club_fixtures_text_13, frame.arguments, goal_count);
                                            } else if (penalty_count == goal_count) {
                                                format_text(frame.out, club_fixtures_text_14, frame.arguments, goal_count);
                                            } else if (penalty_count >= 2) {
                                                format_text(frame.out, club_fixtures_text_15, frame.arguments, goal_count, penalty_count);
                                            } else {
                                                goto go_on_4;
                                            }
                                            goto go_on_6;
                                        }
                                        go_on_4:;
                                        copy_source = player_placeholder_text;
                                        copy_target = frame.out;
                                        go_on_5:;
                                        strcpy(copy_target, copy_source);
                                        go_on_6:;
                                        if (*(s8 *)(u8 (*)[256])(s32)frame.text != 0) {
                                            strcat(frame.text, club_fixtures_text_10);
                                        }
                                        strcat(frame.text, frame.out);
                                        if (strlen(frame.text) > 50) {
                                            *(s8 *)((u32)frame.text + scorers_fit_length) = 0;
                                            strcat(print_line, frame.text);
                                            print_to_file((s32)file, print_line);
                                            print_to_file((s32)file, line_break);
                                            padding_length = 0;
                                            if (!((s16)match_columns_length <= 0)) {
                                                padding_length = match_columns_length;
                                                memset((s32 *)print_line, 32, padding_length);
                                            }
                                        } else {
                                            scorers_fit_length = strlen(frame.text);
                                            event_index++;
                                            if (event_index >= 50) {
                                                break;
                                            }
                                            club_side = club_side_copy;
                                            continue;
                                        }
                                    } else {
                                        event_index++;
                                        if (event_index >= 50) {
                                            break;
                                        }
                                        club_side = club_side_copy;
                                        continue;
                                    }
                                    *(s8 *)((u32)print_line + padding_length) = 0;
                                    strcpy(frame.text, frame.out);
                                    scorers_fit_length = strlen(frame.text);
                                }
                                event_index++;
                                if (event_index >= 50) {
                                    break;
                                }
                                club_side = club_side_copy;
                            } else {
                                break;
                            }
                        }
                        line_ending = frame.text;
                        goto go_on_10;
                    }
                }
                strcpy(frame.out, competition_table_view_text_14);
                if ((u32)frame.out != 0) {
                    blank_attendance_length = strlen(frame.out);
                    if (blank_attendance_length < 6) {
                        do {
                            *(s8 *)((u32)frame.out + blank_attendance_length) = 32;
                            blank_attendance_length++;
                            *(s8 *)((u32)frame.out + blank_attendance_length) = 0;
                        } while (blank_attendance_length < 6);
                        blank_attendance = frame.out;
                    } else {
                        *(s8 *)((u8 *)(u8 (*)[200])(s32)frame.out + 6) = 0;
                        blank_attendance = frame.out;
                    }
                } else {
                    blank_attendance = 0;
                    REPORT_ERROR(printouts_source, 1600);
                }
                strcat(print_line, blank_attendance);
                line_ending = dashed_separator_line;
                go_on_10:;
                strcat(print_line, line_ending);
                print_to_file((s32)file, print_line);
                print_to_file((s32)file, line_break);
                fixture = (MatchFixture *)((LinkedList *)&list)->next_item();
            } while (fixture != 0);
        }
        destroy_object_array((s32)&match_record->home_goals, 1573, 2, (u32)here::destroy_rows);
        delete_object((s32)match_record);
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
                    ((T *)&print_start_date)->copy_date((u32)frame.text_2, ((Date *)frame.text)->init_year_day(season_start, (s16)(*(s32 *)frame.text - 1)));
                }
            } else {
                *(s16 *)frame.text = game_year;
                {
                    ((T *)&print_start_date)->copy_date((u32)frame.text, ((Date *)season_date)->init_year_day(season_start, *(s32 *)frame.text));
                }
            }
        } else {
            *(s16 *)frame.text = game_year;
            {
                ((T *)&print_start_date)->copy_date((u32)frame.text, ((Date *)season_date)->init_year_day(0, *(s32 *)frame.text));
            }
        }
        {
            ((T *)&print_end_date)->copy_date((u32)frame.text, ((Date *)season_date)->init_year_day(*(s16 *)&print_start_date, (s16)(print_year + 1)));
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
        screens.send_start_print_packet(140);
        if (read_file_line(print_line, 200, read_file_2) != 0) {
            do {
                if (print_line[0] != 0 && *(s8 *)((u32)byte_before_print_line + strlen(print_line)) == 10) {
                    *(s8 *)((u32)byte_before_print_line + strlen(print_line)) = 0;
                }
                if (strcmp(print_line, single_space_text) == 0) {
                    screens.send_blank_print_line_packet();
                } else {
                    screens.send_caption_packet(print_line);
                }
            } while (read_file_line(print_line, 200, read_file_2) != 0);
        }
        screens.send_print_lines_packet();
        screens.send_free_print_lines_packet();
        close_file((s32)read_file_2);
    }
    if (file_name == 0) {
        delete_file_at_path(print_file_path);
    }
    return *(s32 *)frame.text;
}

// fn_007d8120 plays
struct Bits0_1 {
    u8 field : 1;
};
struct Words2 {
    u32 at[2];
};
#pragma pack(1)
namespace here {
    void format_competition_season(s32, s32, s32, s32);  // fn_006697c0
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
    s32 table_stage;
    s8 next_stage_byte;
    s32 table_stage_byte;
    League *table;
    s8 row;
    char *points_column;
    s32 value_2;
    u32 points_length;
    TeamEntry *entry;
    char *away_against_column;
    u32 away_against_length;
    char *away_for_column;
    u32 away_for_length;
    char *away_losses_column;
    u32 away_losses_length;
    char *away_draws_column;
    u32 away_draws_length;
    char *away_wins_column;
    u32 away_wins_length;
    char *home_against_column;
    u32 home_against_length;
    char *home_for_column;
    u32 home_for_length;
    char *home_losses_column;
    u32 home_losses_length;
    char *home_draws_column;
    u32 home_draws_length;
    char *home_wins_column;
    u32 home_wins_length;
    char *played_column;
    u32 played_length;
    char *nation_column;
    u32 nation_length;
    Nation *club_nation;
    Club *team_club;
    char *club_column;
    u32 club_length;
    char *outcome_column;
    u32 outcome_length;
    s8 outcome_code;
    char *position_column;
    u32 position_length;
    char *ordinal_text;
    s8 bottom_cut;
    s8 position;
    s8 lower_zone_size;
    s8 top_cut;
    s8 second_zone_size;
    s16 draw_year;
    s16 draw_day;
    s16 flags;
    s16 name_id;
    s8 table_count;
    s32 stage;
    s8 next_stage;
    Comp *child;
    comp = (Comp *)*(s32 *)((s32)competition_objects + competition->id * 4);
    if (comp == 0) {
        REPORT_ERROR(printouts_source, 1155);
        return 0;
    }
    next_stage = -1;
    table_count = 0;
    table_count = 0;
    if (comp->last_stage_index >= -1) {
        stage = -1;
        do {
            child = (Comp *)comp->get_stage(stage);
            if (child != 0 && child->stage_kind == 2) {
                table_count++;
            }
            next_stage++;
            stage = next_stage;
        } while (stage <= comp->last_stage_index);
    }
    here::format_competition_season(print_year, (s32)competition, (u32)frame.out, 200);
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
    table_stage_byte = 255;
    if (comp->last_stage_index >= -1) {
        table_stage = -1;
        do {
            table = (League *)comp->get_stage(table_stage);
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
                flags = table->match_rule_flags;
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
                    if (date_earlier((u32)frame.text, ((Date *)frame.text_2)->init_year_day(draw_day, draw_year)) != 0) {
                        format_text(print_line, league_tables_text_6);
                        print_to_file((s32)file, print_line);
                        print_to_file((s32)file, line_break);
                        goto loop_done;
                    }
                }
                table->split_phase = 0;
                table->sort_table(0);
                for (row = 0; row < table->team_count; row++) {
                    top_cut = table->top_zone_places;
                    if (top_cut == 0 && ((Bits0_1 *)&table->table_rule_flags)->field != 0) {
                        position = row;
                        if (row == 1) {
                            goto go_on;
                        }
                    } else {
                        position = row;
                    }
                    if (top_cut <= 0 || position != top_cut) {
                        second_zone_size = table->second_zone_places;
                        if (second_zone_size <= 0 || position != second_zone_size + top_cut) {
                            lower_zone_size = table->lower_zone_places;
                            if (lower_zone_size <= 0 || position != table->team_count - table->relegation_places - lower_zone_size) {
                                bottom_cut = table->relegation_places;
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
                    team_club = entry->club;
                    print_line[0] = 0;
                    ordinal_text = format_ordinal(entry->position + 1, -1);
                    strcpy(frame.out, ordinal_text);
                    if ((u32)frame.out != 0) {
                        position_length = strlen(frame.out);
                        if (position_length < 4) {
                            do {
                                *(s8 *)((u32)frame.out + position_length) = 32;
                                position_length++;
                                *(s8 *)((u32)frame.out + position_length) = 0;
                            } while (position_length < 4);
                            position_column = frame.out;
                        } else {
                            frame.out[4] = 0;
                            position_column = frame.out;
                        }
                    } else {
                        position_column = 0;
                        REPORT_ERROR(printouts_source, 1600);
                    }
                    strcat(print_line, position_column);
                    strcat(print_line, single_space_text);
                    outcome_code = *(s8 *)((s32)entry + 55);
                    if (outcome_code == 5) {
                        format_text(frame.out, league_tables_text_7, empty_text);
                    } else if (outcome_code != 8 && outcome_code != 6 && outcome_code != 7) {
                        if (outcome_code == 0) {
                            format_text(frame.out, competition_table_view_text_9, empty_text);
                        } else if (outcome_code != 1 && outcome_code != 2) {
                            if (outcome_code == 3) {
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
                        outcome_length = strlen(frame.out);
                        if (outcome_length < 2) {
                            do {
                                *(s8 *)((u32)frame.out + outcome_length) = 32;
                                outcome_length++;
                                *(s8 *)((u32)frame.out + outcome_length) = 0;
                            } while (outcome_length < 2);
                            outcome_column = frame.out;
                        } else {
                            frame.out[2] = 0;
                            outcome_column = frame.out;
                        }
                    } else {
                        outcome_column = 0;
                        REPORT_ERROR(printouts_source, 1600);
                    }
                    strcat(print_line, outcome_column);
                    strcat(print_line, single_space_text);
                    strcpy(frame.out, team_club->short_name);
                    if ((u32)frame.out != 0) {
                        club_length = strlen(frame.out);
                        if (club_length < 25) {
                            do {
                                *(s8 *)((u32)frame.out + club_length) = 32;
                                club_length++;
                                *(s8 *)((u32)frame.out + club_length) = 0;
                            } while (club_length < 25);
                            club_column = frame.out;
                        } else {
                            frame.out[25] = 0;
                            club_column = frame.out;
                        }
                    } else {
                        club_column = 0;
                        REPORT_ERROR(printouts_source, 1600);
                    }
                    strcat(print_line, club_column);
                    strcat(print_line, dashed_separator_line);
                    if (comp->team_tag_kind == 2) {
                        club_nation = team_club->nation;
                        if (club_nation != 0) {
                            strcpy(frame.out, club_nation->code);
                        } else {
                            frame.out[0] = 0;
                        }
                    } else {
                        frame.out[0] = 0;
                    }
                    if ((u32)frame.out != 0) {
                        nation_length = strlen(frame.out);
                        if (nation_length < 3) {
                            do {
                                *(s8 *)((u32)frame.out + nation_length) = 32;
                                nation_length++;
                                *(s8 *)((u32)frame.out + nation_length) = 0;
                            } while (nation_length < 3);
                            value_2 = 0;
                            nation_column = frame.out;
                        } else {
                            frame.out[3] = 0;
                            value_2 = 0;
                            nation_column = frame.out;
                        }
                    } else {
                        value_2 = 0;
                        REPORT_ERROR(printouts_source, 1600);
                        nation_column = 0;
                    }
                    strcat(print_line, nation_column);
                    strcat(print_line, dashed_separator_line);
                    print_to_text(frame.out, number_format, *(s8 *)((s32)entry + 17));
                    if ((u32)frame.out == 0) {
                        REPORT_ERROR(printouts_source, 1600);
                        played_column = 0;
                    } else {
                        played_length = strlen(frame.out);
                        if (played_length < 3) {
                            do {
                                *(s8 *)((u32)frame.out + played_length) = 32;
                                played_length++;
                                *(s8 *)((u32)frame.out + played_length) = 0;
                            } while (played_length < 3);
                            played_column = frame.out;
                        } else {
                            frame.out[3] = 0;
                            played_column = frame.out;
                        }
                    }
                    strcat(print_line, played_column);
                    strcat(print_line, dashed_separator_line);
                    print_to_text(frame.out, number_format, *(s8 *)((s32)entry + 32));
                    if ((u32)frame.out == 0) {
                        REPORT_ERROR(printouts_source, 1600);
                        home_wins_column = 0;
                    } else {
                        home_wins_length = strlen(frame.out);
                        if (home_wins_length < 3) {
                            do {
                                *(s8 *)((u32)frame.out + home_wins_length) = 32;
                                home_wins_length++;
                                *(s8 *)((u32)frame.out + home_wins_length) = 0;
                            } while (home_wins_length < 3);
                            home_wins_column = frame.out;
                        } else {
                            frame.out[3] = 0;
                            home_wins_column = frame.out;
                        }
                    }
                    strcat(print_line, home_wins_column);
                    strcat(print_line, dashed_separator_line);
                    print_to_text(frame.out, number_format, *(s8 *)((s32)entry + 33));
                    if ((u32)frame.out == 0) {
                        REPORT_ERROR(printouts_source, 1600);
                        home_draws_column = 0;
                    } else {
                        home_draws_length = strlen(frame.out);
                        if (home_draws_length < 3) {
                            do {
                                *(s8 *)((u32)frame.out + home_draws_length) = 32;
                                home_draws_length++;
                                *(s8 *)((u32)frame.out + home_draws_length) = 0;
                            } while (home_draws_length < 3);
                            home_draws_column = frame.out;
                        } else {
                            frame.out[3] = 0;
                            home_draws_column = frame.out;
                        }
                    }
                    strcat(print_line, home_draws_column);
                    strcat(print_line, dashed_separator_line);
                    print_to_text(frame.out, number_format, *(s8 *)((s32)entry + 34));
                    if ((u32)frame.out == 0) {
                        REPORT_ERROR(printouts_source, 1600);
                        home_losses_column = 0;
                    } else {
                        home_losses_length = strlen(frame.out);
                        if (home_losses_length < 3) {
                            do {
                                *(s8 *)((u32)frame.out + home_losses_length) = 32;
                                home_losses_length++;
                                *(s8 *)((u32)frame.out + home_losses_length) = 0;
                            } while (home_losses_length < 3);
                            home_losses_column = frame.out;
                        } else {
                            frame.out[3] = 0;
                            home_losses_column = frame.out;
                        }
                    }
                    strcat(print_line, home_losses_column);
                    strcat(print_line, dashed_separator_line);
                    print_to_text(frame.out, number_format, *(s16 *)((s32)entry + 35));
                    if ((u32)frame.out == 0) {
                        REPORT_ERROR(printouts_source, 1600);
                        home_for_column = 0;
                    } else {
                        home_for_length = strlen(frame.out);
                        if (home_for_length < 3) {
                            do {
                                *(s8 *)((u32)frame.out + home_for_length) = 32;
                                home_for_length++;
                                *(s8 *)((u32)frame.out + home_for_length) = 0;
                            } while (home_for_length < 3);
                            home_for_column = frame.out;
                        } else {
                            frame.out[3] = 0;
                            home_for_column = frame.out;
                        }
                    }
                    strcat(print_line, home_for_column);
                    strcat(print_line, dashed_separator_line);
                    print_to_text(frame.out, number_format, *(s16 *)((s32)entry + 37));
                    if ((u32)frame.out == 0) {
                        REPORT_ERROR(printouts_source, 1600);
                        home_against_column = 0;
                    } else {
                        home_against_length = strlen(frame.out);
                        if (home_against_length < 3) {
                            do {
                                *(s8 *)((u32)frame.out + home_against_length) = 32;
                                home_against_length++;
                                *(s8 *)((u32)frame.out + home_against_length) = 0;
                            } while (home_against_length < 3);
                            home_against_column = frame.out;
                        } else {
                            frame.out[3] = 0;
                            home_against_column = frame.out;
                        }
                    }
                    strcat(print_line, home_against_column);
                    strcat(print_line, dashed_separator_line);
                    print_to_text(frame.out, number_format, *(s8 *)((s32)entry + 46));
                    if ((u32)frame.out == 0) {
                        REPORT_ERROR(printouts_source, 1600);
                        away_wins_column = 0;
                    } else {
                        away_wins_length = strlen(frame.out);
                        if (away_wins_length < 3) {
                            do {
                                *(s8 *)((u32)frame.out + away_wins_length) = 32;
                                away_wins_length++;
                                *(s8 *)((u32)frame.out + away_wins_length) = 0;
                            } while (away_wins_length < 3);
                            away_wins_column = frame.out;
                        } else {
                            frame.out[3] = 0;
                            away_wins_column = frame.out;
                        }
                    }
                    strcat(print_line, away_wins_column);
                    strcat(print_line, dashed_separator_line);
                    print_to_text(frame.out, number_format, *(s8 *)((s32)entry + 47));
                    if ((u32)frame.out == 0) {
                        REPORT_ERROR(printouts_source, 1600);
                        away_draws_column = 0;
                    } else {
                        away_draws_length = strlen(frame.out);
                        if (away_draws_length < 3) {
                            do {
                                *(s8 *)((u32)frame.out + away_draws_length) = 32;
                                away_draws_length++;
                                *(s8 *)((u32)frame.out + away_draws_length) = 0;
                            } while (away_draws_length < 3);
                            away_draws_column = frame.out;
                        } else {
                            frame.out[3] = 0;
                            away_draws_column = frame.out;
                        }
                    }
                    strcat(print_line, away_draws_column);
                    strcat(print_line, dashed_separator_line);
                    print_to_text(frame.out, number_format, *(s8 *)((s32)entry + 48));
                    if ((u32)frame.out == 0) {
                        REPORT_ERROR(printouts_source, 1600);
                        away_losses_column = 0;
                    } else {
                        away_losses_length = strlen(frame.out);
                        if (away_losses_length < 3) {
                            do {
                                *(s8 *)((u32)frame.out + away_losses_length) = 32;
                                away_losses_length++;
                                *(s8 *)((u32)frame.out + away_losses_length) = 0;
                            } while (away_losses_length < 3);
                            away_losses_column = frame.out;
                        } else {
                            frame.out[3] = 0;
                            away_losses_column = frame.out;
                        }
                    }
                    strcat(print_line, away_losses_column);
                    strcat(print_line, dashed_separator_line);
                    print_to_text(frame.out, number_format, *(s16 *)((s32)entry + 49));
                    if ((u32)frame.out == 0) {
                        REPORT_ERROR(printouts_source, 1600);
                        away_for_column = 0;
                    } else {
                        away_for_length = strlen(frame.out);
                        if (away_for_length < 3) {
                            do {
                                *(s8 *)((u32)frame.out + away_for_length) = 32;
                                away_for_length++;
                                *(s8 *)((u32)frame.out + away_for_length) = 0;
                            } while (away_for_length < 3);
                            away_for_column = frame.out;
                        } else {
                            frame.out[3] = 0;
                            away_for_column = frame.out;
                        }
                    }
                    strcat(print_line, away_for_column);
                    strcat(print_line, dashed_separator_line);
                    print_to_text(frame.out, number_format, *(s16 *)((s32)entry + 51));
                    if ((u32)frame.out == 0) {
                        REPORT_ERROR(printouts_source, 1600);
                        away_against_column = 0;
                    } else {
                        away_against_length = strlen(frame.out);
                        if (away_against_length < 3) {
                            do {
                                *(s8 *)((u32)frame.out + away_against_length) = 32;
                                away_against_length++;
                                *(s8 *)((u32)frame.out + away_against_length) = 0;
                            } while (away_against_length < 3);
                            away_against_column = frame.out;
                        } else {
                            frame.out[3] = 0;
                            away_against_column = frame.out;
                        }
                    }
                    strcat(print_line, away_against_column);
                    strcat(print_line, dashed_separator_line);
                    print_to_text(frame.out, number_format, *(s16 *)((s32)entry + 25));
                    if ((u32)frame.out == 0) {
                        REPORT_ERROR(printouts_source, 1600);
                        points_column = 0;
                    } else {
                        points_length = strlen(frame.out);
                        if (points_length < 3) {
                            do {
                                *(s8 *)((u32)frame.out + points_length) = 32;
                                points_length++;
                                *(s8 *)((u32)frame.out + points_length) = 0;
                            } while (points_length < 3);
                            points_column = frame.out;
                        } else {
                            frame.out[3] = 0;
                            points_column = frame.out;
                        }
                    }
                    strcat(print_line, points_column);
                    strcat(print_line, dashed_separator_line);
                    print_to_file((s32)file, print_line);
                    print_to_file((s32)file, line_break);
                }
            loop_done:;
                print_to_file((s32)file, line_break);
                print_to_file((s32)file, line_break);
            }
            next_stage_byte = table_stage_byte + 1;
            table_stage_byte = (u8)next_stage_byte;
            table_stage = next_stage_byte;
        } while (table_stage <= comp->last_stage_index);
    }
    print_to_file((s32)file, print_line_format, single_space_text);
    return 1;
}

// fn_007d9720 plays alone
#include "match.h"
#include "records.h"

extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 line_break[];
extern "C" u8 print_line_format[];
extern "C" u8 single_space_text[];
extern "C" u8 player_placeholder_text[];
extern "C" u8 average_rating_label[];
extern "C" u8 get_stat_column_name_text_6[];  // g_00a7843c
extern "C" u8 assists_label[];
extern "C" u8 goals_column_heading[];
extern "C" u8 dashed_separator_line[];
extern "C" u8 equals_separator_line[];
extern "C" u8 printouts_source[];
extern "C" u8 player_ranking_text_5[];  // g_00a7909c
extern "C" u8 player_ranking_text_4[];  // g_00a790b0
extern "C" u8 player_ranking_text_3[];  // g_00a790fc
extern "C" u8 player_ranking_text_2[];  // g_00a79150
extern "C" u8 player_ranking_text_1[];  // g_00a791a4
extern "C" s32 competition_objects;
extern "C" u8 persons[];
extern "C" u8 message_text[];
extern "C" u8 left_button_down[];
extern "C" s16 print_year;
extern "C" u8 print_line[];
extern "C" u8 text_buffer[];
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
    void get_team_match_stat_name(s8, s32, s32);  // fn_004a2b10
    void format_player_record_stat(s32, s8, s32, s32, s32);  // fn_004a3ee0
    s32 get_sorted_player_records(s32, s32, s32, s32);  // fn_004a4dc0
};
#pragma pack(1)

u32 print_player_ranking(s32 competition, s32 statistic, s32 file)  // fn_007d9720
{
    struct Frame {
        u8 unused_0[4];
        s32 part_4;
        u8 unused_8[16];
        char text_18[200];
        u8 unused_e0[2560];
    } frame;












    s32 list;
    s32 i;
    s32 stat_column;
    u32 stat_length;
    s32 comp_stats;
    s32 competition_object;
    s32 person_index_address;
    s32 first_stat_column;
    u32 first_stat_length;
    s32 team_column;
    u32 team_length;
    s32 person_club;
    Person *person;
    s32 person_row_units;
    s32 person_index;
    s8 competition_kind;
    s32 person_nation;
    s32 name_column;
    u32 name_length;
    s32 rank_column;
    u32 rank_length;
    s32 ordinal_text;
    s32 record_count;
    competition_object = *(s32 *)(competition_objects + ((Competition *)competition)->id * 4);
    if (competition_object == 0) {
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
    comp_stats = *(s32 *)(competition_object + 8);
    if (comp_stats == 0) {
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
    format_competition_season(print_year, competition, (u32)frame.text_18, 200);
    ((T *)comp_stats)->get_team_match_stat_name(statistic, (u32)text_buffer, 2000);
    format_text((u32)print_line, (u32)player_ranking_text_1, (u32)frame.text_18, (u32)text_buffer);
    print_to_file(file, (u32)equals_separator_line);
    print_to_file(file, (u32)line_break);
    print_to_file(file, (u32)print_line);
    print_to_file(file, (u32)line_break);
    print_to_file(file, (u32)equals_separator_line);
    print_to_file(file, (u32)line_break);
    print_to_file(file, (u32)line_break);
    if ((s8)statistic == 2) {
        format_text((u32)frame.text_18, (u32)goals_column_heading);
    } else {
        if ((s8)statistic == 5) {
            format_text((u32)frame.text_18, (u32)assists_label);
        } else {
            if ((s8)statistic == 17) {
                format_text((u32)frame.text_18, (u32)average_rating_label);
            } else if ((s8)statistic == 12) {
                format_text((u32)frame.text_18, (u32)get_stat_column_name_text_6);
            } else {
                strcpy((s8 *)frame.text_18, (s8 *)player_placeholder_text);
            }
        }
    }
    if (*(s8 *)(competition_object + 66) == 4) {
        format_text((u32)print_line, (u32)player_ranking_text_2, (u32)frame.text_18);
    } else {
        format_text((u32)print_line, (u32)player_ranking_text_3, (u32)frame.text_18);
    }
    print_to_file(file, (u32)print_line);
    print_to_file(file, (u32)line_break);
    print_to_file(file, (u32)player_ranking_text_4);
    print_to_file(file, (u32)line_break);
    list = ((T *)comp_stats)->get_sorted_player_records(statistic, (u32)&frame.part_4, 30, -1);
    record_count = *&frame.part_4;
    if (record_count != 0) {
        i = 0;
        if (record_count > 0) {
            person_index_address = list + 4;
            do {
                person_index = *(s32 *)person_index_address;
                if (person_index != -1) {
                    person_row_units = person_index * 11;
                    *(s8 *)print_line = 0;
                    person = (Person *)(*(s32 *)persons + person_row_units * 10);
                    ordinal_text = format_ordinal(i + 1, -1);
                    strcpy((s8 *)frame.text_18, (s8 *)ordinal_text);
                    if ((u32)frame.text_18 == 0) {
                        {
                            u8 file_name_3[256];
                            u8 file_type_4[256];
                            split_path((u32)printouts_source, 0, 0, (s32)file_name_3, (s32)file_type_4);
                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 1600);
                            show_message((u32)error_title, (u32)message_text, 0);
                            *(s32 *)left_button_down = 0;
                        }
                        rank_column = 0;
                    } else {
                        rank_length = strlen((s8 *)frame.text_18);
                        if (rank_length < 4) {
                            do {
                                *(s8 *)((u32)frame.text_18 + rank_length) = 32;
                                rank_length++;
                                *(s8 *)((u32)frame.text_18 + rank_length) = 0;
                            } while (rank_length < 4);
                            rank_column = (u32)frame.text_18;
                        } else {
                            *(s8 *)(frame.text_18 + 4) = 0;
                            rank_column = (u32)frame.text_18;
                        }
                    }
                    strcat((s8 *)print_line, (s8 *)rank_column);
                    strcat((s8 *)print_line, (s8 *)dashed_separator_line);
                    format_person_name((s32)person, (u32)frame.text_18, 200, 1);
                    if ((u32)frame.text_18 == 0) {
                        {
                            u8 file_name_5[256];
                            u8 file_type_6[256];
                            split_path((u32)printouts_source, 0, 0, (s32)file_name_5, (s32)file_type_6);
                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_5, file_type_6, 1600);
                            show_message((u32)error_title, (u32)message_text, 0);
                            *(s32 *)left_button_down = 0;
                        }
                        name_column = 0;
                    } else {
                        name_length = strlen((s8 *)frame.text_18);
                        if (name_length < 25) {
                            do {
                                *(s8 *)((u32)frame.text_18 + name_length) = 32;
                                name_length++;
                                *(s8 *)((u32)frame.text_18 + name_length) = 0;
                            } while (name_length < 25);
                            name_column = (u32)frame.text_18;
                        } else {
                            *(s8 *)(frame.text_18 + 25) = 0;
                            name_column = (u32)frame.text_18;
                        }
                    }
                    strcat((s8 *)print_line, (s8 *)name_column);
                    strcat((s8 *)print_line, (s8 *)dashed_separator_line);
                    competition_kind = *(s8 *)(competition_object + 66);
                    if (competition_kind == 4 && (((((((((((((((((((person_nation = (s32)person->nation)))))))))))))))))), person_nation != 0)) {
                        strcpy((s8 *)frame.text_18, (s8 *)(person_nation + 56));
                    } else {
                        if (competition_kind != 4 && (person_club = (s32)person->club) != 0) {
                            strcpy((s8 *)frame.text_18, (s8 *)(person_club + 56));
                        } else {
                            *(s8 *)frame.text_18 = 0;
                        }
                    }
                    if ((u32)frame.text_18 == 0) {
                        {
                            u8 file_name_7[256];
                            u8 file_type_8[256];
                            split_path((u32)printouts_source, 0, 0, (s32)file_name_7, (s32)file_type_8);
                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_7, file_type_8, 1600);
                            show_message((u32)error_title, (u32)message_text, 0);
                            *(s32 *)left_button_down = 0;
                        }
                        team_column = 0;
                    } else {
                        team_length = strlen((s8 *)frame.text_18);
                        if (team_length < 25) {
                            do {
                                *(s8 *)((u32)frame.text_18 + team_length) = 32;
                                team_length++;
                                *(s8 *)((u32)frame.text_18 + team_length) = 0;
                            } while (team_length < 25);
                            team_column = (u32)frame.text_18;
                        } else {
                            *(s8 *)(frame.text_18 + 25) = 0;
                            team_column = (u32)frame.text_18;
                        }
                    }
                    strcat((s8 *)print_line, (s8 *)team_column);
                    strcat((s8 *)print_line, (s8 *)dashed_separator_line);
                    ((T *)comp_stats)->format_player_record_stat(person_index_address - 4, 1, (u32)frame.text_18, 200, 1);
                    if ((u32)frame.text_18 == 0) {
                        {
                            u8 file_name_9[256];
                            u8 file_type_10[256];
                            split_path((u32)printouts_source, 0, 0, (s32)file_name_9, (s32)file_type_10);
                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_9, file_type_10, 1600);
                            show_message((u32)error_title, (u32)message_text, 0);
                            *(s32 *)left_button_down = 0;
                        }
                        first_stat_column = 0;
                    } else {
                        first_stat_length = strlen((s8 *)frame.text_18);
                        if (first_stat_length < 7) {
                            do {
                                *(s8 *)((u32)frame.text_18 + first_stat_length) = 32;
                                first_stat_length++;
                                *(s8 *)((u32)frame.text_18 + first_stat_length) = 0;
                            } while (first_stat_length < 7);
                            first_stat_column = (u32)frame.text_18;
                        } else {
                            *(s8 *)(frame.text_18 + 7) = 0;
                            first_stat_column = (u32)frame.text_18;
                        }
                    }
                    strcat((s8 *)print_line, (s8 *)first_stat_column);
                    strcat((s8 *)print_line, (s8 *)dashed_separator_line);
                    ((T *)comp_stats)->format_player_record_stat(person_index_address - 4, statistic, (u32)frame.text_18, 200, 1);
                    if ((u32)frame.text_18 == 0) {
                        {
                            u8 file_name_11[256];
                            u8 file_type_12[256];
                            split_path((u32)printouts_source, 0, 0, (s32)file_name_11, (s32)file_type_12);
                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_11, file_type_12, 1600);
                            show_message((u32)error_title, (u32)message_text, 0);
                            *(s32 *)left_button_down = 0;
                        }
                        stat_column = 0;
                    } else {
                        stat_length = strlen((s8 *)frame.text_18);
                        if (stat_length < 5) {
                            do {
                                *(s8 *)((u32)frame.text_18 + stat_length) = 32;
                                stat_length++;
                                *(s8 *)((u32)frame.text_18 + stat_length) = 0;
                            } while (stat_length < 5);
                            stat_column = (u32)frame.text_18;
                        } else {
                            *(s8 *)(frame.text_18 + 5) = 0;
                            stat_column = (u32)frame.text_18;
                        }
                    }
                    strcat((s8 *)print_line, (s8 *)stat_column);
                    strcat((s8 *)print_line, (s8 *)dashed_separator_line);
                    print_to_file(file, (u32)print_line);
                    print_to_file(file, (u32)line_break);
                }
                i++;
                person_index_address += 45;
            } while (i < *&frame.part_4);
        }
    } else {
        format_text((u32)print_line, (u32)player_ranking_text_5);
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
    s32 is_date_after(s32, s32);  // fn_00456740
    s32 is_date_before(s32, s32);  // fn_00456770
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
    if (((T *)date)->is_date_before(*(s32 *)(second + 29), *(s32 *)(second + 33)) != 0) {
        return -1;
    }
    return ((T *)date)->is_date_after(*(s32 *)(second + 29), *(s32 *)(second + 33)) != 0;
}

// fn_007da190 exact
struct ListObject { u8 body[0xe]; ListObject(); };  // fn_0068d020
namespace here {
    s32 find_substring(s32, s32) throw();  // fn_00945a60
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
    national_list = (LinkedList *)new ListObject();
    self->national_pundits = national_list;
    local_list = (LinkedList *)new ListObject();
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
        if (here::find_substring((u32)command_line_options, (u32)load_pundit_lists_text_11) != 0) {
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
                        print_to_text(text_buffer, load_pundit_lists_text_15, pundit->gender, pundit->pundit_type, pundit->pundit_id, (s32)pundit + 2, (s32)&((Row56 *)cities_3)[city] + 4, (s32)nations[nation].name);
                    } else {
                        if (pundit->city_id != -1) {
                            print_to_text(text_buffer, load_pundit_lists_text_16, pundit->gender, pundit->pundit_type, pundit->pundit_id, (s32)pundit + 2, (s32)&((Row56 *)cities_3)[city] + 4);
                        } else {
                            print_to_text(text_buffer, load_pundit_lists_text_17, pundit->gender, pundit->pundit_type, pundit->pundit_id, (s32)pundit + 2);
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
                        print_to_text(text_buffer, load_pundit_lists_text_18, other_pundit->gender, other_pundit->pundit_type, other_pundit->pundit_id, (s32)other_pundit + 2, (s32)&((Row56 *)cities_3)[other_city] + 4, (s32)nations[other_nation].name);
                    } else if ((pundit_nation = other_pundit->nation_id) != -1) {
                        print_to_text(text_buffer, load_pundit_lists_text_19, other_pundit->gender, other_pundit->pundit_type, other_pundit->pundit_id, (s32)other_pundit + 2, (s32)nations[pundit_nation].name);
                    } else if (other_city != -1) {
                        print_to_text(text_buffer, load_pundit_lists_text_20, other_pundit->gender, other_pundit->pundit_type, other_pundit->pundit_id, (s32)other_pundit + 2, (s32)&((Row56 *)cities_3)[other_city] + 4);
                    } else {
                        print_to_text(text_buffer, load_pundit_lists_text_21, other_pundit->gender, other_pundit->pundit_type, other_pundit->pundit_id, (s32)other_pundit + 2);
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
    s32 compare_text_prefix(s32, s32, s32) throw();  // fn_00946fa0
}
struct T {
    s8 get_pundit_line_type(s32);  // fn_007daa70
};

u8 Printouts::read_pundit_line(char *file, char *line)
{
    struct Frame {
        u8 unused[6];
        s16 gender_number;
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
    if (parse_formatted_string(frame.out_2, read_player_config_line_text_14, &frame.gender_number) == 0) {
        return 0;
    }
    next = read_quoted_field_rb_argentina(rest, (u32)frame.out_2);
    copy_text_padded(frame.text_2, frame.out_2, 100);
    frame.text_2[99] = 0;
    quoted_field_rb_argentina = read_quoted_field_rb_argentina(next, (u32)frame.out_4);
    if ((u32)frame.out_4 == 0) {
        return 0;
    }
    type = ((T *)this)->get_pundit_line_type((u32)frame.out_4);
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
                if (city + 4 != 0 && city[4] != 0 && here::compare_text_prefix((s32)(city + 4), (u32)frame.out, 26) == 0) {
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
                    if ((short_name != (char *)52 && short_name[-52] != 0 && here::compare_text_prefix((s32)(short_name - 52), (u32)frame.out, 26) == 0)
                        || (short_name != 0 && *short_name != 0 && here::compare_text_prefix((s32)short_name, (u32)frame.out, 26) == 0)) {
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
                if ((nation_name != (char *)52 && nation_name[-52] != 0 && here::compare_text_prefix((s32)(nation_name - 52), (u32)frame.out_3, 26) == 0)
                    || (nation_name != 0 && *nation_name != 0 && here::compare_text_prefix((s32)nation_name, (u32)frame.out_3, 26) == 0)) {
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
    copy_text_padded(&frame.text[2], frame.text_2, 100);
    gender = *(s8 *)&frame.gender_number;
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
