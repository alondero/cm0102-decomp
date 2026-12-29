#include "match.h"

struct Words2 {
    u32 at[2];
};
extern "C" u8 number_format[];  // g_0098806c
extern "C" u8 g_009907f4[];
extern "C" u8 g_0099081c[];
extern "C" u8 g_009909b8[];
extern "C" u8 g_00a16d24[];
extern "C" u8 g_00a16d34[];
extern "C" u8 g_00a5a394[];
extern "C" u8 g_00a5a3c0[];
extern "C" u8 g_00a5a3d0[];
extern "C" u8 g_00a5a3e0[];
extern "C" u8 g_00a5a4b4[];
extern "C" u8 g_00a5a728[];
extern "C" u8 g_00a5a738[];
extern "C" u8 g_00a5a764[];
extern "C" u8 g_00a5a810[];
extern "C" u8 g_00a5a820[];
extern "C" u8 g_00a5a838[];
extern "C" u8 g_00a5a84c[];
extern "C" u8 g_00a5a864[];
extern "C" u8 g_00a5a88c[];
extern "C" u8 g_00a5a8c0[];
extern "C" u8 g_00a5a8ec[];
extern "C" u8 g_00a5a91c[];
extern "C" u8 g_00a5a934[];
extern "C" u8 g_00a5a944[];
extern "C" u8 g_00a5a988[];
extern "C" u8 g_00a5a9a4[];
extern "C" u8 g_00a5a9b8[];
extern "C" u8 g_00a5aa00[];
extern "C" u8 g_00a5aa44[];
extern "C" u8 g_00a5aa74[];
extern "C" u8 g_00a5aaa8[];
extern "C" u8 save_file_extension[];  // g_00a5aab8
extern "C" s32 g_00a801bc;
extern "C" u8 empty_text[];  // g_00ad9c64
extern "C" u8 person_count[];  // g_00ae2364
extern "C" u8 g_00ae23bc[];
extern "C" s8 time_of_day;  // g_00ae2c88
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" u16 game_year;  // g_00ae2c92
extern "C" s32 game_settings;  // g_00ae3138
extern "C" s16 light_grey_colour;  // g_00ae3184
extern "C" s16 red_colour;  // g_00ae31a8
extern "C" s16 dark_red_colour;  // g_00aebdcc
extern "C" s16 black_colour;  // g_00aebdea
extern "C" s16 yellow_colour;  // g_00aebdec
extern "C" s32 g_00b63c98;
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" s32 manager_manager;  // g_00b67a44
extern "C" s32 g_00b67a4c;
extern "C" s32 match_day;  // g_00b67a50
extern "C" u8 manager_chat_flags[];  // g_00b6b7d0
extern "C" u8 menubars[];  // g_00b73390
extern "C" s32 g_00b74310;
extern "C" s32 g_00b7431c;
extern "C" s32 scout_manager;  // g_00b74448
extern "C" u8 screens[];  // g_00b74450
extern "C" u8 g_00b74c24[];
extern "C" u8 page_managers[];  // g_00b74c26
extern "C" u8 g_00b74c36[];
extern "C" u8 g_00b74c50[];
extern "C" s16 current_page;  // g_00b77c7a
extern "C" s32 g_00b77c84;
extern "C" s32 network_connection;  // g_00b77c90
extern "C" s16 g_00dd6bde;
extern "C" s32 pending_command;  // g_00dd6be0
extern "C" s32 command_argument;  // g_00dd6be4
extern "C" u8 last_save_name[];  // g_00dd6ed4
extern "C" u8 last_autosave_date[];  // g_00dd70a0
extern "C" s32 g_00dd70a4;
extern "C" s32 g_00dd7118;
extern "C" s32 g_00dd7130;
extern "C" s32 g_00dd7134;
extern "C" s32 g_00dd7138;
extern "C" s32 tactics_manager;  // g_00de1d08
extern "C" s32 g_00de1f54;
extern "C" u8 text_buffer[];  // g_00de1f64
void open_club_screen_for_person(s32, s32, s32, s32, s32);  // fn_004542f0
void open_world_rankings_screen();  // fn_0049c0b0
void open_uefa_coefficients_screen();  // fn_0049c700
void open_credits_page();  // fn_004e5920
void open_uefa_coefficients_screen_cro_a1();  // fn_005134c0
void get_club_colours(s32, s32, s32, s32);  // fn_0053b640
void format_person_name(s32, s32, s32, s32);  // fn_0053dba0
void open_file_dialog(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0058f500
void open_message_box(s32, s32, s32, s32, s32, s32, s32);  // fn_00591840
void open_friendly_picker(s32, s32, s32, s32);  // fn_005a0650
void open_search_form_screen(s32);  // fn_005a2c30
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void open_history_index(s32);  // fn_005f2b80
s32 get_main_continent();  // fn_006695c0
s32 get_main_nation();  // fn_00669600
s32 format_text(s32, s32, ...);  // fn_0066f4e0
void quit_game();  // fn_0068dbc0
void open_manager_stats_screen();  // fn_006ae1a0
void open_job_info_screen();  // fn_006b0a10
void open_job_apply_confirm_2(s32);  // fn_006b2080
void open_resign_confirm();  // fn_006b28b0
void open_holiday_screen();  // fn_006b2d60
void open_latest_scores_screen(s32, s32);  // fn_0071b1b0
s32 click_continue_button(s32);  // fn_00725ca0
void open_news_page(s32, s32);  // fn_00788010
void open_message_page(s32, s32);  // fn_007897f0
s32 get_total_memory_megabytes();  // fn_007a1710
s32 get_free_disk_megabytes(s32);  // fn_007a1820
void open_search_screen(s32);  // fn_00808540
void open_league_selection();  // fn_0081ce00
void open_manager_status_screen();  // fn_0081fea0
void open_new_manager_name_screen();  // fn_00820d40
void open_hall_of_fame_screen();  // fn_00825cc0
void open_disk_full_screen(s32);  // fn_00826a60
void open_disk_full_screen_setup(s32);  // fn_00826ce0
s32 save_game(s32, s32);  // fn_0082e430
s32 count_human_managers(s32);  // fn_00838d10
s32 is_new_manager_page();  // fn_00838de0
s32 get_game_title();  // fn_00839570
s32 pick_title_colour(s32);  // fn_00839590
void open_person_screen(s32, s32, s32, s32, s32);  // fn_008702a0
void open_player_comparison(s32, s32, s32, s32, s32);  // fn_00870650
void open_compare_error_dialog(s32);  // fn_0088c440
void open_transfers_screen();  // fn_008f4fa0
s32 forward_print_call();  // fn_0090c510
extern "C" void delete_object(s32);  // fn_00944c94
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" void fn_00945b13(s32, s32, s32, s32, s32);
extern "C" void fn_00946ebb(s32);
extern "C" s32 strcmp(s8 *, s8 *);
extern "C" s8 *strcpy(s8 *, s8 *);
void draw_manager_chat_screen();  // fn_007654d0
void run_manager_chat_click();  // fn_007657c0
void return_to_manager_screen();  // fn_00838a80
void end_manager_turn();  // fn_00838c00
void check_saved_game_file();  // fn_00838e10
struct T {
    void copy_date(s32, s32);  // fn_00417c10
    void format_weekday_numeric_date(s32, s32, s32);  // fn_0054a950
    s32 get_days_since(s32, s32);  // fn_0054cdb0
    void set_option(s32);  // fn_005d7c60
    void save_game_config();  // fn_005d8480
    s32 get_holiday_value(s32);  // fn_005fd210
    void set_holiday_value(s32, s32);  // fn_005fd2f0
    s32 fn_005fd480(s32);  // is_first_option_set
    void set_first_option(s32, s32);  // fn_005fd590
    s32 fn_005fd6b0(s32, s32);  // is_second_option_set
    void set_second_option(s32, s32);  // fn_005fd810
    s32 get_manager_stored_value(s32);  // fn_005fdc30
    void set_manager_stored_value(s32, s32);  // fn_005fdd30
    s8 get_match_option(s32, s32);  // fn_005fea50
    s32 get_saved_lineup(s32);  // fn_005fed50
    void fn_0069b780(s32);
    s32 count_unread_news(s32, s32);  // fn_00786fe0
    s32 has_waiting_news(s32, s32);  // fn_00787350
    s32 get_compared_person(s32);  // fn_007f7920
    s32 open_page(s32, s32, s32, s32, s32);  // fn_007fe600
    s16 count_idle_pages();  // fn_007feb70
    s32 is_newest_page();  // fn_007febb0
    s32 is_first_page(s32);  // fn_007fec60
    s32 is_page_modal();  // fn_007fed30
    s32 has_page_enter_callback();  // fn_007fedd0
    void set_page_value(s32, s32, s32);  // fn_007ff270
    void add_player_seat(s32, s32, s32);  // fn_007ff8f0
    void switch_to_person(s32);  // fn_007ffcd0
    s32 get_person_waiting_flag(s32);  // fn_007ffdd0
    s32 get_person_ready_flag(s32);  // fn_007ffe40
    void set_person_ready_flag(s32, s32);  // fn_007ffeb0
    void send_signal_packet();  // fn_00800000
    void send_control_number(s32, s32);  // fn_00800580
    void send_control_integer(s32, s32);  // fn_00800d30
    void send_control_long(s32, s32);  // fn_00801350
    void send_control_state(s32, s32);  // fn_00801960
    void send_control_text(s32, s32);  // fn_00801c70
    void send_control_dword(s32, s32);  // fn_00801fc0
    void send_refresh_packet(s32, s32);  // fn_00802d00
    s16 count_all_pages();  // fn_008033c0
    s16 count_modal_pages();  // fn_00803d50
    void rebuild_and_reprice_club(s32);  // fn_0084abe0
    void set_selected_player(s32, s32, s32, s32);  // fn_00896a90
    void clear_or_restore_selection(s32, s32, s32, s32);  // fn_00896fe0
};

s32 fn_007615d0(s16 widget)
{
    u8 whole_frame[680];




    s32 result;
    s16 quit_first_colour;
    s16 quit_second_colour;
    s32 quit_title;
    s16 restart_first_colour;
    s16 restart_second_colour;
    s32 restart_title;
    s32 person;
    s16 param_b;
    s16 param_a;
    s32 result_2;
    s32 result_3;
    s16 param_b_2;
    s16 param_a_2;
    s32 result_4;
    s32 result_5;
    s32 quit_command;
    s16 unused;
    s32 unused_2;
    s16 unused_3;
    s32 restart_command;
    s32 unused_4;
    s32 options_command;
    s32 unused_5;
    s32 load_command;
    s32 unused_6;
    s32 save_command;
    s32 unused_7;
    s32 exit_command;
    s32 unused_8;
    s32 value;
    s32 unused_9;
    s32 value_2;
    s32 unused_10;
    s32 value_3;
    s32 unused_11;
    s16 title_colour;
    s16 title_colour_2;
    s32 directory;
    s32 value_4;
    s32 result_6;
    s16 title_colour_3;
    s16 title_colour_4;
    s32 file_name;
    s32 value_5;
    s32 directory_2;
    s32 result_7;
    s16 title_colour_5;
    s16 title_colour_6;
    s32 directory_3;
    s32 value_6;
    s32 result_8;
    s16 first_colour;
    s16 second_colour;
    s32 save_folder;
    s32 preferences;
    s32 dialog_title;
    s32 value_7;
    s32 unused_12;
    s32 param_b_3;
    s32 param_a_3;
    s32 result_9;
    s32 club;
    s32 person_2;
    s32 club_2;
    s32 value_8;
    s32 value_9;
    s16 unused_13;
    s32 unused_14;
    s32 value_10;
    s32 unused_15;
    s32 value_11;
    s32 unused_16;
    s32 continent;
    s32 value_12;
    s32 unused_17;
    s32 nation;
    s32 value_13;
    s32 unused_18;
    s32 nation_2;
    s32 value_14;
    s32 unused_19;
    s32 continent_2;
    s32 value_15;
    s32 unused_20;
    s32 continent_3;
    s32 value_16;
    s32 unused_21;
    s32 continent_4;
    s32 value_17;
    s32 unused_22;
    s32 value_18;
    s32 unused_23;
    s32 value_19;
    s32 unused_24;
    s32 value_20;
    s32 unused_25;
    s32 value_21;
    s32 unused_26;
    s32 param_b_4;
    s32 param_a_4;
    s32 result_10;
    s32 club_3;
    s32 person_3;
    s32 club_4;
    s32 value_22;
    s32 title_colour_7;
    s32 value_23;
    s32 unused_27;
    s32 value_24;
    s32 unused_28;
    s32 value_25;
    s32 unused_29;
    s32 value_26;
    s32 unused_30;
    s32 value_27;
    s32 unused_31;
    s32 value_28;
    s32 unused_32;
    s32 ignore_missing;
    s32 compared_person;
    s32 compared_person_2;
    s32 value_29;
    s32 unused_33;
    s32 value_30;
    s32 unused_34;
    s32 value_31;
    s32 unused_35;
    s32 value_32;
    s32 value_33;
    s32 unused_36;
    s32 value_34;
    s32 unused_37;
    s32 value_35;
    s32 unused_38;
    s32 param_b_5;
    s32 param_a_5;
    s32 person_4;
    s32 value_36;
    s32 arguments;
    s32 is_second_option_set;
    s32 value_37;
    s32 unused_39;
    s32 param_b_6;
    s32 param_a_6;
    s32 person_5;
    s32 value_38;
    s32 arguments_2;
    s32 is_first_option_set;
    s32 value_39;
    s32 unused_40;
    s32 value_40;
    s32 unused_41;
    s32 value_41;
    s32 unused_42;
    s32 value_42;
    s32 unused_43;
    s32 value_43;
    s32 unused_44;
    s32 value_44;
    s32 unused_45;
    s32 value_45;
    s32 unused_46;
    s32 value_46;
    u16 value_47;
    u16 value_48;
    s32 value_49;
    s32 value_50;
    s32 value_51;
    u16 value_52;
    u16 value_53;
    s32 value_54;
    s32 path;
    s16 param_b_7;
    s16 param_a_7;
    s32 result_11;
    s32 result_12;
    s16 param_b_8;
    s16 param_a_8;
    s32 result_13;
    s32 result_14;
    s8 count;
    s32 person_6;
    s32 value_55;
    s32 saved_lineup;
    s32 club_5;
    s32 person_7;
    s32 person_8;
    s32 club_6;
    s32 param_b_9;
    s32 param_a_9;
    s32 result_15;
    s32 club_7;
    s32 person_9;
    s32 club_8;
    s32 value_56;
    s32 result_16;
    s32 value_57;
    s16 unused_47;
    s32 unused_48;
    s16 unused_49;
    s32 human_manager_count;
    s32 value_58;
    s32 human_manager_count_2;
    s32 value_59;
    s32 value_60;
    s32 value_61;
    s32 value_62;
    s32 value_63;
    s32 value_64;
    s32 unread_new_count;
    s32 value_65;
    s16 unused_50;
    s32 value_66;
    s32 value_67;
    s32 value_68;
    s32 value_69;
    s8 arguments_3;
    s32 value_70;
    s32 value_71;
    s32 bar;
    s32 zero;
    s8 match_period;
    s32 match;
    s32 match_state;
    s16 back_colour;
    s16 text_colour;
    s32 error_message;
    s32 error_title;
    s16 autosave_interval;
    s32 page_screen;
    s32 page_offset;
    s32 menubar;
    s32 human_index;
    s32 human;
    s32 command;
    s32 unused_51;
    command = row_first_or_usual((u32)screens, widget);
    if (command == 1060) {
        return -11;
    }
    page_offset = current_page * 768;
    human = *(s32 *)((u32)page_managers + page_offset);
    page_screen = (u32)screens + page_offset;
    if (human != 0) {
        human_index = *(s32 *)human - *(s32 *)person_count + 16;
        if (human_index >= 0 && human_index < 16) {
            menubar = (u32)menubars + human_index * 246;
            *&(*(s32 *)(whole_frame + 4)) = menubar;
            if (menubar != 0 && g_00b77c84 == 0) {
                if (*(s8 *)*&(*(s32 *)(whole_frame + 4)) == 2) {
                    if ((*(s32 *)(game_settings + 4) & 0x2000) != 0) {
                        zero = 0;
                        zero = 0;
                        if (*(s16 *)(page_screen + 2004) == 0 && is_new_manager_page() == 0 && ((T *)(u32)screens)->count_modal_pages() == 0) {
                            if (g_00dd7130 == 0) {
                                preferences = game_settings;
                                strcpy((s8 *)last_save_name, (s8 *)(preferences + 275));
                                save_folder = preferences + 15;
                                first_colour = pick_title_colour(0);
                                second_colour = pick_title_colour(1);
                                {

                                    dialog_title = format_text((u32)(*(u8 (*)[200])(whole_frame + 220)), (u32)g_009907f4);
                                }
                                {

                                    open_file_dialog(format_text((u32)(*(u8 (*)[200])(whole_frame + 20)), (u32)g_00a5aaa8), dialog_title, 1, save_folder, (u32)save_file_extension, (u32)last_save_name, (u32)check_saved_game_file, second_colour, first_colour, 58, 0, 0, 0, 0);
                                }
                                return -4;
                            }
                            autosave_interval = *(s16 *)(game_settings + 13);
                            if (((T *)(u32)game_date)->get_days_since(*(s32 *)last_autosave_date, g_00dd70a4) >= autosave_interval) {
                                fn_00945b13((u32)(*(u8 (*)[260])(whole_frame + 420)), 0, game_settings + 15, game_settings + 275, (u32)save_file_extension);
                                if (save_game((u32)(*(u8 (*)[260])(whole_frame + 420)), 22) != 0) {
                                    ((T *)(u32)screens)->send_refresh_packet(1, 0);
                                } else {
                                    ((T *)(u32)last_autosave_date)->copy_date((u32)(*(u8 (*)[8])(whole_frame + 8)), (u32)game_date);
                                    if (g_00dd7134 != 0) {
                                        g_00dd7134 = 0;
                                        g_00dd7138 = 0;
                                        open_disk_full_screen(2);
                                        return -4;
                                    }
                                    if (g_00dd7138 != 0) {
                                        g_00dd7134 = 0;
                                        g_00dd7138 = 0;
                                        open_disk_full_screen_setup(2);
                                        return -4;
                                    }
                                    back_colour = dark_red_colour;
                                    text_colour = light_grey_colour;
                                    error_message = format_text((u32)text_buffer, (u32)g_00a5aa74, (u32)(*(u8 (*)[260])(whole_frame + 420)));
                                    u8 out[200];
                                    error_title = format_text((u32)out, (u32)g_0099081c);
                                    {
                                        u8 out_2[200];
                                        open_message_box(format_text((u32)out_2, (u32)g_00a5aaa8), error_title, error_message, 0, text_colour, back_colour, 0);
                                    }
                                    return -4;
                                }
                            }
                        }
                    } else {
                        zero = 0;
                    }
                    match_state = match_day;
                    if (match_state != zero) {
                        match = *(s32 *)(match_state + 52);
                        if (match != zero) {
                            match_period = *(s8 *)(match + 103);
                            if (match_period != 2 && match_period != 8) {
                                bar = *&(*(s32 *)(whole_frame + 4));
                                if (*(s32 *)(bar + 226) == zero) {
                                    if (*(s8 *)(bar + 214) != 3) {
                                        format_text((u32)text_buffer, (u32)g_00a5a728);
                                        ((T *)(u32)screens)->send_control_number(*(s16 *)(bar + 212), 2);
                                        ((T *)(u32)screens)->send_control_long(*(s16 *)(bar + 212), 12);
                                        ((T *)(u32)screens)->send_control_text(*(s16 *)(bar + 212), (u32)text_buffer);
                                        ((T *)(u32)screens)->send_control_dword(*(s16 *)(bar + 212), 1048);
                                        ((T *)(u32)screens)->send_refresh_packet(zero, zero);
                                        *(s8 *)(bar + 214) = 3;
                                    }
                                    goto L52_l;
                                }
                            }
                        }
                    }
                    bar = *&(*(s32 *)(whole_frame + 4));
                    if (is_new_manager_page() == 0 && (((T *)(u32)screens)->is_page_modal() == 0 || ((T *)(u32)screens)->has_page_enter_callback() != 0) && *(s32 *)(bar + 1) == zero) {
                        if (*(s8 *)(bar + 214) != 1) {
                            if (((T *)(u32)screens)->get_person_ready_flag(*(s32 *)((u32)page_managers + current_page * 768)) != 0) {
                                format_text((u32)text_buffer, (u32)g_00a16d34);
                                ((T *)(u32)screens)->send_control_integer(*(s16 *)(bar + 212), 0x1061);
                            } else {
                                if (*(s8 *)(bar + 214) == 3) {
                                    return -11;
                                }
                                format_text((u32)text_buffer, (u32)g_00a16d24);
                                ((T *)(u32)screens)->send_control_integer(*(s16 *)(bar + 212), 0x1021);
                            }
                            ((T *)(u32)screens)->send_control_number(*(s16 *)(bar + 212), 2);
                            ((T *)(u32)screens)->send_control_long(*(s16 *)(bar + 212), 12);
                            ((T *)(u32)screens)->send_control_text(*(s16 *)(bar + 212), (u32)text_buffer);
                            ((T *)(u32)screens)->send_control_dword(*(s16 *)(bar + 212), 1000);
                            ((T *)(u32)screens)->send_refresh_packet(zero, zero);
                            *(s8 *)(bar + 214) = 1;
                        }
                    } else if (*(s8 *)(bar + 214) != 2) {
                        format_text((u32)text_buffer, (u32)g_00a16d24);
                        ((T *)(u32)screens)->send_control_number(*(s16 *)(bar + 212), 1);
                        ((T *)(u32)screens)->send_control_long(*(s16 *)(bar + 212), 44);
                        ((T *)(u32)screens)->send_control_text(*(s16 *)(bar + 212), (u32)text_buffer);
                        ((T *)(u32)screens)->send_control_dword(*(s16 *)(bar + 212), zero);
                        ((T *)(u32)screens)->send_refresh_packet(zero, zero);
                        *(s8 *)(bar + 214) = 2;
                    }
                L52_l:;
                    ;
                    if (forward_print_call() >= *(s32 *)(bar + 6)) {
                        value_69 = *&(*(s32 *)(whole_frame + 4));
                        *(s8 *)(value_69 + 5) = 1 - *(s8 *)(value_69 + 5);
                        *(s32 *)(value_69 + 6) = forward_print_call() + 1000;
                        if (*(s8 *)(value_69 + 5) == 1) {
                            value_71 = match_day;
                            if (value_71 != 0) {
                                value_70 = *(s32 *)(value_71 + 33);
                                if ((value_70 == 0 || (s8)(*(s32 *)(value_71 + 37) * 100 / value_70) < 100) && g_00b67a4c != 0) {
                                    if (value_70 != 0) {
                                        arguments_3 = *(s32 *)(value_71 + 37) * 100 / value_70;
                                    } else {
                                        arguments_3 = 0;
                                    }
                                    format_text((u32)text_buffer, (u32)g_00a5a764, arguments_3);
                                    value_66 = *&(*(s32 *)(whole_frame + 4)) + 12;
                                    value_67 = strcmp((s8 *)value_66, (s8 *)text_buffer);
                                    goto L68_l;
                                }
                            }
                            if (*(s8 *)(value_69 + 5) == 1) {
                                goto L65_l;
                            }
                        }
                        if ((*(s32 *)(game_settings + 4) & 0x10000) == 0) {
                            goto L70_l;
                        }
                    L65_l:;
                        ;
                        value_68 = *(s32 *)(value_69 + 226);
                        if (value_68 != 0) {
                            format_text((u32)text_buffer, (u32)g_00a5a738, *(s8 *)(*(s32 *)(value_68 + 32) + 82), *(s8 *)(*(s32 *)(value_68 + 32) + 82), *(s8 *)(*(s32 *)(value_68 + 36) + 82), *(s8 *)(*(s32 *)(value_68 + 36) + 82), *(s32 *)(value_68 + 32) + 56, *(s32 *)(value_68 + 36) + 56);
                            value_66 = *&(*(s32 *)(whole_frame + 4)) + 12;
                            value_67 = strcmp((s8 *)value_66, (s8 *)text_buffer);
                        } else {
                            goto L70_l;
                        }
                    L68_l:;
                        ;
                        if (value_67 != 0) {
                            goto L73_l;
                        }
                        goto L74_l;
                    L70_l:;
                        ;
                        ((T *)(u32)game_date)->format_weekday_numeric_date((u32)text_buffer, 2000, time_of_day);
                        value_66 = *&(*(s32 *)(whole_frame + 4)) + 12;
                        if (strcmp((s8 *)value_66, (s8 *)text_buffer) == 0) {
                            goto L74_l;
                        }
                    L73_l:;
                        ;
                        ((T *)(u32)screens)->send_control_text(*(s16 *)(*&(*(s32 *)(whole_frame + 4)) + 10), (u32)text_buffer);
                        ((T *)(u32)screens)->send_refresh_packet(0, 0);
                        strcpy((s8 *)value_66, (s8 *)text_buffer);
                    }
                }
            L74_l:;
                ;
                if (*(s16 *)((u32)g_00b74c36 + current_page * 768) == 0) {
                    value_65 = g_00b7431c;
                    if (value_65 != 0) {
                        unread_new_count = ((T *)value_65)->count_unread_news(*(s32 *)((u32)page_managers + current_page * 768), 0);
                        value_62 = *&(*(s32 *)(whole_frame + 4));
                        if (unread_new_count > 0 && *(s8 *)value_62 != 3) {
                            if (*(s8 *)(value_62 + 217) != 1) {
                                format_text((u32)text_buffer, (u32)g_00a5a3e0);
                                value_64 = *&(*(s32 *)(whole_frame + 4));
                                ((T *)(u32)screens)->send_control_state(*(s16 *)(value_64 + 215), red_colour);
                                ((T *)(u32)screens)->send_control_text(*(s16 *)(value_64 + 215), (u32)text_buffer);
                                ((T *)(u32)screens)->send_control_dword(*(s16 *)(value_64 + 215), 1001);
                                ((T *)(u32)screens)->send_refresh_packet(0, 0);
                                *(s8 *)(value_64 + 217) = 1;
                                *(s32 *)(value_64 + 218) = 0;
                                *(s32 *)(value_64 + 222) = 0;
                                goto L100_l;
                            }
                            goto L100_l;
                        }
                        goto L81_l;
                    }
                }
                value_62 = *&(*(s32 *)(whole_frame + 4));
            L81_l:;
                ;
                value_60 = current_page * 768;
                value_63 = *(s32 *)((u32)page_managers + value_60);
                value_59 = (u32)screens + value_60;
                if (value_63 != 0 && *(s32 *)((u32)manager_chat_flags + (s16)(*(s16 *)value_63 - *(s16 *)person_count + 16) * 4) != 0 && *(s8 *)value_62 != 3) {
                    if (*(s8 *)(value_62 + 217) != 2) {
                        format_text((u32)text_buffer, (u32)g_00a5a3d0);
                        value_61 = *&(*(s32 *)(whole_frame + 4));
                        ((T *)(u32)screens)->send_control_state(*(s16 *)(value_61 + 215), red_colour);
                        ((T *)(u32)screens)->send_control_text(*(s16 *)(value_61 + 215), (u32)text_buffer);
                        ((T *)(u32)screens)->send_control_dword(*(s16 *)(value_61 + 215), 1057);
                        ((T *)(u32)screens)->send_refresh_packet(0, 0);
                        *(s8 *)(value_61 + 217) = 2;
                        *(s32 *)(value_61 + 218) = 0;
                        *(s32 *)(value_61 + 222) = 0;
                        goto L100_l;
                    }
                    goto L100_l;
                }
                if (*(s16 *)(value_59 + 2022) == 0) {
                    human_manager_count_2 = count_human_managers(1);
                    value_58 = *&(*(s32 *)(whole_frame + 4));
                    if (human_manager_count_2 > 0 && *(s8 *)value_58 != 3) {
                        human_manager_count = count_human_managers(0);
                        if (*(s8 *)(value_58 + 217) == 3 && human_manager_count_2 == *(s32 *)(value_58 + 218) && human_manager_count == *(s32 *)(value_58 + 222)) {
                            goto L100_l;
                        }
                        if (human_manager_count == 2) {
                            format_text((u32)text_buffer, (u32)g_00a5a3c0);
                        } else {
                            format_text((u32)text_buffer, (u32)g_00a5a394, human_manager_count_2, human_manager_count);
                        }
                        ((T *)(u32)screens)->send_control_state(*(s16 *)(value_58 + 215), yellow_colour);
                        ((T *)(u32)screens)->send_control_text(*(s16 *)(value_58 + 215), (u32)text_buffer);
                        ((T *)(u32)screens)->send_control_dword(*(s16 *)(value_58 + 215), 1020);
                        ((T *)(u32)screens)->send_refresh_packet(0, 0);
                        *(s8 *)(value_58 + 217) = 3;
                        *(s32 *)(value_58 + 218) = human_manager_count_2;
                        goto L99_l;
                    }
                } else {
                    value_58 = *&(*(s32 *)(whole_frame + 4));
                }
                if (*(s8 *)(value_58 + 217) != 0) {
                    ((T *)(u32)screens)->send_control_state(*(s16 *)(value_58 + 215), black_colour);
                    ((T *)(u32)screens)->send_control_text(*(s16 *)(value_58 + 215), (u32)empty_text);
                    human_manager_count = 0;
                    ((T *)(u32)screens)->send_control_dword(*(s16 *)(value_58 + 215), 0);
                    ((T *)(u32)screens)->send_refresh_packet(0, 0);
                    *(s8 *)(value_58 + 217) = 0;
                    *(s32 *)(value_58 + 218) = 0;
                } else {
                    goto L100_l;
                }
            L99_l:;
                ;
                *(s32 *)(value_58 + 222) = human_manager_count;
                goto L100_l;
            }
            goto L100_l;
        }
    }
    *&(*(s32 *)(whole_frame + 4)) = 0;
L100_l:;
    ;
    if (widget == -1) {
        value_8 = *&(*(s32 *)(whole_frame + 4));
        person_8 = 0;
        if (value_8 != 0 && *(s32 *)(value_8 + 238) != 0) {
            fn_00946ebb((u32)(*(u8 (*)[8])(whole_frame + 8)));
            value_57 = *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) - *(s32 *)((u32)g_00b74c50 + current_page * 768);
            if (value_57 > 5) {
                *(s32 *)((u32)g_00b74c50 + current_page * 768) = -1;
                *(s32 *)(value_8 + 238) = 0;
                if (*(s16 *)((u32)g_00b74c36 + current_page * 768) == 0) {
                    if (((T *)g_00b7431c)->has_waiting_news(*(s32 *)((u32)page_managers + current_page * 768), 1) != 0) {
                        open_news_page(*(s32 *)((u32)page_managers + current_page * 768), 0);
                        return -4;
                    }
                }
                if (*(s16 *)((u32)g_00b74c24 + current_page * 768) == 0) {
                    if (get_free_disk_megabytes(0) < 25) {
                        ((T *)g_00b63c98)->set_holiday_value(0, 0);
                        goto L298_l;
                    }
                }
            } else {
                if (*(s32 *)(value_8 + 242) != value_57) {
                    print_to_text((u32)text_buffer, (u32)number_format, -value_57 + 5);
                    ((T *)(u32)screens)->send_control_text(*(s16 *)(value_8 + 212), (u32)text_buffer);
                    ((T *)(u32)screens)->send_refresh_packet(0, 0);
                    *(s32 *)(value_8 + 242) = value_57;
                }
                goto L120_l;
            }
        } else {
            goto L120_l;
        }
    L113_l:;
        ;
        if (*(s16 *)((u32)g_00b74c24 + current_page * 768) != 0) {
            goto L306_l;
        }
    L116_l:;
        ;
        if (get_total_memory_megabytes() < 25) {
            ((T *)g_00b63c98)->set_holiday_value(0, 0);
            goto L305_l;
        }
        goto L306_l;
    L120_l:;
        ;
        if (((T *)(u32)screens)->get_person_ready_flag(*(s32 *)((u32)page_managers + current_page * 768)) == 0) {
            if (*(s32 *)((u32)page_managers + current_page * 768) != 0) {
                if (((T *)g_00b63c98)->get_holiday_value(0) != 0) {
                    result_16 = ((T *)g_00b63c98)->get_manager_stored_value(0) + 2000;
                    if (forward_print_call() >= result_16) {
                        if (*(s16 *)((u32)g_00b74c24 + current_page * 768) == 0 && get_free_disk_megabytes(0) < 25) {
                            ((T *)g_00b63c98)->set_holiday_value(0, 0);
                            goto L298_l;
                        }
                        goto L113_l;
                    }
                }
            } else if (g_00dd7118 != 0 && (network_connection == 0 || ((T *)(u32)screens)->count_all_pages() > 1 && *(s16 *)((u32)g_00b74c24 + current_page * 768) == 0)) {
                fn_00946ebb((u32)&(*(s32 *)(whole_frame + 16)));
                value_56 = *&(*(s32 *)(whole_frame + 16));
                if (*(s32 *)left_button_down != 0) {
                    g_00b74310 = value_56;
                }
                if (value_56 >= g_00b74310 + 5) {
                    if (*(s16 *)((u32)g_00b74c24 + current_page * 768) == 0 && get_free_disk_megabytes(0) < 25) {
                        ((T *)g_00b63c98)->set_holiday_value(0, 0);
                        goto L298_l;
                    }
                    if (*(s16 *)((u32)g_00b74c24 + current_page * 768) == 0) {
                        goto L116_l;
                    }
                    goto L306_l;
                }
            }
        }
    } else {
        person_8 = 0;
        if (*(s32 *)((u32)page_managers + current_page * 768) != 0 && ((T *)g_00b63c98)->get_holiday_value(0) != 0) {
            ((T *)g_00b63c98)->set_manager_stored_value(forward_print_call(), 0);
        }
        value_8 = *&(*(s32 *)(whole_frame + 4));
    }
    result = click_continue_button(widget);
    if (result == person_8) {
        if (g_00b77c84 != person_8) {
            if (pending_command == 8) {
                pending_command = person_8;
                if (command_argument == 2) {
                    command_argument = person_8;
                    if (*(s16 *)((u32)g_00b74c24 + current_page * 768) != (s16)person_8 && ((T *)(u32)screens)->count_idle_pages() <= 1) {
                        person_9 = *(s32 *)((u32)page_managers + current_page * 768);
                        *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = pick_title_colour(1);
                        *&(*(s32 *)(whole_frame + 4)) = pick_title_colour(person_8);
                        {
                            u8 out_3[200];
                            format_person_name(person_9, (u32)out_3, 200, 1);
                            club_8 = *(s32 *)(person_9 + 57);
                            if (club_8 != person_8) {
                                get_club_colours(club_8, 1, (u32)(*(u8 (*)[8])(whole_frame + 8)), (u32)&(*(s32 *)(whole_frame + 4)));
                            } else {
                                club_7 = *(s32 *)(person_9 + 36);
                                if (club_7 != person_8) {
                                    get_club_colours(club_7, 1, (u32)(*(u8 (*)[8])(whole_frame + 8)), (u32)&(*(s32 *)(whole_frame + 4)));
                                }
                            }
                            param_b_9 = *&(*(s32 *)(whole_frame + 4));
                            param_a_9 = *(s32 *)(*(u8 (*)[8])(whole_frame + 8));
                            result_15 = format_text((u32)text_buffer, (u32)g_00a5aa44);
                            {
                                u8 out_4[200];
                                open_message_box((u32)out_3, format_text((u32)out_4, (u32)g_009909b8), result_15, 1, param_a_9, param_b_9, 9);
                            }
                        }
                        return -4;
                    }
                    ((T *)g_00b63c98)->set_holiday_value(1, person_8);
                    ((T *)g_00b63c98)->set_manager_stored_value(forward_print_call(), person_8);
                    ((T *)(u32)screens)->send_signal_packet();
                    club_6 = *(s32 *)(*(s32 *)((u32)page_managers + current_page * 768) + 57);
                    if (club_6 != person_8) {
                        ((T *)*(s32 *)(g_00de1f54 + 2134))->rebuild_and_reprice_club(club_6);
                    }
                }
                value_50 = 0;
                command_argument = 0;
            } else {
                value_50 = command_argument;
            }
            if (pending_command == 9) {
                pending_command = person_8;
                ((T *)g_00b63c98)->set_holiday_value(1, person_8);
                ((T *)g_00b63c98)->set_manager_stored_value(forward_print_call(), person_8);
                ((T *)(u32)screens)->send_signal_packet();
                if (command_argument == 2) {
                    command_argument = person_8;
                    return -12;
                }
                value_50 = 0;
                command_argument = 0;
            }
            if (pending_command == 42) {
                pending_command = person_8;
                person_7 = *(s32 *)((u32)page_managers + current_page * 768);
                if (value_50 == 1) {
                    command_argument = person_8;
                    ((T *)g_00b63c98)->set_holiday_value(value_50, person_8);
                    ((T *)g_00b63c98)->set_manager_stored_value(forward_print_call(), person_8);
                    ((T *)(u32)screens)->send_signal_packet();
                } else if (*(s32 *)(person_7 + 57) != person_8) {
                    if (((T *)g_00b63c98)->get_match_option(3, person_7) != 0) {
                        saved_lineup = ((T *)g_00b63c98)->get_saved_lineup(person_7);
                        ((T *)tactics_manager)->clear_or_restore_selection(*(s32 *)(person_7 + 57), 0, 0, 0);
                        count = 0;
                        *(s8 *)(*(u8 (*)[8])(whole_frame + 8)) = 0;
                        do {
                            value_55 = *(s32 *)saved_lineup;
                            if (value_55 > -1) {
                                club_5 = *(s32 *)(person_7 + 57);
                                person_6 = *(s32 *)g_00ae23bc + value_55 * 110;
                                if (*(s32 *)(person_6 + 57) == club_5) {
                                    ((T *)tactics_manager)->set_selected_player(club_5, *(s32 *)(*(u8 (*)[8])(whole_frame + 8)), person_6, 0);
                                }
                            }
                            count++;
                            saved_lineup += 8;
                            *(s8 *)(*(u8 (*)[8])(whole_frame + 8)) = count;
                        } while (count < 16);
                    }
                } else {
                    goto L177_l;
                }
            L177_l:;
                ;
                value_50 = 0;
                command_argument = 0;
            }
            if (pending_command != 7) {
                if (pending_command != 58) {
                    if (pending_command != 62 && pending_command != 55) {
                        goto L203_l;
                    }
                } else {
                    goto L183_l;
                }
            }
            if (pending_command != 58) {
                goto L185_l;
            }
        L183_l:;
            ;
            if (value_50 == 0) {
                ((T *)game_settings)->set_option(0x1000);
            }
        L185_l:;
            ;
            value_54 = pending_command;
            pending_command = 0;
            ((T *)game_settings)->save_game_config();
            path = command_argument;
            if (path != 0) {
                command_argument = 0;
                if (((T *)(u32)screens)->count_modal_pages() != 0) {
                    param_b_8 = dark_red_colour;
                    param_a_8 = light_grey_colour;
                    result_13 = format_text((u32)text_buffer, (u32)g_00a5aa00);
                    u8 out_5[200];
                    result_14 = format_text((u32)out_5, (u32)g_0099081c);
                    open_message_box(get_game_title(), result_14, result_13, 0, param_a_8, param_b_8, 0);
                    delete_object(path);
                    return -4;
                }
                split_path(path, 0, 0, game_settings + 275, 0);
                if (save_game(path, 22) == 0) {
                    ((T *)(u32)last_autosave_date)->copy_date((u32)(*(u8 (*)[8])(whole_frame + 8)), (u32)game_date);
                    if (g_00dd7134 != 0) {
                        g_00dd7134 = 0;
                        g_00dd7138 = 0;
                        open_disk_full_screen(2);
                        return -4;
                    }
                    if (g_00dd7138 != 0) {
                        g_00dd7134 = 0;
                        g_00dd7138 = 0;
                        open_disk_full_screen_setup(2);
                        return -4;
                    }
                    param_b_7 = dark_red_colour;
                    param_a_7 = light_grey_colour;
                    result_11 = format_text((u32)text_buffer, (u32)g_00a5aa74, path);
                    u8 out_6[200];
                    result_12 = format_text((u32)out_6, (u32)g_0099081c);
                    open_message_box(get_game_title(), result_12, result_11, 0, param_a_7, param_b_7, 0);
                    delete_object(path);
                    return -4;
                }
                delete_object(path);
                if (value_54 == 62) {
                    quit_game();
                }
                if (value_54 == 55) {
                    shut_down_game();
                    do_nothing_finland_awards();
                    exit_program(0);
                }
                ((T *)(u32)screens)->send_refresh_packet(1, 0);
            }
            value_50 = command_argument;
        L203_l:;
            ;
            if (pending_command == 10) {
                person = 0;
                pending_command = 0;
                if (value_50 == 2) {
                    if (((T *)g_00b63c98)->fn_005fd480(0) != 0) {
                        ((T *)g_00b63c98)->set_first_option(0, 0);
                    } else {
                        ((T *)g_00b63c98)->set_first_option(1, 0);
                    }
                }
                value_50 = 0;
                command_argument = 0;
            } else {
                person = 0;
            }
            if (pending_command == 68) {
                pending_command = person;
                if (value_50 == 2) {
                    if (((T *)g_00b63c98)->fn_005fd6b0(person, person) != 0) {
                        ((T *)g_00b63c98)->set_second_option(person, person);
                    } else {
                        ((T *)g_00b63c98)->set_second_option(1, person);
                    }
                }
                value_50 = 0;
                command_argument = 0;
            }
            if (pending_command == 61) {
                pending_command = person;
                if (value_50 == 2) {
                    command_argument = person;
                    if (((T *)(u32)screens)->count_modal_pages() != 0) {
                        param_b_2 = dark_red_colour;
                        param_a_2 = light_grey_colour;
                        result_4 = format_text((u32)text_buffer, (u32)g_00a5a9b8);
                        u8 out_7[200];
                        result_5 = format_text((u32)out_7, (u32)g_00a5a9a4);
                        open_message_box(get_game_title(), result_5, result_4, person, param_a_2, param_b_2, person);
                        return -4;
                    }
                    value_49 = *&(*(s32 *)(whole_frame + 4));
                    if (value_49 != person && *(s8 *)value_49 == 2 && *(s16 *)((u32)g_00b74c24 + current_page * 768) == (s16)person && is_new_manager_page() == 0 && ((T *)(u32)screens)->count_modal_pages() == 0) {
                        if (g_00dd7130 != person) {
                            value_52 = game_year;
                            *(Words2 *)(*(u8 (*)[8])(whole_frame + 8)) = *(Words2 *)last_autosave_date;
                            value_51 = *(s32 *)(*(u8 (*)[8])(whole_frame + 8));
                            value_53 = *(u16 *)((*(u8 (*)[8])(whole_frame + 8)) + 2);
                            if (value_53 >= value_52 && (value_53 > value_52 || (s16)value_51 < *(s16 *)game_date == person) && g_00a801bc == person) {
                                goto L237_l;
                            }
                        }
                        value_6 = game_settings;
                        strcpy((s8 *)last_save_name, (s8 *)(value_6 + 275));
                        directory_3 = value_6 + 15;
                        title_colour_5 = pick_title_colour(person);
                        title_colour_6 = pick_title_colour(1);
                        u8 out_8[200];
                        result_8 = format_text((u32)out_8, (u32)g_009907f4);
                        {
                            u8 out_9[200];
                            open_file_dialog(format_text((u32)out_9, (u32)g_00a5a988), result_8, 1, directory_3, (u32)save_file_extension, (u32)last_save_name, (u32)check_saved_game_file, title_colour_6, title_colour_5, 62, person, person, person, person);
                        }
                        return -4;
                    }
                L237_l:;
                    ;
                    quit_game();
                    value_50 = 0;
                    command_argument = 0;
                } else {
                    value_49 = *&(*(s32 *)(whole_frame + 4));
                    value_50 = 0;
                    command_argument = 0;
                }
            } else {
                value_49 = *&(*(s32 *)(whole_frame + 4));
            }
            if (pending_command == 11) {
                if (g_00dd6bde == 1026) {
                    g_00dd6bde = person;
                }
                pending_command = person;
                command_argument = person;
                if (value_50 == 2) {
                    if (*(s16 *)((u32)g_00b74c24 + current_page * 768) != (s16)person) {
                        return -12;
                    }
                    if (((T *)(u32)screens)->count_modal_pages() != 0) {
                        param_b = dark_red_colour;
                        param_a = light_grey_colour;
                        result_2 = format_text((u32)text_buffer, (u32)g_00a5a944);
                        u8 out_10[200];
                        result_3 = format_text((u32)out_10, (u32)g_00a5a934);
                        open_message_box(get_game_title(), result_3, result_2, person, param_a, param_b, person);
                        return -4;
                    }
                    if (value_49 != person && *(s8 *)value_49 == 2 && *(s16 *)((u32)g_00b74c24 + current_page * 768) == (s16)person && is_new_manager_page() == 0 && ((T *)(u32)screens)->count_modal_pages() == 0) {
                        if (g_00dd7130 != person) {
                            *(Words2 *)(*(u8 (*)[8])(whole_frame + 8)) = *(Words2 *)last_autosave_date;
                            value_46 = *(s32 *)(*(u8 (*)[8])(whole_frame + 8));
                            value_48 = *(u16 *)((*(u8 (*)[8])(whole_frame + 8)) + 2);
                            value_47 = game_year;
                            if (value_48 >= value_47 && (value_48 > value_47 || (s16)value_46 < *(s16 *)game_date == person) && g_00a801bc == person) {
                                goto L259_l;
                            }
                        }
                        value_5 = game_settings;
                        file_name = value_5 + 275;
                        directory_2 = value_5 + 15;
                        title_colour_3 = pick_title_colour(person);
                        title_colour_4 = pick_title_colour(1);
                        u8 out_11[200];
                        result_7 = format_text((u32)out_11, (u32)g_009907f4);
                        {
                            u8 out_12[200];
                            open_file_dialog(format_text((u32)out_12, (u32)g_00a5a91c), result_7, 1, directory_2, (u32)save_file_extension, file_name, (u32)check_saved_game_file, title_colour_4, title_colour_3, 55, person, person, person, person);
                        }
                        return -4;
                    }
                L259_l:;
                    ;
                    shut_down_game();
                    do_nothing_finland_awards();
                    exit_program(person);
                }
            }
            value_8 = *&(*(s32 *)(whole_frame + 4));
        }
        value_45 = row_first_or_usual((u32)screens, widget);
        if (value_45 == -2) {
            if (((T *)(u32)screens)->is_first_page(0) == 0) {
                return -2;
            }
        }
        value_44 = row_first_or_usual((u32)screens, widget);
        if (value_44 == -3) {
            if (((T *)(u32)screens)->is_newest_page() == 0) {
                return -3;
            }
        }
        value_43 = row_first_or_usual((u32)screens, widget);
        if (value_43 == 1000) {
            if (*(s16 *)((u32)g_00b74c36 + current_page * 768) == 0) {
                if (((T *)g_00b7431c)->has_waiting_news(*(s32 *)((u32)page_managers + current_page * 768), 1) != 0) {
                    open_news_page(*(s32 *)((u32)page_managers + current_page * 768), 0);
                    return -4;
                }
            }
            if (*(s16 *)((u32)g_00b74c24 + current_page * 768) == 0) {
                if (get_free_disk_megabytes(0) < 25) {
                    ((T *)g_00b63c98)->set_holiday_value(0, 0);
                    goto L298_l;
                }
            }
            if (*(s16 *)((u32)g_00b74c24 + current_page * 768) == 0 && get_total_memory_megabytes() < 25) {
                ((T *)g_00b63c98)->set_holiday_value(0, 0);
                goto L305_l;
            }
            goto L306_l;
        }
        value_42 = row_first_or_usual((u32)screens, widget);
        if (value_42 == 1048) {
            open_latest_scores_screen(*(s32 *)((u32)page_managers + current_page * 768), *(s32 *)(*(s32 *)(match_day + 52) + 99));
            return -4;
        }
        value_41 = row_first_or_usual((u32)screens, widget);
        if (value_41 == 1070) {
            open_manager_stats_screen();
            return -4;
        }
        value_40 = row_first_or_usual((u32)screens, widget);
        if (value_40 == 1054) {
            open_job_info_screen();
            return -4;
        }
        value_39 = row_first_or_usual((u32)screens, widget);
        if (value_39 == 1061) {
            person_5 = *(s32 *)((u32)page_managers + current_page * 768);
            {
                u8 out_13[200];
                format_person_name(person_5, (u32)out_13, 200, 1);
                is_first_option_set = ((T *)g_00b63c98)->fn_005fd480(0);
                value_38 = *(s32 *)(person_5 + 57);
                arguments_2 = *(s8 *)(value_38 + 82);
                if (is_first_option_set != 0) {
                    format_text((u32)text_buffer, (u32)g_00a5a8ec, arguments_2, arguments_2, value_38 + 56);
                } else {
                    format_text((u32)text_buffer, (u32)g_00a5a8c0, arguments_2, arguments_2, value_38 + 56);
                }
                get_club_colours(*(s32 *)(person_5 + 57), 1, (u32)&(*(s32 *)(whole_frame + 4)), (u32)(*(u8 (*)[8])(whole_frame + 8)));
                param_b_6 = *(s32 *)(*(u8 (*)[8])(whole_frame + 8));
                param_a_6 = *&(*(s32 *)(whole_frame + 4));
                {
                    u8 out_14[200];
                    open_message_box((u32)out_13, format_text((u32)out_14, (u32)g_009909b8), (u32)text_buffer, 1, param_a_6, param_b_6, 10);
                }
            }
            return -4;
        }
        value_37 = row_first_or_usual((u32)screens, widget);
        if (value_37 == 1075) {
            person_4 = *(s32 *)((u32)page_managers + current_page * 768);
            {
                u8 out_15[200];
                format_person_name(person_4, (u32)out_15, 200, 1);
                is_second_option_set = ((T *)g_00b63c98)->fn_005fd6b0(0, 0);
                value_36 = *(s32 *)(person_4 + 36);
                arguments = *(s8 *)(value_36 + 82);
                if (is_second_option_set != 0) {
                    format_text((u32)text_buffer, (u32)g_00a5a88c, arguments, arguments, value_36 + 56);
                } else {
                    format_text((u32)text_buffer, (u32)g_00a5a864, arguments, arguments, value_36 + 56);
                }
                get_club_colours(*(s32 *)(person_4 + 36), 1, (u32)&(*(s32 *)(whole_frame + 4)), (u32)(*(u8 (*)[8])(whole_frame + 8)));
                param_b_5 = *(s32 *)(*(u8 (*)[8])(whole_frame + 8));
                param_a_5 = *&(*(s32 *)(whole_frame + 4));
                {
                    u8 out_16[200];
                    open_message_box((u32)out_15, format_text((u32)out_16, (u32)g_009909b8), (u32)text_buffer, 1, param_a_5, param_b_5, 68);
                }
            }
            return -4;
        }
        value_35 = row_first_or_usual((u32)screens, widget);
        if (value_35 == 1053) {
            value_32 = *(s32 *)(*(s32 *)((u32)page_managers + current_page * 768) + 36);
        } else {
            value_34 = row_first_or_usual((u32)screens, widget);
            if (value_34 == 1010) {
                open_resign_confirm();
                return -4;
            }
            value_33 = row_first_or_usual((u32)screens, widget);
            if (value_33 == 1052) {
                value_32 = *(s32 *)(*(s32 *)((u32)page_managers + current_page * 768) + 57);
            } else {
                value_31 = row_first_or_usual((u32)screens, widget);
                if (value_31 == 1056) {
                    open_job_apply_confirm_2(*(s32 *)(*(s32 *)((u32)page_managers + current_page * 768) + 36));
                    return -4;
                }
                value_30 = row_first_or_usual((u32)screens, widget);
                if (value_30 == 1055) {
                    open_job_apply_confirm_2(*(s32 *)(*(s32 *)((u32)page_managers + current_page * 768) + 57));
                    return -4;
                }
                value_29 = row_first_or_usual((u32)screens, widget);
                if (value_29 == 1076) {
                    ignore_missing = *(s32 *)((u32)page_managers + current_page * 768);
                    compared_person_2 = ((T *)scout_manager)->get_compared_person(1);
                    compared_person = ((T *)scout_manager)->get_compared_person(2);
                    if (compared_person_2 != 0 && compared_person != 0) {
                        open_player_comparison(ignore_missing, 1, 1, 1, 0);
                        return -4;
                    }
                    open_compare_error_dialog(ignore_missing);
                    return -4;
                }
                value_28 = row_first_or_usual((u32)screens, widget);
                if (value_28 == 1001) {
                    open_news_page(*(s32 *)((u32)page_managers + current_page * 768), 0);
                    return -4;
                }
                value_27 = row_first_or_usual((u32)screens, widget);
                if (value_27 == 1003) {
                    open_search_screen(-1);
                    return -4;
                }
                value_26 = row_first_or_usual((u32)screens, widget);
                if (value_26 == 1045) {
                    open_transfers_screen();
                    return -4;
                }
                value_25 = row_first_or_usual((u32)screens, widget);
                if (value_25 == 1004) {
                    open_person_screen(*(s32 *)((u32)page_managers + current_page * 768), 5, 1, 0, 0);
                    return -4;
                }
                value_24 = row_first_or_usual((u32)screens, widget);
                if (value_24 == 1007) {
                    open_holiday_screen();
                    return -4;
                }
                value_23 = row_first_or_usual((u32)screens, widget);
                if (value_23 == 1008) {
                    person_3 = *(s32 *)((u32)page_managers + current_page * 768);
                    *&(*(s32 *)(whole_frame + 4)) = pick_title_colour(1);
                    title_colour_7 = pick_title_colour(0);
                    value_22 = g_00b63c98;
                    *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = title_colour_7;
                    ((T *)value_22)->set_holiday_value(0, 0);
                    {
                        u8 out_17[200];
                        format_person_name(person_3, (u32)out_17, 200, 1);
                        club_4 = *(s32 *)(person_3 + 57);
                        if (club_4 != 0) {
                            get_club_colours(club_4, 1, (u32)&(*(s32 *)(whole_frame + 4)), (u32)(*(u8 (*)[8])(whole_frame + 8)));
                        } else {
                            club_3 = *(s32 *)(person_3 + 36);
                            if (club_3 != 0) {
                                get_club_colours(club_3, 1, (u32)&(*(s32 *)(whole_frame + 4)), (u32)(*(u8 (*)[8])(whole_frame + 8)));
                            }
                        }
                        param_b_4 = *(s32 *)(*(u8 (*)[8])(whole_frame + 8));
                        param_a_4 = *&(*(s32 *)(whole_frame + 4));
                        result_10 = format_text((u32)text_buffer, (u32)g_00a5a84c);
                        {
                            u8 out_18[200];
                            open_message_box((u32)out_17, format_text((u32)out_18, (u32)g_009909b8), result_10, 1, param_a_4, param_b_4, 42);
                        }
                    }
                    return -4;
                }
                value_21 = row_first_or_usual((u32)screens, widget);
                if (value_21 == 1069) {
                    *(s32 *)((u32)g_00b74c50 + current_page * 768) = -1;
                    return -11;
                }
                value_20 = row_first_or_usual((u32)screens, widget);
                if (value_20 == 1044) {
                    open_message_page(row_second((u32)screens, widget), 0);
                    return -4;
                }
                value_19 = row_first_or_usual((u32)screens, widget);
                if (value_19 == 1011) {
                    open_world_rankings_screen();
                    return -4;
                }
                value_18 = row_first_or_usual((u32)screens, widget);
                if (value_18 == 1036) {
                    open_uefa_coefficients_screen();
                    return -4;
                }
                value_17 = row_first_or_usual((u32)screens, widget);
                if (value_17 == 1012) {
                    continent_4 = row_second((u32)screens, widget);
                    open_friendly_picker(1, continent_4, get_main_nation(), 0);
                    return -4;
                }
                value_16 = row_first_or_usual((u32)screens, widget);
                if (value_16 == 1013) {
                    continent_3 = row_second((u32)screens, widget);
                    open_friendly_picker(2, continent_3, get_main_nation(), 0);
                    return -4;
                }
                value_15 = row_first_or_usual((u32)screens, widget);
                if (value_15 == 1014) {
                    continent_2 = row_second((u32)screens, widget);
                    open_friendly_picker(3, continent_2, get_main_nation(), 0);
                    return -4;
                }
                value_14 = row_first_or_usual((u32)screens, widget);
                if (value_14 == 1015) {
                    nation_2 = row_second((u32)screens, widget);
                    open_friendly_picker(4, get_main_continent(), nation_2, 0);
                    return -4;
                }
                value_13 = row_first_or_usual((u32)screens, widget);
                if (value_13 == 1016) {
                    nation = row_second((u32)screens, widget);
                    open_friendly_picker(5, get_main_continent(), nation, 0);
                    return -4;
                }
                value_12 = row_first_or_usual((u32)screens, widget);
                if (value_12 == 1017) {
                    continent = row_second((u32)screens, widget);
                    open_friendly_picker(6, continent, get_main_nation(), 0);
                    return -4;
                }
                value_11 = row_first_or_usual((u32)screens, widget);
                if (value_11 == 1018) {
                    open_search_form_screen(row_second((u32)screens, widget));
                    return -4;
                }
                value_10 = row_first_or_usual((u32)screens, widget);
                if (value_10 == 1065) {
                    open_history_index(1);
                    return -4;
                }
                value_9 = row_first_or_usual((u32)screens, widget);
                if (value_9 == 1021) {
                    person_2 = row_second((u32)screens, widget);
                    *&(*(s32 *)(whole_frame + 4)) = pick_title_colour(1);
                    *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = pick_title_colour(0);
                    if (((T *)(u32)screens)->get_person_waiting_flag(person_2) != 0 || ((T *)(u32)screens)->get_person_ready_flag(person_2) != 0) {
                        ((T *)(u32)screens)->set_person_ready_flag(person_2, 0);
                        if (*(s32 *)(person_2 + 57) == 0 && *(s32 *)(person_2 + 36) == 0) {
                            open_news_page(person_2, 0);
                        } else {
                            open_club_screen_for_person(person_2, 0, 0, 0, 0);
                        }
                    }
                    ((T *)(u32)screens)->switch_to_person(person_2);
                    ((T *)(u32)screens)->send_signal_packet();
                    *(s32 *)((u32)g_00b74c50 + current_page * 768) = -1;
                    *(s32 *)(value_8 + 238) = 0;
                    if (((T *)g_00b63c98)->get_holiday_value(0) != 0) {
                        ((T *)g_00b63c98)->set_holiday_value(0, 0);
                        {
                            u8 out_19[200];
                            format_person_name(person_2, (u32)out_19, 200, 1);
                            club_2 = *(s32 *)(person_2 + 57);
                            if (club_2 != 0) {
                                get_club_colours(club_2, 1, (u32)&(*(s32 *)(whole_frame + 4)), (u32)(*(u8 (*)[8])(whole_frame + 8)));
                            } else {
                                club = *(s32 *)(person_2 + 36);
                                if (club != 0) {
                                    get_club_colours(club, 1, (u32)&(*(s32 *)(whole_frame + 4)), (u32)(*(u8 (*)[8])(whole_frame + 8)));
                                }
                            }
                            param_b_3 = *(s32 *)(*(u8 (*)[8])(whole_frame + 8));
                            param_a_3 = *&(*(s32 *)(whole_frame + 4));
                            result_9 = format_text((u32)text_buffer, (u32)g_00a5a84c);
                            {
                                u8 out_20[200];
                                open_message_box((u32)out_19, format_text((u32)out_20, (u32)g_009909b8), result_9, 1, param_a_3, param_b_3, 42);
                            }
                        }
                        return -4;
                    }
                }
                value_7 = row_first_or_usual((u32)screens, widget);
                if (value_7 == 1022 && *(s16 *)((u32)g_00b74c24 + current_page * 768) == 0) {
                    if (is_new_manager_page() == 0 && ((T *)(u32)screens)->count_modal_pages() == 0) {
                        if (g_00dd6bde == 1022) {
                            g_00dd6bde = 0;
                        }
                        value_4 = game_settings;
                        strcpy((s8 *)last_save_name, (s8 *)(value_4 + 275));
                        directory = value_4 + 15;
                        title_colour = pick_title_colour(0);
                        title_colour_2 = pick_title_colour(1);
                        u8 out_21[200];
                        result_6 = format_text((u32)out_21, (u32)g_009907f4);
                        {
                            u8 out_22[200];
                            open_file_dialog(format_text((u32)out_22, (u32)g_00a5a4b4), result_6, 1, directory, (u32)save_file_extension, (u32)last_save_name, (u32)check_saved_game_file, title_colour_2, title_colour, 7, 0, 0, 0, 1);
                        }
                        return -4;
                    }
                }
                value_3 = row_first_or_usual((u32)screens, widget);
                if (value_3 == 1019) {
                    if (*(s32 *)((u32)page_managers + current_page * 768) == 0) {
                        open_new_manager_name_screen();
                        return -4;
                    }
                    ((T *)(u32)screens)->add_player_seat((u32)return_to_manager_screen, (u32)end_manager_turn, 0);
                    return -11;
                }
                value_2 = row_first_or_usual((u32)screens, widget);
                if (value_2 == 1020) {
                    open_manager_status_screen();
                    return -4;
                }
                value = row_first_or_usual((u32)screens, widget);
                if (value == 1057) {
                    if (((T *)(u32)screens)->open_page((u32)draw_manager_chat_screen, (u32)run_manager_chat_click, 0, 0, 0) != 0) {
                        ((T *)(u32)screens)->set_page_value(0, 0, 0);
                    }
                    return -4;
                }
                exit_command = row_first_or_usual((u32)screens, widget);
                if (exit_command == 1073) {
                    open_league_selection();
                    return -4;
                }
                save_command = row_first_or_usual((u32)screens, widget);
                if (save_command == 1066) {
                    open_hall_of_fame_screen();
                    return -4;
                }
                load_command = row_first_or_usual((u32)screens, widget);
                if (load_command == 1067) {
                    if (g_00dd6bde == load_command) {
                        g_00dd6bde = 0;
                    }
                    open_credits_page();
                    return -4;
                }
                options_command = row_first_or_usual((u32)screens, widget);
                if (options_command == 1068) {
                    open_uefa_coefficients_screen_cro_a1();
                    return -4;
                }
                restart_command = row_first_or_usual((u32)screens, widget);
                if (restart_command == 1071) {
                    format_text((u32)text_buffer, (u32)g_00a5a838);
                    restart_first_colour = pick_title_colour(0);
                    restart_second_colour = pick_title_colour(1);
                    u8 out_23[200];
                    restart_title = format_text((u32)out_23, (u32)g_009909b8);
                    open_message_box(get_game_title(), restart_title, (u32)text_buffer, 1, restart_second_colour, restart_first_colour, 61);
                    return -4;
                }
                quit_command = row_first_or_usual((u32)screens, widget);
                if (quit_command == 1026 && ((T *)(u32)screens)->count_modal_pages() == 0) {
                    if (*(s16 *)((u32)g_00b74c24 + current_page * 768) != 0) {
                        format_text((u32)text_buffer, (u32)g_00a5a820);
                    } else {
                        format_text((u32)text_buffer, (u32)g_00a5a810);
                    }
                    quit_first_colour = pick_title_colour(0);
                    quit_second_colour = pick_title_colour(1);
                    u8 out_24[200];
                    quit_title = format_text((u32)out_24, (u32)g_009909b8);
                    open_message_box(get_game_title(), quit_title, (u32)text_buffer, 1, quit_second_colour, quit_first_colour, 11);
                    return -4;
                }
                return 0;
            }
        }
        ((T *)manager_manager)->fn_0069b780(value_32);
        return -4;
    }
    return result;
L298_l:;
    ;
    open_disk_full_screen(3);
    return -4;
L305_l:;
    ;
    open_disk_full_screen_setup(3);
    return -4;
L306_l:;
    ;
    return -5;
}
