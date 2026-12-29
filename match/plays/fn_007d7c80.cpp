#include "game.h"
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
    s32 value = nation_index * 9;
    s32 nation_data = (u32)nation_season_table + value * 8;
    {
        char text_4[8];
        if (*(s32 *)((u32)nation_season_table + value * 8) != 0 && *(s32 *)(nation_data + 23) != 0) {
            u16 season_start = *(u16 *)(nation_data + 21);
            if (game_date.day < season_start) {
                *(s16 *)frame.text = game_year;
                {
                    ((T *)&print_start_date)->copy_date((u32)frame.text_2, ((T *)frame.text)->init_year_day(season_start, (s16)(*(s32 *)frame.text - 1)));
                }
            } else {
                *(s16 *)frame.text = game_year;
                {
                    ((T *)&print_start_date)->copy_date((u32)frame.text, ((T *)text_4)->init_year_day(season_start, *(s32 *)frame.text));
                }
            }
        } else {
            *(s16 *)frame.text = game_year;
            {
                ((T *)&print_start_date)->copy_date((u32)frame.text, ((T *)text_4)->init_year_day(0, *(s32 *)frame.text));
            }
        }
        {
            ((T *)&print_end_date)->copy_date((u32)frame.text, ((T *)text_4)->init_year_day(*(s16 *)&print_start_date, (s16)(print_year + 1)));
        }
    }
    path = file_name;
    if (file_name == 0) {
        path = print_file_path;
    }
    file = open_file(path, g_0099c370);
    if (file == 0) {
        REPORT_ERROR(printouts_source, 1025);
        return 0;
    }
    game_date.format_long_weekday_date(frame.text_3, 200, 255);
    format_text(print_line, g_00a78ef0, 100, competition->name, frame.text_3);
    print_to_file((s32)file, g_00a789bc);
    print_to_file((s32)file, line_break);
    print_to_file((s32)file, print_line);
    print_to_file((s32)file, line_break);
    print_to_file((s32)file, g_00a789bc);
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
    return *(s32 *)frame.text;
}
