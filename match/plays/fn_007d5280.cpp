#include "game.h"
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
    format_text(print_line, g_00a78b40, out_text, text_buffer);
    print_to_file((s32)file, g_00a78950);
    print_to_file((s32)file, line_break);
    print_to_file((s32)file, print_line);
    print_to_file((s32)file, line_break);
    print_to_file((s32)file, g_00a78950);
    print_to_file((s32)file, line_break);
    print_to_file((s32)file, line_break);
    format_text(print_line, g_00a78ae0);
    print_to_file((s32)file, print_line);
    print_to_file((s32)file, line_break);
    print_to_file((s32)file, g_00a78a7c);
    print_to_file((s32)file, line_break);
    *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
    if (((LinkedList *)&list)->get_current_item() != 0) {
        do {
            person = (Person *)*(s32 *)((LinkedList *)&list)->next_item();
            print_line[0] = 0;
            if (squad_numbers->has_numbered_squad(club, 0) != 0 && ((T *)squad_numbers)->fn_0085a760((s32)person, (s32)club) != 0) {
                print_to_text(out_text, number_format, abs(((T *)squad_numbers)->fn_0085a760((s32)person, (s32)club)));
            } else {
                print_to_text(out_text, g_0098ba0c);
            }
            if ((u32)out_text == 0) {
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
            strcat(print_line, g_00a78880);
            format_person_name(person, out_text, 200, 3);
            if ((u32)out_text == 0) {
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
            strcat(print_line, g_00a78880);
            ((PlayerStats2 *)player_stats)->format_player_stat(person->player, scope, 1, out_text, 200, 1, 0, 1);
            if ((u32)out_text == 0) {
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
            strcat(print_line, g_00a78880);
            ((PlayerStats2 *)player_stats)->format_player_stat(person->player, scope, 2, out_text, 200, 0, 0, 1);
            if ((u32)out_text == 0) {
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
            strcat(print_line, g_00a78880);
            ((PlayerStats2 *)player_stats)->format_player_stat(person->player, scope, 3, out_text, 200, 0, 0, 1);
            if ((u32)out_text == 0) {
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
            strcat(print_line, g_00a78880);
            ((PlayerStats2 *)player_stats)->format_player_stat(person->player, scope, 4, out_text, 200, 1, 0, 1);
            if ((u32)out_text == 0) {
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
            strcat(print_line, g_00a78880);
            ((PlayerStats2 *)player_stats)->format_player_stat(person->player, scope, 5, out_text, 200, 0, 0, 1);
            if ((u32)out_text == 0) {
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
            strcat(print_line, g_00a78880);
            ((PlayerStats2 *)player_stats)->format_player_stat(person->player, scope, 10, out_text, 200, 0, 0, 1);
            if ((u32)out_text == 0) {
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
            strcat(print_line, g_00a78880);
            ((PlayerStats2 *)player_stats)->format_player_stat(person->player, scope, 11, out_text, 200, 0, 0, 1);
            if ((u32)out_text == 0) {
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
            strcat(print_line, g_00a78880);
            ((PlayerStats2 *)player_stats)->format_player_stat(person->player, scope, 12, out_text, 200, 0, 0, 1);
            if ((u32)out_text == 0) {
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
            strcat(print_line, g_00a78880);
            ((PlayerStats2 *)player_stats)->format_player_stat(person->player, scope, 17, out_text, 200, 0, 0, 1);
            if ((u32)out_text == 0) {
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
            strcat(print_line, g_00a78880);
            print_to_file((s32)file, print_line);
            print_to_file((s32)file, line_break);
        } while (((LinkedList *)&list)->get_current_item() != 0);
    }
    print_to_file((s32)file, line_break);
    print_to_file((s32)file, line_break);
    print_to_file((s32)file, print_line_format, g_009f1308);
    return 1;
}
