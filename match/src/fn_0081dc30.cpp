#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 g_009b5981[];
extern "C" u8 g_009cc270[];
extern "C" u8 g_009cd1fc[];
extern "C" u8 setup_source[];  // g_00a801dc
extern "C" u8 g_00a80440[];
extern "C" u8 g_00a80470[];
extern "C" u8 g_00a80484[];
extern "C" u8 nation_count[];  // g_00ae2350
extern "C" u8 g_00ae23a8[];
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 g_00ae2c98[];
extern "C" u8 selected_league_count[];  // g_00ae2d00
extern "C" u8 background_league_count[];  // g_00ae2d04
extern "C" u8 main_nation[];  // g_00ae2d08
extern "C" u8 nation_season_table[];  // g_00b63d60
extern "C" u8 nation_slot_handlers[];  // g_00b63d68
extern "C" u8 active_nation_count[];  // g_00b64738
extern "C" u8 nation_handlers_end[];  // g_00b64740
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" u8 screens[];  // g_00b74450
extern "C" u8 g_00dd70dc[];
extern "C" u8 g_00dd7118[];
extern "C" u8 g_00dd7124[];
extern "C" u8 g_00dd712c[];
extern "C" u8 g_00dd7134[];
extern "C" u8 g_00dd7138[];
extern "C" u8 text_buffer[];  // g_00de1f64
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
void format_text(s32, s32, ...);  // fn_0066f4e0
s32 run_menubar_action(s32);  // fn_007615d0
s32 follow_screen_link(s32);  // fn_007643d0
s32 get_total_memory_megabytes();  // fn_007a1710
void open_new_manager_name_screen();  // fn_00820d40
s32 check_system_and_cd(s32);  // fn_00828110
s32 start_network_game(s32, s32);  // fn_008388e0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" s32 fn_00945a60(s32, s32);
void draw_start_season_screen();  // fn_0081e8d0
void run_main_menu_input();  // fn_0081eb00
void draw_manager_status();  // fn_0081ff10
void run_manager_status_input();  // fn_00820950
void draw_disk_full();  // fn_00826aa0
void run_error_screen_input();  // fn_00826c20
void draw_out_of_memory();  // fn_00826d20
void run_error_screen_input_setup();  // fn_00826e60
struct Slot { s32 pl; s32 a; s32 x; u8 pad[60]; };
#pragma pack(push, 1)
struct Pl { u8 a[284]; s8 f; u8 b[5]; };
#pragma pack(pop)
struct T {
    s32 open_page(s32, s32, s32, s32, s32);  // fn_007fe600
    s32 get_page_value(s32);  // fn_007ff010
    void set_page_value(s32, s32, s32);  // fn_007ff270
    s32 get_selected_row(s32);  // fn_00803320
};

