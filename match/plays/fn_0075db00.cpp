#include "game.h"
struct T {
    void format_weekday_numeric_date(s32, s32, s32);  // fn_0054a950
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    s8 get_group_column_count();  // fn_0066a350
    s32 count_unread_news(s32, s32);  // fn_00786fe0
    s16 count_idle_pages();  // fn_007feb70
    void send_word_packet(s32);  // fn_00800160
};
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00b63c98;
extern "C" s32 g_00b7431c;
#pragma pack(1)
namespace here {
    s32 fn_00838d10(s32);
    s32 fn_0090c510();
}

u32 draw_menubar(s32 mode, s32 title)
{
    struct Frame {
        u8 unused[4];
        s32 row;
        char text[12];
        u8 unused_2[20];
        s32 value;
        char text_2[16];
        char out[100];
        char out_2[200];
        u8 unused_3[512];
    } frame;
    Person *expiry_time;
    s32 current_page_2;
    s32 menubar;
    s32 human_index;
    s32 current_human;
    Person *zero;
    s16 widget;
    s16 page;
    s16 colour;
    s32 other_value;
    Person *extra_value;
    s16 box_id;
    s16 black_colour_2;
    s16 black_colour_3;
    s32 value_2;
    s16 result;
    s16 black_colour_4;
    s16 black_colour_5;
    s32 value_3;
    s16 result_2;
    s16 black_colour_6;
    s16 black_colour_7;
    s32 value_4;
    s32 unused_4;
    s32 column;
    s16 light_grey_colour_2;
    s32 unused_5;
    Preferences *value_5;
    s16 table;
    s32 value_6;
    s32 value_7;
    s16 area;
    s16 current_page_3;
    s32 *pointer;
    Preferences *preferences_2;
    s16 area_2;
    s32 value_8;
    s32 value_9;
    s32 language;
    s32 result_3;
    s16 area_3;
    s32 result_4;
    s32 result_5;
    s32 result_6;
    s32 result_7;
    s32 result_8;
    s32 count;
    s32 tab_bar;
    AwardManager *nation_awards;
    AwardManager *nation_awards_2;
    s32 value_10;
    s8 value_11;
    TransferRules *nation_awards_3;
    Nation *nation;
    Nation **nation_2;
    s32 value_12;
    s8 value_13;
    s32 i;
    s32 value_14;
    s32 result_9;
    s32 tab_bar_2;
    Nation *nation_3;
    Continent *continent;
    s16 current_page_4;
    s16 area_4;
    s16 result_10;
    s32 j;
    Person *person;
    Person *person_2;
    Person *person_3;
    s16 result_11;
    Menubar *menubar_2;
    s16 current_page_5;
    s16 current_page_6;
    Club *linked_club;
    Club *club;
    Person *human;
    s32 short_name;
    s16 current_page_7;
    Club *national_team_database;
    s32 national_job_nation;
    s32 arguments;
    s32 value_15;
    s32 flags;
    s32 value_16;
    s8 value_17;
    s32 value_18;
    MatchDay *match_day_2;
    s16 table_2;
    Display *display;
    s16 result_12;
    s8 value_19;
    s8 arguments_2;
    s32 match_count;
    MatchDay *match_day_3;
    s32 *chat_link;
    s16 arrow_column;
    s32 page_offset;
    s16 panel;
    char *picture_file;
    zero = 0;
    human = (Person *)*(s32 *)((u32)page_managers + current_page * 768);
    menubar = 0;
    fn_00946ebb((u32)g_00b74310);
    g_00b77c3e = (u32)open_game_settings_by_flag;
    g_00b77c42 = 1059;
    g_00b77c46 = 1060;
    if (g_00dd7118 != 0) {
        current_human = *(s32 *)((u32)page_managers + current_page * 768);
        if (current_human != 0) {
            human_index = *(s32 *)current_human - person_count + 16;
            if (human_index >= 0 && human_index < 16) {
                menubar = (u32)menubars + human_index * 246;
                if (menubar != 0) {
                    *(s32 *)(menubar + 238) = 0;
                    if ((s8)mode == 4) {
                        if (*(s8 *)menubar != 0 && (screens.is_first_page(1) == 0 || screens.is_newest_page() == 0)) {
                            mode = *(u8 *)menubar;
                        } else {
                            mode = 2;
                        }
                    }
                    goto L12_l;
                }
                goto L11_l;
            }
        }
        menubar = 0;
    }
L11_l:;
    ;
    mode = 1;
L12_l:;
    ;
    panel = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 89, 599, 1, 0, 1, 0, 1, 0, -1);
    picture_file = build_file_path(extra_data_folder, g_00a5a7cc);
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1024, 0, 0, 0, 0, 0, 0, 1, 0, 0, 12, 1, 0, picture_file, 0, 0, 0, panel);
    column = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(5, 10, 85, 590, 1, 0, 13, 0, 1, 0, -1);
    *(s32 *)&frame.text[8] = column;
    if ((s8)mode == 1) {
        frame.row = 0;
        format_text(text_buffer, g_00a5a7b4, version_text());
        ((SearchEditSession *)&screens)->add_label(column, 0, frame.row, 0x1061, 0, 12, 1, yellow_colour, text_buffer);
        page_offset = current_page * 768;
        frame.row++;
        arrow_column = ((T *)*(s32 *)((u32)page_displays + page_offset))->draw_text(5, 10, 85, 590, 2, 0, 13, 0, 1, 0, -1);
        if (current_font != -1) {
            print_to_text(text_buffer, character_format, 40);
            ((SearchEditSession *)&screens)->add_button(arrow_column, 0, frame.row, 0x1021, 0, 12, 0, yellow_colour, text_buffer, -2, 0);
        } else {
            ((SearchEditSession *)&screens)->add_button(arrow_column, 0, frame.row, 0x1021, 0, 12, 1, light_grey_colour, g_00a16444, -2, 0);
        }
        if (current_font != -1) {
            print_to_text(text_buffer, character_format, 41);
            ((SearchEditSession *)&screens)->add_button(arrow_column, 1, frame.row, 0x1021, 0, 12, 0, yellow_colour, text_buffer, -3, 0);
        } else {
            ((SearchEditSession *)&screens)->add_button(arrow_column, 1, frame.row, 0x1021, 0, 12, 1, light_grey_colour, g_00a16440, -3, 0);
        }
        frame.row++;
        format_text(text_buffer, g_00a5a7a8);
        if (g_00dd711c != 0 && find_free_manager_record() != 0 && is_new_manager_page() == 0 && *(s32 *)(g_00b63c98 + 8) == 0) {
            ((SearchEditSession *)&screens)->add_button(column, 0, frame.row, 0x1021, 0, 12, 1, light_grey_colour, text_buffer, 1019, 0);
        } else {
            ((SearchEditSession *)&screens)->add_label(column, 0, frame.row, 0x1021, 0, 44, 1, light_grey_colour, text_buffer);
        }
        if (network_connection != 0) {
            chat_link = (s32 *)*(s32 *)((u32)page_managers + current_page * 768);
            if (chat_link != 0 && (*(s8 *)chat_link[1] != 0 || *(s8 *)chat_link[2] != 0)) {
                frame.row++;
                format_text(text_buffer, g_00a5a7a0);
                ((SearchEditSession *)&screens)->add_button(column, 0, frame.row, 0x1021, 0, 12, 1, pale_cyan_colour, text_buffer, 1057, 0);
            }
        }
        frame.row++;
        format_text(text_buffer, g_00a5a790);
        if (*(s16 *)((u32)g_00b74c24 + current_page * 768) == 0 && screens.count_modal_pages() == 0) {
            ((SearchEditSession *)&screens)->add_button(column, 0, frame.row, 0x1021, 0, 12, 1, yellow_colour, text_buffer, 1071, 0);
        } else {
            ((SearchEditSession *)&screens)->add_label(column, 0, frame.row, 0x1021, 0, 44, 1, yellow_colour, text_buffer);
        }
        frame.row++;
        format_text(text_buffer, g_00a5a784);
        if (screens.count_modal_pages() == 0) {
            ((SearchEditSession *)&screens)->add_button(column, 0, frame.row, 0x1021, 0, 12, 1, yellow_colour, text_buffer, 1026, 0);
        } else {
            ((SearchEditSession *)&screens)->add_label(column, 0, frame.row, 0x1021, 0, 44, 1, yellow_colour, text_buffer);
        }
        if (menubar != 0) {
            *(s8 *)menubar = 1;
            *(s32 *)(menubar + 1) = title;
        } else {
            goto L314_l;
        }
    } else {
        if ((s8)mode == 2) {
            preferences_2 = (Preferences *)*(s32 *)(menubar + 226);
            frame.row = 0;
            value_19 = *(s8 *)(menubar + 5);
            if (value_19 == 1) {
                match_day_3 = match_day;
                if (match_day_3 != 0) {
                    match_count = (s32)match_day_3->match_count;
                    if ((match_count == 0 || (s8)(match_day_3->progress_count * 100 / match_count) < 100) && g_00b67a4c != 0) {
                        if (match_count != 0) {
                            arguments_2 = match_day_3->progress_count * 100 / match_count;
                        } else {
                            arguments_2 = 0;
                        }
                        format_text(text_buffer, g_00a5a764, arguments_2);
                        result_12 = ((SearchEditSession *)&screens)->add_label(column, 0, frame.row, 0x1061, 0, 12, 1, yellow_colour, text_buffer);
                        goto L62_l;
                    }
                }
            }
            if ((value_19 == 1 || (game_settings->options & 0x10000) != 0) && preferences_2 != 0) {
                format_text(text_buffer, g_00a5a738, *(s8 *)&preferences_2->favourite_staff[1]->value, *(s8 *)&preferences_2->favourite_staff[1]->value, *(s8 *)&preferences_2->favourite_staff[2]->value, *(s8 *)&preferences_2->favourite_staff[2]->value, (s32)preferences_2->favourite_staff[1] + 56, (s32)preferences_2->favourite_staff[2] + 56);
            } else {
                ((T *)&game_date)->format_weekday_numeric_date((u32)text_buffer, 2000, time_of_day);
            }
            result_12 = ((SearchEditSession *)&screens)->add_label(column, 0, frame.row, 0x1061, 0, 12, 1, yellow_colour, text_buffer);
        L62_l:;
            ;
            *(s16 *)(menubar + 10) = result_12;
            strcpy((char *)(menubar + 12), text_buffer);
            display = (Display *)*(s32 *)((u32)page_displays + current_page * 768);
            frame.row++;
            table_2 = ((T *)display)->draw_text(5, 10, 85, 590, 2, 0, 13, 0, 1, 0, -1);
            if (current_font != -1) {
                print_to_text(text_buffer, character_format, 40);
                ((SearchEditSession *)&screens)->add_button(table_2, 0, frame.row, 0x1021, 0, 12, 0, yellow_colour, text_buffer, -2, 0);
            } else {
                ((SearchEditSession *)&screens)->add_button(table_2, 0, frame.row, 0x1021, 0, 12, 1, light_grey_colour, g_00a16444, -2, 0);
            }
            if (current_font != -1) {
                print_to_text(text_buffer, character_format, 41);
                ((SearchEditSession *)&screens)->add_button(table_2, 1, frame.row, 0x1021, 0, 12, 0, yellow_colour, text_buffer, -3, 0);
            } else {
                ((SearchEditSession *)&screens)->add_button(table_2, 1, frame.row, 0x1021, 0, 12, 1, light_grey_colour, g_00a16440, -3, 0);
            }
            match_day_2 = match_day;
            frame.row++;
            if (match_day_2 != 0) {
                value_18 = match_day_2->field_34;
                if (value_18 != 0) {
                    value_17 = *(s8 *)(value_18 + 103);
                    if (value_17 != 2 && value_17 != 8 && preferences_2 == 0) {
                        format_text(text_buffer, g_00a5a728);
                        *(s16 *)frame.text = light_grey_colour;
                        *(s16 *)(menubar + 212) = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, frame.row, 0x1021, 0, 0, 12, 1, *(s32 *)frame.text, text_buffer, 0, 1048, 0, column);
                        *(s8 *)(menubar + 214) = 3;
                        goto L95_l;
                    }
                }
            }
            if (is_new_manager_page() == 0 && (screens.is_page_modal() == 0 || screens.has_page_enter_callback() != 0) && title == 0) {
                if (screens.get_person_ready_flag((Person *)*(s32 *)((u32)page_managers + current_page * 768)) != 0) {
                    format_text(text_buffer, g_00a16d34);
                    *(s16 *)frame.text = light_grey_colour;
                    *(s16 *)(menubar + 212) = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, frame.row, 0x1061, 0, 0, 12, 1, *(s32 *)frame.text, text_buffer, 0, 1000, 0, column);
                    *(s8 *)(menubar + 214) = 1;
                } else {
                    flags = 1;
                    *(s16 *)&frame.text[4] = light_grey_colour;
                    format_text(text_buffer, g_00a16d24);
                    if (*(s8 *)(menubar + 214) == 3) {
                        fn_00946ebb((u32)g_00b74c50 + current_page * 768);
                    }
                    if (network_connection != 0 && *(s32 *)((u32)g_00b74c50 + current_page * 768) != -1 && preferences_2 == 0 && ((HumanManager *)(T *)g_00b63c98)->get_holiday_value(0) == 0) {
                        fn_00946ebb((u32)frame.text);
                        value_16 = *(s32 *)frame.text - *(s32 *)((u32)g_00b74c50 + current_page * 768);
                        *(s32 *)(menubar + 242) = value_16;
                        flags = 1;
                        if (value_16 < 5) {
                            print_to_text(text_buffer, number_format, -value_16 + 5);
                            flags = 4;
                            *(s16 *)&frame.text[4] = red_colour;
                        }
                        *(s32 *)(menubar + 238) = 1;
                        screens.send_signal_packet();
                    }
                    *(s16 *)(menubar + 212) = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, frame.row, 0x1021, 0, 0, 12, flags, *(s32 *)&frame.text[4], text_buffer, 0, 1000, 0, column);
                    *(s8 *)(menubar + 214) = 1;
                    goto L96_l;
                }
            } else {
                format_text(text_buffer, g_00a16d24);
                *(s16 *)frame.text = light_grey_colour;
                *(s16 *)(menubar + 212) = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, 0, frame.row, 0x1021, 0, 0, 44, 1, *(s32 *)frame.text, text_buffer, 0, 0, 0, column);
                *(s8 *)(menubar + 214) = 2;
            }
        L95_l:;
            ;
            *(s32 *)((u32)g_00b74c50 + current_page * 768) = -1;
        L96_l:;
            ;
            frame.row++;
            if (here::fn_00838d10(0) != 0 && human != 0 && is_new_manager_page() == 0) {
                format_person_name(human, text_buffer, 2000, 1);
                break_line_at_middle(text_buffer, 1, 1);
                *(s16 *)frame.text = pale_cyan_colour;
                area_4 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(130, 0, 0, 0, 0, 0, frame.row, 0x1021, 0, 0, 12, 1, *(s32 *)frame.text, text_buffer, 0, 0, 0, column));
                national_job_nation = (s32)human->national_job_nation;
                menubar_2 = (Menubar *)menubar;
                if (national_job_nation != 0) {
                    menubar_2 = (Menubar *)menubar;
                    if (is_youth_national_team((Club *)national_job_nation) == 0) {
                        value_15 = national_job_nation + 56;
                        format_text(text_buffer, g_00a5a708, *(s8 *)(national_job_nation + 82), *(s8 *)(national_job_nation + 82), value_15);
                        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 2005, national_job_nation, area_4);
                        if (has_internal_reserves((Club *)national_job_nation) != 0) {
                            format_text(text_buffer, g_009b76e8, *(s8 *)(national_job_nation + 82), *(s8 *)(national_job_nation + 82), value_15);
                            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 2006, national_job_nation, area_4);
                        }
                        menubar_2 = (Menubar *)menubar;
                    }
                    arguments = *(s8 *)(national_job_nation + 82);
                    if (*(s8 *)((s32)competition_manager->field_36 + ((Nation *)*(s32 *)(national_job_nation + 83))->id) != 0) {
                        format_text(text_buffer, g_00a5a6e4, arguments, arguments, national_job_nation + 56);
                    } else {
                        format_text(text_buffer, g_00a5a6c0, arguments, arguments, national_job_nation + 56);
                    }
                    national_team_database = get_national_team_database((Nation *)*(s32 *)(national_job_nation + 83));
                    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 2005, (s32)national_team_database, area_4);
                    if (((HumanManager *)(T *)g_00b63c98)->is_second_option_set(0, (u32)&frame.value) != 0 || frame.value == 0) {
                        if (((HumanManager *)(T *)g_00b63c98)->is_second_option_set(0, 0) != 0) {
                            format_text(text_buffer, g_00a5a6a4);
                        } else {
                            format_text(text_buffer, g_00a5a690);
                        }
                        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1075, 0, area_4);
                    }
                    format_text(text_buffer, g_00a5a680);
                    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1056, 0, area_4);
                    format_text(text_buffer, g_00a5a66c);
                    current_page_7 = current_page;
                    if (*(s16 *)((u32)g_00b74c36 + current_page_7 * 768) == 0 && preferences_2 == 0) {
                        ((Display *)*(s32 *)((u32)page_displays + current_page_7 * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1053, 0, area_4);
                    } else {
                        ((Display *)*(s32 *)((u32)page_displays + current_page_7 * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, text_buffer, 0, 0, 0, area_4);
                    }
                    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, area_4);
                }
                club = human->club;
                if (club != 0) {
                    short_name = (s32)club->short_name;
                    format_text(text_buffer, g_00a5a650, club->short_name_gender, club->short_name_gender, short_name);
                    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 2005, (s32)club, area_4);
                    if (has_internal_reserves(club) != 0) {
                        format_text(text_buffer, g_00990728, club->short_name_gender, club->short_name_gender, short_name);
                        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 2006, (s32)club, area_4);
                        if (((HumanManager *)(T *)g_00b63c98)->is_first_option_set(0) != 0) {
                            format_text(text_buffer, g_00a5a6a4);
                        } else {
                            format_text(text_buffer, g_00a5a638);
                        }
                        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1061, 0, area_4);
                    }
                    linked_club = get_linked_club(club, 0, 1);
                    if (linked_club != 0) {
                        format_text(text_buffer, g_00a5a650, linked_club->short_name_gender, linked_club->short_name_gender, linked_club->short_name);
                        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 2005, (s32)linked_club, area_4);
                    }
                    format_text(text_buffer, g_00a1549c);
                    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1055, 0, area_4);
                    format_text(text_buffer, g_00a5a624);
                    current_page_6 = current_page;
                    if (*(s16 *)((u32)g_00b74c36 + current_page_6 * 768) == 0 && preferences_2 == 0) {
                        ((Display *)*(s32 *)((u32)page_displays + current_page_6 * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1052, 0, area_4);
                    } else {
                        ((Display *)*(s32 *)((u32)page_displays + current_page_6 * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, text_buffer, 0, 0, 0, area_4);
                    }
                    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, area_4);
                    menubar_2 = (Menubar *)menubar;
                }
                format_text(text_buffer, g_00a5a61c);
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1001, 0, area_4);
                format_text(text_buffer, g_00a5a604);
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1003, 0, area_4);
                format_text(text_buffer, g_00a5a5e8);
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1076, 0, area_4);
                format_text(text_buffer, g_00a15324);
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1070, 0, area_4);
                format_text(text_buffer, g_00a15424);
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1054, 0, area_4);
                format_text(text_buffer, g_0098e880);
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1045, 0, area_4);
                format_text(text_buffer, g_00a5a5b8, empty_text);
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1004, 0, area_4);
                if (((HumanManager *)(T *)g_00b63c98)->get_holiday_value(0) == 0) {
                    format_text(text_buffer, g_00a5a5a8);
                    current_page_5 = current_page;
                    if (*(s16 *)((u32)g_00b74c36 + current_page_5 * 768) == 0 && preferences_2 == 0) {
                        ((Display *)*(s32 *)((u32)page_displays + current_page_5 * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1007, 0, area_4);
                    } else {
                        ((Display *)*(s32 *)((u32)page_displays + current_page_5 * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, text_buffer, 0, 0, 0, area_4);
                    }
                    if (menubar_2->field_ee != 0) {
                        *(s16 *)frame.text = light_grey_colour;
                        result_11 = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, 0, 0, 1, 0, 0, 44, 1, *(s32 *)frame.text, empty_text, 0, 1069, 0, -1);
                    } else {
                        goto L155_l;
                    }
                } else if (((T *)&screens)->count_idle_pages() <= 1) {
                    *(s16 *)frame.text = light_grey_colour;
                    result_11 = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, 0, 0, 1, 0, 0, 44, 1, *(s32 *)frame.text, empty_text, 0, 1008, 0, -1);
                } else {
                    goto L155_l;
                }
                ((T *)&screens)->send_word_packet(result_11);
                goto L158_l;
            L155_l:;
                ;
                ((T *)&screens)->send_word_packet(-1);
            L158_l:;
                ;
                if (here::fn_00838d10(0) > 1) {
                    format_text(text_buffer, g_00a5a598);
                    result_10 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, area_4));
                    for (j = 0; j < 16; j++) {
                        person_3 = (Person *)*(s32 *)g_00ae23bc;
                        person_2 = &person_3[person_count - j - 1];
                        person = person_2;
                        if (person_2->classification == 1 && (s32)person != *(s32 *)((u32)page_managers + current_page * 768)) {
                            format_person_name(person, frame.out_2, 200, 1);
                            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, frame.out_2, 0, 1044, (s32)person, result_10);
                        }
                    }
                    format_text(text_buffer, g_00a5a570, empty_text);
                    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1044, 0, result_10);
                    column = *(s32 *)&frame.text[8];
                }
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, area_4);
                format_text(text_buffer, g_00a5a568);
                current_page_4 = current_page;
                if (*(s16 *)((u32)g_00b74c36 + current_page_4 * 768) == 0 && preferences_2 == 0) {
                    ((Display *)*(s32 *)((u32)page_displays + current_page_4 * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1010, 0, area_4);
                } else {
                    ((Display *)*(s32 *)((u32)page_displays + current_page_4 * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, text_buffer, 0, 0, 0, area_4);
                }
            } else {
                format_text(text_buffer, g_00a5a558);
                ((SearchEditSession *)&screens)->add_label(column, 0, frame.row, 0x1021, 0, 44, 1, pale_cyan_colour, text_buffer);
            }
            frame.row++;
            format_text(text_buffer, g_0098ed18);
            *(s16 *)frame.text = light_grey_colour;
            tab_bar_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(130, 0, 0, 0, 0, 0, frame.row, 0x1021, 0, 0, 12, 1, *(s32 *)frame.text, text_buffer, 0, 0, 0, column));
            frame.text[8] = -1;
            *(s32 *)&frame.text[4] = sort_fame_categories_key_nation(0);
            ((KeyNation *)frame.text_2)->init_nation_group(0, *(s32 *)&frame.text[4], 0);
            count = 0;
            while (count < 35) {
                value_13 = *(s8 *)(count + *(s32 *)&frame.text[4]);
                value_12 = value_13 * 9;
                nation_2 = (Nation **)((u32)nation_season_table + value_12 * 8);
                if (*(s32 *)((u32)nation_competition_lists + value_12 * 8) != 0) {
                    if (value_13 == 0) {
                        format_text(text_buffer, g_00a16284);
                        result_9 = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, tab_bar_2);
                    } else if (value_13 == 1) {
                        format_text(text_buffer, g_00a16248, empty_text);
                        result_9 = ((AwardScreens *)&screens)->add_tab(tab_bar_2, text_buffer, 0, 0);
                    } else if (value_13 == 2) {
                        format_text(text_buffer, g_00a16210, empty_text);
                        result_9 = ((AwardScreens *)&screens)->add_tab(tab_bar_2, text_buffer, 0, 0);
                    } else {
                        continent = (Continent *)nation_2[1];
                        if (continent != 0) {
                            get_continent_adjective(continent, frame.out, 100, 20);
                            result_9 = ((AwardScreens *)&screens)->add_tab(tab_bar_2, frame.out, 0, 0);
                        } else {
                            nation_3 = *nation_2;
                            if (nation_3 == 0) {
                                REPORT_ERROR(menubar_source, 3391);
                                goto L211_l;
                            }
                            if (nation_3->league_selected != 0) {
                                if (((T *)frame.text_2)->get_group_column_count() > 1 && ((KorFaCup2 *)frame.text_2)->is_in_second_group(*nation_2) != frame.text[8]) {
                                    frame.text[8] = ((KorFaCup2 *)frame.text_2)->is_in_second_group(*nation_2);
                                    ((KeyNation *)frame.text_2)->format_nation_group_label(text_buffer, 2000, *(s32 *)&frame.text[8]);
                                    *(s32 *)frame.text = ((AwardScreens *)&screens)->create_tab_bar(((AwardScreens *)&screens)->add_tab(tab_bar_2, text_buffer, 0, 0));
                                } else if (((T *)frame.text_2)->get_group_column_count() == 1) {
                                    *(s32 *)frame.text = tab_bar_2;
                                }
                                result_9 = ((AwardScreens *)&screens)->add_tab(*(s32 *)frame.text, (*nation_2)->name, 0, 0);
                            } else {
                                goto L211_l;
                            }
                        }
                    }
                    tab_bar = ((AwardScreens *)&screens)->create_tab_bar(result_9);
                    if (nation_2[4] != 0) {
                        for (i = 0; i < (s32)nation_2[3]; i++) {
                            value_14 = ((s32 *)nation_2[4])[i];
                            if (value_14 != 0) {
                                ((AwardScreens *)&screens)->add_tab(tab_bar, (char *)(*(s32 *)(value_14 + 4) + 56), 2000, *(s32 *)(value_14 + 4));
                            }
                        }
                        nation = *nation_2;
                        if (nation != 0) {
                            nation_awards_3 = award_manager->get_nation_awards(nation);
                            if (nation_awards_3 != 0) {
                                ((Menubar *)&screens)->add_blank_box(tab_bar);
                                format_text(text_buffer, g_0099c0a8);
                                ((AwardScreens *)&screens)->add_tab(tab_bar, text_buffer, 2004, *(s32 *)(*(s32 *)nation_awards_3->field_4 + 5));
                            }
                        }
                    }
                    value_10 = *(s32 *)&frame.text[4];
                    value_11 = *(s8 *)(value_10 + count);
                    if (value_11 == 0 || value_11 == 1) {
                        ((Menubar *)&screens)->add_blank_box(tab_bar);
                        if (*(s8 *)(value_10 + count) == 0) {
                            nation_awards_2 = (AwardManager *)award_manager->nation_awards->field_0;
                        } else {
                            nation_awards_2 = (AwardManager *)award_manager->nation_awards->team_award_list;
                        }
                        format_text(text_buffer, g_0099c0a8);
                        ((AwardScreens *)&screens)->add_tab(tab_bar, text_buffer, 2004, *(s32 *)((s32)((FileLlist *)nation_awards_2->team_award_list)->field_0 + 5));
                        format_text(text_buffer, g_00a5a548);
                        ((AwardScreens *)&screens)->add_tab(tab_bar, text_buffer, 1011, 0);
                    }
                    if (*(s8 *)(*(s32 *)&frame.text[4] + count) == 3) {
                        ((Menubar *)&screens)->add_blank_box(tab_bar);
                        nation_awards = award_manager->nation_awards->nation_awards;
                        format_text(text_buffer, g_0099c0a8);
                        ((AwardScreens *)&screens)->add_tab(tab_bar, text_buffer, 2004, *(s32 *)((s32)((FileLlist *)nation_awards->team_award_list)->field_0 + 5));
                        format_text(text_buffer, g_0099c924);
                        ((AwardScreens *)&screens)->add_tab(tab_bar, text_buffer, 1036, 0);
                    }
                }
            L211_l:;
                ;
                count++;
            }
            frame.row++;
            format_text(text_buffer, g_00a5a50c);
            *(s16 *)frame.text = light_grey_colour;
            area_3 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(130, 0, 0, 0, 0, 0, frame.row, 0x1021, 0, 0, 12, 1, *(s32 *)frame.text, text_buffer, 0, 0, 0, column));
            format_text(text_buffer, g_009c9f64);
            result_8 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, area_3));
            draw_continent_menu(result_8, 1012, 0);
            format_text(text_buffer, g_009c9f58);
            result_7 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, area_3));
            draw_continent_menu(result_7, 1013, 0);
            format_text(text_buffer, g_009c9f4c);
            result_6 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, area_3));
            draw_continent_menu(result_6, 1014, 0);
            format_text(text_buffer, g_00990f4c);
            result_5 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, area_3));
            draw_league_nation_menu(result_5, 1015, 0);
            format_text(text_buffer, g_009c9f40);
            result_4 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, area_3));
            draw_league_nation_menu(result_4, 1016, 0);
            format_text(text_buffer, g_009c9f1c, empty_text);
            result_3 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, area_3));
            draw_continent_menu(result_3, 1017, 0);
            frame.row++;
            format_text(text_buffer, g_00a5a504);
            *(s16 *)frame.text = light_grey_colour;
            area_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(130, 0, 0, 0, 0, 0, frame.row, 0x1021, 0, 0, 12, 1, *(s32 *)frame.text, text_buffer, 0, 0, 0, column));
            format_text(text_buffer, g_009ca010);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1018, 1, area_2);
            format_text(text_buffer, g_009ca08c);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1018, 2, area_2);
            format_text(text_buffer, g_009ca080);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1018, 3, area_2);
            format_text(text_buffer, g_00a5a4e0, empty_text);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1018, 4, area_2);
            if (does_folder_exist(build_file_path(history_folder, empty_text)) != 0) {
                language = game_settings->language;
                if (language == 0 || language == 1) {
                    value_9 = current_page * 768;
                    value_8 = (u32)&screens + value_9;
                    if (*(s16 *)((u32)g_00b74c24 + value_9) == 0) {
                        ((Display *)*(s32 *)(value_8 + 2044))->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, area_2);
                        format_text(text_buffer, g_00a5a4d0);
                        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1065, 0, area_2);
                    }
                }
            }
            if (preferences_2 == 0) {
                draw_change_player_menu(column, (u32)&frame.row, 1);
            } else {
                draw_change_player_menu(column, (u32)&frame.row, 0);
            }
            frame.row++;
            format_text(text_buffer, g_00a5a4c0);
            *(s16 *)frame.text = yellow_colour;
            area = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(130, 0, 0, 0, 0, 0, frame.row, 0x1021, 0, 0, 12, 1, *(s32 *)frame.text, text_buffer, 0, 0, 0, column));
            format_text(text_buffer, g_00a5a4b4);
            if (*(s16 *)((u32)g_00b74c24 + current_page * 768) == 0 && is_new_manager_page() == 0 && screens.count_modal_pages() == 0) {
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1022, 0, area);
            } else {
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, text_buffer, 0, 0, 0, area);
            }
            format_text(text_buffer, g_00a5a48c, empty_text);
            if (find_free_manager_record() != 0 && is_new_manager_page() == 0 && *(s32 *)(g_00b63c98 + 8) == 0) {
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1019, 0, area);
            } else {
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, text_buffer, 0, 0, 0, area);
            }
            format_text(text_buffer, g_00a5a47c);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1020, 0, area);
            if (network_connection != 0) {
                pointer = (s32 *)*(s32 *)((u32)page_managers + current_page * 768);
                if (pointer != 0 && (*(s8 *)pointer[1] != 0 || *(s8 *)pointer[2] != 0)) {
                    format_text(text_buffer, g_00a5a7a0);
                    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1057, 0, area);
                }
            }
            format_text(text_buffer, g_00a5a46c);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1059, 0, area);
            format_text(text_buffer, g_00a5a458);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1073, 0, area);
            format_text(text_buffer, g_009ce514);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1066, 0, area);
            format_text(text_buffer, g_009b52fc);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1067, 0, area);
            format_text(text_buffer, g_009b53b4);
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1068, 0, area);
            format_text(text_buffer, g_00a5a42c, empty_text);
            if (*(s16 *)((u32)g_00b74c24 + current_page * 768) == 0 && screens.count_modal_pages() == 0) {
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1071, 0, area);
            } else {
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, text_buffer, 0, 0, 0, area);
            }
            if (*(s16 *)((u32)g_00b74c24 + current_page * 768) != 0) {
                format_text(text_buffer, g_00a5a418);
                current_page_3 = current_page;
                if (*(s16 *)((u32)g_00b74c36 + current_page_3 * 768) == 0) {
                    ((Display *)*(s32 *)((u32)page_displays + current_page_3 * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1026, 0, area);
                } else {
                    ((Display *)*(s32 *)((u32)page_displays + current_page_3 * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, text_buffer, 0, 0, 0, area);
                }
            } else {
                format_text(text_buffer, g_00a5a3f0, empty_text);
                if (screens.count_modal_pages() == 0) {
                    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1026, 0, area);
                } else {
                    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, text_buffer, 0, 0, 0, area);
                }
            }
            *(s8 *)menubar = 2;
            *(s32 *)(menubar + 1) = title;
        } else if ((s8)mode == 3) {
            value_5 = (Preferences *)*(s32 *)(menubar + 226);
            if (value_5 != 0) {
                value_7 = *(s32 *)((s32)value_5 + 95);
                frame.row = 0;
                print_to_text(text_buffer, number_format, *(s16 *)(value_7 + 77));
                ((SearchEditSession *)&screens)->add_label(column, 0, frame.row, 0x1061, 0, 12, 5, yellow_colour, text_buffer);
                value_6 = current_page * 768;
                frame.row++;
                table = ((T *)*(s32 *)((u32)page_displays + value_6))->draw_text(5, 10, 85, 590, 2, 0, 13, 0, 1, 0, -1);
                if (current_font != -1) {
                    print_to_text(text_buffer, character_format, 40);
                    ((SearchEditSession *)&screens)->add_button(table, 0, frame.row, 0x1021, 0, 12, 0, yellow_colour, text_buffer, -2, 0);
                } else {
                    ((SearchEditSession *)&screens)->add_button(table, 0, frame.row, 0x1021, 0, 12, 1, light_grey_colour, g_00a16444, -2, 0);
                }
                if (current_font != -1) {
                    print_to_text(text_buffer, character_format, 41);
                    ((SearchEditSession *)&screens)->add_button(table, 1, frame.row, 0x1021, 0, 12, 0, yellow_colour, text_buffer, -3, 0);
                } else {
                    ((SearchEditSession *)&screens)->add_button(table, 1, frame.row, 0x1021, 0, 12, 1, light_grey_colour, g_00a16440, -3, 0);
                }
                frame.row++;
                format_text(text_buffer, g_00a16d54);
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, 0, frame.row, 0x1061, 0, 0, 12, 1, light_grey_colour, text_buffer, 0, 0, 0, column);
                frame.row++;
                format_text(text_buffer, club_name_format_2, *(s8 *)((s32)value_5->favourite_staff[1] + 82), *(s8 *)((s32)value_5->favourite_staff[1] + 82), (s32)value_5->favourite_staff[1] + 56);
                ((SearchEditSession *)&screens)->add_label(column, 0, frame.row, 0x1021, 0, 44, 1, light_grey_colour, text_buffer);
                frame.row++;
                format_text(text_buffer, club_name_format_2, *(s8 *)((s32)value_5->favourite_staff[2] + 82), *(s8 *)((s32)value_5->favourite_staff[2] + 82), (s32)value_5->favourite_staff[2] + 56);
                light_grey_colour_2 = light_grey_colour;
                ((SearchEditSession *)&screens)->add_label(column, 0, frame.row++, 0x1021, 0, 44, 1, light_grey_colour_2, text_buffer);
                format_text(text_buffer, g_00a16414);
                ((SearchEditSession *)&screens)->add_label(column, 0, frame.row++, 0x1021, 0, 44, 1, light_grey_colour, text_buffer);
                *(s8 *)menubar = 3;
                *(s32 *)(menubar + 1) = title;
            } else {
                goto L273_l;
            }
        } else {
            goto L273_l;
        }
        zero = 0;
    }
