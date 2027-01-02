// training_schedule.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_008b5220 exact
extern "C" s32 *memcpy(s32 *, s32 *, u32);

u32 TrainingSchedule::load_schedule_file(char *path)
{
    u8 text[108];
    char *file;
    if (path == 0) {
        return (u32)path;
    }
    file = open_file(path, binary_read_mode);
    if (file == 0) {
        return (u32)file;
    }
    if (read_file((u32)text, 106, 1, file) != 1) {
        close_file((s32)file);
        return 0;
    }
    if (*(s32 *)text != 0x200cb) {
        close_file((s32)file);
        return 0;
    }
    if (*(s8 *)&text[4] != 1) {
        close_file((s32)file);
        return 0;
    }
    memcpy((s32 *)((s32)this + 41), (s32 *)text, 106);
    if (read_file((s32)this + 4, 1, 5, file) != 5) {
        close_file((s32)file);
        return 0;
    }
    if (read_file((s32)this + 9, 1, 12, file) != 12) {
        close_file((s32)file);
        return 0;
    }
    if (read_file((s32)this + 21, 1, 1, file) != 1) {
        close_file((s32)file);
        return 0;
    }
    if (read_file((s32)this + 22, 2, 1, file) != 1) {
        close_file((s32)file);
        return 0;
    }
    if (read_file((s32)this + 24, 17, 1, file) != 1) {
        close_file((s32)file);
        return 0;
    }
    close_file((s32)file);
    split_path(path, 0, 0, (char *)((s32)this + 46), 0);
    this->field_93 = 1;
    this->field_97 = 1;
    return 1;
}

// fn_008b53d0 exact
u32 TrainingSchedule::save_schedule_file(char *path)
{
    TrainingSchedule *self = this;
    char *stream;
    if (path == 0) {
        return 0;
    }
    stream = open_file(path, binary_write_mode);
    if (stream == 0) {
        return 0;
    }
    if (write_file((u32)self + 0x29, 0x6a, 1, stream) != 1) {
        close_file((s32)stream);
        return 0;
    }
    if (write_file((u32)self + 0x04, 1, 5, stream) != 5) {
        close_file((s32)stream);
        return 0;
    }
    if (write_file((u32)self + 0x09, 1, 0x0c, stream) != 0x0c) {
        close_file((s32)stream);
        return 0;
    }
    if (write_file((u32)self + 0x15, 1, 1, stream) != 1) {
        close_file((s32)stream);
        return 0;
    }
    if (write_file((u32)self + 0x16, 2, 1, stream) != 1) {
        close_file((s32)stream);
        return 0;
    }
    if (write_file((u32)self + 0x18, 0x11, 1, stream) != 1) {
        close_file((s32)stream);
        return 0;
    }
    close_file((s32)stream);
    split_path(path, 0, 0, (char *)((u32)self + 0x2e), (char *)0);
    self->field_93 = 1;
    self->field_97 = 1;
    return 1;
}

// fn_008b5520 exact
u32 format_training_area_name(s8 area, char *out, s32 out_size)
{
    if (out_size < 20) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(source_file_path_6, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 606);
            }
        }
        show_message(error_title, message_text, 0);
    } else {
        if (area == 0) {
            format_text(out, training_area_name_text_1, empty_text);
            return 1;
        }
        if (area == 1) {
            format_text(out, training_area_name_text_2, empty_text);
            return 1;
        }
        if (area == 2) {
            format_text(out, training_area_name_text_3, empty_text);
            return 1;
        }
        if (area == 3) {
            format_text(out, training_area_name_text_4, empty_text);
            return 1;
        }
        if (area == 4) {
            format_text(out, training_area_name_text_5, empty_text);
            return 1;
        }
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(source_file_path_6, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 638);
            }
        }
        show_message(error_title, message_text, 0);
    }
    left_button_down = 0;
    return 0;
}

// fn_008b5690 exact
u32 format_intensity_name(s8 intensity, char *out, s32 out_size)
{
    if (out_size < 20) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(source_file_path_6, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 660);
            }
        }
        show_message(error_title, message_text, 0);
    } else {
        if (intensity == 0) {
            format_text(out, intensity_name_text_1, empty_text);
            return 1;
        }
        if (intensity == 10) {
            format_text(out, intensity_name_text_2, empty_text);
            return 1;
        }
        if (intensity == 25) {
            format_text(out, intensity_name_text_3, empty_text);
            return 1;
        }
        if (intensity == 50) {
            format_text(out, intensity_name_text_4, empty_text);
            return 1;
        }
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(source_file_path_6, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 687);
            }
        }
        show_message(error_title, message_text, 0);
    }
    left_button_down = 0;
    return 0;
}

// fn_008b57e0 plays
s16 check_schedule_file(char *path)
{
    char out_header[108];
    return read_schedule_header(path, (u32)out_header) != 0 ? 1 : 2;
}

// fn_008b5820 exact
extern "C" s32 *memset(s32 *, s32, u32);