s32 fn_0081dc30(s32 widget)
{
    u8 unused[256];
    u8 unused_2[256];
    if (*(s32 *)g_00ae23a8 == 0) {
        return -2;
    }
    if ((s16)widget != -1) {
        ((T *)(u32)screens)->set_page_value(0, ((T *)(u32)screens)->get_selected_row(((T *)(u32)screens)->get_page_value(1)), 0);
    }
    s32 command = row_first_or_usual((u32)screens, (s16)widget);
    if (command == 10) {
        for (s32 entry = (u32)nation_slot_handlers; entry < (s32)(u32)nation_handlers_end; entry += 72) {
            s32 nation = *(s32 *)(entry - 8);
            if (nation != 0 && *(s32 *)entry != 0) {
                s8 selection = *(s8 *)(nation + 284);
                if (selection == 0) {
                    *(s32 *)selected_league_count += 1;
                    *(s32 *)background_league_count += 1;
                    *(s8 *)(nation + 284) = *(s8 *)(nation + 284) | 2;
                    if (*(s32 *)main_nation != 0) continue;
                } else {
                    if ((s8)(selection & 1) == 0) continue;
                    *(s32 *)background_league_count += 1;
                    *(s8 *)(nation + 284) = *(s8 *)(nation + 284) - 1 | 2;
                    if (*(s32 *)main_nation != 0) continue;
                }
                *(s32 *)main_nation = nation;
            }
        }
        return -11;
    }
    s32 real_on = row_first_or_usual((u32)screens, (s16)widget);
    if (real_on == 57) {
        *(s8 *)g_009b5981 = 1;
        return -11;
    }
    s32 real_off = row_first_or_usual((u32)screens, (s16)widget);
    if (real_off == 58) {
        *(s8 *)g_009b5981 = 0;
        return -11;
    }
    s32 masking_off = row_first_or_usual((u32)screens, (s16)widget);
    if (masking_off == 60) {
        *(s8 *)g_009cc270 = 0;
        return -11;
    }
    s32 masking_on = row_first_or_usual((u32)screens, (s16)widget);
    if (masking_on == 59) {
        *(s8 *)g_009cc270 = 1;
        return -11;
    }
    s32 clear_command = row_first_or_usual((u32)screens, (s16)widget);
    if (clear_command == 11) {
        for (s32 i = 0; i < *(s32 *)nation_count; i++) {
            ((Pl *)*(s32 *)g_00ae23a8)[i].f = 0;
        }
        *(s32 *)selected_league_count = 0;
        *(s32 *)background_league_count = 0;
        *(s32 *)main_nation = 0;
        return -11;
    }
    s32 toggle_command = row_first_or_usual((u32)screens, (s16)widget);
    if (toggle_command == 12) {
        s32 chosen = row_second((u32)screens, (s16)widget);
        if (*(s8 *)(chosen + 284) == 0) {
            s32 selected_count = *(s32 *)selected_league_count;
            s32 league_limit = get_total_memory_megabytes() / 7;
            if (league_limit == 0) {
                league_limit = 1;
            }
            if (fn_00945a60((u32)g_00ae2c98, (u32)g_00a80484) == 0 && *(s32 *)g_009cd1fc != 0 && selected_count >= league_limit) {
                {
                    u8 out[80];
                    format_text((u32)out, (u32)g_00a80470);
                    format_text((u32)text_buffer, (u32)g_00a80440);
                    show_message((u32)out, (u32)text_buffer, 0);
                }
                return -11;
            }
            *(s32 *)selected_league_count += 1;
            *(s32 *)background_league_count += 1;
            *(s8 *)(chosen + 284) = 2;
            if (*(s32 *)main_nation == 0) {
                *(s32 *)main_nation = chosen;
                return -11;
            }
        } else {
            *(s32 *)selected_league_count -= 1;
            if ((s8)(*(s8 *)(chosen + 284) & 2) != 0) {
                *(s32 *)background_league_count -= 1;
            }
            *(s8 *)(chosen + 284) = 0;
            if (chosen == *(s32 *)main_nation) {
                *(s32 *)main_nation = 0;
for (s32 slot = (u32)nation_season_table; slot < (s32)(u32)active_nation_count && *(s32 *)main_nation == 0; slot += 72) {
    s32 other = *(s32 *)slot;
    if (other != 0 && (s8)(*(s8 *)(other + 284) & 2) != 0) *(s32 *)main_nation = other;
}
            }
        }
        return -11;
    }
    s32 background_command = row_first_or_usual((u32)screens, (s16)widget);
    if (background_command == 56) {
        s32 picked = row_second((u32)screens, (s16)widget);
        if (*(s8 *)(picked + 284) == 0) {
            s32 count = *(s32 *)selected_league_count;
            s32 limit = get_total_memory_megabytes() / 7;
            if (limit == 0) {
                limit = 1;
            }
            if (fn_00945a60((u32)g_00ae2c98, (u32)g_00a80484) == 0 && *(s32 *)g_009cd1fc != 0 && count >= limit) {
                {
                    u8 out_2[80];
                    format_text((u32)out_2, (u32)g_00a80470);
                    format_text((u32)text_buffer, (u32)g_00a80440);
                    show_message((u32)out_2, (u32)text_buffer, 0);
                }
                return -11;
            }
            *(s8 *)(picked + 284) = 2;
            *(s32 *)selected_league_count += 1;
            *(s32 *)background_league_count += 1;
            if (*(s32 *)main_nation == 0) {
                *(s32 *)main_nation = picked;
            }
        }
        s8 state = *(s8 *)(picked + 284);
        if ((s8)(state & 4) != 0) {
            *(s8 *)(picked + 284) = state - 4;
            *(s32 *)selected_league_count -= 1;
            return -11;
        }
        *(s8 *)(picked + 284) = state | 4;
        *(s32 *)selected_league_count += 1;
        return -11;
    }
    s32 value = row_first_or_usual((u32)screens, (s16)widget);
    if (value == 13) {
        s32 value_2 = row_second((u32)screens, (s16)widget);
        s8 value_3 = *(s8 *)(value_2 + 284);
        if (value_3 == 0) {
            s32 value_4 = *(s32 *)selected_league_count;
            s32 value_5 = get_total_memory_megabytes() / 7;
            if (value_5 == 0) {
                value_5 = 1;
            }
            if (fn_00945a60((u32)g_00ae2c98, (u32)g_00a80484) == 0 && *(s32 *)g_009cd1fc != 0 && value_4 >= value_5) {
                {
                    u8 out_3[80];
                    format_text((u32)out_3, (u32)g_00a80470);
                    format_text((u32)text_buffer, (u32)g_00a80440);
                    show_message((u32)out_3, (u32)text_buffer, 0);
                }
                return -11;
            }
            *(s32 *)selected_league_count += 1;
            *(s32 *)background_league_count += 1;
            *(s8 *)(value_2 + 284) = 2;
            if (*(s32 *)main_nation == 0) {
                *(s32 *)main_nation = value_2;
            }
        } else {
            if ((s8)(value_3 & 2) != 0) {
                s32 value_6 = *(s32 *)selected_league_count -= 1;
                if ((s8)(*(s8 *)(value_2 + 284) & 4) != 0) {
                    *(s32 *)selected_league_count = value_6 - 1;
                }
                *(s32 *)background_league_count -= 1;
                *(s8 *)(value_2 + 284) = 0;
                if (value_2 == *(s32 *)main_nation) {
                    *(s32 *)main_nation = 0;
for (s32 j = (u32)nation_season_table; j < (s32)(u32)active_nation_count && *(s32 *)main_nation == 0; j += 72) {
    s32 value_7 = *(s32 *)j;
    if (value_7 != 0 && (s8)(*(s8 *)(value_7 + 284) & 2) != 0) *(s32 *)main_nation = value_7;
}
                }
            } else {
                *(s32 *)background_league_count += 1;
                *(s8 *)(value_2 + 284) = *(s8 *)(value_2 + 284) & 254 | 2;
                if (*(s32 *)main_nation == 0) {
                    *(s32 *)main_nation = value_2;
                }
            }
        }
        return -11;
    }
    s32 value_8 = row_first_or_usual((u32)screens, (s16)widget);
    if (value_8 == 14) {
        s32 removed = row_second((u32)screens, (s16)widget);
        s8 value_9 = *(s8 *)(removed + 284);
        if (value_9 == 0) {
            s32 value_10 = *(s32 *)selected_league_count;
            s32 value_11 = get_total_memory_megabytes() / 7;
            if (value_11 == 0) {
                value_11 = 1;
            }
            if (fn_00945a60((u32)g_00ae2c98, (u32)g_00a80484) == 0 && *(s32 *)g_009cd1fc != 0 && value_10 >= value_11) {
                {
                    u8 out_4[80];
                    format_text((u32)out_4, (u32)g_00a80470);
                    format_text((u32)text_buffer, (u32)g_00a80440);
                    show_message((u32)out_4, (u32)text_buffer, 0);
                }
                return -11;
            }
            *(s32 *)selected_league_count += 1;
            *(s8 *)(removed + 284) = 1;
            return -11;
        }
        if ((s8)(value_9 & 1) != 0) {
            s32 value_12 = *(s32 *)selected_league_count -= 1;
            if ((s8)(*(s8 *)(removed + 284) & 4) != 0) {
                *(s32 *)selected_league_count = value_12 - 1;
            }
            *(s8 *)(removed + 284) = 0;
            return -11;
        }
        *(s32 *)background_league_count -= 1;
        *(s8 *)(removed + 284) = *(s8 *)(removed + 284) & 253 | 1;
        if (removed == *(s32 *)main_nation) {
            *(s32 *)main_nation = 0;
for (s32 walker = (u32)nation_season_table; walker < (s32)(u32)active_nation_count && *(s32 *)main_nation == 0; walker += 72) {
    s32 candidate = *(s32 *)walker;
    if (candidate != 0 && *(s8 *)(candidate + 284) == 2) *(s32 *)main_nation = candidate;
}
        }
        return -11;
    }
    s32 back_command = row_first_or_usual((u32)screens, (s16)widget);
    if (back_command == -3) {
        if (*(s32 *)g_00dd7118 != 0) {
            return -3;
        }
        s32 total = *(s32 *)background_league_count;
        if (total == 0) {
            return 0;
        }
        if (total > 1) {
            ((T *)(u32)screens)->open_page((u32)draw_start_season_screen, (u32)run_main_menu_input, 0, 0, 0);
            return -4;
        }
        *(s32 *)g_00dd7124 = 1;
        if (check_system_and_cd(0) == 0) {
            if (*(s32 *)g_00dd7134 != 0) {
                if (((T *)(u32)screens)->open_page((u32)draw_disk_full, (u32)run_error_screen_input, *(s32 *)g_00dd7118, 0, 0) != 0) { ((T *)(u32)screens)->set_page_value(0, 0, 0); }
            } else if (*(s32 *)g_00dd7138 != 0) {
                if (((T *)(u32)screens)->open_page((u32)draw_out_of_memory, (u32)run_error_screen_input_setup, *(s32 *)g_00dd7118, 0, 0) != 0) ((T *)(u32)screens)->set_page_value(0, 0, 0); return -4;
            } else {
                    {
                        u8 file_name[256];
                        u8 file_type[256];
                        split_path((u32)setup_source, 0, 0, (s32)file_name, (s32)file_type);
                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 2572);
                        show_message((u32)error_title, (u32)message_text, 0);
                        *(s32 *)left_button_down = 0;
                    }
                    shut_down_game();
                    do_nothing_finland_awards();
                    exit_program(-1);
            }
            return -4;
        }
        if (*(s32 *)g_00dd712c != 0) {
            s32 restore_result = start_network_game(0, (u32)g_00dd70dc);
            if (restore_result != 0) {
                return restore_result;
            }
        }
        if (((T *)(u32)screens)->open_page((u32)draw_manager_status, (u32)run_manager_status_input, 0, 0, 0) != 0) {
            ((T *)(u32)screens)->set_page_value(0, 0, 0);
            ((T *)(u32)screens)->set_page_value(1, 0, 0);
            ((T *)(u32)screens)->set_page_value(2, 0, 0);
            ((T *)(u32)screens)->set_page_value(3, 0, 0);
            ((T *)(u32)screens)->set_page_value(4, 0, 0);
        }
        open_new_manager_name_screen();
        return -4;
    }
    s32 handled = run_menubar_action(widget);
    if (handled == 0) {
        s32 result = follow_screen_link(widget);
        return result;
    }
    return handled;
}