L273_l:;
    ;
    if (menubar != (s32)zero) {
        page = current_page;
        if (*(s16 *)((u32)g_00b74c36 + page * 768) == (s16)(s32)zero) {
            value_4 = g_00b7431c;
            if (value_4 != (s32)zero) {
                if (((T *)value_4)->count_unread_news(*(s32 *)((u32)page_managers + page * 768), (s32)zero) > 0 && (s8)mode != 3) {
                    format_text(text_buffer, g_00a5a3e0);
                    if ((game_settings->options & 0x20000) != 0) {
                        black_colour_7 = black_colour;
                        *(s16 *)frame.text = red_colour;
                        *(s16 *)&frame.text[4] = black_colour_7;
                        *(s16 *)&frame.text[8] = black_colour_7;
                        result_2 = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2050, 10, 550, 80, 590, (s32)zero, (s32)zero, 1, *(s32 *)&frame.text[8], *(s32 *)&frame.text[4], 12, 1, *(s32 *)frame.text, text_buffer, (s32)zero, 1001, (s32)zero, -1);
                    } else {
                        *(s16 *)frame.text = red_colour;
                        black_colour_6 = black_colour;
                        *(s16 *)&frame.text[4] = black_colour_6;
                        *(s16 *)&frame.text[8] = black_colour_6;
                        result_2 = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 10, 550, 80, 590, (s32)zero, (s32)zero, 1, *(s32 *)&frame.text[8], *(s32 *)&frame.text[4], 12, 1, *(s32 *)frame.text, text_buffer, (s32)zero, 1001, (s32)zero, -1);
                    }
                    *(s16 *)(menubar + 215) = result_2;
                    *(s8 *)(menubar + 217) = 1;
                    goto L313_l;
                }
                page = current_page;
            }
        }
        value_2 = page * 768;
        value_3 = *(s32 *)((u32)page_managers + value_2);
        if (value_3 != (s32)zero && ((s32 *)manager_chat_flags)[(s16)(*(s16 *)value_3 - *(s16 *)&person_count + 16)] != (s32)zero && (s8)mode != 3) {
            format_text(text_buffer, g_00a5a3d0);
            if ((game_settings->options & 0x20000) != 0) {
                black_colour_5 = black_colour;
                *(s16 *)frame.text = red_colour;
                *(s16 *)&frame.text[4] = black_colour_5;
                *(s16 *)&frame.text[8] = black_colour_5;
                result = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2050, 10, 550, 80, 590, (s32)zero, (s32)zero, 1, *(s32 *)&frame.text[8], *(s32 *)&frame.text[4], 12, 1, *(s32 *)frame.text, text_buffer, (s32)zero, 1057, (s32)zero, -1);
            } else {
                black_colour_4 = black_colour;
                *(s16 *)frame.text = red_colour;
                *(s16 *)&frame.text[4] = black_colour_4;
                *(s16 *)&frame.text[8] = black_colour_4;
                result = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 10, 550, 80, 590, (s32)zero, (s32)zero, 1, *(s32 *)&frame.text[8], *(s32 *)&frame.text[4], 12, 1, *(s32 *)frame.text, text_buffer, (s32)zero, 1057, (s32)zero, -1);
            }
            *(s16 *)(menubar + 215) = result;
            *(s8 *)(menubar + 217) = 2;
        } else {
            if (*(s16 *)((u32)g_00b74c36 + value_2) == (s16)(s32)zero) {
                extra_value = (Person *)here::fn_00838d10(1);
                if ((s32)extra_value > (s32)zero && (s8)mode != 3) {
                    other_value = here::fn_00838d10((s32)zero);
                    if (other_value == 2) {
                        format_text(text_buffer, g_00a5a3c0);
                    } else {
                        format_text(text_buffer, g_00a5a394, extra_value, other_value);
                    }
                    if ((game_settings->options & 0x20000) != 0) {
                        black_colour_3 = black_colour;
                        *(s16 *)frame.text = yellow_colour;
                        *(s16 *)&frame.text[4] = black_colour_3;
                        *(s16 *)&frame.text[8] = black_colour_3;
                        box_id = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2050, 10, 550, 80, 590, (s32)zero, (s32)zero, 1, *(s32 *)&frame.text[8], *(s32 *)&frame.text[4], 12, 1, *(s32 *)frame.text, text_buffer, (s32)zero, 1020, (s32)zero, -1);
                    } else {
                        *(s16 *)frame.text = yellow_colour;
                        black_colour_2 = black_colour;
                        *(s16 *)&frame.text[4] = black_colour_2;
                        *(s16 *)&frame.text[8] = black_colour_2;
                        box_id = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 10, 550, 80, 590, (s32)zero, (s32)zero, 1, *(s32 *)&frame.text[8], *(s32 *)&frame.text[4], 12, 1, *(s32 *)frame.text, text_buffer, (s32)zero, 1020, (s32)zero, -1);
                    }
                    *(s16 *)(menubar + 215) = box_id;
                    *(s8 *)(menubar + 217) = 3;
                    *(s32 *)(menubar + 218) = (s32)extra_value;
                    *(s32 *)(menubar + 222) = other_value;
                    goto L314_l;
                }
                page = current_page;
            }
            colour = black_colour;
            if ((game_settings->options & 0x20000) != 0) {
                *(s16 *)frame.text = colour;
                *(s16 *)&frame.text[4] = colour;
                *(s16 *)&frame.text[8] = colour;
                widget = ((Display *)*(s32 *)((u32)page_displays + page * 768))->draw_text_box(2050, 10, 550, 80, 590, (s32)zero, (s32)zero, 1, *(s32 *)&frame.text[8], *(s32 *)&frame.text[4], 12, 1, *(s32 *)frame.text, empty_text, (s32)zero, (s32)zero, (s32)zero, -1);
            } else {
                *(s16 *)frame.text = colour;
                *(s16 *)&frame.text[4] = colour;
                *(s16 *)&frame.text[8] = colour;
                widget = ((Display *)*(s32 *)((u32)page_displays + page * 768))->draw_text_box(2, 10, 550, 80, 590, (s32)zero, (s32)zero, 1, *(s32 *)&frame.text[8], *(s32 *)&frame.text[4], 12, 1, *(s32 *)frame.text, empty_text, (s32)zero, (s32)zero, (s32)zero, -1);
            }
            *(s16 *)(menubar + 215) = widget;
            *(s8 *)(menubar + 217) = 0;
        }
    L313_l:;
        ;
        *(s32 *)(menubar + 218) = (s32)zero;
        *(s32 *)(menubar + 222) = (s32)zero;
    }
L314_l:;
    ;
    current_page_2 = current_page;
    if (*(s32 *)((u32)page_managers + current_page_2 * 768) != (s32)zero) {
        current_page_2 = (s32)((HumanManager *)(T *)g_00b63c98)->get_holiday_value(zero);
        if (current_page_2 != 0) {
            current_page_2 = ((HumanManager *)(T *)g_00b63c98)->set_manager_stored_value(here::fn_0090c510(), zero);
        }
    }
    if (menubar != (s32)zero) {
        if (*(s32 *)(menubar + 6) == (s32)zero) {
            expiry_time = (Person *)(here::fn_0090c510() + 1000);
            *(s32 *)(menubar + 6) = (s32)expiry_time;
            return (u32)expiry_time;
        }
    }
    return current_page_2;
}