u32 read_schedule_header(char *path, s32 out_header)
{
    char file_type[256];
    char file_name[256];
    char *file;
    memset((s32 *)out_header, 0, 106);
    if (path == 0) {
        split_path(source_file_path_6, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 736);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    file = open_file(path, binary_read_mode);
    if (file == 0) {
        return (u32)file;
    }
    if (read_file(out_header, 106, 1, file) != 1) {
        close_file((s32)file);
        return 0;
    }
    close_file((s32)file);
    if (*(s32 *)out_header != 0x200cb) {
        return 0;
    }
    return *(s8 *)(out_header + 4) == 1;
}

// fn_008b5930 exact
struct A1 {
    void *prev;
    void *handler;
    s32 state;
};
struct TrainingScreenSessionObject { u8 body[0x819]; TrainingScreenSessionObject(u32); };  // fn_008b0a00

void open_training_screen(Club *argument)
{
    u32 initialized = screens.open_page((u32)draw_training_screen, (char *)(u32)on_training_click, 1u, (char *)0u, (char *)(u32)close_training_screen);
    if (initialized != 0u) {
        u32 training_screen = (u32)new TrainingScreenSessionObject((u32)argument);
        screens.set_page_value(0u, training_screen, 0u);
        screens.set_page_value(1u, 0u, 0u);
        screens.set_page_value(2u, 0u, 0u);
        screens.set_page_value(3u, 0u, 0u);
        screens.set_page_value(4u, 1u, 0u);
        screens.set_page_value(5u, 0xffffffffu, 0u);
    }
}

// fn_008b5a10 plays
struct T {
    void format_player_morale(s32, s32, s32);  // fn_004cc2e0
    s32 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, s16, s16);  // fn_0055fba0
    s16 get_match_fitness(s32, s32);  // fn_0062c590
    s8 count_players_on_schedule(s8);  // fn_008b0d10
};
struct PageTabObject { u8 body[0xd4]; PageTabObject(); ~PageTabObject() {} };  // fn_004568f0_005a53c0
struct Bits0_1 {
    u8 field : 1;
};
struct ListObject { u8 body[0xe]; ListObject(); };  // fn_0068d020
#pragma optimize("p", on)
namespace here {
    void get_attribute_name(s32, s32, s32, s32);  // fn_005428a0
    s8 get_player_attribute(s32, s32);  // fn_005431e0
    s16 make_pixel_colour(s32, s32, s32, s32);  // fn_005e4800
    void draw_two_row_page_tabs(s32, s32, s32, s32, s32, s32);  // fn_005ed780
    void compare_by_position_training_screens();  // fn_008bb190
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}
void before() {}
// number 0x00800000

