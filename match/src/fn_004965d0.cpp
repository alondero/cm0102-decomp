#include "match.h"

extern "C" u8 g_009907f4[];
extern "C" u8 g_00990804[];
extern "C" u8 g_0099080c[];
extern "C" u8 g_0099081c[];
extern "C" u8 g_0099082c[];
extern "C" u8 empty_text[];  // g_00ad9c64
extern "C" u8 game_settings[];  // g_00ae3138
extern "C" u8 g_00b63c98[];
extern "C" u8 screens[];  // g_00b74450
extern "C" u8 page_managers[];  // g_00b74c26
extern "C" u8 current_page[];  // g_00b77c7a
extern "C" u8 g_00b77c84[];
extern "C" u8 pending_command[];  // g_00dd6be0
extern "C" u8 command_argument[];  // g_00dd6be4
extern "C" u8 text_buffer[];  // g_00de1f64
void open_award_page(s32);  // fn_00414c20
void open_competition_screen(s32, s32, s32, s32);  // fn_0048f4a0
s32 click_competition_stage_view(s32);  // fn_00497050
s32 click_results_by_date_view(s32);  // fn_00497930
s32 click_schedule_view(s32);  // fn_00497dd0
s32 click_player_stats_view(s32);  // fn_00498300
s32 click_average_points_view(s32);  // fn_00498520
void open_competition_history_screen(s32, s32);  // fn_00498780
inline void show_own(s32 h) { open_competition_history_screen(*(s32 *)(h + 4), 0); }
void open_league_progress_screen(s32);  // fn_0049b830
void get_competition_colours(s32, s32, s32);  // fn_0053b7c0
void open_file_dialog(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0058f500
void open_message_box(s32, s32, s32, s32, s32, s32, s32);  // fn_00591840
void open_history_page(s32);  // fn_005f11c0
s32 get_competition_name(s32);  // fn_005455a0
s32 format_text(s32, s32, ...);  // fn_0066f4e0
s32 run_menubar_action(s32);  // fn_007615d0
s32 follow_screen_link(s32);  // fn_007643d0
s32 on_official_stats_click(s32);  // fn_0079aba0
s32 print_competition_report(s32, u8, s32, s32);  // fn_007d7c80
extern "C" void delete_object(s32);  // fn_00944c94
extern "C" void free_memory(s32);  // fn_009452ca
struct T {
    s32 get_row_action(s32);  // fn_00468b40
    s32 get_row_data(s32);  // fn_00468b90
    void destroy_fixture_list(s32);  // fn_00497910
    s32 get_competition_name(s32);  // fn_005455a0
    s32 get_manager_folder(s32, u8);  // fn_005fc5b0
    s32 get_page_value(s32);  // fn_007ff010
    void set_page_value(s32, s32, s32);  // fn_007ff270
    s32 get_selected_row(s32);  // fn_00803320
};

s32 fn_004965d0(s32 row)
{
    s32 param_a;
    s32 param_b;
    s32 result;
    s32 result_2;
    s32 result_3;
    s32 result_4;
    s32 row_action;
    s32 result_5;
    s32 result_6;
    s32 saved;
    s32 comp = ((T *)(u32)screens)->get_page_value(0);
    if (*(s32 *)g_00b77c84 != 0 && *(s32 *)pending_command == 57) {
        s32 print_file = *(s32 *)command_argument;
        *(s32 *)pending_command = 0;
        if (print_file != 0) {
            *(s32 *)command_argument = 0;
            if ((*(s32 *)(*(s32 *)game_settings + 4) & 0x4000000) != 0) {
                saved = print_competition_report(*(s32 *)(comp + 4), (s8)((T *)(u32)screens)->get_page_value(43), print_file, 1);
            } else {
                saved = print_competition_report(*(s32 *)(comp + 4), (s8)((T *)(u32)screens)->get_page_value(43), print_file, 0);
            }
            if (saved == 0) {
                get_competition_colours(*(s32 *)(comp + 4), (u32)&param_a, (u32)&param_b);
                {
                    struct { u8 body[200]; u8 title[200]; } text;
                    open_message_box(format_text((u32)text.title, (u32)g_0099080c), format_text((u32)text.body, (u32)g_0099081c),format_text((u32)text_buffer, (u32)g_0099082c, print_file), 0, param_a, param_b, 0);
                }
                delete_object(print_file);
                return -4;
            }
            delete_object(print_file);
        }
    }
    s32 value = row_first_or_usual((u32)screens, (s16)row);
    if (value == 1) {
        s32 competition = row_second((u32)screens, (s16)row);
        open_competition_screen(competition, -2, -2, 1);
        return -4;
    }
    s32 value_2 = row_first_or_usual((u32)screens, (s16)row);
    if (value_2 == 24) {
        open_history_page(get_competition_name(*(s32 *)(comp + 4)));
        return -4;
    }
    s32 value_3 = row_first_or_usual((u32)screens, (s16)row);
    if (value_3 == 25) {
        if ((*(s32 *)(*(s32 *)game_settings + 4) & 0x1000000) != 0) {
            s32 sections = row_second((u32)screens, (s16)row);
            print_competition_report(*(s32 *)(comp + 4), sections, 0, 1);
            return 0;
        }
        s32 value_4 = row_second((u32)screens, (s16)row);
        ((T *)(u32)screens)->set_page_value(43, value_4, 0);
        get_competition_colours(*(s32 *)(comp + 4), (u32)&param_a, (u32)&param_b);
        {
            struct { u8 body[200]; u8 title[200]; } text;
            s32 save_path = param_a; s32 who = *(s32 *)((u32)page_managers + *(s16 *)current_page * 768);
            open_file_dialog(format_text((u32)text.title, (u32)g_0099080c), format_text((u32)text.body, (u32)g_009907f4), 1,((T *)*(s32 *)g_00b63c98)->get_manager_folder(who, 4), (u32)g_00990804, (u32)empty_text, 0, param_a, param_b, 57, 0, 0, 0, 0);
        }
        return -4;
    }
    s32 value_5 = row_first_or_usual((u32)screens, (s16)row);
    if (value_5 == 2) {
        s32 page_value = row_second((u32)screens, (s16)row);
        if (page_value != ((T *)(u32)screens)->get_page_value(1)) {
            s32 value_6 = row_second((u32)screens, (s16)row);
            ((T *)(u32)screens)->set_page_value(1, value_6, 0);
            return -11;
        }
    }
    s32 value_7 = row_first_or_usual((u32)screens, (s16)row);
    if (value_7 == 3) {
        open_award_page(row_second((u32)screens, (s16)row));
        return -4;
    }
    s32 value_8 = row_first_or_usual((u32)screens, (s16)row);
    if (value_8 == 4) {
        show_own(((T *)(u32)screens)->get_page_value(0));
        return -4;
    }
    u32 value_9 = (s8)((T *)(u32)screens)->get_page_value(1) - 1;
    switch ((s32)value_9) {
    case 9:
        result_6 = on_official_stats_click(row);
        if (result_6 != 0) {
            return result_6;
        }
        break;
    case 0:
        result_5 = click_competition_stage_view(row);
        if (result_5 != 0) {
            return result_5;
        }
        break;
    case 1:
        if ((s16)row != -1) {
            ((T *)(u32)screens)->set_page_value(15, ((T *)(u32)screens)->get_selected_row(((T *)(u32)screens)->get_page_value(16)), 0);
        }
        if (((T *)(u32)screens)->get_row_action(row) == 12) {
            ((T *)(u32)screens)->set_page_value(12, ((T *)(u32)screens)->get_page_value(8), 0);
            ((T *)(u32)screens)->set_page_value(13, ((T *)(u32)screens)->get_page_value(9), 0);
            ((T *)(u32)screens)->set_page_value(8, ((T *)(u32)screens)->get_page_value(10), 0);
            ((T *)(u32)screens)->set_page_value(9, ((T *)(u32)screens)->get_page_value(11), 0);
            ((T *)(u32)screens)->set_page_value(10, 0, 0);
            ((T *)(u32)screens)->set_page_value(11, 0, 0);
            if (((T *)(u32)screens)->get_page_value(14) != 0) {
                s32 page_value_2 = ((T *)(u32)screens)->get_page_value(14);
                if (page_value_2 != 0) {
                    ((T *)page_value_2)->destroy_fixture_list(1);
                }
                ((T *)(u32)screens)->set_page_value(14, 0, 0);
            }
            ((T *)(u32)screens)->set_page_value(15, 0, 0);
            return -11;
        }
        if (((T *)(u32)screens)->get_row_action(row) == 13) {
            ((T *)(u32)screens)->set_page_value(10, ((T *)(u32)screens)->get_page_value(8), 0);
            ((T *)(u32)screens)->set_page_value(11, ((T *)(u32)screens)->get_page_value(9), 0);
            ((T *)(u32)screens)->set_page_value(8, ((T *)(u32)screens)->get_page_value(12), 0);
            ((T *)(u32)screens)->set_page_value(9, ((T *)(u32)screens)->get_page_value(13), 0);
            ((T *)(u32)screens)->set_page_value(12, 0, 0);
            ((T *)(u32)screens)->set_page_value(13, 0, 0);
            if (((T *)(u32)screens)->get_page_value(14) != 0) {
                s32 page_value_3 = ((T *)(u32)screens)->get_page_value(14);
                if (page_value_3 != 0) {
                    ((T *)page_value_3)->destroy_fixture_list(1);
                }
                ((T *)(u32)screens)->set_page_value(14, 0, 0);
            }
            ((T *)(u32)screens)->set_page_value(15, 0, 0);
            return -11;
        }
        if (((T *)(u32)screens)->get_row_action(row) == 14) {
            s32 page_value_4 = ((T *)(u32)screens)->get_row_data(row) / 1000 - 1;
            s32 page_value_5 = ((T *)(u32)screens)->get_row_data(row) % 1000;
            ((T *)(u32)screens)->set_page_value(1, 1, 0);
            if (page_value_4 != ((T *)(u32)screens)->get_page_value(2) || page_value_5 != ((T *)(u32)screens)->get_page_value(3)) {
                ((T *)(u32)screens)->set_page_value(2, page_value_4, 0);
                ((T *)(u32)screens)->set_page_value(3, page_value_5, 0);
                ((T *)(u32)screens)->set_page_value(4, 0, 0);
                if (((T *)(u32)screens)->get_page_value(5) != 0) {
                    s32 page_value_6 = ((T *)(u32)screens)->get_page_value(5);
                    if (page_value_6 != 0) {
                        ((T *)page_value_6)->destroy_fixture_list(1);
                    }
                    ((T *)(u32)screens)->set_page_value(5, 0, 0);
                }
                ((T *)(u32)screens)->set_page_value(6, 0, 0);
            }
            return -11;
        }
        row_action = ((T *)(u32)screens)->get_row_action(row);
        if (row_action == 15) {
            open_league_progress_screen(((T *)(u32)screens)->get_row_data(row));
            return -4;
        }
        break;
    case 2:
        result_4 = click_results_by_date_view(row);
        if (result_4 != 0) {
            return result_4;
        }
        break;
    case 3:
        result_3 = click_schedule_view(row);
        if (result_3 != 0) {
            return result_3;
        }
        break;
    case 6:
        if ((s16)row != -1) {
            ((T *)(u32)screens)->set_page_value(38, ((T *)(u32)screens)->get_selected_row(((T *)(u32)screens)->get_page_value(39)), 0);
        }
        if (((T *)(u32)screens)->get_row_action(row) == 22) {
            if (((T *)(u32)screens)->get_row_data(row) != ((T *)(u32)screens)->get_page_value(35)) {
                ((T *)(u32)screens)->set_page_value(35, ((T *)(u32)screens)->get_row_data(row), 0);
                if (((T *)(u32)screens)->get_page_value(36) != 0) {
                    free_memory(((T *)(u32)screens)->get_page_value(36));
                    ((T *)(u32)screens)->set_page_value(36, 0, 0);
                    ((T *)(u32)screens)->set_page_value(37, 0, 0);
                }
                return -11;
            }
        }
        break;
    case 7:
        result_2 = click_player_stats_view(row);
        if (result_2 != 0) {
            return result_2;
        }
        break;
    case 8:
        result = click_average_points_view(row);
        if (result != 0) {
            return result;
        }
        break;
    }
    s32 result_7 = run_menubar_action(row);
    if (result_7 == 0) {
        return follow_screen_link(row);
    }
    return result_7;
}