void draw_training_screen()
{
    u8 whole_frame[5992];
    char frame__4[12];
    s16 button_bar;
    s16 table;
    s32 page_display_address;
    s32 line;
    LinkedList *list;
    TeamAward *current_item;
    s32 colour_b;
    s32 money_amount;
    Person *param_c;
    Club *club;
    TrainingEditSession *session;
    s32 text_cursor;
    s32 label_text;
    u8 line_count;
    s32 font_height;
    s32 available_height;
    s32 table_2;
    s32 count_6;
    s8 count;
    s8 training_rating_change;
    s32 training_schedule_2;
    s8 player_status;
    s16 font;
    s16 font_2;
    Club *international_duty_team;
    s8 current_schedule;
    s16 table_3;
    s32 count_2;
    s8 count_3;
    s32 column;
    s8 attribute_id;
    s32 count_5;
    s32 attribute_id_address;
    s32 training_schedule_3;
    s32 row_height;
    s32 list_height;
    s32 right;
    s16 item_count_2;
    s32 training_schedule_4;
    s16 table_4;
    s32 item;
    s16 player_position_mask;
    s32 position_filter_bits;
    s32 item_record_address;
    s32 filter_flags;
    s32 unused;
    s32 whole_frame_2;
    char *text;
    s16 area;
    s16 table_5;
    s16 area_2;
    s16 area_3;
    s8 count_4;
    s16 area_4;
    s32 param_c_2;
    s32 schedule_header;
    s32 schedule_record;
    s8 schedule_kind;
    s32 current;
    s8 i;
    s32 i_2;
    s32 values_row_offset;
    s8 current_schedule_2;
    s8 current_schedule_3;
    s8 current_schedule_4;
    s8 current_schedule_5;
    s8 current_schedule_6;
    s8 current_schedule_7;
    s32 flags;
    s32 page_value;
    s16 whole_frame_3;
    s32 current_scaled;
    s16 dark_green_colour_2;
    s16 cyan_colour_2;
    s8 is_colourblind_mode_2;
    List unused_2;
    PageTabObject values[25];
    is_colourblind_mode_2 = is_colourblind_mode;
    *(s8 *)*(u8 (*)[13])(s32)&whole_frame[32] = 10;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[32] + 1) = 5;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[32] + 2) = 26;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[32] + 3) = 12;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[32] + 4) = 5;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[32] + 5) = 10;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[32] + 6) = 10;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[32] + 7) = 6;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[32] + 8) = 0;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[32] + 9) = 0;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[32] + 10) = 0;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[32] + 11) = 0;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[32] + 12) = 10;
    *(s8 *)*(u8 (*)[13])(s32)&whole_frame[48] = 10;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[48] + 1) = 5;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[48] + 2) = 21;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[48] + 3) = 5;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[48] + 4) = 5;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[48] + 5) = 5;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[48] + 6) = 5;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[48] + 7) = 5;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[48] + 8) = 5;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[48] + 9) = 5;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[48] + 10) = 5;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[48] + 11) = 5;
    *(s8 *)(*(u8 (*)[13])(s32)&whole_frame[48] + 12) = 10;
    *(s8 *)&whole_frame[22] = 3;
    *(s8 *)(&whole_frame[22] + 1) = 1;
    if (is_colourblind_mode_2 != 0) {
        cyan_colour_2 = cyan_colour;
        *(s16 *)&frame__4 = yellow_colour;
    } else {
        cyan_colour_2 = yellow_colour;
        *(s16 *)&frame__4 = red_colour;
    }
    dark_green_colour_2 = dark_green_colour;
    *(s16 *)(*(u8 (*)[12])(s32)&whole_frame[64] + 8) = cyan_colour_2;
    *(s16 *)(*(u8 (*)[12])(s32)&whole_frame[64] + 4) = dark_green_colour_2;
    session = (TrainingEditSession *)screens.get_page_value(0);
    *(s32 *)&whole_frame[28] = screens.get_page_value(1);
    page_value = screens.get_page_value(2);
    *(s32 *)*(u8 (*)[12])(s32)&whole_frame[64] = page_value;
    club = session->club;
    current = session->current_schedule;
    current_scaled = current * 31;
    whole_frame_3 = *(s16 *)&whole_frame[28];
    *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[4] + 4) = current;
    training_schedule = (TrainingViewState *)(current_scaled * 5 + (s32)session + 274);
    if (whole_frame_3 == 0 && (s16)page_value == 0) {
        get_club_colours(club, 1, (u32)&whole_frame[28], (u32)*(u8 (*)[12])(s32)&whole_frame[64]);
        screens.set_page_value(1, (u16)*(s32 *)&whole_frame[28], 0);
        screens.set_page_value(2, (u16)*(s32 *)*(u8 (*)[12])(s32)&whole_frame[64], 0);
    }
    flags = training_schedule->view_flags;
    if ((flags & 2048) != 0) {
        session->list_current_schedule_players((u32)*(u8 (*)[8])(s32)&whole_frame[4], (u32)here::compare_by_position_training_screens);
    } else if ((flags & 0x1000) != 0) {
        session->list_current_schedule_players((u32)*(u8 (*)[8])(s32)&whole_frame[4], (u32)compare_by_name_transfer_manager);
    } else if ((flags & 0x8000) != 0) {
        session->list_current_schedule_players((u32)*(u8 (*)[8])(s32)&whole_frame[4], (u32)compare_by_player_text);
    } else if ((flags & 0x10000) != 0) {
        session->list_current_schedule_players((u32)*(u8 (*)[8])(s32)&whole_frame[4], (u32)compare_by_value_transfer_manager);
    } else if ((flags & 0x40000) != 0) {
        session->list_current_schedule_players((u32)*(u8 (*)[8])(s32)&whole_frame[4], (u32)compare_by_intensity_rating);
    } else if ((flags & 0x100000) != 0) {
        session->list_current_schedule_players((u32)*(u8 (*)[8])(s32)&whole_frame[4], (u32)compare_by_age_transfer_manager);
    } else if ((flags & 0x800000) != 0) {
        session->list_current_schedule_players((u32)*(u8 (*)[8])(s32)&whole_frame[4], (u32)compare_by_player_stat);
    } else if ((flags & 0x1000000) != 0) {
        session->list_current_schedule_players((u32)*(u8 (*)[8])(s32)&whole_frame[4], (u32)compare_by_contract_status_transfer_manager);
    } else if ((flags & 0x2000000) != 0) {
        session->list_current_schedule_players((u32)*(u8 (*)[8])(s32)&whole_frame[4], (u32)compare_by_injury_transfer_manager);
    } else {
        session->list_current_schedule_players((u32)*(u8 (*)[8])(s32)&whole_frame[4], 0);
    }
    set_section_background(6, 0);
    format_text(text_buffer, training_screen_text_1, club->short_name_gender, club->short_name_gender, club->short_name);
    screens.draw_title_bar(*(s32 *)*(u8 (*)[12])(s32)&whole_frame[64], *(s32 *)&whole_frame[28], text_buffer);
    draw_menubar(4, 0);
    i = 0;
    while (i < 10) {
        if (i == -1) {
            current_schedule_7 = session->current_schedule;
        } else {
            current_schedule_7 = i;
        }
        ((TrainingManager *)(current_schedule_7 * 155 + (s32)session + 250))->set_standard_schedule_name();
        if (i == -1) {
            current_schedule_6 = session->current_schedule;
        } else {
            current_schedule_6 = i;
        }
        if (*(s8 *)(current_schedule_6 * 155 + (s32)session + 271) != -1) {
            if (i == -1) {
                current_schedule_5 = session->current_schedule;
            } else {
                current_schedule_5 = i;
            }
            if (*(s8 *)(current_schedule_5 * 155 + (s32)session + 271) != 7) {
                if (i == -1) {
                    current_schedule_4 = session->current_schedule;
                } else {
                    current_schedule_4 = i;
                }
                i_2 = i;
                values_row_offset = i_2 * 212;
                print_to_text((char *)((u32)((u8 *)&values + 4) + values_row_offset), training_screen_text_2, current_schedule_4 * 155 + (s32)session + 259, ((T *)session)->count_players_on_schedule(i));
                goto go_on;
            }
        }
        if (i == -1) {
            current_schedule_3 = session->current_schedule;
        } else {
            current_schedule_3 = i;
        }
        i_2 = i;
        values_row_offset = i_2 * 212;
        strcpy((char *)((u32)((u8 *)&values + 4) + values_row_offset), (char *)(current_schedule_3 * 155 + (s32)session + 259));
        current = *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[4] + 4);
        go_on:;
        if (i == -1) {
            current_schedule_2 = session->current_schedule;
        } else {
            current_schedule_2 = i;
        }
        if (*(s8 *)(current_schedule_2 * 155 + (s32)session + 271) == 7) {
            *(s16 *)((u32)((u8 *)&values + 2) + values_row_offset) = grey_colour;
        }
        i++;
        *(s32 *)((u32)((u8 *)&values + 204) + values_row_offset) = 1;
        *(s32 *)((u32)((u8 *)&values + 208) + values_row_offset) = i_2;
    }
    *(s32 *)whole_frame = 80;
    *(s32 *)&whole_frame[24] = 545;
    here::draw_two_row_page_tabs((u32)&values, 10, current, (u32)whole_frame, (u32)&whole_frame[24], 1);
    table_2 = ((T *)page_displays[current_page].display)->create_area(110, *(s32 *)whole_frame, 485, *(s32 *)whole_frame + 20, 3, 0, 1, 0, 1, 0, -1);
    format_text(text_buffer, training_screen_text_3, empty_text);
    schedule_kind = *(s8 *)(session->current_schedule * 155 + (s32)session + 271);
    if (schedule_kind != 0 && schedule_kind != -1) {
        area_4 = ((Display *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((SearchEditSession *)&screens)->add_button(table_2, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
        format_text(text_buffer, load_label);
        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 2, 0, area_4);
        format_text(text_buffer, save_label);
        schedule_record = session->current_schedule * 155 + (s32)session;
        if (*(s32 *)(schedule_record + 397) == 0 && *(s32 *)(schedule_record + 401) != 0) {
            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 13, 0, area_4);
        } else {
            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, text_buffer, 0, 0, 0, area_4);
        }
        format_text(text_buffer, save_as_label);
        if (*(s8 *)(session->current_schedule * 155 + (s32)session + 271) != 7) {
            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 14, 0, area_4);
        } else {
            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, text_buffer, 0, 0, 0, area_4);
        }
        format_text(text_buffer, delete_button_text);
        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 15, 0, area_4);
        *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[4] + 4) = -1;
        count_4 = 0;
        param_c_2 = 0;
        do {
            human_managers->get_recent_file(count_4, (char *)(u32)*(u8 (*)[260])(s32)&whole_frame[312], 260, 0, 0, 3);
            if (*(s8 *)(u8 (*)[260])(s32)&whole_frame[312] != 0) {
                schedule_header = read_schedule_header((char *)(u32)*(u8 (*)[260])(s32)&whole_frame[312], (u32)*(u8 (*)[108])(s32)&whole_frame[572]);
                human_managers->get_recent_file(count_4, (char *)(u32)*(u8 (*)[260])(s32)&whole_frame[312], 260, 1, 0, 3);
                if (*(s16 *)(*(u8 (*)[8])(s32)&whole_frame[4] + 4) == -1) {
                    *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[4] + 4) = ((Display *)page_displays[current_page].display)->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, area_4);
                }
                print_to_text(text_buffer, numbered_list_format, param_c_2 + 1, (u32)*(u8 (*)[260])(s32)&whole_frame[312]);
                if (schedule_header != 0) {
                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 16, param_c_2, area_4);
                } else {
                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, text_buffer, 0, 0, 0, area_4);
                }
            }
            count_4++;
            param_c_2++;
        } while (count_4 < 4);
    } else {
        ((SearchEditSession *)&screens)->add_label(table_2, 0, 0, 48, grey_colour, 44, 1, light_grey_colour, text_buffer);
    }
    if (*(s16 *)*(s32 *)*(u8 (*)[8])(s32)&whole_frame[4] != 0) {
        format_text(text_buffer, view_label_2);
        area_3 = ((Display *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((SearchEditSession *)&screens)->add_button(table_2, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
        format_text(text_buffer, training_screen_text_4, empty_text);
        if (((Bits0_1 *)training_schedule)->field != 0) {
            ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 3, 1, area_3);
        } else {
            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 3, 1, area_3);
        }
        format_text(text_buffer, search_screen_text_17);
        if ((s8)(*(s8 *)training_schedule & 4) != 0) {
            ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 3, 4, area_3);
        } else {
            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 3, 4, area_3);
        }
        if ((s8)(*(s8 *)training_schedule & 4) != 0) {
            format_text(text_buffer, attributes_label_2);
            area_2 = ((Display *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((SearchEditSession *)&screens)->add_button(table_2, 2, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
            format_text(text_buffer, search_screen_text_22);
            if ((s8)(*(s8 *)training_schedule & 16) != 0) {
                ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 3, 16, area_2);
            } else {
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 3, 16, area_2);
            }
            format_text(text_buffer, search_screen_text_23);
            if ((s8)(*(s8 *)training_schedule & 32) != 0) {
                ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 3, 32, area_2);
            } else {
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 3, 32, area_2);
            }
            format_text(text_buffer, search_screen_text_24);
            if ((s8)(*(s8 *)training_schedule & 64) != 0) {
                ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 3, 64, area_2);
            } else {
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 3, 64, area_2);
            }
            format_text(text_buffer, search_screen_text_25);
            if ((s8)(*(s8 *)training_schedule & 128) != 0) {
                ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 3, 128, area_2);
            } else {
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 3, 128, area_2);
            }
            format_text(text_buffer, search_screen_text_26);
            if ((training_schedule->view_flags & 256) != 0) {
                ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 3, 256, area_2);
            } else {
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 3, 256, area_2);
            }
        }
    } else {
        format_text(text_buffer, view_label_2);
        ((SearchEditSession *)&screens)->add_label(table_2, 1, 0, 48, grey_colour, 44, 1, light_grey_colour, text_buffer);
    }
    table_5 = ((Display *)page_displays[current_page].display)->create_area(530, *(s32 *)whole_frame, 780, *(s32 *)whole_frame + 20, 2, 0, 1, 0, 1, 0, -1);
    if (*(s8 *)(session->current_schedule * 155 + (s32)session + 271) == -1) {
        format_text(text_buffer, training_screen_text_5);
        ((SearchEditSession *)&screens)->add_button(table_5, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 4, 0);
    } else {
        format_text(text_buffer, tactics_screen_text_18);
        if (*(s8 *)(session->current_schedule * 155 + (s32)session + 271) == 0) {
            ((SearchEditSession *)&screens)->add_label(table_5, 0, 0, 48, grey_colour, 44, 1, light_grey_colour, text_buffer);
        } else {
            ((SearchEditSession *)&screens)->add_button(table_5, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 5, 0);
        }
    }
    format_text(text_buffer, filter_label);
    area = ((Display *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(655, *(s32 *)whole_frame, 780, *(s32 *)whole_frame + 20, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
    format_text(text_buffer, all_positions_label);
    if (((Bits0_1 *)&training_schedule->side_flags)->field != 0) {
        ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 17, 1, area);
    } else {
        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 17, 1, area);
    }
    format_text(text_buffer, goalkeepers_label);
    if ((s8)(training_schedule->side_flags & 2) != 0) {
        ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 17, 2, area);
    } else {
        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 17, 2, area);
    }
    format_text(text_buffer, defenders_label);
    if ((s8)(training_schedule->side_flags & 4) != 0) {
        ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 17, 4, area);
    } else {
        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 17, 4, area);
    }
    format_text(text_buffer, midfielders_label);
    if ((s8)(training_schedule->side_flags & 8) != 0) {
        ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 17, 8, area);
    } else {
        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 17, 8, area);
    }
    format_text(text_buffer, attackers_label);
    if ((s8)(training_schedule->side_flags & 16) != 0) {
        ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 17, 16, area);
    } else {
        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 17, 16, area);
    }
    ((Display *)page_displays[current_page].display)->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, area);
    format_text(text_buffer, all_sides_label);
    if ((s8)(training_schedule->side_flags & 32) != 0) {
        ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 17, 32, area);
    } else {
        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 17, 32, area);
    }
    format_text(text_buffer, left_sided_label);
    if ((s8)(training_schedule->side_flags & 64) != 0) {
        ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 17, 64, area);
    } else {
        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 17, 64, area);
    }
    format_text(text_buffer, central_label);
    if ((s8)(training_schedule->side_flags & 128) != 0) {
        ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 17, 128, area);
    } else {
        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 17, 128, area);
    }
    format_text(text_buffer, right_sided_label);
    if ((*(s32 *)((s32)training_schedule + 13) & 256) != 0) {
        ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 17, 256, area);
    } else {
        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 17, 256, area);
    }
    *(s32 *)whole_frame += 25;
    text = (char *)(session->current_schedule * 155 + (s32)session + 296);
    switch (strlen(text) + 1) {
    default:
        copy_text_padded(text_buffer, text, 2000);
        whole_frame_2 = *(s32 *)whole_frame;
        g_00de2733 = 0;
        screens.draw_label(110, whole_frame_2, 780, whole_frame_2 + 35, 2, 0, 12, 3, yellow_colour, text_buffer, 1);
        *(s32 *)whole_frame += 40;
        break;
    case 1:
        break;
    }
    table = ((Display *)page_displays[current_page].display)->create_area(110, *(s32 *)whole_frame, 780, *(s32 *)whole_frame + 20, 9, 0, 1, 0, 1, 0, -1);
    ((Display *)page_displays[current_page].display)->create_area(110, *(s32 *)whole_frame, 780, *(s32 *)&whole_frame[24], 1, 0, 1, 0, 2, 0, -1);
    if (*(s16 *)*(s32 *)*(u8 (*)[8])(s32)&whole_frame[4] != 0) {
        list = (LinkedList *)new ListObject();
        *(s32 *)(*(s32 *)*(u8 (*)[8])(s32)&whole_frame[4] + 10) = *(s32 *)(*(s32 *)*(u8 (*)[8])(s32)&whole_frame[4] + 2);
        item = ((LinkedList *)*(s32 *)*(u8 (*)[8])(s32)&whole_frame[4])->next_item();
        if (item != 0) {
            do {
                item_record_address = *(s32 *)item;
                filter_flags = *(s32 *)((s32)training_schedule + 13);
                if ((s8)(filter_flags & 1) == 0 || (s8)(filter_flags & 32) == 0) {
                    player_position_mask = get_player_position_mask((Player *)*(s32 *)(item_record_address + 97));
                    position_filter_bits = *(s32 *)((s32)training_schedule + 13);
                    if (!((s8)(position_filter_bits & 2) != 0 && (s8)(player_position_mask & 1) == 0 || (s8)(position_filter_bits & 4) != 0 && (s8)(player_position_mask & 6) == 0 || (s8)(position_filter_bits & 8) != 0 && (s8)(player_position_mask & 56) == 0 || (s8)(position_filter_bits & 16) != 0 && (s8)(player_position_mask & 64) == 0 || (s8)(position_filter_bits & 64) != 0 && (s8)(player_position_mask & 128) == 0 || (s8)(position_filter_bits & 128) != 0 && (s16)(player_position_mask & 512) == 0 || (position_filter_bits & 256) != 0 && (s16)(player_position_mask & 2048) == 0)) {
                        list->append_item(item, 5);
                    }
                } else {
                    list->append_item(item, 5);
                }
                item = ((LinkedList *)*(s32 *)*(u8 (*)[8])(s32)&whole_frame[4])->next_item();
            } while (item != 0);
        }
        available_height = *(s32 *)&whole_frame[24] - *(s32 *)whole_frame - 16;
        *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[4] + 4) = available_height;
        font_height = get_font_height(2);
        list_height = *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[4] + 4);
        line_count = available_height / font_height;
        label_text = line_count;
        *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[4] + 4) = line_count;
        row_height = (s32)((double)list_height / (double)*(s32 *)(*(u8 (*)[8])(s32)&whole_frame[4] + 4) + 0.5);
        item_count_2 = list->item_count;
        training_schedule_4 = training_schedule->view_flags;
        *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[4] + 4) = row_height;
        right = item_count_2 >= (s16)line_count ? 758 : 780;
        if ((s8)(training_schedule_4 & 1) != 0) {
            table_4 = ((Display *)page_displays[current_page].display)->create_area(110, *(s32 *)whole_frame + 8, right, row_height + *(s32 *)whole_frame + 7, 13, (char *)((u32)*(u8 (*)[13])(s32)&whole_frame[32]), 1, 0, 1, 0, -1);
            format_text(text_buffer, info_label);
            ((SearchEditSession *)&screens)->add_button(table_4, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 3, 2048);
            format_text(text_buffer, indented_name_label);
            ((SearchEditSession *)&screens)->add_button(table_4, 2, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 3, 0x1000);
            format_text(text_buffer, training_screen_text_6, empty_text);
            ((SearchEditSession *)&screens)->add_button(table_4, 3, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 3, 0x8000);
            format_text(text_buffer, age_label_2);
            ((SearchEditSession *)&screens)->add_button(table_4, 4, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 3, 0x100000);
            format_text(text_buffer, form_label_2);
            ((SearchEditSession *)&screens)->add_button(table_4, 5, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 3, 0x800000);
            format_text(text_buffer, morale_label_2);
            ((SearchEditSession *)&screens)->add_button(table_4, 6, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 3, 0x1000000);
            format_text(text_buffer, condition_label_2);
            ((SearchEditSession *)&screens)->add_button(table_4, 7, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 3, 0x2000000);
            format_text(text_buffer, value_label);
            ((SearchEditSession *)&screens)->add_button(table_4, 12, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 3, 0x10000);
            table = ((Display *)page_displays[current_page].display)->create_area(110, row_height + *(s32 *)whole_frame + 8, 780, *(s32 *)&whole_frame[24] - 8, 13, (char *)((u32)*(u8 (*)[13])(s32)&whole_frame[32]), (s8)(line_count - 1), 0, 1, 0, -1);
        } else if ((s8)(training_schedule_4 & 4) != 0) {
            table_3 = ((Display *)page_displays[current_page].display)->create_area(110, *(s32 *)whole_frame + 8, right, row_height + *(s32 *)whole_frame + 7, 13, (char *)((u32)*(u8 (*)[13])(s32)&whole_frame[48]), 1, 0, 1, 0, -1);
            format_text(text_buffer, info_label);
            ((SearchEditSession *)&screens)->add_button(table_3, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 3, 2048);
            format_text(text_buffer, indented_name_label);
            ((SearchEditSession *)&screens)->add_button(table_3, 2, 0, 48, grey_colour, 1, 1, light_grey_colour, text_buffer, 3, 0x1000);
            training_schedule_3 = training_schedule->view_flags;
            if ((s8)(training_schedule_3 & 16) != 0) {
                label_text = (u32)training_physical_attribute_columns;
            }
            if ((s8)(training_schedule_3 & 32) != 0) {
                label_text = (u32)training_mental_attribute_columns;
            }
            if ((s8)(training_schedule_3 & 64) != 0) {
                label_text = (u32)training_goalkeeping_attribute_columns;
            }
            if ((s8)(training_schedule_3 & 128) != 0) {
                label_text = (u32)training_defensive_attribute_columns;
            }
            if ((training_schedule_3 & 256) != 0) {
                label_text = (u32)training_attacking_attribute_columns;
            }
            if ((training_schedule_3 & 512) != 0) {
                label_text = (u32)training_screen_text_7;
            }
            here::sort_array(label_text, 9, 1, (u32)compare_attribute_names);
            attribute_id = *(s8 *)label_text;
            count_3 = 0;
            count_3 = 0;
            if (attribute_id != -1) {
                count_5 = 0;
                attribute_id_address = label_text;
                do {
                    here::get_attribute_name(attribute_id, (u32)text_buffer, 2000, 1);
                    ((SearchEditSession *)&screens)->add_button(table_3, count_5 + 3, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 8, *(s8 *)attribute_id_address);
                    count_3++;
                    count_5 = count_3;
                    attribute_id = *(s8 *)(count_5 + label_text);
                    attribute_id_address = count_5 + label_text;
                } while (attribute_id != -1);
                if (count_3 >= 9) {
                    goto loop_done;
                }
            }
            column = count_3 + 3;
            count_2 = -count_3 + 9;
            do {
                ((SearchEditSession *)&screens)->add_label(table_3, column, 0, 48, grey_colour, 12, 1, light_grey_colour, dash_text);
                column++;
                count_2--;
            } while (count_2 != 0);
            loop_done:;
            format_text(text_buffer, value_label);
            ((SearchEditSession *)&screens)->add_button(table_3, 12, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 3, 0x10000);
            table = ((Display *)page_displays[current_page].display)->create_area(110, *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[4] + 4) + *(s32 *)whole_frame + 8, 780, *(s32 *)&whole_frame[24] - 8, 13, (char *)((u32)*(u8 (*)[13])(s32)&whole_frame[48]), (s8)(line_count - 1), 0, 1, 0, -1);
        }
        colour_b = 0;
        if (training_schedule->is_sort_reversed == 0) {
            list->current_node = list->head_node;
        } else {
            list->current_node = list->tail_node;
        }
        current_item = (TeamAward *)list->get_current_item();
        if (current_item != 0) {
            do {
                if (training_schedule->is_sort_reversed == 0) {
                    list->next_item();
                } else {
                    list->previous_item();
                }
                param_c = (Person *)current_item->field_0;
                training_manager->update_player_training(param_c, 0);
                current_schedule = current_item->field_4;
                if (current_schedule > 1) {
                    if (current_schedule == -1) {
                        current_schedule = session->current_schedule;
                    }
                    ((SearchEditSession *)&screens)->add_label(table, 0, colour_b, 48, navy_colour, 12, 1, light_grey_colour, (char *)(current_schedule * 155 + (s32)session + 259));
                } else {
                    ((SearchEditSession *)&screens)->add_label(table, 0, colour_b, 48, navy_colour, 12, 1, light_grey_colour, 0);
                }
                player_status = get_player_status(param_c, club, 0);
                if (player_status == 1) {
                    format_text(text_buffer, work_permit_tag);
                    if (is_national_team(club) != 0) {
                        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 1, colour_b, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, text_buffer, 0, 2016, (s32)param_c, table);
                    } else {
                        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 1, colour_b, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, text_buffer, 0, 2011, (s32)param_c, table);
                    }
                } else if (player_status == 2) {
                    format_text(text_buffer, cup_tied_tag, empty_text);
                    if (is_national_team(club) != 0) {
                        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 1, colour_b, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, text_buffer, 0, 2016, (s32)param_c, table);
                    } else {
                        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 1, colour_b, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, text_buffer, 0, 2011, (s32)param_c, table);
                    }
                } else if (player_status == 3) {
                    format_text(text_buffer, ineligible_tag);
                    if (is_national_team(club) != 0) {
                        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 1, colour_b, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, text_buffer, 0, 2016, (s32)param_c, table);
                    } else {
                        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 1, colour_b, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, text_buffer, 0, 2011, (s32)param_c, table);
                    }
                } else if (player_status == 4) {
                    international_duty_team = competition_manager->get_international_duty_team(param_c, &game_date, club, 0, 0);
                    if (international_duty_team != 0) {
                        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 1, colour_b, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, text_buffer, 0, 2005, (s32)international_duty_team, table);
                    } else {
                        ((Display *)page_displays[current_page].display)->draw_text_box(1, 0, 0, 0, 0, 1, colour_b, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, text_buffer, 0, 0, 0, table);
                    }
                } else if (player_status == 5) {
                    format_text(text_buffer, suspended_tag);
                    if (is_national_team(club) != 0) {
                        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 1, colour_b, 48, dark_red_colour, dark_red_colour, 12, 1, light_grey_colour, text_buffer, 0, 2014, (s32)param_c, table);
                    } else {
                        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 1, colour_b, 48, dark_red_colour, dark_red_colour, 12, 1, light_grey_colour, text_buffer, 0, 2009, (s32)param_c, table);
                    }
                } else if (player_status == 6) {
                    format_text(text_buffer, injured_tag);
                    if (is_national_team(club) != 0) {
                        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 1, colour_b, 48, dark_red_colour, dark_red_colour, 12, 1, light_grey_colour, text_buffer, 0, 2013, (s32)param_c, table);
                    } else {
                        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 1, colour_b, 48, dark_red_colour, dark_red_colour, 12, 1, light_grey_colour, text_buffer, 0, 2008, (s32)param_c, table);
                    }
                } else if (player_status == 21) {
                    format_text(text_buffer, squad_list_text_13);
                    ((Display *)page_displays[current_page].display)->draw_text_box(514, 0, 0, 0, 0, 1, colour_b, 48, dark_red_colour, dark_red_colour, 12, 1, light_grey_colour, text_buffer, 0, 2011, (s32)param_c, table);
                } else if (player_status == 7) {
                    format_text(text_buffer, foreign_tag);
                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 1, colour_b, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, text_buffer, 0, 2011, (s32)param_c, table);
                } else if (player_status == 8) {
                    format_text(text_buffer, injured_tag);
                    if (is_national_team(club) != 0) {
                        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 1, colour_b, 48, brown_colour, brown_colour, 12, 1, light_grey_colour, text_buffer, 0, 2013, (s32)param_c, table);
                    } else {
                        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 1, colour_b, 48, brown_colour, brown_colour, 12, 1, light_grey_colour, text_buffer, 0, 2008, (s32)param_c, table);
                    }
                } else if (player_status == 9) {
                    format_text(text_buffer, foreign_tag);
                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 1, colour_b, 48, navy_colour, navy_colour, 12, 1, light_grey_colour, text_buffer, 0, 2011, (s32)param_c, table);
                } else if (player_status == 10) {
                    format_text(text_buffer, yellow_card_tag);
                    if (is_national_team(club) != 0) {
                        *(s16 *)((u8 *)&frame__4 + 8) = black_colour;
                        font_2 = here::make_pixel_colour(-76, -76, 0, 0);
                        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 1, colour_b, 48, here::make_pixel_colour(-76, -76, 0, 0), font_2, 12, 1, *(s16 *)((u8 *)&frame__4 + 8), text_buffer, 0, 2014, (s32)param_c, table);
                    } else {
                        *(s16 *)((u8 *)&frame__4 + 4) = black_colour;
                        font = here::make_pixel_colour(-76, -76, 0, 0);
                        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 1, colour_b, 48, here::make_pixel_colour(-76, -76, 0, 0), font, 12, 1, *(s16 *)((u8 *)&frame__4 + 4), text_buffer, 0, 2009, (s32)param_c, table);
                    }
                } else {
                    if (player_status == 24) {
                        format_text(text_buffer, transfer_agreed_tag);
                    } else if (player_status == 11) {
                        format_text(text_buffer, bid_tag);
                    } else if (player_status == 12) {
                        format_text(text_buffer, wanted_tag);
                    } else if (player_status == 13) {
                        format_text(text_buffer, transfer_requested_tag);
                    } else if (player_status == 14) {
                        format_text(text_buffer, transfer_listed_tag, empty_text);
                    } else if (player_status == 15) {
                        format_text(text_buffer, loan_tag);
                    } else {
                        if (player_status == 16) {
                            format_text(text_buffer, contract_tag);
                            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 1, colour_b, 48, dark_grey_colour, dark_grey_colour, 12, 1, yellow_colour, text_buffer, 0, 2010, (s32)param_c, table);
                            goto go_on_3;
                        }
                        if (player_status == 17) {
                            format_text(text_buffer, retiring_tag);
                            if (is_national_team(club) != 0) {
                                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 1, colour_b, 48, dark_grey_colour, dark_grey_colour, 12, 1, yellow_colour, text_buffer, 0, 2016, (s32)param_c, table);
                                goto go_on_3;
                            }
                            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 1, colour_b, 48, dark_grey_colour, dark_grey_colour, 12, 1, yellow_colour, text_buffer, 0, 2011, (s32)param_c, table);
                            goto go_on_3;
                        }
                        if (player_status == 18) {
                            format_text(text_buffer, bosman_tag);
                        } else if (player_status == 19) {
                            format_text(text_buffer, unhappy_tag);
                        } else if (player_status == 20) {
                            format_text(text_buffer, future_transfer_tag);
                        } else {
                            goto go_on_3;
                        }
                    }
                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 1, colour_b, 48, dark_grey_colour, dark_grey_colour, 12, 1, yellow_colour, text_buffer, 0, 2011, (s32)param_c, table);
                }
                go_on_3:;
                format_person_name(param_c, text_buffer, 2000, 3);
                if (player_status == 6) {
                    ((Display *)page_displays[current_page].display)->draw_text_box(70, 0, 0, 0, 0, 2, colour_b, 1, 0, 0, 1, 2, grey_colour, text_buffer, 0, 12, (s32)param_c, table);
                } else {
                    ((Display *)page_displays[current_page].display)->draw_text_box(70, 0, 0, 0, 0, 2, colour_b, 1, 0, 0, 1, 2, light_grey_colour, text_buffer, 0, 12, (s32)param_c, table);
                }
                training_schedule_2 = training_schedule->view_flags;
                if ((s8)(training_schedule_2 & 1) != 0) {
                    format_player_position(param_c->player, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[112], 200, 1);
                    print_to_text(text_buffer, text_format, (u32)*(u8 (*)[200])(s32)&whole_frame[112]);
                    ((SearchEditSession *)&screens)->add_label(table, 3, colour_b, 1, 0, 1, 2, pale_cyan_colour, text_buffer);
                    print_to_text(text_buffer, number_format, *(s8 *)&param_c->age);
                    ((SearchEditSession *)&screens)->add_label(table, 4, colour_b, 1, 0, 12, 2, pale_cyan_colour, text_buffer);
                    ((PlayerStats *)player_stats)->format_recent_ratings(param_c->player, text_buffer, 2000);
                    ((SearchEditSession *)&screens)->add_label(table, 5, colour_b, 1, 0, 12, 1, yellow_colour, text_buffer);
                    ((T *)contract_manager_2)->format_player_morale((s32)param_c, (u32)*(u8 (*)[200])(s32)&whole_frame[112], 200);
                    print_to_text(text_buffer, string_format, (u32)*(u8 (*)[200])(s32)&whole_frame[112]);
                    ((SearchEditSession *)&screens)->add_label(table, 6, colour_b, 1, 0, 12, 2, yellow_colour, text_buffer);
                    if (injury_manager->get_injury_state(param_c) == 2) {
                        format_text(text_buffer, injured_tag);
                    } else {
                        print_to_text(text_buffer, percent_format, ((T *)injury_manager)->get_match_fitness((s32)param_c, 1));
                    }
                    ((SearchEditSession *)&screens)->add_label(table, 7, colour_b, 1, 0, 12, 2, orange_colour, text_buffer);
                } else if ((s8)(training_schedule_2 & 4) != 0) {
                    count = 0;
                    if (*(s8 *)label_text != -1) {
                        count_6 = 0;
                        *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[4] + 4) = label_text;
                        do {
                            print_to_text(text_buffer, number_format, here::get_player_attribute((s32)param_c, *(s8 *)*(s32 *)(*(u8 (*)[8])(s32)&whole_frame[4] + 4)));
                            training_rating_change = training_manager->get_training_rating_change(param_c, *(s8 *)*(s32 *)(*(u8 (*)[8])(s32)&whole_frame[4] + 4));
                            if (training_rating_change > 0) {
                                ((SearchEditSession *)&screens)->add_label(table, count_6 + 3, colour_b, 1, 0, 12, 2, *(s16 *)(*(u8 (*)[12])(s32)&whole_frame[64] + 4), text_buffer);
                            } else if (training_rating_change < 0) {
                                ((SearchEditSession *)&screens)->add_label(table, count_6 + 3, colour_b, 1, 0, 12, 2, *(s16 *)&frame__4, text_buffer);
                            } else {
                                ((SearchEditSession *)&screens)->add_label(table, count_6 + 3, colour_b, 1, 0, 12, 2, *(s16 *)(*(u8 (*)[12])(s32)&whole_frame[64] + 8), text_buffer);
                            }
                            count++;
                            count_6 = count;
                            text_cursor = count_6 + label_text;
                            *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[4] + 4) = text_cursor;
                        } while (*(s8 *)text_cursor != -1);
                    }
                }
                if (club != 0) {
                    money_amount = param_c->value;
                    if (money_amount != 0) {
                        format_money_amount(text_buffer, 2000, ((Cash *)(u32)&Money(money_amount))->get_converted_amount(5), 5);
                    } else {
                        format_text(text_buffer, free_label);
                    }
                } else {
                    format_text(text_buffer, free_label);
                }
                ((SearchEditSession *)&screens)->add_label(table, 12, colour_b, 48, dark_purple_colour, 12, 1, light_grey_colour, text_buffer);
                colour_b++;
                current_item = (TeamAward *)list->get_current_item();
            } while (current_item != 0);
        }
        if (list != 0) {
            ((CompScreens *)list)->delete_all_items();
            delete_object((s32)list);
        }
    }
    line = training_schedule->field_9;
    page_display_address = (s32)&page_displays[current_page];
    if (table != -1) {
        ((Area *)(table * 3057 + *(s32 *)page_display_address + 4))->set_scroll_line(line);
    }
    screens.set_page_value(5, table, 0);
    button_bar = ((Display *)page_displays[current_page].display)->create_area(100, 555, 790, 590, 2, (char *)&whole_frame[22], 1, 0, 1, 0, -1);
    format_text(text_buffer, cancel_label);
    ((SearchEditSession *)&screens)->add_button(button_bar, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 9, 0);
    format_text(text_buffer, ok_label);
    ((SearchEditSession *)&screens)->add_button(button_bar, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 10, 0);
}
