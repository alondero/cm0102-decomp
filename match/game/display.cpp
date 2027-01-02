// display.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0055ea10 exact
struct T {
    s32 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, s16, s16);  // fn_0055fba0
};
#pragma pack(push, 1)
struct R { u8 p[110]; };
#pragma pack(pop)
inline s32 man_of(s32 r) { s32 m = *(s32 *)(r + 57); if (m != 0) return m; return *(s32 *)&clubs; }

void draw_ban_appeal_confirm()
{
    s16 button_style;
    s32 colour_b;
    s32 colour_a;
    char person_name[500];
    Person *person;
    Club *club;
    *(s8 *)&button_style = 3;
    *(s8 *)((u8 *)&button_style + 1) = 1;
    screens.get_page_value(1);
    screens.get_page_value(2);
    screens.get_page_value(3);
    s32 person_index = screens.get_page_value(4);
    s8 match_count = screens.get_page_value(5);
    s16 week_count = screens.get_page_value(6);
    person = (Person *)&((R *)persons)[person_index];
    club = person->club != 0 ? person->club : clubs;
    set_person_background(person, 0, 0);
    draw_menubar(4, 0);
    get_club_colours(club, 1, (u32)&colour_a, (u32)&colour_b);
    format_person_name((Person *)page_managers[current_page].manager, text_buffer, 2000, 1);
    screens.draw_title_bar(colour_b, colour_a, text_buffer);
    format_text(text_buffer, please_confirm_title);
    screens.draw_heading(text_buffer, 1);
    format_person_name(person, person_name, 500, 1);
    if (match_count > 0) {
        {
            char out[500];
            print_to_text(out, number_format, match_count);
            if (get_current_language() == 10 && match_count == 1) {
                print_to_text(text_buffer, ban_appeal_confirm_text_1, person_name);
            } else {
                format_text(text_buffer, ban_appeal_confirm_text_2, 100, 100, out, person_name);
            }
        }
    } else {
        if (week_count > 0) {
            {
                char out_2[500];
                print_to_text(out_2, number_format, week_count);
                format_text(text_buffer, ban_appeal_confirm_text_3, 100, 100, out_2, person_name);
            }
        } else {
            format_text(text_buffer, ban_appeal_confirm_text_4, 100, person_name);
        }
    }
    draw_formatted_cell(110, 145, 780, 535, 2, 0, 16, 4, light_grey_colour, text_buffer, 0);
    s32 box = ((T *)page_displays[current_page].display)->create_area(100, 555, 790, 590, 2, (u32)&button_style, 1, 0, 1, 0, -1);
    format_text(text_buffer, no_label);
    ((SearchEditSession *)&screens)->add_button(box, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 1, 0);
    format_text(text_buffer, yes_label);
    ((SearchEditSession *)&screens)->add_button(box, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 2, 0);
}

// fn_0055ed00 exact
s32 handle_ban_appeal_confirm(s32 button)
{
    u8 text[7];
    Person *manager;
    Person *person;
    s32 news_item = screens.get_page_value(17);
    s32 row_kind = row_first_or_usual((u32)&screens, (s16)button);
    if (row_kind == 1) {
        return -9;
    }
    s32 row_kind_again = row_first_or_usual((u32)&screens, (s16)button);
    if (row_kind_again == 2) {
        s32 person_index = screens.get_page_value(4);
        person = &persons[person_index];
        manager = (Person *)page_managers[current_page].manager;
        s8 appeal_kind = screens.get_page_value(18);
        *(s8 *)text = screens.get_page_value(10);
        *(s8 *)&text[1] = screens.get_page_value(11);
        *(s8 *)&text[2] = screens.get_page_value(12);
        *(s8 *)&text[3] = screens.get_page_value(13);
        s8 page_value = screens.get_page_value(14);
        s8 page_value_2 = screens.get_page_value(19);
        s8 page_value_3 = screens.get_page_value(5);
        s32 ban_length = screens.get_page_value(6);
        manager_manager->queue_disciplinary_hearing(person, appeal_kind, *(s32 *)text, *(s32 *)&text[1], *(s32 *)&text[2], *(s32 *)&text[3], page_value_2, page_value_3, ban_length, page_value, screens.get_page_value(20));
        news_manager->set_news_value(manager, news_item, 0, 1, 0);
        return -9;
    }
    s32 result = run_menubar_action(button);
    if (result == 0) {
        return follow_screen_link(button);
    }
    return result;
}

// fn_0055eef0 exact
void init_packet_buffer_a()
{
    ((NewTransferRuleScreens *)&network_packet)->allocate_network_buffer(0xc350);
    at_exit((u32)destroy_packet_buffer_a);
}

// fn_0055ef10 exact
void destroy_packet_buffer_a()
{
    ((NewTransferRuleScreens *)&network_packet)->free_network_buffer();
}

// fn_0055ef20 exact
void init_packet_buffer_b()
{
    ((NewTransferRuleScreens *)&outgoing_packet_buffer)->allocate_network_buffer(3072);
    at_exit((u32)destroy_packet_buffer_b);
}

// fn_0055ef40 exact
void destroy_packet_buffer_b()
{
    ((NewTransferRuleScreens *)&outgoing_packet_buffer)->free_network_buffer();
}

// fn_0055ef50 exact
Display *Display::construct_display(s32 mode)
{
    Display *self = this;
    self->background_picture = 0;
    self->field_12f541 = mode;
    self->drag_background = 0;
    self->is_local_only = 0;
    self->is_screen_done = 0;
    self->is_drawing_suppressed = 0;
    self->field_12f535 = 0;
    self->is_drawn = 0;
    self->buffer_start = 0;
    self->picture_name = 1;
    self->print_job = 0;
    self->area_count = 0;
    self->widget_count = 0;
    self->new_widget_count = 0;
    self->new_area_count = 0;
    self->hotkey_result = -1;
    self->hotkey = 0;
    self->left_click_result = -1;
    self->right_click_result = -1;
    return self;
}

// fn_0055efe0 exact
struct Each18c_fn_0055f1b0 { u8 body[0x18c]; ~Each18c_fn_0055f1b0(); };
struct Eachbf1_fn_0055f1a0 { u8 body[0xbf1]; ~Eachbf1_fn_0055f1a0(); };
#pragma pack(push, 1)
struct fn_0055efe0 { u8 gap_0[0x4]; Eachbf1_fn_0055f1a0 m_4[250]; Each18c_fn_0055f1b0 m_ba95e[1200]; ~fn_0055efe0(); };
#pragma pack(pop)

fn_0055efe0::~fn_0055efe0()
{
    Display *self = (Display *)this;
    u8 frame[4];
    char *text;
    char *background_picture;
    char *drag_background;
    char *drag_background_2;
    s32 *list;
    list = (s32 *)self->print_job;
    if (list != 0) {
        s16 index = 0;
        if (list[1] > 0) {
            s32 index_value = 0;
            do {
                free_memory(((s32 *)*list)[index_value]);
                list = (s32 *)self->print_job;
                index++;
                index_value = index;
            } while (index_value < list[1]);
        }
        free_memory(*(s32 *)self->print_job);
        self->print_job = 0;
    }
    s32 shared_buffer_2 = shared_buffer;
    if (shared_buffer_2 != 0) {
        free_memory(shared_buffer_2);
        shared_buffer = 0;
    }
    for (s16 i = 0; i < self->area_count; i++) {
        ((Area *)(i * 3057 + (s32)self + 4))->free_saved_images();
    }
    for (s16 j = 0; j < self->widget_count; j++) {
        ((Display *)((s32)self + j * 396 + 0xba95e))->release_images();
    }
    drag_background_2 = self->drag_background;
    self->area_count = 0;
    self->widget_count = 0;
    if (drag_background_2 != 0) {
        free_image(drag_background_2);
        self->drag_background = 0;
    }
    drag_background = self->drag_background;
    if (drag_background != 0) {
        free_image(drag_background);
        self->drag_background = 0;
    }
    background_picture = self->background_picture;
    if (background_picture != 0) {
        free_image(background_picture);
        self->background_picture = 0;
    }
    text = shared_widget_picture;
    if (text != 0 && widget_image_use_count <= 0) {
        free_image(text);
        shared_widget_picture = 0;
        widget_image_use_count = 0;
    }
}

// fn_0055f1a0 exact
void Area::destroy_area()
{
    free_saved_images();
}

// fn_0055f1b0 exact
void Display::destroy_widget()
{
    release_images();
}

// fn_0055f1c0 exact
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934

char *Display::get_scratch_buffer(s16 size)
{
    char file_type[256];
    char file_name[256];
    s32 existing = shared_buffer;
    if (existing == 0) {
        s32 result = allocate_zeroed(0x74042, size);
        shared_buffer = result;
        if (result == 0) {
            split_path(display_source, (char *)result, (char *)result, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 195);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            shut_down_game();
            do_nothing_at_all();
            exit_program(-1);
        }
        return (char *)result;
    }
    return (char *)existing;
}

// fn_0055f270 exact
namespace here {
    u32 free_memory(u32) throw();  // fn_009452ca
}

u32 free_scratch_buffer()
{
    u32 buffer_block = shared_buffer;
    if (buffer_block != 0) {
        buffer_block = here::free_memory(buffer_block);
        shared_buffer = 0;
    }
    return buffer_block;
}

// fn_0055f290 exact
void __stdcall reset_saved_widget_count(u32 index)  // fn_0055f290
{
    u32 base = shared_buffer;
    if (base) {
        *(u16 *)(base + index * 237601u * 2u + 0x74040u) = 0;
    }
}

// fn_0055f2c0 exact
void Display::flip_screen_once()
{
    Display *self = this;
    u32 already_flipped = self->is_dimmed;
    if (already_flipped != 0) {
        already_flipped;
        return;
    }
    self->is_dimmed = 1;
    dim_screen_area(0, 0, 0x31fu, 0x257u);
    present_screen_area(0, 0, 0x31fu, 0x257u);
}

// fn_0055f300 exact
struct T {
    u32 draw_screen(s16, s16, s16, s16);  // fn_0055f300
};

u32 T::draw_screen(s16 left, s16 top, s16 right, s16 bottom)
{
    s16 i;
    s16 j;
    s16 k;
    s16 m;
    char *picture;
    char *picture_name;
    picture_name = screens.get_page_background();
    if (((Display *)this)->is_drawing_suppressed != 0) {
        return 1;
    }
    pressed_hotkey = 0;
    if (are_backgrounds_disabled != 0 && *picture_name != 0) {
        strcpy(picture_name, path_separator);
    }
    if (string_length_checked((char *)&((Display *)this)->picture_name, picture_name) != 0) {
        if (*picture_name == 0) {
            ((Display *)this)->background_picture = copy_screen_area(0, 0, 799, 599, ((Display *)this)->background_picture);
            ((Display *)this)->picture_name = 0;
        } else {
            strcpy((char *)&((Display *)this)->picture_name, picture_name);
            picture = load_image_file((char *)&((Display *)this)->picture_name, ((Display *)this)->background_picture);
            if (picture == 0) {
                picture = load_image_file(build_file_path(video_folder, draw_screen_text_1), ((Display *)this)->background_picture);
            }
            if (picture != 0 && picture != ((Display *)this)->background_picture) {
                if (((Display *)this)->background_picture != 0) {
                    free_image(((Display *)this)->background_picture);
                }
                ((Display *)this)->background_picture = picture;
            }
        }
    }
    if (((Display *)this)->background_picture != 0) {
        draw_saved_image(0, 0, ((Display *)this)->background_picture);
    }
    if (((Display *)this)->is_drawn == 0) {
        for (m = 0; m < ((Display *)this)->area_order_count; m++) {
            ((Area *)(((Display *)this)->draw_order[m] * 3057 + (s32)this + 4))->layout_area();
        }
    }
    for (k = 0; k < ((Display *)this)->area_order_count; k++) {
        if (*(s32 *)(((Display *)this)->draw_order[k] * 3057 + (s32)this + 3053) != 0 && *(s16 *)(((Display *)this)->draw_order[k] * 3057 + (s32)this + 530) == -1) {
            ((Area *)(((Display *)this)->draw_order[k] * 3057 + (s32)this + 4))->draw_area(1);
        }
    }
    for (j = 0; j < ((Display *)this)->widget_order_count; j++) {
        ((Guio *)((s32)this + ((Display *)this)->draw_order[j + 250] * 396 + 0xba95e))->draw_widget(1);
    }
    for (i = 0; i < ((Display *)this)->area_order_count; i++) {
        if (*(s32 *)(((Display *)this)->draw_order[i] * 3057 + (s32)this + 3053) != 0 && *(s16 *)(((Display *)this)->draw_order[i] * 3057 + (s32)this + 530) != -1) {
            ((Area *)(((Display *)this)->draw_order[i] * 3057 + (s32)this + 4))->draw_area(1);
        }
    }
    if (((Display *)this)->is_dimmed != 0 && is_screen_dimming_enabled != 0) {
        dim_screen_area(0, 0, 799, 599);
    }
    if (((Display *)this)->field_12f535 != 0) {
        ((Display *)this)->field_12f535 = 0;
        fade_in_screen_area(0, 0, 799, 599, 20);
    }
    if (left != -1 && right != -1 && top != -1 && bottom != -1) {
        present_screen_area(left, top, right, bottom);
    } else {
        present_screen_area(0, 0, 799, 599);
    }
    ((Display *)this)->is_drawn = 1;
    return 1;
}

// fn_0055f620 exact
s16 Display::poll_input()
{
    char file_type[256];
    char file_name[256];
    s16 result_c;
    pending_cursor_kind = 0;
    if (this->hotkey_result != -1) {
        s8 hotkey = this->hotkey;
        if (hotkey != 0 && pressed_hotkey == hotkey) {
            set_cursor_kind(0);
            pressed_hotkey = 0;
            return this->hotkey_result;
        }
    }
    if (is_left_click_pending != 0) {
        if (this->left_click_result != -1) {
            set_cursor_kind(0);
            is_left_click_pending = 0;
            s16 result = this->left_click_result;
            this->left_click_result = -1;
            return result;
        }
        is_left_click_pending = 0;
    }
    if (is_right_click_pending != 0) {
        if (this->right_click_result != -1) {
            set_cursor_kind(0);
            is_right_click_pending = 0;
            s16 result_b = this->right_click_result;
            this->right_click_result = -1;
            return result_b;
        }
        is_right_click_pending = 0;
    }
    animate_widgets();
    u32 state = this->buffer_start;
    switch ((s32)state) {
    case 0:
        result_c = poll_mouse_over_items();
        break;
    case 1:
        result_c = poll_popup_items();
        break;
    case 2:
        result_c = drag_scrollbar();
        break;
    case 3:
        result_c = drag_widget();
        break;
    default:
        split_path(display_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 513);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    set_cursor_kind(pending_cursor_kind);
    return result_c;
}

// fn_0055f7c0 exact
void Display::reset_screen(s32 destroy_items)
{
    Display *self = this;
    char file_type[256];
    char file_name[256];
    char *text;
    s32 screen_done_flag = self->is_screen_done;
    self->hotkey_result = -1;
    self->hotkey = 0;
    if (screen_done_flag == 0 && destroy_items != 0) {
        s16 index = 0;
        if (self->area_count > 0) {
            do {
                ((Area *)(index * 3057 + (s32)self + 4))->free_saved_images();
                index++;
            } while (index < self->area_count);
        }
        s16 widget_index = 0;
        if (self->widget_count > 0) {
            do {
                ((Display *)((s32)self + widget_index * 396 + 0xba95e))->release_images();
                widget_index++;
            } while (widget_index < self->widget_count);
        }
    }
    u32 remaining_items = g_00ae2910;
    packet_cursor = 0;
    screen_sequence_number = 0;
    if (remaining_items < 1) {
        split_path(scrman_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 133);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    } else {
        *(s8 *)*(s32 *)&outgoing_packet_buffer = 2;
        screen_sequence_number++;
    }
    text = self->drag_background;
    self->buffer_start = 0;
    self->area_order_count = 0;
    self->widget_order_count = 0;
    self->widget_count = 0;
    self->area_count = 0;
    self->popup_area_index = -1;
    self->dragged_area_index = -1;
    self->dragged_widget_index = -1;
    self->is_drawn = 0;
    self->drag_mouse_x = 0;
    self->drag_mouse_y = 0;
    self->hover_left = 0;
    self->hover_top = 0;
    self->hover_right = 0;
    self->hover_bottom = 0;
    self->field_12f549 = 0;
    self->field_12f54d = 0;
    self->edited_widget_index = -1;
    self->is_awaiting_input = 0;
    self->is_screen_done = 0;
    self->is_dimmed = 0;
    if (text != 0) {
        free_image(text);
        self->drag_background = 0;
    }
    self->is_drawn = 0;
}

// fn_0055f990 plays
extern "C" s32 *memset(s32 *, s32, u32);

s32 Display::draw_text_box(s32 kind, s32 left, s32 top, s32 right, s32 bottom, s32 column, s32 row, s32 style, s16 colour, s16 colour_2, s32 align, s16 font, u16 text_colour, char *text, s32 param_a, s32 action, s32 param_c, s32 area)
{
    char unused[512];
    s16 widget_count = this->widget_count;
    if (widget_count >= 1199) {
        this->field_12f549 = 1;
        return -1;
    }
    s32 widget_offset = widget_count * 33;
    this->widget_count = widget_count + 1;
    memset((s32 *)((s32)this + widget_offset * 12 + 0xba95e), 0, 396);
    ((GuiUtils *)((s32)this + this->widget_count * 396 + 0xba7d2))->setup_widget((s32)&this->buffer_position, (s32)this + 0xba95e, (u16)this->widget_count - 1, kind, left, top, right, bottom, column, row, style, colour, colour_2, align, font, text_colour, text, param_a, action, param_c, area);
    if ((s16)area != -1) {
        ((Area *)((s16)area * 3057 + (s32)this + 4))->insert_row_sorted((s16)(this->widget_count - 1));
        return (u16)this->widget_count - 1;
    }
    s16 draw_order = this->widget_count - 1;
    if (draw_order != -1) {
        s16 widget_order_count = this->widget_order_count;
        if (widget_order_count >= 1200) {
            REPORT_ERROR(display_source, 746);
            return (u16)this->widget_count - 1;
        }
        this->draw_order[widget_order_count + 250] = draw_order;
        this->widget_order_count++;
    }
    return (u16)this->widget_count - 1;
}

// fn_0055fba0 exact
namespace here {
    void show_message(s32, s32, s32);  // fn_005e8290
    void print_to_text(s32, s32, s32, s32, s32, s32);  // fn_00944c9f
}

extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" s32 *memset(s32 *, s32, u32);
struct T {
    void set_up_area(s32, s32, u16, s32, s32, s32, s32, u8, s32, u8, s32, s32, u16, s16);  // fn_00402ac0
    s16 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, s16, s16);  // fn_0055fba0
    void write_byte(u8);  // fn_00560140
    void write_word(u16);  // fn_005601e0
    void write_short(u16);  // fn_00560290
    void write_long(s32);  // fn_00560340
    void add_area_to_order(s16);  // fn_005603e0
    void write_sized_block(s32, s16);  // fn_00569540
};

;
struct Buf {
    u8 *p;
    s32 n;
    u32 size;
    void put16(s16 v) { if ((u32)(n + 2) > size) { u8 file_name[256]; u8 file_type[256]; split_path((char *)((u32)scrman_source), (char *)0, (char *)0, (char *)((s32)file_name), (char *)((s32)file_type)); here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), (s32)file_name, (s32)file_type, 134); here::show_message((u32)error_title, (u32)message_text, 0); *(s32 *)&left_button_down = 0; } else { *(s16 *)(p + n) = v; n += 2; } }
    __forceinline void put8(s8 v) { if ((u32)(n + 1) > size) { u8 file_name[256]; u8 file_type[256]; split_path((char *)((u32)scrman_source), (char *)0, (char *)0, (char *)((s32)file_name), (char *)((s32)file_type)); here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), (s32)file_name, (s32)file_type, 138); here::show_message((u32)error_title, (u32)message_text, 0); *(s32 *)&left_button_down = 0; } else { *(s8 *)(p + n) = v; n += 1; } }
    void putb(s8 v) { if ((u32)(n + 1) > size) { u8 file_name[256]; u8 file_type[256]; split_path((char *)((u32)scrman_source), (char *)0, (char *)0, (char *)((s32)file_name), (char *)((s32)file_type)); here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), (s32)file_name, (s32)file_type, 133); here::show_message((u32)error_title, (u32)message_text, 0); *(s32 *)&left_button_down = 0; } else { *(s8 *)(p + n) = v; n += 1; } }
    void put(const void *s, s16 len) { ((T *)this)->write_word(len); memcpy((s32 *)(p + n), (s32 *)s, len); n += len; }
};
inline void put2(const void *s, u32 l) { memcpy((s32 *)(((Buf *)&outgoing_packet_buffer)->p + ((Buf *)&outgoing_packet_buffer)->n), (s32 *)s, l); }

s16 T::create_area(s32 left, s32 top, s32 right, s32 bottom, u8 rows, s32 row_data, u8 columns, s32 column_data, s32 flags, s16 colour, s16 font)
{
    Display *self = (Display *)((s32)this);
    u8 unused[256];
    u8 unused_2[256];
    ((Buf *)&outgoing_packet_buffer)->put16(left);
    ((Buf *)&outgoing_packet_buffer)->put16(top);
    ((Buf *)&outgoing_packet_buffer)->put16(right);
    ((Buf *)&outgoing_packet_buffer)->put16(bottom);
    ((Buf *)&outgoing_packet_buffer)->put8(rows);
    ((Buf *)&outgoing_packet_buffer)->putb(row_data != 0);
    if (row_data != 0) {
        ((Buf *)&outgoing_packet_buffer)->put((const void *)row_data, rows);
    }
    ((Buf *)&outgoing_packet_buffer)->put8(columns);
    ((T *)(u32)&outgoing_packet_buffer)->write_byte((s8)(column_data != 0));
    if (column_data != 0) {
        ((T *)(u32)&outgoing_packet_buffer)->write_sized_block(column_data, columns);
    }
    ((T *)(u32)&outgoing_packet_buffer)->write_long(flags);
    ((T *)(u32)&outgoing_packet_buffer)->write_short(colour);
    ((T *)(u32)&outgoing_packet_buffer)->write_word(font);
    s16 new_area_index = self->area_count;
    if (new_area_index >= 249) {
        self->field_12f54d = 1;
        return -1;
    }
    memset((s32 *)((self->area_count)++ * 3057 + (s32)self + 4), 0, 3057);
    ((T *)(self->area_count * 3057 + (s32)self - 3053))->set_up_area((s32)self + 4, (s32)self + 0xba95e, (s16)(self->area_count - 1), left, top, right, bottom, rows, row_data, columns, column_data, flags, colour, font);
    ((T *)(s32)self)->add_area_to_order((s16)(self->area_count - 1));
    return self->area_count - 1;
}

// fn_00560140 exact
void Display::write_byte(s8 value)
{
    char file_type[256];
    char file_name[256];
    if ((u32)(this->buffer_position + 1) > this->buffer_size) {
        split_path(scrman_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 133);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    *(s8 *)(this->buffer_position + this->buffer_start) = value;
    this->buffer_position++;
}

// fn_005601e0 exact
void Display::write_word(u16 value)
{
    char file_type[256];
    char file_name[256];
    if ((u32)(this->buffer_position + 2) > this->buffer_size) {
        split_path(scrman_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 134);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    *(s16 *)(this->buffer_position + this->buffer_start) = value;
    this->buffer_position += 2;
}

// fn_00560290 exact
void Display::write_short(s16 value)
{
    char file_type[256];
    char file_name[256];
    if ((u32)(this->buffer_position + 2) > this->buffer_size) {
        split_path(scrman_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 139);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    *(s16 *)(this->buffer_position + this->buffer_start) = value;
    this->buffer_position += 2;
}

// fn_00560340 exact
void Display::write_long(s32 value)
{
    char file_type[256];
    char file_name[256];
    if ((u32)(this->buffer_position + 4) > this->buffer_size) {
        split_path(scrman_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 141);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    *(s32 *)(this->buffer_position + this->buffer_start) = value;
    this->buffer_position += 4;
}

// fn_005603e0 exact
void Display::add_area_to_order(s16 area)
{
    char file_type[256];
    char file_name[256];
    if (area != -1) {
        s16 area_order_count = this->area_order_count;
        if (area_order_count >= 250) {
            split_path(display_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 770);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return;
        }
        this->draw_order[area_order_count] = area;
        this->area_order_count++;
    }
}

// fn_00560490 plays
s16 Display::poll_mouse_over_items()
{
    Display *self = this;
    s16 item;
    s16 row_cursor;
    s32 current_area_base;
    s32 current_area_index;
    s32 area_order_address;
    s16 i;
    s16 *current_area;
    s16 repeat_widget_index;
    s16 repeat_row_cursor;
    s16 *repeat_area;
    s32 repeat_area_order_address;
    s32 repeat_widget_address;
    s16 *repeat_area_shifted_address;
    s32 repeat_area_step;
    s32 repeat_area_index;
    s32 pass;
    s16 later_widget_index;
    s16 later_row_cursor;
    s16 *later_area;
    s32 later_area_order_address;
    s32 later_widget_address;
    s16 *later_area_shifted_address;
    s32 later_area_base;
    s32 later_area_index;
    s16 result;
    s16 index;
    s16 j;
    s16 earlier_widget_index;
    s16 following_widget_index;
    s16 clicked;
    s32 widget_order_address;
    Block196 *clicked_widget;
    Block196 *clicked_widget_address;
    s16 popup_index;
    s16 scrolled_area_index;
    s32 row_widget_address;
    s32 row_button_down;
    s32 is_row_hovered;
    Tcpip *widget_base_copy;
    Tcpip *widget_base;
    s32 button_down;
    s32 row_mouse_x;
    s32 row_widget_flags;
    s16 *area_shifted_address;
    s32 area_offset_step;
    s32 ordered_area_index;
    s16 ordered_widget_index;
    s32 cursor_widget_address;
    s32 hovered_widget_address;
    s32 is_hovered;
    s32 widget_mouse_y;
    s32 widget_mouse_x;
    s32 widget_flags;
    clicked = -1;
    pass = 1;
    do {
        for (index = 0; index < self->widget_order_count; index++) {
            widget_order_address = (s32)self + index * 2 + 0x12eb96;
            widget_base = (Tcpip *)(self->draw_order[index + 250] * 396 + (s32)self);
            widget_base_copy = widget_base;
            widget_flags = widget_base->message_sizes[190740];
            if ((s8)(widget_flags & 2) != 0) {
                is_hovered = 1;
                if ((s16)pass == 1) {
                    if ((widget_flags & 256) != 0) {
                        button_down = right_button_down;
                    } else {
                        button_down = left_button_down;
                    }
                    widget_mouse_x = mouse_x;
                    if (widget_mouse_x >= widget_base_copy->message_sizes[190741] && widget_mouse_x <= widget_base_copy->message_sizes[190743]) {
                        widget_mouse_y = mouse_y;
                        if (widget_mouse_y >= widget_base_copy->message_sizes[190742] && widget_mouse_y <= widget_base_copy->message_sizes[190744]) {
                            if (button_down != 0) {
                                if (widget_base_copy->message_sizes[190835] == 0) {
                                    ((Guio *)((s32)widget_base_copy + 0xba95e))->show_highlight();
                                }
                                clicked = *(s16 *)widget_order_address;
                                goto go_on_2;
                            }
                        } else {
                            is_hovered = 0;
                        }
                    } else {
                        is_hovered = 0;
                    }
                    if (widget_base_copy->message_sizes[190835] != 0) {
                        ((Guio *)((s32)widget_base_copy + 0xba95e))->clear_highlight();
                    }
                    if (is_hovered != 0) {
                        go_on_2:;
                        hovered_widget_address = *(s16 *)widget_order_address * 396 + (s32)self;
                        cursor_widget_address = hovered_widget_address;
                        if (*(s32 *)(hovered_widget_address + 0xba966) != 0 || *(s16 *)(cursor_widget_address + 0xba9da) != -1) {
                            pending_cursor_kind = 2;
                        }
                    }
                }
            }
            ordered_widget_index = *(s16 *)widget_order_address;
            if ((s8)(*(s8 *)((s32)self + ordered_widget_index * 396 + 0xba96a) & 8) != 0 && self->edit_text_field(ordered_widget_index) != 0) {
                result = self->draw_order[index + 250];
                if (index < self->widget_order_count) {
                    do {
                        following_widget_index = self->draw_order[index + 250];
                        if ((s8)(*(s8 *)((s32)self + following_widget_index * 396 + 0xba96a) & 8) != 0) {
                            self->edit_text_field(following_widget_index);
                        }
                        index++;
                    } while (index < self->widget_order_count);
                }
                if ((s16)pass == 1) {
                    for (j = 0; j < self->widget_order_count; j++) {
                        earlier_widget_index = self->draw_order[j + 250];
                        if ((s8)(*(s8 *)((s32)self + earlier_widget_index * 396 + 0xba96a) & 8) != 0) {
                            self->edit_text_field(earlier_widget_index);
                        }
                    }
                }
                return result;
            }
        }
        for (i = 0; i < self->area_order_count; i++) {
            area_order_address = (s32)self + i * 2 + 0x12e9a2;
            ordered_area_index = *(s16 *)area_order_address;
            area_offset_step = (s32)self + ordered_area_index * 3056;
            area_shifted_address = (s16 *)(ordered_area_index + area_offset_step);
            if (*(s32 *)(ordered_area_index + area_offset_step + 3053) != 0 && area_shifted_address[265] == -1) {
                area_shifted_address[1470] = area_shifted_address[1469];
                while (1) {
                    current_area_index = *(s16 *)area_order_address;
                    current_area_base = (s32)self + current_area_index * 3056;
                    row_cursor = *(s16 *)(current_area_index + current_area_base + 2940);
                    current_area = (s16 *)(current_area_index + current_area_base + 4);
                    if (row_cursor < *(s16 *)(current_area_index + current_area_base + 2936)) {
                        item = current_area[row_cursor + 265];
                        current_area[1468] = row_cursor + 1;
                        if (item != -1) {
                            row_widget_address = (s32)self + item * 396;
                            if (*(s32 *)(row_widget_address + 0xba982) - *(s32 *)((s32)self + *(s16 *)(*(s16 *)area_order_address * 3057 + (s32)self + *(s16 *)(*(s16 *)area_order_address * 3057 + (s32)self + 2938) * 2 + 534) * 396 + 0xba982) <= *(u8 *)(*(s16 *)area_order_address * 3057 + (s32)self + 2992) - 1) {
                                row_widget_flags = *(s32 *)(row_widget_address + 0xba96a);
                                if ((s8)(row_widget_flags & 2) != 0 && (s16)pass == 1) {
                                    if ((row_widget_flags & 256) != 0) {
                                        row_button_down = right_button_down;
                                    } else {
                                        row_button_down = left_button_down;
                                    }
                                    row_mouse_x = mouse_x;
                                    if (row_mouse_x >= *(s32 *)(row_widget_address + 0xba96e) && row_mouse_x <= *(s32 *)(row_widget_address + 0xba976) && mouse_y >= *(s32 *)(row_widget_address + 0xba972) && mouse_y <= *(s32 *)(row_widget_address + 0xba97a)) {
                                        is_row_hovered = 1;
                                        if (row_button_down != 0) {
                                            if (*(s32 *)(row_widget_address + 0xbaae6) == 0) {
                                                ((Guio *)(row_widget_address + 0xba95e))->show_highlight();
                                            }
                                            clicked = item;
                                            goto go_on_4;
                                        }
                                    } else {
                                        is_row_hovered = 0;
                                    }
                                    if (*(s32 *)(row_widget_address + 0xbaae6) != 0) {
                                        ((Guio *)(row_widget_address + 0xba95e))->clear_highlight();
                                    }
                                    if (is_row_hovered != 0) {
                                        go_on_4:;
                                        if (*(s32 *)(row_widget_address + 0xba966) != 0 || *(s16 *)(row_widget_address + 0xba9da) != -1) {
                                            pending_cursor_kind = 2;
                                        }
                                    }
                                }
                                if ((s8)(*(s8 *)(row_widget_address + 0xba96a) & 8) != 0) {
                                    if (self->edit_text_field(item) != 0) {
                                        if (i < self->area_order_count) {
                                            do {
                                                later_area_index = self->draw_order[i];
                                                later_area_order_address = (s32)self + i * 2 + 0x12e9a2;
                                                later_area_base = (s32)self + later_area_index * 3056;
                                                later_area_shifted_address = (s16 *)(later_area_index + later_area_base);
                                                if (*(s32 *)(later_area_index + later_area_base + 3053) != 0 && later_area_shifted_address[265] == -1) {
                                                    later_area_shifted_address[1470] = later_area_shifted_address[1469];
                                                    while (1) {
                                                        later_area = (s16 *)(*(s16 *)later_area_order_address * 3057 + (s32)self + 4);
                                                        later_row_cursor = later_area[1468];
                                                        if (later_row_cursor < later_area[1466]) {
                                                            later_widget_index = later_area[later_row_cursor + 265];
                                                            later_area[1468] = later_row_cursor + 1;
                                                            if (later_widget_index != -1) {
                                                                later_widget_address = (s32)self + later_widget_index * 396;
                                                                if (*(s32 *)(later_widget_address + 0xba982) - *(s32 *)((s32)self + *(s16 *)(*(s16 *)later_area_order_address * 3057 + (s32)self + *(s16 *)(*(s16 *)later_area_order_address * 3057 + (s32)self + 2938) * 2 + 534) * 396 + 0xba982) <= *(u8 *)(*(s16 *)later_area_order_address * 3057 + (s32)self + 2992) - 1) {
                                                                    if ((s8)(*(s8 *)(later_widget_address + 0xba96a) & 8) != 0) {
                                                                        self->edit_text_field(later_widget_index);
                                                                    }
                                                                } else {
                                                                    break;
                                                                }
                                                            } else {
                                                                break;
                                                            }
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                }
                                                i++;
                                            } while (i < self->area_order_count);
                                        }
                                        if ((s16)pass == 1 && i < self->area_order_count) {
                                            do {
                                                repeat_area_index = self->draw_order[i];
                                                repeat_area_order_address = (s32)self + i * 2 + 0x12e9a2;
                                                repeat_area_step = (s32)self + repeat_area_index * 3056;
                                                repeat_area_shifted_address = (s16 *)(repeat_area_index + repeat_area_step);
                                                if (*(s32 *)(repeat_area_index + repeat_area_step + 3053) != 0 && repeat_area_shifted_address[265] == -1) {
                                                    repeat_area_shifted_address[1470] = repeat_area_shifted_address[1469];
                                                    while (1) {
                                                        repeat_area = (s16 *)(*(s16 *)repeat_area_order_address * 3057 + (s32)self + 4);
                                                        repeat_row_cursor = repeat_area[1468];
                                                        if (repeat_row_cursor < repeat_area[1466]) {
                                                            repeat_widget_index = repeat_area[repeat_row_cursor + 265];
                                                            repeat_area[1468] = repeat_row_cursor + 1;
                                                            if (repeat_widget_index != -1) {
                                                                repeat_widget_address = (s32)self + repeat_widget_index * 396;
                                                                if (*(s32 *)(repeat_widget_address + 0xba982) - *(s32 *)((s32)self + *(s16 *)(*(s16 *)repeat_area_order_address * 3057 + (s32)self + *(s16 *)(*(s16 *)repeat_area_order_address * 3057 + (s32)self + 2938) * 2 + 534) * 396 + 0xba982) <= *(u8 *)(*(s16 *)repeat_area_order_address * 3057 + (s32)self + 2992) - 1) {
                                                                    if ((s8)(*(s8 *)(repeat_widget_address + 0xba96a) & 8) != 0) {
                                                                        self->edit_text_field(repeat_widget_index);
                                                                    }
                                                                } else {
                                                                    break;
                                                                }
                                                            } else {
                                                                break;
                                                            }
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                }
                                                i++;
                                            } while (i < self->area_order_count);
                                        }
                                        return item;
                                    }
                                }
                            } else {
                                break;
                            }
                        } else {
                            break;
                        }
                    } else {
                        break;
                    }
                }
            }
            scrolled_area_index = *(s16 *)area_order_address;
            if (*(s32 *)(scrolled_area_index * 3057 + (s32)self + 3057) != 0 && (s16)pass == 1) {
                self->update_scrollbar(scrolled_area_index);
            }
        }
        pass++;
    } while ((s16)pass <= 2);
    if (clicked != -1) {
        clicked_widget_address = (Block196 *)(clicked * 396 + (s32)self);
        popup_index = clicked_widget_address->popup_area_index;
        clicked_widget = clicked_widget_address;
        if (popup_index != -1) {
            ((Area *)(popup_index * 3057 + (s32)self + 4))->redraw_and_refresh();
            self->buffer_start = 1;
            self->popup_area_index = clicked_widget->popup_area_index;
            left_button_down = 0;
            if (clicked_widget->field_ba966 == 0) {
                clicked = -1;
                return clicked;
            }
        }
        if ((s8)(clicked_widget->field_ba96a & 64) != 0) {
            self->buffer_start = 3;
            self->drag_mouse_x = mouse_x;
            self->drag_mouse_y = mouse_y;
            self->dragged_widget_index = clicked;
            self->hover_left = clicked_widget->field_ba96e;
            self->hover_top = clicked_widget->field_ba972;
            self->hover_right = clicked_widget->field_ba976;
            self->hover_bottom = clicked_widget->field_ba97a;
            self->drag_background = 0;
        } else {
            return clicked;
        }
        clicked = -1;
    }
    return clicked;
}

// fn_00560c30 exact
#pragma pack(push, 1)
struct Q { u8 p0[530]; s16 list[1201]; s16 count; u8 p1[2]; s16 next; };
#pragma pack(pop)

s16 Display::poll_popup_items()
{
    Display *self = this;
    s16 chosen;
    s16 hovered;
    s16 item;
    s32 popup_slot;
    s32 draw_order_slot_address;
    s16 index;
    s32 clicked;
    s32 pass;
    s16 shown_index;
    Block196 *popup_block;
    s16 child_area_index;
    s32 linked_hover_widget;
    s16 linked_hover_item;
    s32 current_item_widget;
    s32 previous_hover_widget;
    s16 previous_hover_item;
    s32 popup_area_address;
    s32 mouse_y_2;
    s32 mouse_x_2;
    s32 ordered_popup;
    chosen = -1;
    hovered = -1;
    clicked = left_button_down;
    for (pass = 1; (s16)pass <= 2; pass++) {
        index = 0;
        if (self->area_order_count > 0) {
            do {
                draw_order_slot_address = (s32)self + index * 2 + 0x12e9a2;
                ordered_popup = self->draw_order[index] * 3057 + (s32)self;
                if (*(s32 *)(ordered_popup + 3053) != 0 && *(s16 *)(ordered_popup + 530) != -1) {
                    *(s16 *)(ordered_popup + 2940) = *(s16 *)(ordered_popup + 2938);
                    while (1) {
                        popup_slot = *(s16 *)draw_order_slot_address;
                        Q *q = (Q *)(popup_slot + ((s32)self + popup_slot * 3056) + 4);
                        if (q->next >= q->count) {
                            break;
                        }
                        item = q->list[q->next++];
                        if (item == -1) {
                            break;
                        }
                        popup_area_address = *(s16 *)draw_order_slot_address * 3057 + (s32)self;
                        popup_block = (Block196 *)((s32)self + item * 396);
                        if (popup_block->field_ba982 - *(s32 *)((s32)self + ((s16 *)popup_area_address)[*(s16 *)(popup_area_address + 2938) + 267] * 396 + 0xba982) > *(u8 *)(popup_area_address + 2992) - 1) {
                            break;
                        }
                        if ((s8)(popup_block->field_ba96a & 2) != 0) {
                            mouse_x_2 = mouse_x;
                            if (mouse_x_2 >= (s32)popup_block->field_ba96e && mouse_x_2 <= popup_block->field_ba976) {
                                mouse_y_2 = mouse_y;
                                if (mouse_y_2 >= popup_block->field_ba972 && mouse_y_2 <= popup_block->field_ba97a) {
                                    if (popup_block->field_baae6 == 0) {
                                        previous_hover_item = *(s16 *)((*(s16 *)draw_order_slot_address * 3057 + (s32)self) + 532);
                                        if (previous_hover_item != -1) {
                                            previous_hover_widget = previous_hover_item * 396 + (s32)self;
                                            if (*(s32 *)(previous_hover_widget + 0xbaae6) != 0) {
                                                ((Guio *)(previous_hover_widget + 0xba95e))->clear_highlight();
                                            }
                                        }
                                        ((Guio *)((s32)popup_block + 0xba95e))->show_highlight();
                                        current_item_widget = *(s16 *)(*(s16 *)draw_order_slot_address * 3057 + (s32)self + 530) * 396 + (s32)self;
                                        if (*(s32 *)(current_item_widget + 0xbaae6) == 0) {
                                            linked_hover_item = *(s16 *)(*(s16 *)(current_item_widget + 0xba9d8) * 3057 + (s32)self + 532);
                                            if (linked_hover_item != -1) {
                                                linked_hover_widget = linked_hover_item * 396 + (s32)self;
                                                if (*(s32 *)(linked_hover_widget + 0xbaae6) != 0) {
                                                    ((Guio *)(linked_hover_widget + 0xba95e))->clear_highlight();
                                                }
                                            }
                                            ((Guio *)((s32)self + *(s16 *)(*(s16 *)draw_order_slot_address * 3057 + (s32)self + 530) * 396 + 0xba95e))->show_highlight();
                                        }
                                    }
                                    if (clicked != 0) {
                                        hovered = item;
                                    }
                                    if (popup_block->field_ba966 == 0 && popup_block->popup_area_index == -1) {
                                        goto go_on;
                                    }
                                    pending_cursor_kind = 2;
                                    goto go_on;
                                }
                            }
                            if (popup_block->field_baae6 == 0) {
                                goto go_on_2;
                            }
                            if (popup_block->popup_area_index == -1) {
                                ((Guio *)((s32)popup_block + 0xba95e))->clear_highlight();
                            }
                        go_on:;
                            if (popup_block->field_baae6 != 0) {
                                goto go_on_3;
                            }
                        go_on_2:;
                            if ((u32)(current_tick_count - popup_block->field_ba9ae) < 300) {
                                goto go_on_4;
                            }
                            child_area_index = popup_block->popup_area_index;
                            if (child_area_index == -1) {
                                goto go_on_4;
                            }
                            if (*(s32 *)(child_area_index + ((s32)self + child_area_index * 3056) + 3053) == 0 || (s16)pass != 1) {
                                goto go_on_4;
                            }
                            ((Area *)(child_area_index + ((s32)self + child_area_index * 3056) + 4))->hide_and_restore();
                        go_on_3:;
                        go_on_4:;
                            if (popup_block->field_baae6 != 0 && (u32)(current_tick_count - popup_block->field_ba9ae) >= 300) {
                                shown_index = popup_block->popup_area_index;
                                if (shown_index != -1) {
                                    if (*(s32 *)(shown_index + ((s32)self + shown_index * 3056) + 3053) == 0 && (s16)pass == 2) {
                                        ((Area *)(shown_index + ((s32)self + shown_index * 3056) + 4))->redraw_and_refresh();
                                    }
                                }
                            }
                        }
                    }
                }
                index++;
            } while (index < self->area_order_count);
            chosen = hovered;
        }
    }
    if (chosen != -1 && *(s16 *)((s32)self + chosen * 396 + 0xba9da) == -1 || clicked != 0) {
        ((Area *)(self->popup_area_index * 3057 + (s32)self + 4))->hide_and_restore();
        self->buffer_start = 0;
        left_button_down = 0;
    }
    return chosen;
}

// fn_00561050 exact
s16 Display::drag_scrollbar()
{
    Display *self = this;
    char file_type[256];
    char file_name[256];
    Person *favourite_staff;
    Preferences *area;
    Person *disliked_staff;
    Club *disliked_club;
    Person *favourite_staff_2;
    Club *disliked_club_2;
    s32 mouse_y_2 = mouse_y;
    s32 delta = mouse_y_2 - self->drag_mouse_y;
    if (left_button_down != 0) {
        if (delta != 0) {
            area = (Preferences *)(self->dragged_area_index * 3057 + (s32)self + 2942);
            if (area == 0) {
                split_path(display_source, (char *)area, (char *)area, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 1249);
                show_message(error_title, message_text, (s32)area);
                left_button_down = (s32)area;
                return 0;
            }
            disliked_club_2 = area->disliked_clubs[0];
            favourite_staff_2 = area->favourite_staff[2];
            if ((s32)favourite_staff_2 + delta < (s32)disliked_club_2) {
                delta = (s32)disliked_club_2 - (s32)favourite_staff_2;
            }
            disliked_staff = area->disliked_staff[0];
            disliked_club = area->disliked_clubs[1];
            if ((s32)disliked_staff + delta > (s32)disliked_club) {
                delta = (s32)disliked_club - (s32)disliked_staff;
            }
            if (delta != 0) {
                area->favourite_staff[2] = (Person *)((s32)favourite_staff_2 + delta);
                area->disliked_staff[0] = (Person *)((s32)disliked_staff + delta);
                if (area->disliked_staff[1] != 0) {
                    draw_saved_image((VirtualTable *)area->id, (s32)area->favourite_clubs[0], (char *)area->disliked_staff[1]);
                    free_image((char *)area->disliked_staff[1]);
                    area->disliked_staff[1] = 0;
                }
                ((Area *)(self->dragged_area_index * 3057 + (s32)self + 4))->draw_scrollbar();
                present_screen_area(area->id, (s32)area->favourite_clubs[0], (s32)area->favourite_clubs[1], (s32)area->favourite_clubs[2]);
                favourite_staff = area->favourite_staff[0];
                s32 favourite_staff_3 = ((s32)area->favourite_staff[2] - (s32)area->disliked_clubs[0]) * (s32)area->disliked_clubs[2] / ((s32)area->disliked_clubs[1] - (s32)area->favourite_staff[1] - (s32)area->disliked_clubs[0] + 1);
                area->favourite_staff[0] = (Person *)favourite_staff_3;
                if (favourite_staff_3 != (s32)favourite_staff) {
                    ((Area *)(self->dragged_area_index * 3057 + (s32)self + 4))->scroll_by_lines(favourite_staff_3 - (s32)favourite_staff);
                }
            }
            self->drag_mouse_y = mouse_y_2;
            return -1;
        }
    } else {
        self->buffer_start = 0;
    }
    return -1;
}

// fn_00561210 plays alone
#include "game.h"
namespace here {
    void draw_rounded_shape(s32, s32, s32, s32, s32, s32);  // fn_005e7840
}

u32 Display::drag_widget()
{
    Display *self = this;
    s32 area_position;
    s32 item_saved_bottom;
    s32 *item_saved_rect;
    s32 item_rect_base;
    s32 item_saved_right;
    s32 item_saved_top;
    s16 item_widget_index;
    s16 item_position;
    s16 *current_area;
    s32 area_order_address;
    s32 short_area_position;
    s32 item_target_address;
    s32 item_drag_base;
    Tcpip *item_widget_base;
    s32 current_mouse_y;
    s32 current_mouse_x;
    s32 item_widget_flags;
    s16 *area_entry;
    s32 area_base_step;
    s32 ordered_area_index;
    s16 widget_position;
    s32 widget_saved_bottom;
    s32 *widget_saved_rect;
    s32 widget_rect_base;
    s32 widget_saved_right;
    s32 widget_saved_top;
    s16 ordered_widget_index;
    s32 widget_target_address;
    s32 widget_drag_base;
    Tcpip *hit_widget_base;
    Tcpip *ordered_widget_base;
    s32 ordered_widget_flags;
    char *background_on_release;
    char *result;
    s32 bottom;
    s32 delta_y;
    s32 old_bottom;
    s32 old_top;
    s32 right;
    s32 delta_x;
    s32 old_right;
    VirtualTable *old_left;
    s32 top;
    s32 left;
    char *background_before_move;
    s32 button_held;
    current_mouse_x = mouse_x;
    current_mouse_y = mouse_y;
    delta_x = current_mouse_x - self->drag_mouse_x;
    delta_y = current_mouse_y - self->drag_mouse_y;
    button_held = right_button_down;
    if ((*(s32 *)((s32)self + self->dragged_widget_index * 396 + 0xba96a) & 256) == 0) {
        button_held = left_button_down;
    }
    if (button_held != 0) {
        if (delta_y == 0 && delta_x == 0) {
            result = self->drag_background;
            if (result != 0) {
                return 0xffff;
            }
        }
        old_left = self->hover_left;
        if ((s32)old_left + delta_x < 0) {
            delta_x = -(s32)old_left;
        }
        old_right = self->hover_right;
        if (old_right + delta_x > 799) {
            delta_x = -old_right + 799;
        }
        old_top = self->hover_top;
        if (old_top + delta_y < 0) {
            delta_y = -old_top;
        }
        old_bottom = self->hover_bottom;
        if (old_bottom + delta_y > 599) {
            delta_y = -old_bottom + 599;
        }
        if (!(delta_x == 0 && delta_y == 0 && self->drag_background != 0)) {
            background_before_move = self->drag_background;
            if (background_before_move != 0) {
                draw_saved_image(self->hover_left, self->hover_top, background_before_move);
                present_screen_area((s32)self->hover_left, self->hover_top, self->hover_right, self->hover_bottom);
                free_image(self->drag_background);
                self->drag_background = 0;
            }
            left = (s32)self->hover_left + delta_x;
            top = self->hover_top + delta_y;
            self->hover_left = (VirtualTable *)left;
            right = self->hover_right + delta_x;
            bottom = self->hover_bottom + delta_y;
            self->hover_top = top;
            self->hover_right = right;
            self->hover_bottom = bottom;
            self->drag_background = copy_screen_area(left, top, right, bottom, 0);
            if ((*(s32 *)((s32)self + self->dragged_widget_index * 396 + 0xba996) & 0x10000) != 0) {
                here::draw_rounded_shape((s32)self->hover_left, self->hover_top, self->hover_right, self->hover_bottom, 1, red_colour);
            } else {
                draw_box((s32)self->hover_left, self->hover_top, self->hover_right, self->hover_bottom, 1, red_colour);
            }
            result = present_screen_area((s32)self->hover_left, self->hover_top, self->hover_right, self->hover_bottom);
        }
        self->drag_mouse_x = current_mouse_x;
        self->drag_mouse_y = current_mouse_y;
        return 0xffff;
    }
    background_on_release = self->drag_background;
    if (background_on_release != 0) {
        draw_saved_image(self->hover_left, self->hover_top, background_on_release);
        present_screen_area((s32)self->hover_left, self->hover_top, self->hover_right, self->hover_bottom);
        free_image(self->drag_background);
        self->drag_background = 0;
    }
    *(s16 *)((s32)self + self->dragged_widget_index * 396 + 0xba9dc) = -1;
    for (widget_position = 0; widget_position < self->widget_order_count; widget_position++) {
        ordered_widget_index = self->draw_order[widget_position + 250];
        ordered_widget_base = (Tcpip *)(ordered_widget_index * 396 + (s32)self);
        ordered_widget_flags = ordered_widget_base->message_sizes[190740];
        hit_widget_base = ordered_widget_base;
        if ((s8)(ordered_widget_flags & 2) != 0 && (ordered_widget_flags & 512) == 0 && current_mouse_x >= hit_widget_base->message_sizes[190741] && current_mouse_x <= hit_widget_base->message_sizes[190743] && current_mouse_y >= hit_widget_base->message_sizes[190742] && current_mouse_y <= hit_widget_base->message_sizes[190744]) {
            widget_drag_base = self->dragged_widget_index * 396 + (s32)self;
            widget_target_address = widget_drag_base + 0xba9dc;
            if (*(s16 *)(widget_drag_base + 0xba9dc) == -1) {
                *(s16 *)widget_target_address = ordered_widget_index;
                widget_saved_top = self->hover_top;
                widget_saved_right = self->hover_right;
                widget_saved_bottom = self->hover_bottom;
                widget_rect_base = self->dragged_widget_index * 396 + (s32)self;
                widget_saved_rect = (s32 *)(widget_rect_base + 0xba9be);
                *(s32 *)(widget_rect_base + 0xba9be) = (s32)self->hover_left;
                widget_saved_rect[1] = widget_saved_top;
                widget_saved_rect[2] = widget_saved_right;
                widget_saved_rect[3] = widget_saved_bottom;
            }
        }
    }
    if (self->area_order_count > 0) {
        area_position = 0;
        do {
            short_area_position = (s16)area_position;
            ordered_area_index = self->draw_order[short_area_position];
            area_order_address = (s32)self + short_area_position * 2 + 0x12e9a2;
            area_base_step = (s32)self + ordered_area_index * 3056;
            area_entry = (s16 *)(ordered_area_index + area_base_step);
            if (*(s32 *)(ordered_area_index + area_base_step + 3053) != 0 && area_entry[265] == -1) {
                area_entry[1470] = area_entry[1469];
                while (1) {
                    current_area = (s16 *)(*(s16 *)area_order_address * 3057 + (s32)self + 4);
                    item_position = current_area[1468];
                    if (item_position < current_area[1466]) {
                        item_widget_index = current_area[item_position + 265];
                        current_area[1468] = item_position + 1;
                        if (item_widget_index != -1) {
                            item_widget_base = (Tcpip *)((s32)self + item_widget_index * 396);
                            if (item_widget_base->message_sizes[190746] - *(s32 *)((s32)self + *(s16 *)(*(s16 *)area_order_address * 3057 + (s32)self + *(s16 *)(*(s16 *)area_order_address * 3057 + (s32)self + 2938) * 2 + 534) * 396 + 0xba982) <= *(u8 *)(*(s16 *)area_order_address * 3057 + (s32)self + 2992) - 1) {
                                item_widget_flags = item_widget_base->message_sizes[190740];
                                if ((s8)(item_widget_flags & 2) != 0 && (item_widget_flags & 512) == 0 && current_mouse_x >= item_widget_base->message_sizes[190741] && current_mouse_x <= item_widget_base->message_sizes[190743] && current_mouse_y >= item_widget_base->message_sizes[190742] && current_mouse_y <= item_widget_base->message_sizes[190744]) {
                                    item_drag_base = self->dragged_widget_index * 396 + (s32)self;
                                    item_target_address = item_drag_base + 0xba9dc;
                                    if (*(s16 *)(item_drag_base + 0xba9dc) == -1) {
                                        *(s16 *)item_target_address = item_widget_index;
                                        item_saved_top = self->hover_top;
                                        item_saved_right = self->hover_right;
                                        item_saved_bottom = self->hover_bottom;
                                        item_rect_base = self->dragged_widget_index * 396 + (s32)self;
                                        item_saved_rect = (s32 *)(item_rect_base + 0xba9be);
                                        *(s32 *)(item_rect_base + 0xba9be) = (s32)self->hover_left;
                                        item_saved_rect[1] = item_saved_top;
                                        item_saved_rect[2] = item_saved_right;
                                        item_saved_rect[3] = item_saved_bottom;
                                    }
                                }
                            } else {
                                break;
                            }
                        } else {
                            break;
                        }
                    } else {
                        break;
                    }
                }
            }
            area_position++;
        } while ((s16)area_position < self->area_order_count);
    } else {
        area_position = 0;
    }
    self->buffer_start = 0;
    return (u16)self->dragged_widget_index;
}

// fn_005617c0 plays alone
#include "game.h"
extern "C" s32 abs(s32);
#pragma pack(1)
namespace here {
    s32 get_text_width(s32, s32);  // fn_005e5ad0
}

u32 Display::edit_text_field(s16 item)
{
    struct Frame {
        u8 unused[7];
        s8 byte_before_text;
        s8 arguments;
        char text[255];
        char out[256];
        u8 unused_2[256];
    } frame;
    Tcpip *widget;
    s32 widget_address;
    char *image;
    s32 length;
    s32 insert_at;
    s32 count;
    VirtualTable *message_size;
    s32 message_size_2;
    s8 hotkey;
    s32 cursor;
    char *zero;
    char *image_2;
    s32 key;
    char *image_3;
    s32 count_2;
    char *image_4;
    char *image_5;
    Guio *guio;
    char *image_6;
    char *image_7;
    s16 edited_item;
    Guio *guio_2;
    char *image_8;
    char *image_9;
    s32 mouse_over_field;
    char *image_10;
    s32 mouse_y_2;
    s32 mouse_x_2;
    widget_address = item * 396 + (s32)this;
    widget = (Tcpip *)widget_address;
    if ((s8)(*(s8 *)(widget_address + 0xba96a) & 8) == 0) {
        REPORT_ERROR(display_source, 1518);
        return 0;
    }
    strcpy((char *)&frame.arguments, (char *)((s32)widget + 0xba9de));
    mouse_x_2 = mouse_x;
    if (mouse_x_2 >= widget->message_sizes[190741] && mouse_x_2 <= widget->message_sizes[190743]) {
        mouse_y_2 = mouse_y;
        if (mouse_y_2 >= widget->message_sizes[190742] && mouse_y_2 <= widget->message_sizes[190744]) {
            mouse_over_field = 1;
            pending_cursor_kind = 2;
        } else {
            mouse_over_field = 0;
        }
    } else {
        mouse_over_field = 0;
    }
    if (left_button_down != 0) {
        if (mouse_over_field != 0 && widget->message_sizes[190754] == -1) {
            widget->message_sizes[190754] = strlen((char *)&frame.arguments);
            widget->message_sizes[190833] = 0;
            image_10 = (char *)widget->message_sizes[190756];
            if (image_10 != 0) {
                draw_saved_image((VirtualTable *)widget->message_sizes[190741], widget->message_sizes[190742], image_10);
            }
            ((Guio *)((s32)widget + 0xba95e))->set_widget_text((char *)&frame.arguments, 1);
            last_key_pressed = 0;
            pressed_hotkey = 0;
            return 0;
        }
        if (mouse_over_field == 0) {
            if (widget->message_sizes[190754] > -1) {
                widget->message_sizes[190754] = -1;
                image_9 = (char *)widget->message_sizes[190756];
                if (image_9 != 0) {
                    draw_saved_image((VirtualTable *)widget->message_sizes[190741], widget->message_sizes[190742], image_9);
                }
                ((Guio *)((s32)widget + 0xba95e))->set_widget_text((char *)&frame.arguments, 1);
                last_key_pressed = 0;
                pressed_hotkey = 0;
                return widget->message_sizes[190833] != 0;
            }
        }
    }
    key = last_key_pressed;
    if ((key == 9 || key == 13) && widget->message_sizes[190754] > -1) {
        widget->message_sizes[190754] = -1;
        image_8 = (char *)widget->message_sizes[190756];
        if (image_8 != 0) {
            draw_saved_image((VirtualTable *)widget->message_sizes[190741], widget->message_sizes[190742], image_8);
        }
        guio_2 = (Guio *)((s32)widget + 0xba95e);
        guio_2->draw_widget(0);
        present_screen_area(widget->message_sizes[190741], widget->message_sizes[190742], widget->message_sizes[190743], widget->message_sizes[190744]);
        if ((s8)(*(s8 *)((s32)widget + 0xba96a) & 32) == 0) {
            this->edited_widget_index = item;
        }
        last_key_pressed = 0;
        pressed_hotkey = 0;
        guio_2->set_widget_text((char *)&frame.arguments, 1);
        return widget->message_sizes[190833] != 0;
    }
    edited_item = this->edited_widget_index;
    if (edited_item != -1 && item != edited_item && widget->message_sizes[190754] == -1) {
        widget->message_sizes[190754] = strlen((char *)&frame.arguments);
        widget->message_sizes[190833] = 0;
        image_7 = (char *)widget->message_sizes[190756];
        if (image_7 != 0) {
            draw_saved_image((VirtualTable *)widget->message_sizes[190741], widget->message_sizes[190742], image_7);
        }
        ((Guio *)((s32)widget + 0xba95e))->set_widget_text((char *)&frame.arguments, 1);
        this->edited_widget_index = -1;
    } else {
        cursor = widget->message_sizes[190754];
        if (cursor > -1) {
            zero = 0;
            zero = 0;
            if (key != 0 && widget->message_sizes[190753] < 0) {
                guio = (Guio *)((s32)widget + 0xba95e);
                guio->set_widget_text(empty_text, 0);
                widget->message_sizes[190754] = 0;
                widget->message_sizes[190833] = 1;
                widget->message_sizes[190753] = abs(widget->message_sizes[190753]);
                image_6 = (char *)widget->message_sizes[190756];
                if (image_6 != 0) {
                    draw_saved_image((VirtualTable *)widget->message_sizes[190741], widget->message_sizes[190742], image_6);
                }
                guio->draw_widget(0);
                present_screen_area(widget->message_sizes[190741], widget->message_sizes[190742], widget->message_sizes[190743], widget->message_sizes[190744]);
                return 0;
            }
        } else {
            zero = 0;
        }
        if (cursor > (s32)zero && key == 37) {
            widget->message_sizes[190754] = cursor - 1;
            image_5 = (char *)widget->message_sizes[190756];
            if (image_5 != zero) {
                draw_saved_image((VirtualTable *)widget->message_sizes[190741], widget->message_sizes[190742], image_5);
            }
        } else if (cursor > -1 && cursor < (s32)strlen((char *)&frame.arguments) && key == 39) {
            widget->message_sizes[190754] = cursor + 1;
            image_4 = (char *)widget->message_sizes[190756];
            if (image_4 != zero) {
                draw_saved_image((VirtualTable *)widget->message_sizes[190741], widget->message_sizes[190742], image_4);
                ((Guio *)((s32)widget + 0xba95e))->set_widget_text((char *)&frame.arguments, 1);
                last_key_pressed = (s32)zero;
                pressed_hotkey = 0;
                return 0;
            }
        } else {
            if (cursor > (s32)zero && key == 8) {
                count_2 = cursor;
                if (cursor <= (s32)strlen((char *)&frame.arguments)) {
                    do {
                        *(s8 *)((u32)&frame.byte_before_text + count_2) = *(s8 *)((u32)&frame.arguments + count_2);
                        count_2++;
                    } while (count_2 <= (s32)strlen((char *)&frame.arguments));
                }
                widget->message_sizes[190754] = cursor - 1;
                widget->message_sizes[190833] = 1;
                image_3 = (char *)widget->message_sizes[190756];
                if (image_3 != zero) {
                    draw_saved_image((VirtualTable *)widget->message_sizes[190741], widget->message_sizes[190742], image_3);
                }
                ((Guio *)((s32)widget + 0xba95e))->set_widget_text((char *)&frame.arguments, 1);
                last_key_pressed = (s32)zero;
                pressed_hotkey = 0;
                return 0;
            }
            if (cursor > -1) {
                if (cursor < (s32)strlen((char *)&frame.arguments) && key == 46) {
                    if (cursor <= (s32)strlen((char *)&frame.arguments) - 1) {
                        do {
                            *(s8 *)((u32)&frame.arguments + cursor) = *(s8 *)((u32)frame.text + cursor);
                            cursor++;
                        } while (cursor <= (s32)strlen((char *)&frame.arguments) - 1);
                    }
                    widget->message_sizes[190833] = 1;
                    image_2 = (char *)widget->message_sizes[190756];
                    if (image_2 != zero) {
                        draw_saved_image((VirtualTable *)widget->message_sizes[190741], widget->message_sizes[190742], image_2);
                    }
                    ((Guio *)((s32)widget + 0xba95e))->set_widget_text((char *)&frame.arguments, 1);
                    last_key_pressed = (s32)zero;
                    pressed_hotkey = 0;
                    return 0;
                }
                if (cursor > -1 && (s32)strlen((char *)&frame.arguments) < widget->message_sizes[190753]) {
                    hotkey = pressed_hotkey;
                    if ((u8)hotkey >= 32 && hotkey != 34 && hotkey != 42 && hotkey != 47) {
                        if (hotkey == 58) {
                            if ((widget->message_sizes[190740] & 0x8000) == 0) {
                                return 0;
                            }
                        } else if (hotkey != 60 && hotkey != 62) {
                            if (hotkey == 63) {
                                if ((widget->message_sizes[190740] & 0x10000) == 0) {
                                    return 0;
                                }
                            } else if (hotkey == 92) {
                                if ((widget->message_sizes[190740] & 0x8000) == 0) {
                                    return 0;
                                }
                            } else if (hotkey == 124 || hotkey == 123 || hotkey == 125 || hotkey == 91 || hotkey == 93 || hotkey == 126) {
                                return 0;
                            }
                        } else {
                            return 0;
                        }
                        length = strlen((char *)&frame.arguments);
                        print_to_text(frame.out, edit_text_field_text_1, &frame.arguments, hotkey);
                        message_size_2 = widget->message_sizes[190743];
                        message_size = (VirtualTable *)widget->message_sizes[190741];
                        if (here::get_text_width(*(s16 *)((s32)widget + 0xba9d4), (u32)frame.out) <= message_size_2 - (s32)message_size - 10) {
                            insert_at = widget->message_sizes[190754];
                            if (insert_at < length) {
                                count = length - 1;
                                if (count >= insert_at) {
                                    do {
                                        *(s8 *)((u32)frame.text + count) = *(s8 *)((u32)&frame.arguments + count);
                                        count--;
                                    } while (count >= insert_at);
                                }
                            }
                            *(s8 *)((u32)&frame.arguments + insert_at) = pressed_hotkey;
                            widget->message_sizes[190754] = insert_at + 1;
                            widget->message_sizes[190833] = 1;
                            image = (char *)widget->message_sizes[190756];
                            *(s8 *)((u32)frame.text + length) = 0;
                            if (image != 0) {
                                draw_saved_image((VirtualTable *)widget->message_sizes[190741], widget->message_sizes[190742], image);
                            }
                            ((Guio *)((s32)widget + 0xba95e))->set_widget_text((char *)&frame.arguments, 1);
                        }
                        last_key_pressed = 0;
                        pressed_hotkey = 0;
                        return 0;
                    }
                }
            }
            return 0;
        }
        ((Guio *)((s32)widget + 0xba95e))->set_widget_text((char *)&frame.arguments, 1);
        last_key_pressed = (s32)zero;
        pressed_hotkey = 0;
        return 0;
    }
    ;
    last_key_pressed = 0;
    ;
    pressed_hotkey = 0;
    return 0;
    ;
}

// fn_00561f10 plays
extern "C" s32 *memcpy(s32 *, s32 *, u32);
#pragma pack(1)

u32 Display::update_scrollbar(s16 area)
{
    struct Frame {
        u8 unused[4];
        char text[52];
        u8 unused_2[512];
    } frame;
    Display *self = this;
    League *scroll_bar;
    char *saved_image;
    Area *scroll_area;
    char *old_image;
    s32 area_base = area * 3057 + (s32)self;
    scroll_bar = (League *)(area_base + 2942);
    if (scroll_bar == 0) {
        REPORT_ERROR(display_source, 1823);
        return 0;
    }
    memcpy((s32 *)frame.text, (s32 *)scroll_bar, 49);
    *(s8 *)&scroll_bar->current_stage = 0;
    if (left_button_down != 0) {
        s32 bar_left = (s32)scroll_bar->vtable;
        s32 click_x = mouse_x;
        s32 click_y = mouse_y;
        if (click_x >= bar_left && click_x <= (s32)scroll_bar->stats && click_y >= (s32)scroll_bar->competition && click_y <= (s32)scroll_bar->match_list - 1) {
            s32 line_up_position = scroll_bar->higher_division_id - 1;
            *(s8 *)&scroll_bar->current_stage = 1;
            scroll_bar->higher_division_id = line_up_position > 0 ? line_up_position : 0;
        } else if (click_x >= bar_left && click_x <= (s32)scroll_bar->stats && click_y >= (s32)((char *)scroll_bar->qualified + 1) && click_y <= (s32)scroll_bar->child_stages) {
            s32 scroll_limit = scroll_bar->average_table;
            s32 line_down_position = scroll_bar->higher_division_id + 1;
            if (line_down_position >= scroll_limit) {
                line_down_position = scroll_limit;
            }
            scroll_bar->higher_division_id = line_down_position;
            *(s8 *)&scroll_bar->current_stage = 2;
        } else if (click_x >= bar_left) {
            if (click_x <= (s32)scroll_bar->stats && click_y >= (s32)scroll_bar->match_list && click_y <= scroll_bar->host_stadium_id - 1) {
                scroll_bar->higher_division_id = scroll_bar->higher_division_id - *(u8 *)(area_base + 2992) > 0 ? scroll_bar->higher_division_id - *(u8 *)(area_base + 2992) : 0;
            } else if (click_x >= bar_left && click_x <= (s32)scroll_bar->stats && click_y >= (s32)(scroll_bar->prize_pool + 1) && click_y <= (s32)scroll_bar->qualified) {
                s32 page_down_position = *(u8 *)(area_base + 2992) + scroll_bar->higher_division_id;
                s32 page_down_limit = scroll_bar->average_table;
                if (page_down_position >= page_down_limit) {
                    page_down_position = page_down_limit;
                }
                scroll_bar->higher_division_id = page_down_position;
            } else if (click_x >= bar_left && click_x <= (s32)scroll_bar->stats && click_y >= scroll_bar->host_stadium_id && click_y <= (s32)scroll_bar->prize_pool) {
                self->buffer_start = 2;
                s32 drag_start_y = mouse_y;
                self->dragged_area_index = area;
                self->drag_mouse_y = drag_start_y;
            }
        }
    }
    s32 scroll_position = scroll_bar->higher_division_id;
    s32 old_position = *(s32 *)&frame.text[28];
    if (scroll_position != old_position) {
        s32 thumb_length = scroll_bar->lower_division_id;
        s32 thumb_top = ((s32)scroll_bar->qualified - thumb_length - (s32)scroll_bar->match_list + 1) * scroll_position / scroll_bar->average_table + (s32)scroll_bar->match_list;
        scroll_bar->host_stadium_id = thumb_top;
        old_image = scroll_bar->stage;
        scroll_bar->prize_pool = (char *)(thumb_top + thumb_length - 1);
        if (old_image != 0) {
            draw_saved_image(scroll_bar->vtable, (s32)scroll_bar->competition, old_image);
            free_image(scroll_bar->stage);
            scroll_bar->stage = 0;
        }
        scroll_area = (Area *)(area_base + 4);
        scroll_area->draw_scrollbar();
        present_screen_area((s32)scroll_bar->vtable, (s32)scroll_bar->competition, (s32)scroll_bar->stats, (s32)scroll_bar->child_stages);
        scroll_area->scroll_by_lines(scroll_bar->higher_division_id - old_position);
        return 1;
    }
    if (*(s8 *)&scroll_bar->current_stage != frame.text[48]) {
        saved_image = scroll_bar->stage;
        if (saved_image != 0) {
            draw_saved_image(scroll_bar->vtable, (s32)scroll_bar->competition, saved_image);
            free_image(scroll_bar->stage);
            scroll_bar->stage = 0;
        }
        ((Area *)(area_base + 4))->draw_scrollbar();
        present_screen_area((s32)scroll_bar->vtable, (s32)scroll_bar->competition, (s32)scroll_bar->stats, (s32)scroll_bar->child_stages);
    }
    return 0;
}

// fn_005621f0 exact
void __stdcall press_scrollbar_part(u32 spot, s32 button)  // fn_005621f0
{
    s32 *rect;
    rect = (s32 *)saved_images;
    if (rect != 0) {
        left_button_down = 1;
        input_block_timer = button;
        switch ((s32)spot) {
        case 1:
            mouse_x = *rect + 1;
            mouse_y = rect[1] + 1;
            return;
        case 0:
            mouse_x = *rect + 1;
            mouse_y = rect[5] + 2;
            return;
        case 2:
            mouse_x = *rect + 1;
            mouse_y = rect[10] + 2;
            return;
        case 3:
            mouse_x = *rect + 1;
            mouse_y = rect[4] + 1;
            return;
        default:
            left_button_down = 0;
            input_block_timer = 0;
            break;
        }
    }
}

// fn_005622a0 exact
void Display::report_screen_send_size(NewTransferRuleScreens *object, u32 arg)
{
    Display *self = this;
    char *first;
    char *second;
    char *third;
    char *fourth;
    char *total;
    second = 0;
    third = 0;
    fourth = 0;
    if (!object || !*(u32 *)((u32)object + 0xc3a5a)) {
        0;
        return;
    }
    first = self->send_screen(object, arg, 0);
    total = first;
    if (!self->is_local_only) {
        second = self->send_screen(object, arg, 2);
        third = self->send_screen(object, arg, 1);
        fourth = self->send_screen(object, arg, 3);
        total = (char *)((u32)fourth + (u32)first + (u32)third + (u32)second);
    }
    s32 b = self->widget_count;
    s32 a = self->area_count;
    print_to_text(text_buffer, report_screen_send_size_text_1, total, first, a, second, b, third, fourth);
}

// fn_00562370 plays alone
#include "match.h"
#include "records.h"

extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 display_source[];
extern "C" u8 scrman_source[];
extern "C" u8 send_data_error_format[];
extern "C" u8 network_error_title[];
extern "C" u8 message_text[];
extern "C" u8 message_body[];
extern "C" u8 message_title[];
extern "C" u8 network_packet[];
extern "C" s32 packet_cursor;
extern "C" u32 packet_length;
extern "C" s32 outgoing_packet_buffer;
extern "C" s32 screen_sequence_number;
extern "C" s32 shared_buffer;
extern "C" s32 display_green_mask;
extern "C" u8 left_button_down[];
extern "C" u8 screens[];
extern "C" s16 current_page;
void show_message(s32, s32, s32);  // fn_005e8290
void format_text(s32, s32, ...);  // fn_0066f4e0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" s32 strcmp(s8 *, s8 *);
extern "C" u32 strlen(s8 *);
struct T {
    void write_word(u16);  // fn_005601e0
    u32 send_screen(s32, s16, s8);  // fn_00562370
    void get_widget_properties(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_005ee4a0
    s32 send_packet(s32, s32, s32);  // fn_0077ac30
    s32 get_page_background();  // fn_007fee80
};
#pragma pack(1)

u32 T::send_screen(s32 network, s16 player, s8 message_type)
{
    struct Frame {
        u8 unused_0[4];
        s16 part_4;
        s16 part_6;
        s16 part_8;
        s16 part_a;
        u8 unused_c[4];
        char text_10[8];
        s32 part_18;
        s32 part_1c;
        s32 part_20;
        u8 unused_24[4];
        s32 part_28;
        s32 part_2c;
        u8 bytes_30[6];
        s16 part_36;
        u8 bytes_38[6];
        s16 part_3e;
        u8 bytes_40[6];
        s16 part_46;
        s32 part_48;
        s32 part_4c;
        s32 part_50;
        u8 bytes_54[6];
        s16 part_5a;
        u8 bytes_5c[6];
        s16 part_62;
        s32 part_64;
        s32 part_68;
        s32 part_6c;
        s32 part_70;
        s32 part_74;
        s32 part_78;
        s32 part_7c;
        s32 part_80;
        s32 part_84;
        s32 part_88;
        s32 part_8c;
        s32 part_90;
        s32 part_94;
        s32 part_98;
        s32 part_9c;
        char text_a0[256];
        char text_1a0[256];
        char text_2a0[256];
        char text_3a0[256];
        char text_4a0[256];
        char text_5a0[256];
        char text_6a0[256];
        char text_7a0[256];
        u8 unused_8a0[8192];
    } frame;
    Display *self = (Display *)((s32)this);
    s32 total_bytes_sent;
    s16 current_area_count;
    s32 count;
    s32 area_value;
    s32 area_value_position;
    s32 area_index_position;
    s16 starting_area_count;
    s32 live_widgets;
    s32 stored_screens;
    s16 current_widget_count;
    s32 next_widget_index;
    s32 packet_word_bytes;
    s16 repeat_index;
    s16 saved_matched_index;
    s32 matched_index;
    s32 count_2;
    s32 repeat_index_position;
    s32 drive;
    s32 change_mask;
    s32 full_change_mask;
    s32 linked_widget_position;
    s32 part_64_offset;
    s32 bytes_5c_offset;
    s32 field_40_position;
    s32 image_path_copy_size;
    s16 image_path_size;
    s32 sent_image_path;
    s32 field_78_position;
    s32 field_76_position;
    s32 field_3c_position;
    s32 highlight_colour_position;
    s32 fill_colour_position;
    s32 field_24_position;
    s32 field_20_position;
    s32 bottom_position;
    s32 right_position;
    s32 top_position;
    s32 left_position;
    s32 part_2c_offset;
    s32 style_flags_position;
    s32 flags_position;
    s32 change_mask_position;
    u32 count_3;
    s32 image_path_text;
    s32 current_image_path;
    u32 count_4;
    s32 delta_word_bytes;
    s32 candidate_address;
    s32 candidate_index;
    s32 previous_image_path;
    s32 previous_screens;
    s32 widget_offset;
    s32 page_offset;
    s16 widget_total;
    s16 sent_hotkey_result;
    s32 hotkey_result_position;
    s8 sent_hotkey;
    s32 hotkey_position;
    s16 sent_widget_count;
    s32 widget_count_position;
    s16 sent_area_count;
    s32 area_count_position;
    s32 green_mask;
    s32 colour_format_position;
    s32 caption_copy_size;
    s16 caption_size;
    s32 page_caption;
    packet_cursor = 0;
    if (packet_length < 1) {
        {
            {
                split_path((u32)scrman_source, 0, 0, (u32)frame.text_1a0, (u32)frame.text_a0);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)frame.text_1a0, (u32)frame.text_a0, 133);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
    } else {
        *(s8 *)*(s32 *)network_packet = message_type;
        packet_cursor++;
    }
    if (message_type == 0) {
        caption_size = strlen((s8 *)((T *)(u32)screens)->get_page_background()) + 1;
        page_caption = ((T *)(u32)screens)->get_page_background();
        ((T *)(u32)network_packet)->write_word(caption_size);
        caption_copy_size = caption_size;
        memcpy((s32 *)(packet_cursor + *(s32 *)network_packet), (s32 *)page_caption, caption_copy_size);
        green_mask = display_green_mask;
        colour_format_position = packet_cursor += caption_copy_size;
        if ((u32)(colour_format_position + 1) > packet_length) {
            {
                u8 file_name_2[256];
                {
                    u8 file_type_2[256];
                    split_path((u32)scrman_source, 0, 0, (u32)file_name_2, (u32)file_type_2);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_2, (u32)file_type_2, 133);
                }
            }
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        } else {
            *(s8 *)(colour_format_position + *(s32 *)network_packet) = green_mask == 2016;
            packet_cursor++;
        }
        area_count_position = packet_cursor;
        sent_area_count = self->area_count;
        if ((u32)(area_count_position + 2) > packet_length) {
            {
                u8 file_name_3[256];
                {
                    u8 file_type_3[256];
                    split_path((u32)scrman_source, 0, 0, (u32)file_name_3, (u32)file_type_3);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_3, (u32)file_type_3, 134);
                }
            }
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        } else {
            *(s16 *)(area_count_position + *(s32 *)network_packet) = sent_area_count;
            packet_cursor += 2;
        }
        widget_count_position = packet_cursor;
        sent_widget_count = self->widget_count;
        if ((u32)(widget_count_position + 2) > packet_length) {
            {
                u8 file_name_4[256];
                {
                    u8 file_type_4[256];
                    split_path((u32)scrman_source, 0, 0, (u32)file_name_4, (u32)file_type_4);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_4, (u32)file_type_4, 134);
                }
            }
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        } else {
            *(s16 *)(widget_count_position + *(s32 *)network_packet) = sent_widget_count;
            packet_cursor += 2;
        }
        hotkey_position = packet_cursor;
        sent_hotkey = self->hotkey;
        if ((u32)(hotkey_position + 1) > packet_length) {
            {
                u8 file_name_5[256];
                {
                    u8 file_type_5[256];
                    split_path((u32)scrman_source, 0, 0, (u32)file_name_5, (u32)file_type_5);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_5, (u32)file_type_5, 133);
                }
            }
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        } else {
            *(s8 *)(hotkey_position + *(s32 *)network_packet) = sent_hotkey;
            packet_cursor++;
        }
        hotkey_result_position = packet_cursor;
        sent_hotkey_result = self->hotkey_result;
        if ((u32)(hotkey_result_position + 2) > packet_length) {
            {
                u8 file_name_6[256];
                {
                    u8 file_type_6[256];
                    split_path((u32)scrman_source, 0, 0, (u32)file_name_6, (u32)file_type_6);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_6, (u32)file_type_6, 134);
                }
            }
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        } else {
            *(s16 *)(hotkey_result_position + *(s32 *)network_packet) = sent_hotkey_result;
            packet_cursor += 2;
        }
        if (((T *)network)->send_packet(*(s32 *)network_packet, packet_cursor, player) == 0) {
            {
                u8 file_name_7[256];
                {
                    u8 file_type_7[256];
                    split_path((u32)display_source, 0, 0, (u32)file_name_7, (u32)file_type_7);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_7, (u32)file_type_7, 2086);
                }
            }
            format_text((u32)message_title, (u32)network_error_title);
            format_text((u32)message_body, (u32)send_data_error_format, (u32)message_text);
            show_message((u32)message_title, (u32)message_body, 0);
            return 0;
        }
    } else {
        if (message_type == 2) {
            if (((T *)network)->send_packet(outgoing_packet_buffer, screen_sequence_number, player) == 0) {
                {
                    u8 file_name_8[256];
                    {
                        u8 file_type_8[256];
                        split_path((u32)display_source, 0, 0, (u32)file_name_8, (u32)file_type_8);
                        print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_8, (u32)file_type_8, 2101);
                    }
                }
                format_text((u32)message_title, (u32)network_error_title);
                format_text((u32)message_body, (u32)send_data_error_format, (u32)message_text);
                show_message((u32)message_title, (u32)message_body, 0);
                return 0;
            }
            return screen_sequence_number;
        }
        if (message_type == 1) {
            widget_total = self->widget_count;
            *(s32 *)(frame.text_10 + 4) = 0;
            if (widget_total > 0) {
                do {
                    widget_offset = *(s16 *)(frame.text_10 + 4) * 396;
                    ((T *)(widget_offset + (s32)self + 0xba95e))->get_widget_properties((u32)&frame.part_1c, (u32)frame.bytes_54, (u32)&frame.part_4c, (u32)frame.bytes_30, (u32)frame.bytes_38, (u32)frame.bytes_40, (u32)&frame.part_48, (u32)&frame.part_20, (u32)&frame.part_4, (u32)&frame.part_8, (u32)&frame.part_28, (u32)&frame.part_6, (u32)&frame.part_a, (u32)&frame.part_18, (u32)&frame.part_50, (u32)frame.bytes_5c, (u32)&frame.part_64, (u32)frame.text_10, (u32)&frame.part_2c);
                    drive = 0;
                    full_change_mask = 0;
                    count_3 = 0;
                    if (self->field_12f541 != 0) {
                        previous_screens = shared_buffer;
                        if (previous_screens != 0) {
                            page_offset = current_page * 0x74042;
                            if (*(s16 *)(frame.text_10 + 4) < *(s16 *)(page_offset + previous_screens + 0x74040)) {
                                ((T *)(page_offset + widget_offset + previous_screens))->get_widget_properties((u32)&frame.part_74, (u32)&frame.part_78, (u32)&frame.part_8c, (u32)&frame.part_80, (u32)&frame.part_94, (u32)&frame.part_9c, (u32)&frame.part_98, (u32)&frame.part_7c, (u32)&frame.part_5a, (u32)&frame.part_46, (u32)&frame.part_90, (u32)&frame.part_36, (u32)&frame.part_62, (u32)&frame.part_68, (u32)&frame.part_84, (u32)&frame.part_70, (u32)&frame.part_6c, (u32)&frame.part_3e, (u32)&frame.part_88);
                                change_mask = 0x100000;
                                count_4 = 0;
                                if (*&frame.part_1c != *&frame.part_74) {
                                    count_4 = 4;
                                    change_mask = 0x100001;
                                }
                                if (*&frame.part_20 != *&frame.part_7c) {
                                    delta_word_bytes = 2;
                                    count_4 += 4;
                                    change_mask = change_mask | 2;
                                } else {
                                    delta_word_bytes = 2;
                                }
                                if (*&frame.part_2c != *&frame.part_88) {
                                    count_4 += 4;
                                    change_mask = change_mask | 4;
                                }
                                if (*(s32 *)frame.bytes_54 != *&frame.part_78) {
                                    count_4 += delta_word_bytes;
                                    change_mask = change_mask | 8;
                                }
                                if (*&frame.part_4c != *&frame.part_8c) {
                                    count_4 += delta_word_bytes;
                                    change_mask = change_mask | 16;
                                }
                                if (*(s32 *)frame.bytes_30 != *&frame.part_80) {
                                    count_4 += delta_word_bytes;
                                    change_mask = change_mask | 32;
                                }
                                if (*(s32 *)frame.bytes_38 != *&frame.part_94) {
                                    count_4 += delta_word_bytes;
                                    change_mask = change_mask | 64;
                                }
                                if (*(s32 *)frame.bytes_40 != *&frame.part_9c) {
                                    count_4++;
                                    change_mask = change_mask | 128;
                                }
                                if (*&frame.part_48 != *&frame.part_98) {
                                    count_4 += delta_word_bytes;
                                    change_mask = change_mask | 256;
                                }
                                if (*&frame.part_4 != *&frame.part_5a) {
                                    count_4 += delta_word_bytes;
                                    change_mask = change_mask | 512;
                                }
                                if (*&frame.part_8 != *&frame.part_46) {
                                    count_4 += delta_word_bytes;
                                    change_mask = change_mask | 1024;
                                }
                                if (*&frame.part_28 != *&frame.part_90) {
                                    count_4 += 4;
                                    change_mask = change_mask | 2048;
                                }
                                if (*&frame.part_6 != *&frame.part_36) {
                                    count_4++;
                                    change_mask = change_mask | 0x1000;
                                }
                                if (*&frame.part_a != *&frame.part_62) {
                                    count_4 += delta_word_bytes;
                                    change_mask = change_mask | 0x2000;
                                }
                                if (*&frame.part_50 != *&frame.part_84) {
                                    count_4 += delta_word_bytes;
                                    change_mask = change_mask | 0x8000;
                                }
                                if (*(s32 *)frame.bytes_5c != *&frame.part_70) {
                                    count_4 += 4;
                                    change_mask = change_mask | 0x10000;
                                }
                                if (*&frame.part_64 != *&frame.part_6c) {
                                    count_4 += 4;
                                    change_mask = change_mask | 0x20000;
                                }
                                if (*(s16 *)frame.text_10 != *&frame.part_3e) {
                                    count_4 += delta_word_bytes;
                                    change_mask = change_mask | 0x40000;
                                }
                                image_path_text = *&frame.part_18;
                                if (image_path_text != 0) {
                                    previous_image_path = *&frame.part_68;
                                    if (previous_image_path != 0) {
                                        drive = 0;
                                        current_image_path = *&frame.part_18;
                                        if (strcmp((s8 *)image_path_text, (s8 *)previous_image_path) != 0) {
                                            change_mask = change_mask | 0x4000;
                                            count_4 += strlen((s8 *)current_image_path);
                                            drive = 0;
                                            image_path_text = current_image_path;
                                        } else {
                                            image_path_text = current_image_path;
                                        }
                                    }
                                }
                                goto go_on;
                            }
                        }
                    }
                    image_path_text = *&frame.part_18;
                    change_mask = 0;
                    count_4 = 0;
                    go_on:;
                    if (*&frame.part_1c != drive) {
                        count_3 = 4;
                        full_change_mask = 1;
                    }
                    if (*&frame.part_20 != drive) {
                        count_3 += 4;
                        full_change_mask = full_change_mask | 2;
                    }
                    if (*&frame.part_2c != drive) {
                        count_3 += 4;
                        full_change_mask = full_change_mask | 4;
                    }
                    if (*(s32 *)frame.bytes_54 != drive) {
                        count_3 += 2;
                        full_change_mask = full_change_mask | 8;
                    }
                    if (*&frame.part_4c != drive) {
                        count_3 += 2;
                        full_change_mask = full_change_mask | 16;
                    }
                    if (*(s32 *)frame.bytes_30 != drive) {
                        count_3 += 2;
                        full_change_mask = full_change_mask | 32;
                    }
                    if (*(s32 *)frame.bytes_38 != drive) {
                        count_3 += 2;
                        full_change_mask = full_change_mask | 64;
                    }
                    if (*(s32 *)frame.bytes_40 != drive) {
                        count_3++;
                        full_change_mask = full_change_mask | 128;
                    }
                    if (*&frame.part_48 != drive) {
                        count_3 += 2;
                        full_change_mask = full_change_mask | 256;
                    }
                    if (*&frame.part_4 != (s16)drive) {
                        count_3 += 2;
                        full_change_mask = full_change_mask | 512;
                    }
                    if (*&frame.part_8 != (s16)drive) {
                        count_3 += 2;
                        full_change_mask = full_change_mask | 1024;
                    }
                    if (*&frame.part_28 != drive) {
                        count_3 += 4;
                        full_change_mask = full_change_mask | 2048;
                    }
                    if (*&frame.part_6 != (s16)drive) {
                        count_3++;
                        full_change_mask = full_change_mask | 0x1000;
                    }
                    if (*&frame.part_a != (s16)drive) {
                        count_3 += 2;
                        full_change_mask = full_change_mask | 0x2000;
                    }
                    if (image_path_text != drive && *(s8 *)image_path_text != 0) {
                        full_change_mask = full_change_mask | 0x4000;
                        count_3 += strlen((s8 *)image_path_text);
                        drive = 0;
                    }
                    if (*&frame.part_50 != drive) {
                        count_3 += 2;
                        full_change_mask = full_change_mask | 0x8000;
                    }
                    if (*(s32 *)frame.bytes_5c != drive) {
                        count_3 += 4;
                        full_change_mask = full_change_mask | 0x10000;
                    }
                    if (*&frame.part_64 != drive) {
                        count_3 += 4;
                        full_change_mask = full_change_mask | 0x20000;
                    }
                    if (*(s16 *)frame.text_10 != (s16)drive) {
                        count_3 += 2;
                        full_change_mask = full_change_mask | 0x40000;
                    }
                    count_2 = *(s32 *)(frame.text_10 + 4) - 1;
                    if ((s16)count_2 >= (s16)drive) {
                        matched_index = -1;
                        while (1) {
                            if ((s16)matched_index == -1) {
                                candidate_index = (s16)count_2;
                                if (candidate_index > *(s16 *)(frame.text_10 + 4) - 10) {
                                    candidate_address = (s32)self + candidate_index * 396;
                                    if (*&frame.part_1c == *(s32 *)(candidate_address + 0xba96a) && *&frame.part_20 == *(s32 *)(candidate_address + 0xba996) && *&frame.part_4 == *(s16 *)(candidate_address + 0xba9d0) && *&frame.part_8 == *(s16 *)(candidate_address + 0xba9d2) && *&frame.part_28 == *(s32 *)(candidate_address + 0xba99a) && *&frame.part_6 == *(s16 *)(candidate_address + 0xba9d4) && *&frame.part_a == *(s16 *)(candidate_address + 0xba9d6)) {
                                        full_change_mask = full_change_mask & 0xffffc1fcu | 0x80000;
                                        count_3 -= 17;
                                        matched_index = count_2;
                                    }
                                    count_2--;
                                    if ((s16)count_2 < (s16)drive) {
                                        break;
                                    }
                                } else {
                                    break;
                                }
                            } else {
                                break;
                            }
                        }
                    } else {
                        matched_index = -1;
                    }
                    saved_matched_index = matched_index;
                    repeat_index = matched_index;
                    if (change_mask == drive || count_4 >= count_3) {
                        change_mask = full_change_mask;
                    }
                    change_mask_position = packet_cursor;
                    if ((u32)(change_mask_position + 4) > packet_length) {
                        {
                            u8 file_name_9[256];
                            {
                                u8 file_type_9[256];
                                split_path((u32)scrman_source, drive, drive, (u32)file_name_9, (u32)file_type_9);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_9, (u32)file_type_9, 141);
                            }
                        }
                        show_message((u32)error_title, (u32)message_text, drive);
                        *(s32 *)left_button_down = drive;
                    } else {
                        *(s32 *)(change_mask_position + *(s32 *)network_packet) = change_mask;
                        packet_cursor += 4;
                    }
                    if ((s8)(change_mask & 1) != 0) {
                        flags_position = packet_cursor;
                        if ((u32)(flags_position + 4) > packet_length) {
                            {
                                u8 file_name[256];
                                u8 file_type[256];
                                split_path((u32)scrman_source, drive, drive, (s32)file_name, (s32)file_type);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 141);
                                show_message((u32)error_title, (u32)message_text, drive);
                                *(s32 *)left_button_down = drive;
                            }
                        } else {
                            *(s32 *)(flags_position + *(s32 *)network_packet) = *&frame.part_1c;
                            packet_cursor += 4;
                        }
                    }
                    if ((s8)(change_mask & 2) != 0) {
                        style_flags_position = packet_cursor;
                        if ((u32)(style_flags_position + 4) > packet_length) {
                            {
                                u8 file_name_17[256];
                                u8 file_type_18[256];
                                split_path((u32)scrman_source, drive, drive, (s32)file_name_17, (s32)file_type_18);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_17, file_type_18, 141);
                                show_message((u32)error_title, (u32)message_text, drive);
                                *(s32 *)left_button_down = drive;
                            }
                        } else {
                            *(s32 *)(style_flags_position + *(s32 *)network_packet) = *&frame.part_20;
                            packet_cursor += 4;
                        }
                    }
                    if ((s8)(change_mask & 4) != 0) {
                        part_2c_offset = packet_cursor;
                        if ((u32)(part_2c_offset + 4) > packet_length) {
                            {
                                u8 file_name_19[256];
                                u8 file_type_20[256];
                                split_path((u32)scrman_source, drive, drive, (s32)file_name_19, (s32)file_type_20);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_19, file_type_20, 137);
                                show_message((u32)error_title, (u32)message_text, drive);
                                *(s32 *)left_button_down = drive;
                            }
                        } else {
                            *(s32 *)(part_2c_offset + *(s32 *)network_packet) = *&frame.part_2c;
                            packet_cursor += 4;
                        }
                    }
                    if ((s8)(change_mask & 8) != 0) {
                        left_position = packet_cursor;
                        if ((u32)(left_position + 2) > packet_length) {
                            {
                                u8 file_name_21[256];
                                u8 file_type_22[256];
                                split_path((u32)scrman_source, drive, drive, (s32)file_name_21, (s32)file_type_22);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_21, file_type_22, 134);
                                show_message((u32)error_title, (u32)message_text, drive);
                                *(s32 *)left_button_down = drive;
                            }
                            packet_word_bytes = 2;
                        } else {
                            packet_word_bytes = 2;
                            *(s16 *)(left_position + *(s32 *)network_packet) = *(s16 *)frame.bytes_54;
                            packet_cursor += 2;
                        }
                    } else {
                        packet_word_bytes = 2;
                    }
                    if ((s8)(change_mask & 16) != 0) {
                        top_position = packet_cursor;
                        if ((u32)(top_position + 2) > packet_length) {
                            {
                                u8 file_name_23[256];
                                u8 file_type_24[256];
                                split_path((u32)scrman_source, drive, drive, (s32)file_name_23, (s32)file_type_24);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_23, file_type_24, 134);
                                show_message((u32)error_title, (u32)message_text, drive);
                                *(s32 *)left_button_down = drive;
                            }
                        } else {
                            *(s16 *)(top_position + *(s32 *)network_packet) = *(s16 *)&frame.part_4c;
                            packet_cursor += packet_word_bytes;
                        }
                    }
                    if ((s8)(change_mask & 32) != 0) {
                        right_position = packet_cursor;
                        if ((u32)(right_position + 2) > packet_length) {
                            {
                                u8 file_name_25[256];
                                u8 file_type_26[256];
                                split_path((u32)scrman_source, drive, drive, (s32)file_name_25, (s32)file_type_26);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_25, file_type_26, 134);
                                show_message((u32)error_title, (u32)message_text, drive);
                                *(s32 *)left_button_down = drive;
                            }
                        } else {
                            *(s16 *)(right_position + *(s32 *)network_packet) = *(s16 *)frame.bytes_30;
                            packet_cursor += packet_word_bytes;
                        }
                    }
                    if ((s8)(change_mask & 64) != 0) {
                        bottom_position = packet_cursor;
                        if ((u32)(bottom_position + 2) > packet_length) {
                            {
                                u8 file_name_27[256];
                                u8 file_type_28[256];
                                split_path((u32)scrman_source, drive, drive, (s32)file_name_27, (s32)file_type_28);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_27, file_type_28, 134);
                                show_message((u32)error_title, (u32)message_text, drive);
                                *(s32 *)left_button_down = drive;
                            }
                        } else {
                            *(s16 *)(bottom_position + *(s32 *)network_packet) = *(s16 *)frame.bytes_38;
                            packet_cursor += packet_word_bytes;
                        }
                    }
                    if ((s8)(change_mask & 128) != 0) {
                        field_20_position = packet_cursor;
                        if ((u32)(field_20_position + 1) > packet_length) {
                            {
                                u8 file_name_29[256];
                                u8 file_type_30[256];
                                split_path((u32)scrman_source, drive, drive, (s32)file_name_29, (s32)file_type_30);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_29, file_type_30, 133);
                                show_message((u32)error_title, (u32)message_text, drive);
                                *(s32 *)left_button_down = drive;
                            }
                        } else {
                            *(s8 *)(field_20_position + *(s32 *)network_packet) = *(s8 *)frame.bytes_40;
                            packet_cursor++;
                        }
                    }
                    if ((change_mask & 256) != 0) {
                        field_24_position = packet_cursor;
                        if ((u32)(field_24_position + 2) > packet_length) {
                            {
                                u8 file_name_31[256];
                                u8 file_type_32[256];
                                split_path((u32)scrman_source, drive, drive, (s32)file_name_31, (s32)file_type_32);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_31, file_type_32, 134);
                                show_message((u32)error_title, (u32)message_text, drive);
                                *(s32 *)left_button_down = drive;
                            }
                        } else {
                            *(s16 *)(field_24_position + *(s32 *)network_packet) = *(s16 *)&frame.part_48;
                            packet_cursor += packet_word_bytes;
                        }
                    }
                    if ((change_mask & 512) != 0) {
                        fill_colour_position = packet_cursor;
                        if ((u32)(fill_colour_position + 2) > packet_length) {
                            {
                                u8 file_name_33[256];
                                u8 file_type_34[256];
                                split_path((u32)scrman_source, drive, drive, (s32)file_name_33, (s32)file_type_34);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_33, file_type_34, 139);
                                show_message((u32)error_title, (u32)message_text, drive);
                                *(s32 *)left_button_down = drive;
                            }
                        } else {
                            *(s16 *)(fill_colour_position + *(s32 *)network_packet) = *&frame.part_4;
                            packet_cursor += packet_word_bytes;
                        }
                    }
                    if ((change_mask & 1024) != 0) {
                        highlight_colour_position = packet_cursor;
                        if ((u32)(highlight_colour_position + 2) > packet_length) {
                            {
                                u8 file_name_35[256];
                                u8 file_type_36[256];
                                split_path((u32)scrman_source, drive, drive, (s32)file_name_35, (s32)file_type_36);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_35, file_type_36, 139);
                                show_message((u32)error_title, (u32)message_text, drive);
                                *(s32 *)left_button_down = drive;
                            }
                        } else {
                            *(s16 *)(highlight_colour_position + *(s32 *)network_packet) = *&frame.part_8;
                            packet_cursor += packet_word_bytes;
                        }
                    }
                    if ((change_mask & 2048) != 0) {
                        field_3c_position = packet_cursor;
                        if ((u32)(field_3c_position + 4) > packet_length) {
                            {
                                u8 file_name_37[256];
                                u8 file_type_38[256];
                                split_path((u32)scrman_source, drive, drive, (s32)file_name_37, (s32)file_type_38);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_37, file_type_38, 141);
                                show_message((u32)error_title, (u32)message_text, drive);
                                *(s32 *)left_button_down = drive;
                            }
                        } else {
                            *(s32 *)(field_3c_position + *(s32 *)network_packet) = *&frame.part_28;
                            packet_cursor += 4;
                        }
                    }
                    if ((change_mask & 0x1000) != 0) {
                        field_76_position = packet_cursor;
                        if ((u32)(field_76_position + 1) > packet_length) {
                            {
                                u8 file_name_39[256];
                                u8 file_type_40[256];
                                split_path((u32)scrman_source, drive, drive, (s32)file_name_39, (s32)file_type_40);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_39, file_type_40, 133);
                                show_message((u32)error_title, (u32)message_text, drive);
                                *(s32 *)left_button_down = drive;
                            }
                        } else {
                            *(s8 *)(field_76_position + *(s32 *)network_packet) = *(s8 *)&frame.part_6;
                            packet_cursor++;
                        }
                    }
                    if ((change_mask & 0x2000) != 0) {
                        field_78_position = packet_cursor;
                        if ((u32)(field_78_position + 2) > packet_length) {
                            {
                                u8 file_name_41[256];
                                u8 file_type_42[256];
                                split_path((u32)scrman_source, drive, drive, (s32)file_name_41, (s32)file_type_42);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_41, file_type_42, 139);
                                show_message((u32)error_title, (u32)message_text, drive);
                                *(s32 *)left_button_down = drive;
                            }
                        } else {
                            *(s16 *)(field_78_position + *(s32 *)network_packet) = *&frame.part_a;
                            packet_cursor += packet_word_bytes;
                        }
                    }
                    if ((change_mask & 0x4000) != 0) {
                        sent_image_path = *&frame.part_18;
                        image_path_size = strlen((s8 *)sent_image_path) + 1;
                        ((T *)(u32)network_packet)->write_word(image_path_size);
                        packet_word_bytes = 2;
                        image_path_copy_size = image_path_size;
                        memcpy((s32 *)(packet_cursor + *(s32 *)network_packet), (s32 *)sent_image_path, image_path_copy_size);
                        drive = 0;
                        packet_cursor += image_path_copy_size;
                        repeat_index = saved_matched_index;
                    }
                    if ((change_mask & 0x8000) != 0) {
                        field_40_position = packet_cursor;
                        if ((u32)(field_40_position + 2) > packet_length) {
                            {
                                u8 file_name_43[256];
                                u8 file_type_44[256];
                                split_path((u32)scrman_source, drive, drive, (s32)file_name_43, (s32)file_type_44);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_43, file_type_44, 134);
                                show_message((u32)error_title, (u32)message_text, drive);
                                *(s32 *)left_button_down = drive;
                            }
                        } else {
                            *(s16 *)(field_40_position + *(s32 *)network_packet) = *(s16 *)&frame.part_50;
                            packet_cursor += packet_word_bytes;
                        }
                    }
                    if ((change_mask & 0x10000) != 0) {
                        bytes_5c_offset = packet_cursor;
                        if ((u32)(bytes_5c_offset + 4) > packet_length) {
                            {
                                u8 file_name_45[256];
                                u8 file_type_46[256];
                                split_path((u32)scrman_source, drive, drive, (s32)file_name_45, (s32)file_type_46);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_45, file_type_46, 136);
                                show_message((u32)error_title, (u32)message_text, drive);
                                *(s32 *)left_button_down = drive;
                            }
                        } else {
                            *(s32 *)(bytes_5c_offset + *(s32 *)network_packet) = *(s32 *)frame.bytes_5c;
                            packet_cursor += 4;
                        }
                    }
                    if ((change_mask & 0x20000) != 0) {
                        part_64_offset = packet_cursor;
                        if ((u32)(part_64_offset + 4) > packet_length) {
                            {
                                {
                                    split_path((u32)scrman_source, drive, drive, (u32)frame.text_4a0, (u32)frame.text_7a0);
                                    print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)frame.text_4a0, (u32)frame.text_7a0, 137);
                                }
                            }
                            show_message((u32)error_title, (u32)message_text, drive);
                            *(s32 *)left_button_down = drive;
                        } else {
                            *(s32 *)(part_64_offset + *(s32 *)network_packet) = *&frame.part_64;
                            packet_cursor += 4;
                        }
                    }
                    if ((change_mask & 0x40000) != 0) {
                        linked_widget_position = packet_cursor;
                        if ((u32)(linked_widget_position + 2) > packet_length) {
                            {
                                {
                                    split_path((u32)scrman_source, drive, drive, (u32)frame.text_5a0, (u32)frame.text_6a0);
                                    print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)frame.text_5a0, (u32)frame.text_6a0, 134);
                                }
                            }
                            show_message((u32)error_title, (u32)message_text, drive);
                            *(s32 *)left_button_down = drive;
                        } else {
                            *(s16 *)(linked_widget_position + *(s32 *)network_packet) = *(s16 *)frame.text_10;
                            packet_cursor += packet_word_bytes;
                        }
                    }
                    if ((change_mask & 0x80000) != 0) {
                        repeat_index_position = packet_cursor;
                        if ((u32)(repeat_index_position + 2) > packet_length) {
                            {
                                {
                                    split_path((u32)scrman_source, drive, drive, (u32)frame.text_2a0, (u32)frame.text_3a0);
                                    print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)frame.text_2a0, (u32)frame.text_3a0, 134);
                                }
                            }
                            show_message((u32)error_title, (u32)message_text, drive);
                            *(s32 *)left_button_down = drive;
                        } else {
                            *(s16 *)(repeat_index_position + *(s32 *)network_packet) = repeat_index;
                            packet_cursor += packet_word_bytes;
                        }
                    }
                    next_widget_index = *(s32 *)(frame.text_10 + 4) + 1;
                    current_widget_count = self->widget_count;
                    *(s32 *)(frame.text_10 + 4) = next_widget_index;
                } while ((s16)next_widget_index < current_widget_count);
            }
            if (((T *)network)->send_packet(*(s32 *)network_packet, packet_cursor, player) == 0) {
                {
                    u8 file_type_10[256];
                    {
                        u8 file_name_10[256];
                        split_path((u32)display_source, 0, 0, (u32)file_name_10, (u32)file_type_10);
                        print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_10, (u32)file_type_10, 2252);
                    }
                }
                format_text((u32)message_title, (u32)network_error_title);
                format_text((u32)message_body, (u32)send_data_error_format, (u32)message_text);
                show_message((u32)message_title, (u32)message_body, 0);
                return 0;
            }
            if (self->field_12f541 != 0) {
                stored_screens = shared_buffer;
                if (stored_screens != 0) {
                    live_widgets = (s32)self + 0xba95e;
                    *(s16 *)(stored_screens + current_page * 0x74042 + 0x74040) = *(s16 *)(live_widgets + 0x74042);
                    memcpy((s32 *)(shared_buffer + current_page * 0x74042), (s32 *)live_widgets, *(s16 *)(live_widgets + 0x74042) * 396);
                }
            }
        } else {
            if (message_type == 3) {
                total_bytes_sent = 0;
                count = 0;
                starting_area_count = self->area_count;
                *(s32 *)frame.text_10 = 0;
                total_bytes_sent = 0;
                if (starting_area_count > 0) {
                    do {
                        area_value = *(s32 *)((s16)count * 3057 + (s32)self + 512);
                        if (area_value != -1) {
                            packet_cursor = 0;
                            if (packet_length < 1) {
                                {
                                    u8 file_type_11[256];
                                    {
                                        u8 file_name_11[256];
                                        split_path((u32)scrman_source, 0, 0, (u32)file_name_11, (u32)file_type_11);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_11, (u32)file_type_11, 133);
                                    }
                                }
                                show_message((u32)error_title, (u32)message_text, 0);
                                *(s32 *)left_button_down = 0;
                            } else {
                                *(s8 *)*(s32 *)network_packet = 16;
                                packet_cursor++;
                            }
                            area_index_position = packet_cursor;
                            if ((u32)(area_index_position + 2) > packet_length) {
                                {
                                    u8 file_type_12[256];
                                    {
                                        u8 file_name_12[256];
                                        split_path((u32)scrman_source, 0, 0, (u32)file_name_12, (u32)file_type_12);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_12, (u32)file_type_12, 134);
                                    }
                                }
                                show_message((u32)error_title, (u32)message_text, 0);
                                *(s32 *)left_button_down = 0;
                            } else {
                                *(s16 *)(area_index_position + *(s32 *)network_packet) = *(s16 *)frame.text_10;
                                packet_cursor += 2;
                            }
                            area_value_position = packet_cursor;
                            if ((u32)(area_value_position + 4) > packet_length) {
                                {
                                    u8 file_type_13[256];
                                    {
                                        u8 file_name_13[256];
                                        split_path((u32)scrman_source, 0, 0, (u32)file_name_13, (u32)file_type_13);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_13, (u32)file_type_13, 136);
                                    }
                                }
                                show_message((u32)error_title, (u32)message_text, 0);
                                *(s32 *)left_button_down = 0;
                            } else {
                                *(s32 *)(area_value_position + *(s32 *)network_packet) = area_value;
                                packet_cursor += 4;
                            }
                            if (((T *)network)->send_packet(*(s32 *)network_packet, packet_cursor, player) != 0) {
                                count = *(s32 *)frame.text_10;
                                total_bytes_sent += packet_cursor;
                            } else {
                                {
                                    u8 file_type_14[256];
                                    {
                                        u8 file_name_14[256];
                                        split_path((u32)display_source, 0, 0, (u32)file_name_14, (u32)file_type_14);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_14, (u32)file_type_14, 2287);
                                    }
                                }
                                format_text((u32)message_title, (u32)network_error_title);
                                format_text((u32)message_body, (u32)send_data_error_format, (u32)message_text);
                                show_message((u32)message_title, (u32)message_body, 0);
                                return 0;
                            }
                        }
                        count++;
                        current_area_count = self->area_count;
                        *(s32 *)frame.text_10 = count;
                    } while ((s16)count < current_area_count);
                }
                packet_cursor = 0;
                if (packet_length < 1) {
                    {
                        u8 file_type_15[256];
                        {
                            u8 file_name_15[256];
                            split_path((u32)scrman_source, 0, 0, (u32)file_name_15, (u32)file_type_15);
                            print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_15, (u32)file_type_15, 133);
                        }
                    }
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                } else {
                    *(s8 *)*(s32 *)network_packet = 3;
                    packet_cursor++;
                }
                if (((T *)network)->send_packet(*(s32 *)network_packet, packet_cursor, player) == 0) {
                    {
                        u8 file_type_16[256];
                        {
                            u8 file_name_16[256];
                            split_path((u32)display_source, 0, 0, (u32)file_name_16, (u32)file_type_16);
                            print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_16, (u32)file_type_16, 2304);
                        }
                    }
                    format_text((u32)message_title, (u32)network_error_title);
                    format_text((u32)message_body, (u32)send_data_error_format, (u32)message_text);
                    show_message((u32)message_title, (u32)message_body, 0);
                    return 0;
                }
                return total_bytes_sent + packet_cursor;
            }
            return *&frame.part_68;
        }
    }
    return packet_cursor;
}

// fn_00564080 plays
struct T {
    s32 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, s16, s16);  // fn_0055fba0
    s32 commit_text_value();  // fn_00567b00
    s32 read_byte(s32);  // fn_00567be0
};
struct Bits0_1 {
    u8 field : 1;
};
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" s32 *memset(s32 *, s32, u32);

u32 Display::receive_screen_message(NewTransferRuleScreens *network, s32 player, Display *packet)
{
    u8 whole_frame[11000];
    s16 new_area_count;
    s8 screen_message_type;
    char *text;
    s32 *pointer;
    SpaCup *sound_manager_2;
    SpaCup *sound_manager_3;
    SpaCup *sound_manager_4;
    SpaCup *sound_manager_5;
    s16 new_area_count_2;
    s32 whole_frame_2;
    s32 step;
    s32 result;
    s32 *pointer_2;
    s32 buffer_position;
    s32 *pointer_3;
    s32 fourth_tail_word;
    s32 third_tail_word;
    s32 second_tail_word;
    s32 whole_frame_3;
    u32 buffer_position_2;
    GuiUtils *gui_utils;
    char *text_2;
    s32 buffer_position_3;
    u32 buffer_position_4;
    s32 buffer_position_5;
    u32 buffer_position_6;
    s32 buffer_position_7;
    u32 buffer_position_8;
    s32 buffer_position_9;
    u32 buffer_position_10;
    s32 buffer_position_11;
    s32 whole_frame_4;
    u32 buffer_position_12;
    s32 buffer_position_13;
    u32 buffer_position_14;
    s32 buffer_position_15;
    u32 buffer_position_16;
    s32 buffer_position_17;
    u32 buffer_position_18;
    s32 buffer_position_19;
    u32 buffer_position_20;
    s32 buffer_position_21;
    u32 buffer_position_22;
    s32 buffer_position_23;
    u32 buffer_position_24;
    s32 buffer_position_25;
    u32 buffer_position_26;
    s32 buffer_position_27;
    u32 buffer_position_28;
    s32 buffer_position_29;
    u32 buffer_position_30;
    s32 buffer_position_31;
    u32 buffer_position_32;
    s32 buffer_position_33;
    u32 buffer_position_34;
    s32 buffer_position_35;
    u32 buffer_position_36;
    s32 buffer_position_37;
    u32 buffer_position_38;
    s32 buffer_position_39;
    u32 buffer_position_40;
    s8 requested_message_type;
    s32 buffer_position_41;
    u32 buffer_position_42;
    char *packet_cursor_2;
    s32 result_2;
    s16 new_widget_count;
    s32 next_widget_index;
    s32 delta_update_reread;
    char *whole_frame_5;
    char *packet_cursor_3;
    s16 new_area_count_3;
    s32 area_index;
    char *packet_cursor_4;
    s32 buffer_position_43;
    s32 buffer_position_44;
    s32 buffer_position_45;
    s32 buffer_position_46;
    s32 buffer_position_47;
    s32 caption_length;
    u32 buffer_position_48;
    packet->buffer_position = 0;
    if (packet->buffer_size < 1) {
        {
            {
                split_path(scrman_source, 0, 0, (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[756], (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[1268]);
                print_to_text(message_text, error_format, version_text(), (u32)*(u8 (*)[256])(s32)&whole_frame[756], (u32)*(u8 (*)[256])(s32)&whole_frame[1268], 143);
            }
        }
        show_message(error_title, message_text, 0);
        screen_message_type = *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[12] + 4);
        left_button_down = 0;
    } else {
        screen_message_type = *(s8 *)packet->buffer_start;
        packet->buffer_position = 1;
        *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[12] + 4) = screen_message_type;
    }
    u32 result_3 = screen_message_type;
    switch ((s32)result_3) {
    case 0:
        reset_screen(1);
        remote_player = player;
        packet->read_packet_word((u32)*(u8 (*)[8])(s32)&whole_frame[12]);
        caption_length = *(s16 *)*(u8 (*)[8])(s32)&whole_frame[12];
        memcpy((s32 *)*(u8 (*)[260])(s32)&whole_frame[6644], (s32 *)(packet->buffer_start + packet->buffer_position), caption_length);
        buffer_position_47 = caption_length + packet->buffer_position;
        packet->buffer_position = buffer_position_47;
        buffer_position_48 = buffer_position_47 + 1;
        if (buffer_position_48 > packet->buffer_size) {
            {
                char file_type_2[256];
                {
                    char file_name_2[256];
                    split_path(scrman_source, 0, 0, file_name_2, file_type_2);
                    print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 143);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        } else {
            s8 whole_frame_6 = *(s8 *)(buffer_position_47 + packet->buffer_start);
            packet->buffer_position = buffer_position_48;
            *(s8 *)&whole_frame[6] = whole_frame_6;
        }
        buffer_position_46 = packet->buffer_position;
        if ((u32)(buffer_position_46 + 2) > packet->buffer_size) {
            {
                char file_type_3[256];
                {
                    char file_name_3[256];
                    split_path(scrman_source, 0, 0, file_name_3, file_type_3);
                    print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 144);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        } else {
            this->new_area_count = *(s16 *)(buffer_position_46 + packet->buffer_start);
            packet->buffer_position += 2;
        }
        buffer_position_45 = packet->buffer_position;
        if ((u32)(buffer_position_45 + 2) > packet->buffer_size) {
            {
                char file_type_4[256];
                {
                    char file_name_4[256];
                    split_path(scrman_source, 0, 0, file_name_4, file_type_4);
                    print_to_text(message_text, error_format, version_text(), file_name_4, file_type_4, 144);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        } else {
            this->new_widget_count = *(s16 *)(buffer_position_45 + packet->buffer_start);
            packet->buffer_position += 2;
        }
        buffer_position_44 = packet->buffer_position;
        if ((u32)(buffer_position_44 + 1) > packet->buffer_size) {
            {
                char file_type_5[256];
                {
                    char file_name_5[256];
                    split_path(scrman_source, 0, 0, file_name_5, file_type_5);
                    print_to_text(message_text, error_format, version_text(), file_name_5, file_type_5, 143);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        } else {
            this->hotkey = *(s8 *)(buffer_position_44 + packet->buffer_start);
            packet->buffer_position++;
        }
        buffer_position_43 = packet->buffer_position;
        if ((u32)(buffer_position_43 + 2) > packet->buffer_size) {
            {
                char file_type_6[256];
                {
                    char file_name_6[256];
                    split_path(scrman_source, 0, 0, file_name_6, file_type_6);
                    print_to_text(message_text, error_format, version_text(), file_name_6, file_type_6, 144);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        } else {
            this->hotkey_result = *(s16 *)(buffer_position_43 + packet->buffer_start);
            packet->buffer_position += 2;
        }
        this->screen_colour = *(s8 *)&whole_frame[6];
        localise_data_path((char *)(u32)*(u8 (*)[260])(s32)&whole_frame[6644], 1);
        screens.set_page_background((char *)(u32)*(u8 (*)[260])(s32)&whole_frame[6644]);
        if (this->is_local_only != 0) {
            send_reply_byte(network, player, 2);
            return 0xffff;
        }
        packet_cursor = 0;
        if (packet_length < 1) {
            {
                char file_type_7[256];
                {
                    char file_name_7[256];
                    split_path(scrman_source, 0, 0, file_name_7, file_type_7);
                    print_to_text(message_text, error_format, version_text(), file_name_7, file_type_7, 133);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        } else {
            *(s8 *)*(s32 *)&network_packet = 5;
            packet_cursor++;
        }
        packet_cursor_4 = packet_cursor;
        if ((u32)(packet_cursor_4 + 1) > packet_length) {
            {
                char unused[256];
                {
                    char unused_2[256];
                    {
                        char file_name[256];
                        char file_type[256];
                        split_path(scrman_source, 0, 0, file_name, file_type);
                        print_to_text(message_text, error_format, version_text(), file_name, file_type, 133);
                        result_2 = show_message(error_title, message_text, 0);
                        left_button_down = 0;
                    }
                    return 0xffff;
                }
            }
        }
        *(s8 *)((s32)packet_cursor_4 + *(s32 *)&network_packet) = 0;
        packet_cursor++;
        return 0xffff;
    case 2:
        if (this->is_screen_done == 0) {
            remote_player = player;
            *(s32 *)(*(u8 (*)[12])(s32)&whole_frame[92] + 8) = 0;
            if (this->new_area_count > 0) {
                do {
                    s32 buffer_position_49 = packet->buffer_position;
                    u32 buffer_position_50 = buffer_position_49 + 2;
                    if (buffer_position_50 > packet->buffer_size) {
                        {
                            char file_type_8[256];
                            {
                                char file_name_8[256];
                                split_path(scrman_source, 0, 0, file_name_8, file_type_8);
                                print_to_text(message_text, error_format, version_text(), file_name_8, file_type_8, 144);
                            }
                        }
                        show_message(error_title, message_text, 0);
                        left_button_down = 0;
                    } else {
                        s16 whole_frame_7 = *(s16 *)(buffer_position_49 + packet->buffer_start);
                        packet->buffer_position = buffer_position_50;
                        *(s32 *)&whole_frame[24] = (u16)whole_frame_7;
                    }
                    s32 buffer_position_51 = packet->buffer_position;
                    u32 buffer_position_52 = buffer_position_51 + 2;
                    if (buffer_position_52 > packet->buffer_size) {
                        {
                            {
                                split_path(scrman_source, 0, 0, (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[4596], (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[3572]);
                                print_to_text(message_text, error_format, version_text(), (u32)*(u8 (*)[256])(s32)&whole_frame[4596], (u32)*(u8 (*)[256])(s32)&whole_frame[3572], 144);
                            }
                        }
                        show_message(error_title, message_text, 0);
                        left_button_down = 0;
                    } else {
                        s16 whole_frame_8 = *(s16 *)(buffer_position_51 + packet->buffer_start);
                        packet->buffer_position = buffer_position_52;
                        *(s32 *)&whole_frame[32] = (u16)whole_frame_8;
                    }
                    s32 buffer_position_53 = packet->buffer_position;
                    u32 buffer_position_54 = buffer_position_53 + 2;
                    if (buffer_position_54 > packet->buffer_size) {
                        {
                            {
                                split_path(scrman_source, 0, 0, (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[6132], (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[5108]);
                                print_to_text(message_text, error_format, version_text(), (u32)*(u8 (*)[256])(s32)&whole_frame[6132], (u32)*(u8 (*)[256])(s32)&whole_frame[5108], 144);
                            }
                        }
                        show_message(error_title, message_text, 0);
                        left_button_down = 0;
                    } else {
                        s16 whole_frame_9 = *(s16 *)(buffer_position_53 + packet->buffer_start);
                        packet->buffer_position = buffer_position_54;
                        *(s32 *)&whole_frame[40] = (u16)whole_frame_9;
                    }
                    s32 buffer_position_55 = packet->buffer_position;
                    u32 buffer_position_56 = buffer_position_55 + 2;
                    if (buffer_position_56 > packet->buffer_size) {
                        {
                            {
                                split_path(scrman_source, 0, 0, (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[5620], (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[6388]);
                                print_to_text(message_text, error_format, version_text(), (u32)*(u8 (*)[256])(s32)&whole_frame[5620], (u32)*(u8 (*)[256])(s32)&whole_frame[6388], 144);
                            }
                        }
                        show_message(error_title, message_text, 0);
                        left_button_down = 0;
                    } else {
                        s16 whole_frame_10 = *(s16 *)(buffer_position_55 + packet->buffer_start);
                        packet->buffer_position = buffer_position_56;
                        *(s32 *)&whole_frame[28] = (u16)whole_frame_10;
                    }
                    s32 buffer_position_57 = packet->buffer_position;
                    u32 buffer_position_58 = buffer_position_57 + 1;
                    if (buffer_position_58 > packet->buffer_size) {
                        {
                            {
                                split_path(scrman_source, 0, 0, (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[4852], (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[2804]);
                                print_to_text(message_text, error_format, version_text(), (u32)*(u8 (*)[256])(s32)&whole_frame[4852], (u32)*(u8 (*)[256])(s32)&whole_frame[2804], 148);
                            }
                        }
                        show_message(error_title, message_text, 0);
                        left_button_down = 0;
                    } else {
                        s8 split_count = *(s8 *)(buffer_position_57 + packet->buffer_start);
                        packet->buffer_position = buffer_position_58;
                        *(s8 *)(*(u8 (*)[12])(s32)&whole_frame[92] + 4) = split_count;
                    }
                    s32 buffer_position_59 = packet->buffer_position;
                    u32 buffer_position_60 = buffer_position_59 + 1;
                    if (buffer_position_60 > packet->buffer_size) {
                        {
                            {
                                split_path(scrman_source, 0, 0, (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[5876], (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[3316]);
                                print_to_text(message_text, error_format, version_text(), (u32)*(u8 (*)[256])(s32)&whole_frame[5876], (u32)*(u8 (*)[256])(s32)&whole_frame[3316], 143);
                            }
                        }
                        show_message(error_title, message_text, 0);
                        left_button_down = 0;
                    } else {
                        s8 whole_frame_11 = *(s8 *)(buffer_position_59 + packet->buffer_start);
                        packet->buffer_position = buffer_position_60;
                        *(s8 *)&whole_frame[6] = whole_frame_11;
                    }
                    if (*(s8 *)&whole_frame[6] != 0) {
                        packet->read_packet_word((u32)*(u8 (*)[8])(s32)&whole_frame[12]);
                        s32 split_sizes_length = *(s16 *)*(u8 (*)[8])(s32)&whole_frame[12];
                        memcpy((s32 *)*(u8 (*)[32])(s32)&whole_frame[692], (s32 *)(packet->buffer_position + packet->buffer_start), split_sizes_length);
                        packet->buffer_position = split_sizes_length + packet->buffer_position;
                    } else {
                        memset((s32 *)*(u8 (*)[32])(s32)&whole_frame[692], 1, (u8)*(s32 *)(*(u8 (*)[12])(s32)&whole_frame[92] + 4));
                    }
                    s32 buffer_position_61 = packet->buffer_position;
                    u32 buffer_position_62 = buffer_position_61 + 1;
                    if (buffer_position_62 > packet->buffer_size) {
                        {
                            {
                                split_path(scrman_source, 0, 0, (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[5364], (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[3828]);
                                print_to_text(message_text, error_format, version_text(), (u32)*(u8 (*)[256])(s32)&whole_frame[5364], (u32)*(u8 (*)[256])(s32)&whole_frame[3828], 148);
                            }
                        }
                        show_message(error_title, message_text, 0);
                        left_button_down = 0;
                    } else {
                        s8 second_split_count = *(s8 *)(buffer_position_61 + packet->buffer_start);
                        packet->buffer_position = buffer_position_62;
                        *(s8 *)(*(u8 (*)[10])(s32)&whole_frame[104] + 4) = second_split_count;
                    }
                    s32 buffer_position_63 = packet->buffer_position;
                    u32 buffer_position_64 = buffer_position_63 + 1;
                    if (buffer_position_64 > packet->buffer_size) {
                        {
                            {
                                split_path(scrman_source, 0, 0, (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[2292], (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[4340]);
                                print_to_text(message_text, error_format, version_text(), (u32)*(u8 (*)[256])(s32)&whole_frame[2292], (u32)*(u8 (*)[256])(s32)&whole_frame[4340], 143);
                            }
                        }
                        show_message(error_title, message_text, 0);
                        left_button_down = 0;
                    } else {
                        s8 whole_frame_12 = *(s8 *)(buffer_position_63 + packet->buffer_start);
                        packet->buffer_position = buffer_position_64;
                        *(s8 *)&whole_frame[6] = whole_frame_12;
                    }
                    if (*(s8 *)&whole_frame[6] != 0) {
                        packet->read_packet_word((u32)&whole_frame[54]);
                        s32 whole_frame_13 = *(s16 *)&whole_frame[54];
                        memcpy((s32 *)*(u8 (*)[32])(s32)&whole_frame[724], (s32 *)(packet->buffer_position + packet->buffer_start), whole_frame_13);
                        packet->buffer_position = whole_frame_13 + packet->buffer_position;
                    } else {
                        memset((s32 *)*(u8 (*)[32])(s32)&whole_frame[724], 1, (u8)*(s32 *)(*(u8 (*)[10])(s32)&whole_frame[104] + 4));
                    }
                    s32 buffer_position_65 = packet->buffer_position;
                    u32 buffer_position_66 = buffer_position_65 + 4;
                    if (buffer_position_66 > packet->buffer_size) {
                        {
                            {
                                split_path(scrman_source, 0, 0, (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[3060], (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[2548]);
                                print_to_text(message_text, error_format, version_text(), (u32)*(u8 (*)[256])(s32)&whole_frame[3060], (u32)*(u8 (*)[256])(s32)&whole_frame[2548], 151);
                            }
                        }
                        show_message(error_title, message_text, 0);
                        left_button_down = 0;
                    } else {
                        s32 whole_frame_14 = *(s32 *)(buffer_position_65 + packet->buffer_start);
                        packet->buffer_position = buffer_position_66;
                        *(s32 *)&whole_frame[36] = whole_frame_14;
                    }
                    s32 buffer_position_67 = packet->buffer_position;
                    u32 buffer_position_68 = buffer_position_67 + 2;
                    if (buffer_position_68 > packet->buffer_size) {
                        {
                            {
                                split_path(scrman_source, 0, 0, (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[4084], (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[2036]);
                                print_to_text(message_text, error_format, version_text(), (u32)*(u8 (*)[256])(s32)&whole_frame[4084], (u32)*(u8 (*)[256])(s32)&whole_frame[2036], 149);
                            }
                        }
                        show_message(error_title, message_text, 0);
                        left_button_down = 0;
                    } else {
                        s16 whole_frame_15 = *(s16 *)(buffer_position_67 + packet->buffer_start);
                        packet->buffer_position = buffer_position_68;
                        *(s32 *)&whole_frame[20] = (u16)whole_frame_15;
                    }
                    s32 buffer_position_69 = packet->buffer_position;
                    u32 buffer_position_70 = buffer_position_69 + 2;
                    if (buffer_position_70 > packet->buffer_size) {
                        {
                            {
                                split_path(scrman_source, 0, 0, (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[1780], (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[1524]);
                                print_to_text(message_text, error_format, version_text(), (u32)*(u8 (*)[256])(s32)&whole_frame[1780], (u32)*(u8 (*)[256])(s32)&whole_frame[1524], 144);
                            }
                        }
                        show_message(error_title, message_text, 0);
                        left_button_down = 0;
                    } else {
                        s16 read_short = *(s16 *)(buffer_position_69 + packet->buffer_start);
                        packet->buffer_position = buffer_position_70;
                        *(s16 *)(*(u8 (*)[8])(s32)&whole_frame[12] + 4) = read_short;
                    }
                    s32 area_index_2 = *(s32 *)(*(u8 (*)[12])(s32)&whole_frame[92] + 8);
                    ((Area *)((s16)area_index_2 * 3057 + (s32)this + 4))->free_saved_images();
                    *(s32 *)&whole_frame[64] = ((T *)this)->create_area(*(s16 *)&whole_frame[24], *(s16 *)&whole_frame[32], *(s16 *)&whole_frame[40], *(s16 *)&whole_frame[28], *(s32 *)(*(u8 (*)[12])(s32)&whole_frame[92] + 4), (u32)*(u8 (*)[32])(s32)&whole_frame[692], *(s32 *)(*(u8 (*)[10])(s32)&whole_frame[104] + 4), (u32)*(u8 (*)[32])(s32)&whole_frame[724], *(s32 *)&whole_frame[36], *(s32 *)&whole_frame[20], *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[12] + 4));
                    ((ArgPrm *)((s16)*(s32 *)&whole_frame[64] * 3057 + (s32)this + 4))->pick_colour_index(this->screen_colour);
                    area_index = area_index_2 + 1;
                    new_area_count_3 = this->new_area_count;
                    *(s32 *)(*(u8 (*)[12])(s32)&whole_frame[92] + 8) = area_index;
                } while ((s16)area_index < new_area_count_3);
            }
            if (this->is_local_only != 0) {
                send_reply_byte(network, player, 1);
                return 0xffff;
            }
            packet_cursor = 0;
            if (packet_length < 1) {
                {
                    char file_name_9[256];
                    {
                        char file_type_9[256];
                        split_path(scrman_source, 0, 0, file_name_9, file_type_9);
                        print_to_text(message_text, error_format, version_text(), file_name_9, file_type_9, 133);
                    }
                }
                show_message(error_title, message_text, 0);
                left_button_down = 0;
            } else {
                *(s8 *)*(s32 *)&network_packet = 5;
                packet_cursor++;
            }
            packet_cursor_3 = packet_cursor;
            if ((u32)(packet_cursor_3 + 1) > packet_length) {
                {
                    char unused_3[256];
                    {
                        char unused_4[256];
                        {
                            char file_name_21[256];
                            char file_type_22[256];
                            split_path(scrman_source, 0, 0, file_name_21, file_type_22);
                            print_to_text(message_text, error_format, version_text(), file_name_21, file_type_22, 133);
                            result_2 = show_message(error_title, message_text, 0);
                            left_button_down = 0;
                        }
                        return 0xffff;
                    }
                }
            }
            *(s8 *)((s32)packet_cursor_3 + *(s32 *)&network_packet) = 2;
            packet_cursor++;
            return 0xffff;
        }
        return 0xffff;
    case 1:
        if (this->is_screen_done == 0) {
            remote_player = player;
            *(s32 *)(*(u8 (*)[12])(s32)&whole_frame[92] + 8) = 0;
            if (this->new_widget_count > 0) {
                do {
                    s32 buffer_position_71 = packet->buffer_position;
                    u32 buffer_position_72 = buffer_position_71 + 4;
                    if (buffer_position_72 > packet->buffer_size) {
                        {
                            char file_name_10[256];
                            {
                                char file_type_10[256];
                                split_path(scrman_source, 0, 0, file_name_10, file_type_10);
                                print_to_text(message_text, error_format, version_text(), file_name_10, file_type_10, 151);
                            }
                        }
                        show_message(error_title, message_text, 0);
                        left_button_down = 0;
                    } else {
                        s32 whole_frame_16 = *(s32 *)(buffer_position_71 + packet->buffer_start);
                        packet->buffer_position = buffer_position_72;
                        *(s32 *)*(u8 (*)[8])(s32)&whole_frame[12] = whole_frame_16;
                    }
                    s32 delta_flag = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[12] & 0x100000;
                    *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[12] + 4) = delta_flag;
                    if (delta_flag != 0) {
                        s32 widget_offset = *(s16 *)(*(u8 (*)[12])(s32)&whole_frame[92] + 8) * 396;
                        ((Guio *)(widget_offset + shared_buffer))->get_widget_properties((u32)*(u8 (*)[6])(s32)&whole_frame[48], (u32)&whole_frame[116], (u32)&whole_frame[124], (u32)&whole_frame[156], (u32)&whole_frame[132], (u32)&whole_frame[148], (u32)&whole_frame[140], (u32)&whole_frame[36], (u32)&whole_frame[20], (u32)&whole_frame[80], (u32)&whole_frame[60], (u32)&whole_frame[114], (u32)&whole_frame[76], (u32)&whole_frame[128], (u32)&whole_frame[120], (u32)&whole_frame[72], (u32)&whole_frame[68], (u32)&whole_frame[64], (u32)&whole_frame[160]);
                        whole_frame_5 = (char *)*(s32 *)&whole_frame[128];
                        *(s32 *)&whole_frame[24] = *(s32 *)&whole_frame[116];
                        *(s32 *)&whole_frame[32] = *(s32 *)&whole_frame[124];
                        *(s32 *)&whole_frame[40] = *(s32 *)&whole_frame[156];
                        *(s32 *)&whole_frame[28] = *(s32 *)&whole_frame[132];
                        *(s8 *)&whole_frame[7] = *(s8 *)&whole_frame[148];
                        *(s32 *)*(u8 (*)[7])(s32)&whole_frame[84] = *(s32 *)&whole_frame[140];
                        s32 shared_buffer_2 = shared_buffer;
                        *(s8 *)&whole_frame[5] = *(s8 *)&whole_frame[114];
                        *(s32 *)*(u8 (*)[12])(s32)&whole_frame[92] = *(s32 *)&whole_frame[120];
                        *(s32 *)&whole_frame[56] = *(s32 *)(widget_offset + shared_buffer_2 + 88);
                        if (whole_frame_5 != 0) {
                            strcpy((char *)(s8 *)*(u8 (*)[256])(s32)&whole_frame[1012], whole_frame_5);
                        } else {
                            *(s8 *)*(u8 (*)[256])(s32)&whole_frame[1012] = 0;
                        }
                    }
                    s32 delta_update = *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[12] + 4);
                    if (((Bits0_1 *)*(u8 (*)[8])(s32)&whole_frame[12])->field != 0) {
                        s32 buffer_position_73 = packet->buffer_position;
                        u32 buffer_position_74 = buffer_position_73 + 4;
                        if (buffer_position_74 > packet->buffer_size) {
                            {
                                char file_name_11[256];
                                {
                                    char file_type_11[256];
                                    split_path(scrman_source, 0, 0, file_name_11, file_type_11);
                                    print_to_text(message_text, error_format, version_text(), file_name_11, file_type_11, 151);
                                }
                            }
                            show_message(error_title, message_text, 0);
                            left_button_down = 0;
                        } else {
                            s32 whole_frame_17 = *(s32 *)(buffer_position_73 + packet->buffer_start);
                            packet->buffer_position = buffer_position_74;
                            *(s32 *)*(u8 (*)[6])(s32)&whole_frame[48] = whole_frame_17;
                        }
                    } else if (delta_update == 0) {
                        *(s32 *)*(u8 (*)[6])(s32)&whole_frame[48] = 0;
                    }
                    if ((s8)(*(s8 *)*(u8 (*)[8])(s32)&whole_frame[12] & 2) != 0) {
                        s32 buffer_position_75 = packet->buffer_position;
                        u32 buffer_position_76 = buffer_position_75 + 4;
                        if (buffer_position_76 > packet->buffer_size) {
                            {
                                char file_name_12[256];
                                {
                                    char file_type_12[256];
                                    split_path(scrman_source, 0, 0, file_name_12, file_type_12);
                                    print_to_text(message_text, error_format, version_text(), file_name_12, file_type_12, 151);
                                }
                            }
                            show_message(error_title, message_text, 0);
                            left_button_down = 0;
                        } else {
                            s32 whole_frame_18 = *(s32 *)(buffer_position_75 + packet->buffer_start);
                            packet->buffer_position = buffer_position_76;
                            *(s32 *)&whole_frame[36] = whole_frame_18;
                        }
                    } else if (delta_update == 0) {
                        *(s32 *)&whole_frame[36] = 0;
                    }
                    if ((s8)(*(s8 *)*(u8 (*)[8])(s32)&whole_frame[12] & 4) != 0) {
                        s32 buffer_position_77 = packet->buffer_position;
                        u32 buffer_position_78 = buffer_position_77 + 4;
                        if (buffer_position_78 > packet->buffer_size) {
                            {
                                char file_type_13[256];
                                {
                                    char file_name_13[256];
                                    split_path(scrman_source, 0, 0, file_name_13, file_type_13);
                                    print_to_text(message_text, error_format, version_text(), file_name_13, file_type_13, 147);
                                }
                            }
                            show_message(error_title, message_text, 0);
                            left_button_down = 0;
                        } else {
                            s32 whole_frame_19 = *(s32 *)(buffer_position_77 + packet->buffer_start);
                            packet->buffer_position = buffer_position_78;
                            *(s32 *)&whole_frame[56] = whole_frame_19;
                        }
                    } else if (delta_update == 0) {
                        *(s32 *)&whole_frame[56] = 0;
                    }
                    if ((s8)(*(s8 *)*(u8 (*)[8])(s32)&whole_frame[12] & 8) != 0) {
                        s32 buffer_position_79 = packet->buffer_position;
                        u32 buffer_position_80 = buffer_position_79 + 2;
                        if (buffer_position_80 > packet->buffer_size) {
                            {
                                char file_name_14[256];
                                {
                                    char file_type_14[256];
                                    split_path(scrman_source, 0, 0, file_name_14, file_type_14);
                                    print_to_text(message_text, error_format, version_text(), file_name_14, file_type_14, 144);
                                }
                            }
                            show_message(error_title, message_text, 0);
                            left_button_down = 0;
                        } else {
                            s16 whole_frame_20 = *(s16 *)(buffer_position_79 + packet->buffer_start);
                            packet->buffer_position = buffer_position_80;
                            *(s16 *)&whole_frame[24] = whole_frame_20;
                        }
                    } else if (delta_update == 0) {
                        *(s32 *)&whole_frame[24] = 0;
                    }
                    if ((s8)(*(s8 *)*(u8 (*)[8])(s32)&whole_frame[12] & 16) != 0) {
                        s32 buffer_position_81 = packet->buffer_position;
                        u32 buffer_position_82 = buffer_position_81 + 2;
                        if (buffer_position_82 > packet->buffer_size) {
                            {
                                char file_name_15[256];
                                {
                                    char file_type_15[256];
                                    split_path(scrman_source, 0, 0, file_name_15, file_type_15);
                                    print_to_text(message_text, error_format, version_text(), file_name_15, file_type_15, 144);
                                }
                            }
                            show_message(error_title, message_text, 0);
                            left_button_down = 0;
                        } else {
                            s16 whole_frame_21 = *(s16 *)(buffer_position_81 + packet->buffer_start);
                            packet->buffer_position = buffer_position_82;
                            *(s16 *)&whole_frame[32] = whole_frame_21;
                        }
                    } else if (delta_update == 0) {
                        *(s32 *)&whole_frame[32] = 0;
                    }
                    if ((s8)(*(s8 *)*(u8 (*)[8])(s32)&whole_frame[12] & 32) != 0) {
                        s32 buffer_position_83 = packet->buffer_position;
                        u32 buffer_position_84 = buffer_position_83 + 2;
                        if (buffer_position_84 > packet->buffer_size) {
                            {
                                char file_name_16[256];
                                {
                                    char file_type_16[256];
                                    split_path(scrman_source, 0, 0, file_name_16, file_type_16);
                                    print_to_text(message_text, error_format, version_text(), file_name_16, file_type_16, 144);
                                }
                            }
                            show_message(error_title, message_text, 0);
                            left_button_down = 0;
                        } else {
                            s16 whole_frame_22 = *(s16 *)(buffer_position_83 + packet->buffer_start);
                            packet->buffer_position = buffer_position_84;
                            *(s16 *)&whole_frame[40] = whole_frame_22;
                        }
                    } else if (delta_update == 0) {
                        *(s32 *)&whole_frame[40] = 0;
                    }
                    if ((s8)(*(s8 *)*(u8 (*)[8])(s32)&whole_frame[12] & 64) != 0) {
                        s32 buffer_position_85 = packet->buffer_position;
                        u32 buffer_position_86 = buffer_position_85 + 2;
                        if (buffer_position_86 > packet->buffer_size) {
                            {
                                char file_type_17[256];
                                {
                                    char file_name_17[256];
                                    split_path(scrman_source, 0, 0, file_name_17, file_type_17);
                                    print_to_text(message_text, error_format, version_text(), file_name_17, file_type_17, 144);
                                }
                            }
                            show_message(error_title, message_text, 0);
                            left_button_down = 0;
                        } else {
                            s16 whole_frame_23 = *(s16 *)(buffer_position_85 + packet->buffer_start);
                            packet->buffer_position = buffer_position_86;
                            *(s16 *)&whole_frame[28] = whole_frame_23;
                        }
                    } else if (delta_update == 0) {
                        *(s32 *)&whole_frame[28] = 0;
                    }
                    if ((s8)(*(s8 *)*(u8 (*)[8])(s32)&whole_frame[12] & 128) != 0) {
                        s32 buffer_position_87 = packet->buffer_position;
                        u32 buffer_position_88 = buffer_position_87 + 1;
                        if (buffer_position_88 > packet->buffer_size) {
                            {
                                char file_name_18[256];
                                {
                                    char file_type_18[256];
                                    split_path(scrman_source, 0, 0, file_name_18, file_type_18);
                                    print_to_text(message_text, error_format, version_text(), file_name_18, file_type_18, 143);
                                }
                            }
                            show_message(error_title, message_text, 0);
                            left_button_down = 0;
                        } else {
                            s8 whole_frame_24 = *(s8 *)(buffer_position_87 + packet->buffer_start);
                            packet->buffer_position = buffer_position_88;
                            *(s8 *)&whole_frame[7] = whole_frame_24;
                        }
                    } else if (delta_update == 0) {
                        *(s8 *)&whole_frame[7] = 0;
                    }
                    if ((*(s32 *)*(u8 (*)[8])(s32)&whole_frame[12] & 256) != 0) {
                        s32 buffer_position_89 = packet->buffer_position;
                        u32 buffer_position_90 = buffer_position_89 + 2;
                        if (buffer_position_90 > packet->buffer_size) {
                            {
                                char file_name_19[256];
                                {
                                    char file_type_19[256];
                                    split_path(scrman_source, 0, 0, file_name_19, file_type_19);
                                    print_to_text(message_text, error_format, version_text(), file_name_19, file_type_19, 144);
                                }
                            }
                            show_message(error_title, message_text, 0);
                            left_button_down = 0;
                        } else {
                            s16 whole_frame_25 = *(s16 *)(buffer_position_89 + packet->buffer_start);
                            packet->buffer_position = buffer_position_90;
                            *(s16 *)*(u8 (*)[7])(s32)&whole_frame[84] = whole_frame_25;
                        }
                    } else if (delta_update == 0) {
                        *(s32 *)*(u8 (*)[7])(s32)&whole_frame[84] = 0;
                    }
                    s32 has_fill_colour = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[12] & 512;
                    *(s32 *)(*(u8 (*)[12])(s32)&whole_frame[92] + 4) = has_fill_colour;
                    if (has_fill_colour != 0) {
                        s32 buffer_position_91 = packet->buffer_position;
                        u32 buffer_position_92 = buffer_position_91 + 2;
                        if (buffer_position_92 > packet->buffer_size) {
                            {
                                char file_type_20[256];
                                {
                                    char file_name_20[256];
                                    split_path(scrman_source, 0, 0, file_name_20, file_type_20);
                                    print_to_text(message_text, error_format, version_text(), file_name_20, file_type_20, 149);
                                }
                            }
                            show_message(error_title, message_text, 0);
                            left_button_down = 0;
                        } else {
                            s16 whole_frame_26 = *(s16 *)(buffer_position_91 + packet->buffer_start);
                            packet->buffer_position = buffer_position_92;
                            *(s16 *)&whole_frame[20] = whole_frame_26;
                        }
                    } else if (delta_update == 0) {
                        *(s32 *)&whole_frame[20] = 0;
                    }
                    s32 has_highlight_colour = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[12] & 1024;
                    *(s32 *)(*(u8 (*)[10])(s32)&whole_frame[104] + 4) = has_highlight_colour;
                    if (has_highlight_colour != 0) {
                        s32 buffer_position_93 = packet->buffer_position;
                        u32 buffer_position_94 = buffer_position_93 + 2;
                        if (buffer_position_94 > packet->buffer_size) {
                            REPORT_ERROR(scrman_source, 149);
                        } else {
                            s16 whole_frame_27 = *(s16 *)(buffer_position_93 + packet->buffer_start);
                            packet->buffer_position = buffer_position_94;
                            *(s16 *)&whole_frame[80] = whole_frame_27;
                        }
                    } else if (delta_update == 0) {
                        *(s32 *)&whole_frame[80] = 0;
                    }
                    if ((*(s32 *)*(u8 (*)[8])(s32)&whole_frame[12] & 2048) != 0) {
                        s32 buffer_position_95 = packet->buffer_position;
                        u32 buffer_position_96 = buffer_position_95 + 4;
                        if (buffer_position_96 > packet->buffer_size) {
                            REPORT_ERROR(scrman_source, 151);
                        } else {
                            s32 whole_frame_28 = *(s32 *)(buffer_position_95 + packet->buffer_start);
                            packet->buffer_position = buffer_position_96;
                            *(s32 *)&whole_frame[60] = whole_frame_28;
                        }
                    } else if (delta_update == 0) {
                        *(s32 *)&whole_frame[60] = 0;
                    }
                    if ((*(s32 *)*(u8 (*)[8])(s32)&whole_frame[12] & 0x1000) != 0) {
                        s32 buffer_position_97 = packet->buffer_position;
                        u32 buffer_position_98 = buffer_position_97 + 1;
                        if (buffer_position_98 > packet->buffer_size) {
                            REPORT_ERROR(scrman_source, 143);
                        } else {
                            s8 whole_frame_29 = *(s8 *)(buffer_position_97 + packet->buffer_start);
                            packet->buffer_position = buffer_position_98;
                            *(s8 *)&whole_frame[5] = whole_frame_29;
                        }
                    } else if (delta_update == 0) {
                        *(s8 *)&whole_frame[5] = 0;
                    }
                    s32 has_field_78 = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[12] & 0x2000;
                    if (has_field_78 != 0) {
                        s32 buffer_position_99 = packet->buffer_position;
                        u32 buffer_position_100 = buffer_position_99 + 2;
                        if (buffer_position_100 > packet->buffer_size) {
                            REPORT_ERROR(scrman_source, 149);
                        } else {
                            s16 whole_frame_30 = *(s16 *)(buffer_position_99 + packet->buffer_start);
                            packet->buffer_position = buffer_position_100;
                            *(s16 *)&whole_frame[76] = whole_frame_30;
                        }
                    } else if (delta_update == 0) {
                        *(s32 *)&whole_frame[76] = 0;
                    }
                    if ((*(s32 *)*(u8 (*)[8])(s32)&whole_frame[12] & 0x4000) != 0) {
                        packet->read_packet_word((u32)&whole_frame[54]);
                        s32 whole_frame_31 = *(s16 *)&whole_frame[54];
                        memcpy((s32 *)*(u8 (*)[256])(s32)&whole_frame[1012], (s32 *)(packet->buffer_position + packet->buffer_start), whole_frame_31);
                        packet->buffer_position = whole_frame_31 + packet->buffer_position;
                        if ((*(s32 *)*(u8 (*)[6])(s32)&whole_frame[48] & 1024) != 0) {
                            localise_data_path((char *)(u32)*(u8 (*)[256])(s32)&whole_frame[1012], 1);
                        }
                    } else if (delta_update == 0) {
                        *(s8 *)*(u8 (*)[256])(s32)&whole_frame[1012] = 0;
                    }
                    if ((*(s32 *)*(u8 (*)[8])(s32)&whole_frame[12] & 0x8000) != 0) {
                        s32 buffer_position_101 = packet->buffer_position;
                        u32 buffer_position_102 = buffer_position_101 + 2;
                        if (buffer_position_102 > packet->buffer_size) {
                            {
                                char file_name_53[256];
                                char file_type_54[256];
                                split_path(scrman_source, 0, 0, file_name_53, file_type_54);
                                print_to_text(message_text, error_format, version_text(), file_name_53, file_type_54, 144);
                                show_message(error_title, message_text, 0);
                                delta_update_reread = *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[12] + 4);
                                left_button_down = 0;
                            }
                        } else {
                            delta_update_reread = *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[12] + 4);
                            s16 whole_frame_32 = *(s16 *)(buffer_position_101 + packet->buffer_start);
                            packet->buffer_position = buffer_position_102;
                            *(s16 *)*(u8 (*)[12])(s32)&whole_frame[92] = whole_frame_32;
                        }
                    } else {
                        delta_update_reread = *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[12] + 4);
                        if (delta_update_reread == 0) {
                            *(s32 *)*(u8 (*)[12])(s32)&whole_frame[92] = 0;
                        }
                    }
                    if ((*(s32 *)*(u8 (*)[8])(s32)&whole_frame[12] & 0x10000) != 0) {
                        s32 buffer_position_103 = packet->buffer_position;
                        u32 buffer_position_104 = buffer_position_103 + 4;
                        if (buffer_position_104 > packet->buffer_size) {
                            REPORT_ERROR(scrman_source, 146);
                        } else {
                            s32 whole_frame_33 = *(s32 *)(buffer_position_103 + packet->buffer_start);
                            packet->buffer_position = buffer_position_104;
                            *(s32 *)&whole_frame[72] = whole_frame_33;
                        }
                    } else if (delta_update_reread == 0) {
                        *(s32 *)&whole_frame[72] = 0;
                    }
                    if ((*(s32 *)*(u8 (*)[8])(s32)&whole_frame[12] & 0x20000) != 0) {
                        s32 buffer_position_105 = packet->buffer_position;
                        u32 buffer_position_106 = buffer_position_105 + 4;
                        if (buffer_position_106 > packet->buffer_size) {
                            REPORT_ERROR(scrman_source, 147);
                        } else {
                            s32 whole_frame_34 = *(s32 *)(buffer_position_105 + packet->buffer_start);
                            packet->buffer_position = buffer_position_106;
                            *(s32 *)&whole_frame[68] = whole_frame_34;
                        }
                    } else if (delta_update_reread == 0) {
                        *(s32 *)&whole_frame[68] = 0;
                    }
                    if ((*(s32 *)*(u8 (*)[8])(s32)&whole_frame[12] & 0x40000) != 0) {
                        s32 buffer_position_107 = packet->buffer_position;
                        u32 buffer_position_108 = buffer_position_107 + 2;
                        if (buffer_position_108 > packet->buffer_size) {
                            REPORT_ERROR(scrman_source, 144);
                        } else {
                            s16 whole_frame_35 = *(s16 *)(buffer_position_107 + packet->buffer_start);
                            packet->buffer_position = buffer_position_108;
                            *(s16 *)&whole_frame[64] = whole_frame_35;
                        }
                    } else if (delta_update_reread == 0) {
                        *(s32 *)&whole_frame[64] = 0;
                    }
                    s32 repeat_flag = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[12] & 0x80000;
                    *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[12] + 4) = repeat_flag;
                    if (repeat_flag != 0) {
                        s32 buffer_position_109 = packet->buffer_position;
                        u32 buffer_position_110 = buffer_position_109 + 2;
                        if (buffer_position_110 > packet->buffer_size) {
                            {
                                {
                                    split_path(scrman_source, 0, 0, (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[180], (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[436]);
                                    print_to_text(message_text, error_format, version_text(), (u32)*(u8 (*)[256])(s32)&whole_frame[180], (u32)*(u8 (*)[256])(s32)&whole_frame[436], 144);
                                }
                            }
                            show_message(error_title, message_text, 0);
                            left_button_down = 0;
                        } else {
                            s16 whole_frame_36 = *(s16 *)(buffer_position_109 + packet->buffer_start);
                            packet->buffer_position = buffer_position_110;
                            *(s16 *)&whole_frame[8] = whole_frame_36;
                        }
                        s32 repeated_widget_address = *(s16 *)&whole_frame[8] * 396 + (s32)this;
                        s32 repeated_widget_copy = repeated_widget_address;
                        *(s32 *)*(u8 (*)[6])(s32)&whole_frame[48] = *(s32 *)(repeated_widget_address + 0xba96a);
                        *(s32 *)&whole_frame[36] = *(s32 *)(repeated_widget_copy + 0xba996);
                        *(s16 *)&whole_frame[20] = *(s16 *)(repeated_widget_copy + 0xba9d0);
                        *(s16 *)&whole_frame[80] = *(s16 *)(repeated_widget_copy + 0xba9d2);
                        *(s32 *)&whole_frame[60] = *(s32 *)(repeated_widget_copy + 0xba99a);
                        *(s8 *)&whole_frame[5] = *(s8 *)(repeated_widget_copy + 0xba9d4);
                        *(s16 *)&whole_frame[76] = *(s16 *)(repeated_widget_copy + 0xba9d6);
                    }
                    s16 result_4 = draw_text_box(*(s32 *)*(u8 (*)[6])(s32)&whole_frame[48], *(s16 *)&whole_frame[24], *(s16 *)&whole_frame[32], *(s16 *)&whole_frame[40], *(s16 *)&whole_frame[28], *(s8 *)&whole_frame[7], *(s16 *)*(u8 (*)[7])(s32)&whole_frame[84], *(s32 *)&whole_frame[36], *(s32 *)&whole_frame[20], *(s32 *)&whole_frame[80], *(s32 *)&whole_frame[60], *(s8 *)&whole_frame[5], *(s32 *)&whole_frame[76], (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[1012], *(s16 *)*(u8 (*)[12])(s32)&whole_frame[92], *(s32 *)&whole_frame[72], *(s32 *)&whole_frame[68], *(s32 *)&whole_frame[64]);
                    if (*(s32 *)(*(u8 (*)[8])(s32)&whole_frame[12] + 4) == 0) {
                        if (*(s32 *)(*(u8 (*)[12])(s32)&whole_frame[92] + 4) != 0) {
                            ((HallOfFame *)((s32)this + result_4 * 396 + 0xba95e))->convert_widget_colours(this->screen_colour, 1);
                        }
                        if (*(s32 *)(*(u8 (*)[8])(s32)&whole_frame[12] + 4) == 0) {
                            if (*(s32 *)(*(u8 (*)[10])(s32)&whole_frame[104] + 4) != 0) {
                                ((HallOfFame *)((s32)this + result_4 * 396 + 0xba95e))->convert_widget_colours(this->screen_colour, 2);
                            }
                            if (*(s32 *)(*(u8 (*)[8])(s32)&whole_frame[12] + 4) == 0 && has_field_78 != 0) {
                                ((HallOfFame *)((s32)this + result_4 * 396 + 0xba95e))->convert_widget_colours(this->screen_colour, 4);
                            }
                        }
                    }
                    s32 new_widget_address = (s32)this + result_4 * 396;
                    *(s32 *)(new_widget_address + 0xba9b2) = 0;
                    *(s32 *)(new_widget_address + 0xba9b6) = *(s32 *)&whole_frame[56];
                    next_widget_index = *(s32 *)(*(u8 (*)[12])(s32)&whole_frame[92] + 8) + 1;
                    new_widget_count = this->new_widget_count;
                    *(s32 *)(*(u8 (*)[12])(s32)&whole_frame[92] + 8) = next_widget_index;
                } while ((s16)next_widget_index < new_widget_count);
            }
            *(s16 *)(shared_buffer + 0x74040) = this->widget_count;
            memcpy((s32 *)shared_buffer, (s32 *)((s32)this + 0xba95e), this->widget_count * 396);
            if (this->is_local_only != 0) {
                send_reply_byte(network, player, 3);
                return 0xffff;
            }
            packet_cursor = 0;
            if (packet_length < 1) {
                {
                    char file_type_21[256];
                    {
                        char file_name_22[256];
                        split_path(scrman_source, 0, 0, file_name_22, file_type_21);
                        print_to_text(message_text, error_format, version_text(), file_name_22, file_type_21, 133);
                    }
                }
                show_message(error_title, message_text, 0);
                left_button_down = 0;
            } else {
                *(s8 *)*(s32 *)&network_packet = 5;
                packet_cursor++;
            }
            packet_cursor_2 = packet_cursor;
            if ((u32)(packet_cursor_2 + 1) > packet_length) {
                {
                    char unused_5[256];
                    {
                        char unused_6[256];
                        {
                            char file_name_65[256];
                            char file_type_66[256];
                            split_path(scrman_source, 0, 0, file_name_65, file_type_66);
                            print_to_text(message_text, error_format, version_text(), file_name_65, file_type_66, 133);
                            result_2 = show_message(error_title, message_text, 0);
                            left_button_down = 0;
                        }
                        return 0xffff;
                    }
                }
            }
            *(s8 *)((s32)packet_cursor_2 + *(s32 *)&network_packet) = 1;
            packet_cursor++;
            return 0xffff;
        }
        return 0xffff;
    case 3:
        if (this->is_screen_done == 0) {
            this->is_awaiting_input = 1;
            draw_screen(-1, -1, -1, -1);
            return 0xffff;
        }
        return 0xffff;
    case 4:
        return 0xfffe;
    case 5:
        buffer_position_41 = packet->buffer_position;
        buffer_position_42 = buffer_position_41 + 1;
        if (buffer_position_42 > packet->buffer_size) {
            {
                char unused_7[256];
                {
                    char unused_8[256];
                    REPORT_ERROR(scrman_source, 143);
                    this->send_screen(network, player, *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[12] + 4));
                    return 0xffff;
                }
            }
        }
        requested_message_type = *(s8 *)(buffer_position_41 + packet->buffer_start);
        packet->buffer_position = buffer_position_42;
        *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[12] + 4) = requested_message_type;
        this->send_screen(network, player, *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[12] + 4));
        return 0xffff;
    case 6:
        buffer_position_39 = packet->buffer_position;
        buffer_position_40 = buffer_position_39 + 2;
        if (buffer_position_40 > packet->buffer_size) {
            {
                char file_type_23[256];
                {
                    char file_name_23[256];
                    split_path(scrman_source, 0, 0, file_name_23, file_type_23);
                    print_to_text(message_text, error_format, version_text(), file_name_23, file_type_23, 144);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        } else {
            s16 received_widget_index = *(s16 *)(buffer_position_39 + packet->buffer_start);
            packet->buffer_position = buffer_position_40;
            *(s16 *)(*(u8 (*)[8])(s32)&whole_frame[12] + 4) = received_widget_index;
        }
        buffer_position_37 = packet->buffer_position;
        buffer_position_38 = buffer_position_37 + 4;
        if (buffer_position_38 > packet->buffer_size) {
            {
                char file_type_24[256];
                {
                    char file_name_24[256];
                    split_path(scrman_source, 0, 0, file_name_24, file_type_24);
                    print_to_text(message_text, error_format, version_text(), file_name_24, file_type_24, 151);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        } else {
            s32 whole_frame_37 = *(s32 *)(buffer_position_37 + packet->buffer_start);
            packet->buffer_position = buffer_position_38;
            *(s32 *)*(u8 (*)[6])(s32)&whole_frame[48] = whole_frame_37;
        }
        buffer_position_35 = packet->buffer_position;
        buffer_position_36 = buffer_position_35 + 2;
        if (buffer_position_36 > packet->buffer_size) {
            {
                char file_type_25[256];
                {
                    char file_name_25[256];
                    split_path(scrman_source, 0, 0, file_name_25, file_type_25);
                    print_to_text(message_text, error_format, version_text(), file_name_25, file_type_25, 144);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        } else {
            s16 whole_frame_38 = *(s16 *)(buffer_position_35 + packet->buffer_start);
            packet->buffer_position = buffer_position_36;
            *(s32 *)&whole_frame[24] = (u16)whole_frame_38;
        }
        buffer_position_33 = packet->buffer_position;
        buffer_position_34 = buffer_position_33 + 2;
        if (buffer_position_34 > packet->buffer_size) {
            {
                char file_type_26[256];
                {
                    char file_name_26[256];
                    split_path(scrman_source, 0, 0, file_name_26, file_type_26);
                    print_to_text(message_text, error_format, version_text(), file_name_26, file_type_26, 144);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        } else {
            s16 whole_frame_39 = *(s16 *)(buffer_position_33 + packet->buffer_start);
            packet->buffer_position = buffer_position_34;
            *(s32 *)&whole_frame[32] = (u16)whole_frame_39;
        }
        buffer_position_31 = packet->buffer_position;
        buffer_position_32 = buffer_position_31 + 2;
        if (buffer_position_32 > packet->buffer_size) {
            {
                char file_type_27[256];
                {
                    char file_name_27[256];
                    split_path(scrman_source, 0, 0, file_name_27, file_type_27);
                    print_to_text(message_text, error_format, version_text(), file_name_27, file_type_27, 144);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        } else {
            s16 whole_frame_40 = *(s16 *)(buffer_position_31 + packet->buffer_start);
            packet->buffer_position = buffer_position_32;
            *(s32 *)&whole_frame[40] = (u16)whole_frame_40;
        }
        buffer_position_29 = packet->buffer_position;
        buffer_position_30 = buffer_position_29 + 2;
        if (buffer_position_30 > packet->buffer_size) {
            {
                char file_type_28[256];
                {
                    char file_name_28[256];
                    split_path(scrman_source, 0, 0, file_name_28, file_type_28);
                    print_to_text(message_text, error_format, version_text(), file_name_28, file_type_28, 144);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        } else {
            s16 whole_frame_41 = *(s16 *)(buffer_position_29 + packet->buffer_start);
            packet->buffer_position = buffer_position_30;
            *(s32 *)&whole_frame[28] = (u16)whole_frame_41;
        }
        buffer_position_27 = packet->buffer_position;
        buffer_position_28 = buffer_position_27 + 1;
        if (buffer_position_28 > packet->buffer_size) {
            {
                char file_type_29[256];
                {
                    char file_name_29[256];
                    split_path(scrman_source, 0, 0, file_name_29, file_type_29);
                    print_to_text(message_text, error_format, version_text(), file_name_29, file_type_29, 143);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        } else {
            s8 whole_frame_42 = *(s8 *)(buffer_position_27 + packet->buffer_start);
            packet->buffer_position = buffer_position_28;
            *(s8 *)&whole_frame[7] = whole_frame_42;
        }
        buffer_position_25 = packet->buffer_position;
        buffer_position_26 = buffer_position_25 + 2;
        if (buffer_position_26 > packet->buffer_size) {
            {
                char file_type_30[256];
                {
                    char file_name_30[256];
                    split_path(scrman_source, 0, 0, file_name_30, file_type_30);
                    print_to_text(message_text, error_format, version_text(), file_name_30, file_type_30, 144);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        } else {
            s16 whole_frame_43 = *(s16 *)(buffer_position_25 + packet->buffer_start);
            packet->buffer_position = buffer_position_26;
            *(s32 *)*(u8 (*)[7])(s32)&whole_frame[84] = (u16)whole_frame_43;
        }
        buffer_position_23 = packet->buffer_position;
        buffer_position_24 = buffer_position_23 + 4;
        if (buffer_position_24 > packet->buffer_size) {
            {
                char file_type_31[256];
                {
                    char file_name_31[256];
                    split_path(scrman_source, 0, 0, file_name_31, file_type_31);
                    print_to_text(message_text, error_format, version_text(), file_name_31, file_type_31, 151);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        } else {
            s32 whole_frame_44 = *(s32 *)(buffer_position_23 + packet->buffer_start);
            packet->buffer_position = buffer_position_24;
            *(s32 *)&whole_frame[36] = whole_frame_44;
        }
        buffer_position_21 = packet->buffer_position;
        buffer_position_22 = buffer_position_21 + 2;
        if (buffer_position_22 > packet->buffer_size) {
            {
                char file_type_32[256];
                {
                    char file_name_32[256];
                    split_path(scrman_source, 0, 0, file_name_32, file_type_32);
                    print_to_text(message_text, error_format, version_text(), file_name_32, file_type_32, 149);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        } else {
            s16 whole_frame_45 = *(s16 *)(buffer_position_21 + packet->buffer_start);
            packet->buffer_position = buffer_position_22;
            *(s32 *)&whole_frame[20] = (u16)whole_frame_45;
        }
        buffer_position_19 = packet->buffer_position;
        buffer_position_20 = buffer_position_19 + 2;
        if (buffer_position_20 > packet->buffer_size) {
            {
                char file_type_33[256];
                {
                    char file_name_33[256];
                    split_path(scrman_source, 0, 0, file_name_33, file_type_33);
                    print_to_text(message_text, error_format, version_text(), file_name_33, file_type_33, 149);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        } else {
            s16 whole_frame_46 = *(s16 *)(buffer_position_19 + packet->buffer_start);
            packet->buffer_position = buffer_position_20;
            *(s32 *)&whole_frame[80] = (u16)whole_frame_46;
        }
        buffer_position_17 = packet->buffer_position;
        buffer_position_18 = buffer_position_17 + 4;
        if (buffer_position_18 > packet->buffer_size) {
            {
                char file_type_34[256];
                {
                    char file_name_34[256];
                    split_path(scrman_source, 0, 0, file_name_34, file_type_34);
                    print_to_text(message_text, error_format, version_text(), file_name_34, file_type_34, 151);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        } else {
            s32 whole_frame_47 = *(s32 *)(buffer_position_17 + packet->buffer_start);
            packet->buffer_position = buffer_position_18;
            *(s32 *)&whole_frame[60] = whole_frame_47;
        }
        buffer_position_15 = packet->buffer_position;
        buffer_position_16 = buffer_position_15 + 1;
        if (buffer_position_16 > packet->buffer_size) {
            {
                char file_type_35[256];
                {
                    char file_name_35[256];
                    split_path(scrman_source, 0, 0, file_name_35, file_type_35);
                    print_to_text(message_text, error_format, version_text(), file_name_35, file_type_35, 143);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        } else {
            s8 whole_frame_48 = *(s8 *)(buffer_position_15 + packet->buffer_start);
            packet->buffer_position = buffer_position_16;
            *(s8 *)&whole_frame[5] = whole_frame_48;
        }
        buffer_position_13 = packet->buffer_position;
        buffer_position_14 = buffer_position_13 + 2;
        if (buffer_position_14 > packet->buffer_size) {
            {
                char file_type_36[256];
                {
                    char file_name_36[256];
                    split_path(scrman_source, 0, 0, file_name_36, file_type_36);
                    print_to_text(message_text, error_format, version_text(), file_name_36, file_type_36, 149);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        } else {
            s16 whole_frame_49 = *(s16 *)(buffer_position_13 + packet->buffer_start);
            packet->buffer_position = buffer_position_14;
            *(s32 *)&whole_frame[76] = (u16)whole_frame_49;
        }
        packet->read_packet_word((u32)&whole_frame[54]);
        whole_frame_4 = *(s16 *)&whole_frame[54];
        memcpy((s32 *)*(u8 (*)[256])(s32)&whole_frame[1012], (s32 *)(packet->buffer_start + packet->buffer_position), whole_frame_4);
        buffer_position_11 = whole_frame_4 + packet->buffer_position;
        packet->buffer_position = buffer_position_11;
        buffer_position_12 = buffer_position_11 + 2;
        if (buffer_position_12 > packet->buffer_size) {
            {
                char file_type_37[256];
                {
                    char file_name_37[256];
                    split_path(scrman_source, 0, 0, file_name_37, file_type_37);
                    print_to_text(message_text, error_format, version_text(), file_name_37, file_type_37, 144);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        } else {
            s16 whole_frame_50 = *(s16 *)(buffer_position_11 + packet->buffer_start);
            packet->buffer_position = buffer_position_12;
            *(s16 *)*(u8 (*)[12])(s32)&whole_frame[92] = whole_frame_50;
        }
        buffer_position_9 = packet->buffer_position;
        buffer_position_10 = buffer_position_9 + 4;
        if (buffer_position_10 > packet->buffer_size) {
            {
                char file_type_38[256];
                {
                    char file_name_38[256];
                    split_path(scrman_source, 0, 0, file_name_38, file_type_38);
                    print_to_text(message_text, error_format, version_text(), file_name_38, file_type_38, 146);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        } else {
            s32 whole_frame_51 = *(s32 *)(buffer_position_9 + packet->buffer_start);
            packet->buffer_position = buffer_position_10;
            *(s32 *)&whole_frame[72] = whole_frame_51;
        }
        buffer_position_7 = packet->buffer_position;
        buffer_position_8 = buffer_position_7 + 4;
        if (buffer_position_8 > packet->buffer_size) {
            {
                char file_type_39[256];
                {
                    char file_name_39[256];
                    split_path(scrman_source, 0, 0, file_name_39, file_type_39);
                    print_to_text(message_text, error_format, version_text(), file_name_39, file_type_39, 147);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        } else {
            s32 whole_frame_52 = *(s32 *)(buffer_position_7 + packet->buffer_start);
            packet->buffer_position = buffer_position_8;
            *(s32 *)&whole_frame[68] = whole_frame_52;
        }
        buffer_position_5 = packet->buffer_position;
        buffer_position_6 = buffer_position_5 + 2;
        if (buffer_position_6 > packet->buffer_size) {
            {
                char file_type_40[256];
                {
                    char file_name_40[256];
                    split_path(scrman_source, 0, 0, file_name_40, file_type_40);
                    print_to_text(message_text, error_format, version_text(), file_name_40, file_type_40, 144);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        } else {
            s16 whole_frame_53 = *(s16 *)(buffer_position_5 + packet->buffer_start);
            packet->buffer_position = buffer_position_6;
            *(s32 *)&whole_frame[64] = (u16)whole_frame_53;
        }
        buffer_position_3 = packet->buffer_position;
        buffer_position_4 = buffer_position_3 + 4;
        if (buffer_position_4 > packet->buffer_size) {
            {
                char file_type_41[256];
                {
                    char file_name_41[256];
                    split_path(scrman_source, 0, 0, file_name_41, file_type_41);
                    print_to_text(message_text, error_format, version_text(), file_name_41, file_type_41, 147);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        } else {
            s32 whole_frame_54 = *(s32 *)(buffer_position_3 + packet->buffer_start);
            packet->buffer_position = buffer_position_4;
            *(s32 *)&whole_frame[56] = whole_frame_54;
        }
        gui_utils = (GuiUtils *)((s32)this + *(s16 *)(*(u8 (*)[8])(s32)&whole_frame[12] + 4) * 396);
        *(s32 *)(*(u8 (*)[12])(s32)&whole_frame[92] + 4) = (s32)gui_utils;
        gui_utils = (GuiUtils *)((s32)gui_utils + 0xba95e);
        gui_utils->setup_widget((s32)&this->buffer_position, (s32)this + 0xba95e, *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[12] + 4), *(s32 *)*(u8 (*)[6])(s32)&whole_frame[48], *(s16 *)&whole_frame[24], *(s16 *)&whole_frame[32], *(s16 *)&whole_frame[40], *(s16 *)&whole_frame[28], *(s8 *)&whole_frame[7], *(s16 *)*(u8 (*)[7])(s32)&whole_frame[84], *(s32 *)&whole_frame[36], *(s32 *)&whole_frame[20], *(s32 *)&whole_frame[80], *(s32 *)&whole_frame[60], *(s8 *)&whole_frame[5], *(s32 *)&whole_frame[76], (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[1012], *(s16 *)*(u8 (*)[12])(s32)&whole_frame[92], *(s32 *)&whole_frame[72], *(s32 *)&whole_frame[68], -1);
        *(s32 *)(*(s32 *)(*(u8 (*)[12])(s32)&whole_frame[92] + 4) + 0xba9b2) = *(s32 *)&whole_frame[56];
        gui_utils->field_5c = 0;
        gui_utils->field_4c = 0;
        if ((s8)(*(s8 *)&gui_utils->field_c & 8) != 0) {
            text_2 = gui_utils->field_54;
            if (text_2 != 0) {
                strcpy(text_2, (char *)((s32)gui_utils + 128));
            }
        }
        buffer_position = packet->buffer_position;
        buffer_position_2 = buffer_position + 2;
        if (buffer_position_2 > packet->buffer_size) {
            {
                char file_type_42[256];
                {
                    char file_name_42[256];
                    split_path(scrman_source, 0, 0, file_name_42, file_type_42);
                    print_to_text(message_text, error_format, version_text(), file_name_42, file_type_42, 144);
                }
            }
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        } else {
            s16 whole_frame_55 = *(s16 *)(buffer_position + packet->buffer_start);
            packet->buffer_position = buffer_position_2;
            *(s16 *)&whole_frame[8] = whole_frame_55;
        }
        if (*(s16 *)&whole_frame[8] != -1) {
            u32 buffer_position_111 = packet->buffer_position + 2;
            if (buffer_position_111 > packet->buffer_size) {
                {
                    char file_type_43[256];
                    {
                        char file_name_43[256];
                        split_path(scrman_source, 0, 0, file_name_43, file_type_43);
                        print_to_text(message_text, error_format, version_text(), file_name_43, file_type_43, 144);
                    }
                }
                show_message(error_title, message_text, 0);
                left_button_down = 0;
            } else {
                packet->buffer_position = buffer_position_111;
            }
            s32 buffer_position_112 = packet->buffer_position;
            u32 buffer_position_113 = buffer_position_112 + 4;
            if (buffer_position_113 > packet->buffer_size) {
                {
                    char file_type_44[256];
                    {
                        char file_name_44[256];
                        split_path(scrman_source, 0, 0, file_name_44, file_type_44);
                        print_to_text(message_text, error_format, version_text(), file_name_44, file_type_44, 146);
                    }
                }
                show_message(error_title, message_text, 0);
                whole_frame_3 = *(s32 *)&whole_frame[160];
                left_button_down = 0;
            } else {
                whole_frame_3 = *(s32 *)(buffer_position_112 + packet->buffer_start);
                packet->buffer_position = buffer_position_113;
            }
            s32 buffer_position_114 = packet->buffer_position;
            u32 buffer_position_115 = buffer_position_114 + 4;
            if (buffer_position_115 > packet->buffer_size) {
                {
                    char file_type_45[256];
                    {
                        char file_name_45[256];
                        split_path(scrman_source, 0, 0, file_name_45, file_type_45);
                        print_to_text(message_text, error_format, version_text(), file_name_45, file_type_45, 146);
                    }
                }
                show_message(error_title, message_text, 0);
                left_button_down = 0;
                second_tail_word = whole_frame_3;
            } else {
                second_tail_word = *(s32 *)(buffer_position_114 + packet->buffer_start);
                packet->buffer_position = buffer_position_115;
            }
            s32 buffer_position_116 = packet->buffer_position;
            u32 buffer_position_117 = buffer_position_116 + 4;
            if (buffer_position_117 > packet->buffer_size) {
                {
                    char file_type_46[256];
                    {
                        char file_name_46[256];
                        split_path(scrman_source, 0, 0, file_name_46, file_type_46);
                        print_to_text(message_text, error_format, version_text(), file_name_46, file_type_46, 146);
                    }
                }
                show_message(error_title, message_text, 0);
                left_button_down = 0;
                third_tail_word = second_tail_word;
            } else {
                third_tail_word = *(s32 *)(buffer_position_116 + packet->buffer_start);
                packet->buffer_position = buffer_position_117;
            }
            s32 buffer_position_118 = packet->buffer_position;
            u32 buffer_position_119 = buffer_position_118 + 4;
            if (buffer_position_119 > packet->buffer_size) {
                {
                    char file_type_47[256];
                    {
                        char file_name_47[256];
                        split_path(scrman_source, 0, 0, file_name_47, file_type_47);
                        print_to_text(message_text, error_format, version_text(), file_name_47, file_type_47, 146);
                    }
                }
                show_message(error_title, message_text, 0);
                left_button_down = 0;
                fourth_tail_word = third_tail_word;
            } else {
                fourth_tail_word = *(s32 *)(buffer_position_118 + packet->buffer_start);
                packet->buffer_position = buffer_position_119;
            }
            s32 updated_widget_address = *(s32 *)(*(u8 (*)[12])(s32)&whole_frame[92] + 4);
            *(s16 *)(updated_widget_address + 0xba9dc) = *(s16 *)&whole_frame[8];
            pointer_2 = (s32 *)(updated_widget_address + 0xba9be);
            *pointer_2 = whole_frame_3;
            pointer_2[1] = second_tail_word;
            pointer_2[2] = third_tail_word;
            pointer_2[3] = fourth_tail_word;
            s16 whole_frame_56 = *(s16 *)&whole_frame[8];
            if (whole_frame_56 != *(s16 *)(*(u8 (*)[8])(s32)&whole_frame[12] + 4)) {
                s32 buffer_position_120 = packet->buffer_position;
                u32 buffer_position_121 = buffer_position_120 + 4;
                if (buffer_position_121 > packet->buffer_size) {
                    {
                        char file_type_48[256];
                        {
                            char file_name_48[256];
                            split_path(scrman_source, 0, 0, file_name_48, file_type_48);
                            print_to_text(message_text, error_format, version_text(), file_name_48, file_type_48, 151);
                        }
                    }
                    show_message(error_title, message_text, 0);
                    left_button_down = 0;
                } else {
                    s32 whole_frame_57 = *(s32 *)(buffer_position_120 + packet->buffer_start);
                    packet->buffer_position = buffer_position_121;
                    *(s32 *)*(u8 (*)[6])(s32)&whole_frame[48] = whole_frame_57;
                }
                s32 buffer_position_122 = packet->buffer_position;
                u32 buffer_position_123 = buffer_position_122 + 2;
                if (buffer_position_123 > packet->buffer_size) {
                    {
                        char unused_9[256];
                        {
                            char unused_10[256];
                            REPORT_ERROR(scrman_source, 144);
                            packet->read_packet_word((u32)&whole_frame[32]);
                            packet->read_packet_word((u32)&whole_frame[40]);
                            packet->read_packet_word((u32)&whole_frame[28]);
                            packet->read_byte((u32)&whole_frame[7]);
                            packet->read_packet_word((u32)*(u8 (*)[7])(s32)&whole_frame[84]);
                            packet->read_long_3((u32)&whole_frame[36]);
                            packet->read_word_3((u32)&whole_frame[20]);
                            packet->read_word_3((u32)&whole_frame[80]);
                            packet->read_long_3((u32)&whole_frame[60]);
                            packet->read_byte((u32)&whole_frame[5]);
                            packet->read_word_3((u32)&whole_frame[76]);
                            packet->read_string((u32)*(u8 (*)[256])(s32)&whole_frame[1012]);
                            packet->read_packet_word((u32)*(u8 (*)[12])(s32)&whole_frame[92]);
                            packet->read_long((u32)&whole_frame[72]);
                            packet->read_long_2((u32)&whole_frame[68]);
                            packet->read_packet_word((u32)&whole_frame[64]);
                            packet->read_long_2((u32)&whole_frame[56]);
                            ((GuiUtils *)((s32)this + (s16)*(s32 *)&whole_frame[8] * 396 + 0xba95e))->setup_widget((s32)&this->buffer_position, (s32)this + 0xba95e, *(s32 *)&whole_frame[8], *(s32 *)*(u8 (*)[6])(s32)&whole_frame[48], *(s16 *)&whole_frame[24], *(s16 *)&whole_frame[32], *(s16 *)&whole_frame[40], *(s16 *)&whole_frame[28], *(s8 *)&whole_frame[7], *(s16 *)*(u8 (*)[7])(s32)&whole_frame[84], *(s32 *)&whole_frame[36], *(s32 *)&whole_frame[20], *(s32 *)&whole_frame[80], *(s32 *)&whole_frame[60], *(s8 *)&whole_frame[5], *(s32 *)&whole_frame[76], (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[1012], *(s16 *)*(u8 (*)[12])(s32)&whole_frame[92], *(s32 *)&whole_frame[72], *(s32 *)&whole_frame[68], -1);
                            *(s32 *)((s32)this + *(s16 *)&whole_frame[8] * 396 + 0xba9b2) = *(s32 *)&whole_frame[56];
                            pointer_3 = (s32 *)((s32)this + *(s16 *)&whole_frame[8] * 396 + 0xba95e);
                            pointer_3[23] = 0;
                            pointer_3[19] = 0;
                            result = ((T *)((s32)this + *(s16 *)&whole_frame[8] * 396 + 0xba95e))->commit_text_value();
                            return (u16)*(s16 *)(*(u8 (*)[8])(s32)&whole_frame[12] + 4);
                        }
                    }
                }
                s16 whole_frame_58 = *(s16 *)(buffer_position_122 + packet->buffer_start);
                packet->buffer_position = buffer_position_123;
                *(s32 *)&whole_frame[24] = (u16)whole_frame_58;
                packet->read_packet_word((u32)&whole_frame[32]);
                packet->read_packet_word((u32)&whole_frame[40]);
                packet->read_packet_word((u32)&whole_frame[28]);
                packet->read_byte((u32)&whole_frame[7]);
                packet->read_packet_word((u32)*(u8 (*)[7])(s32)&whole_frame[84]);
                packet->read_long_3((u32)&whole_frame[36]);
                packet->read_word_3((u32)&whole_frame[20]);
                packet->read_word_3((u32)&whole_frame[80]);
                packet->read_long_3((u32)&whole_frame[60]);
                packet->read_byte((u32)&whole_frame[5]);
                packet->read_word_3((u32)&whole_frame[76]);
                packet->read_string((u32)*(u8 (*)[256])(s32)&whole_frame[1012]);
                packet->read_packet_word((u32)*(u8 (*)[12])(s32)&whole_frame[92]);
                packet->read_long((u32)&whole_frame[72]);
                packet->read_long_2((u32)&whole_frame[68]);
                packet->read_packet_word((u32)&whole_frame[64]);
                packet->read_long_2((u32)&whole_frame[56]);
                ((GuiUtils *)((s32)this + (s16)*(s32 *)&whole_frame[8] * 396 + 0xba95e))->setup_widget((s32)&this->buffer_position, (s32)this + 0xba95e, *(s32 *)&whole_frame[8], *(s32 *)*(u8 (*)[6])(s32)&whole_frame[48], *(s16 *)&whole_frame[24], *(s16 *)&whole_frame[32], *(s16 *)&whole_frame[40], *(s16 *)&whole_frame[28], *(s8 *)&whole_frame[7], *(s16 *)*(u8 (*)[7])(s32)&whole_frame[84], *(s32 *)&whole_frame[36], *(s32 *)&whole_frame[20], *(s32 *)&whole_frame[80], *(s32 *)&whole_frame[60], *(s8 *)&whole_frame[5], *(s32 *)&whole_frame[76], (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[1012], *(s16 *)*(u8 (*)[12])(s32)&whole_frame[92], *(s32 *)&whole_frame[72], *(s32 *)&whole_frame[68], -1);
                *(s32 *)((s32)this + *(s16 *)&whole_frame[8] * 396 + 0xba9b2) = *(s32 *)&whole_frame[56];
                pointer_3 = (s32 *)((s32)this + *(s16 *)&whole_frame[8] * 396 + 0xba95e);
                pointer_3[23] = 0;
                pointer_3[19] = 0;
                result = ((T *)((s32)this + *(s16 *)&whole_frame[8] * 396 + 0xba95e))->commit_text_value();
            }
        }
        return (u16)*(s16 *)(*(u8 (*)[8])(s32)&whole_frame[12] + 4);
    case 7:
        packet->read_long((u32)*(u8 (*)[10])(s32)&whole_frame[104]);
        packet->read_long((u32)&whole_frame[144]);
        packet->read_string((u32)*(u8 (*)[256])(s32)&whole_frame[1012]);
        whole_frame_2 = *(s32 *)&whole_frame[144];
        step = *(s32 *)*(u8 (*)[10])(s32)&whole_frame[104];
        this->is_awaiting_input = 0;
        show_progress_bar((char *)(u32)*(u8 (*)[256])(s32)&whole_frame[1012], step, whole_frame_2);
        result_3 = is_screen_dimming_enabled;
        if (result_3 != 0) {
            set_cursor_kind(1);
            return 0xffff;
        }
        return 0xffff;
    case 8:
        packet->read_packet_word((u32)&whole_frame[8]);
        packet->read_byte((u32)&whole_frame[91]);
        new_area_count = this->new_area_count;
        result_3 = (u16)new_area_count;
        if (new_area_count != 0) {
            if (this->area_count == new_area_count) {
                result_3 = (u32)this;
                if (this->widget_count != this->new_widget_count) {
                    return 0xffff;
                }
            } else {
                return 0xffff;
            }
        }
        result_3 = *(s8 *)&whole_frame[91];
        switch ((s32)result_3) {
        case 0:
            packet->read_long_3((u32)*(u8 (*)[6])(s32)&whole_frame[48]);
            *(s32 *)((s32)this + *(s16 *)&whole_frame[8] * 396 + 0xba96a) = *(s32 *)*(u8 (*)[6])(s32)&whole_frame[48];
            return 0xffff;
        case 1:
            packet->read_packet_word((u32)&whole_frame[24]);
            packet->read_packet_word((u32)&whole_frame[32]);
            packet->read_packet_word((u32)&whole_frame[40]);
            packet->read_packet_word((u32)&whole_frame[28]);
            ((Display *)((s32)this + *(s16 *)&whole_frame[8] * 396 + 0xba95e))->set_rect_b(*(s16 *)&whole_frame[24], *(s16 *)&whole_frame[32], *(s16 *)&whole_frame[40], *(s16 *)&whole_frame[28]);
            ((Display *)((s32)this + *(s16 *)&whole_frame[8] * 396 + 0xba95e))->set_rect_a(*(s16 *)&whole_frame[24], *(s16 *)&whole_frame[32], *(s16 *)&whole_frame[40], *(s16 *)&whole_frame[28]);
            return 0xffff;
        case 2:
            packet->read_long_3((u32)&whole_frame[36]);
            *(s32 *)((s32)this + *(s16 *)&whole_frame[8] * 396 + 0xba996) = *(s32 *)&whole_frame[36];
            return 0xffff;
        case 3:
            packet->read_word_3((u32)&whole_frame[20]);
            *(s16 *)((s32)this + *(s16 *)&whole_frame[8] * 396 + 0xba9d0) = *(s16 *)&whole_frame[20];
            ((HallOfFame *)((s32)this + *(s16 *)&whole_frame[8] * 396 + 0xba95e))->convert_widget_colours(this->screen_colour, 1);
            return 0xffff;
        case 4:
            packet->read_word_3((u32)&whole_frame[20]);
            *(s16 *)((s32)this + *(s16 *)&whole_frame[8] * 396 + 0xba9d2) = *(s16 *)&whole_frame[20];
            ((HallOfFame *)((s32)this + *(s16 *)&whole_frame[8] * 396 + 0xba95e))->convert_widget_colours(this->screen_colour, 2);
            return 0xffff;
        case 5:
            packet->read_long_3((u32)&whole_frame[60]);
            *(s32 *)((s32)this + *(s16 *)&whole_frame[8] * 396 + 0xba99a) = *(s32 *)&whole_frame[60];
            return 0xffff;
        case 6:
            packet->read_byte((u32)&whole_frame[5]);
            *(s16 *)((s32)this + *(s16 *)&whole_frame[8] * 396 + 0xba9d4) = *(s8 *)&whole_frame[5];
            return 0xffff;
        case 7:
            packet->read_word_3((u32)&whole_frame[20]);
            *(s16 *)((s32)this + *(s16 *)&whole_frame[8] * 396 + 0xba9d6) = *(s16 *)&whole_frame[20];
            ((HallOfFame *)((s32)this + *(s16 *)&whole_frame[8] * 396 + 0xba95e))->convert_widget_colours(this->screen_colour, 4);
            return 0xffff;
        case 8:
            packet->read_string((u32)*(u8 (*)[256])(s32)&whole_frame[1012]);
            ((Guio *)((s32)this + *(s16 *)&whole_frame[8] * 396 + 0xba95e))->set_widget_text((char *)(u32)*(u8 (*)[256])(s32)&whole_frame[1012], 0);
            return 0xffff;
        case 9:
            packet->read_long((u32)&whole_frame[72]);
            *(s32 *)((s32)this + *(s16 *)&whole_frame[8] * 396 + 0xba966) = *(s32 *)&whole_frame[72];
            return 0xffff;
        case 10:
            packet->read_long_2((u32)&whole_frame[68]);
            *(s32 *)((s32)this + *(s16 *)&whole_frame[8] * 396 + 0xba9a6) = *(s32 *)&whole_frame[68];
            return 0xffff;
        default:
            return 0xffff;
        }
        break;
    case 9:
        new_area_count_2 = this->new_area_count;
        if (new_area_count_2 != 0) {
            result_3 = (u32)this;
            if (this->area_count == new_area_count_2) {
                result_3 = (u32)this;
                if (this->widget_count != this->new_widget_count) {
                    return 0xffff;
                }
            } else {
                return 0xffff;
            }
        }
        this->is_awaiting_input = 1;
        this->is_dimmed = 0;
        result_3 = (u32)this;
        if (this->is_drawn != 0) {
            draw_screen(-1, -1, -1, -1);
            return 0xffff;
        }
        return 0xffff;
    case 10:
        packet->read_long_2((u32)&whole_frame[56]);
        packet->read_byte((u32)&whole_frame[152]);
        packet->read_byte((u32)&whole_frame[6]);
        packet->read_string((u32)*(u8 (*)[256])(s32)&whole_frame[1012]);
        sound_manager_5 = sound_manager;
        *(s8 *)&whole_frame[44] = -1;
        if (sound_manager_5 != 0) {
            localise_data_path((char *)(u32)*(u8 (*)[256])(s32)&whole_frame[1012], 0);
            s8 result_5 = sound_manager->play_sound_file(*(s32 *)&whole_frame[152], (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[1012], *(s8 *)&whole_frame[6]);
            sound_manager_4 = sound_manager;
            *(s8 *)&whole_frame[44] = result_5;
            sound_manager_4->set_sound_volume(*(s32 *)&whole_frame[44], 100);
        }
        packet_cursor = 0;
        network_packet.write_byte(13);
        network_packet.write_long_2(*(s32 *)&whole_frame[56]);
        network_packet.write_byte(*(s32 *)&whole_frame[44]);
        remote_player = player;
        result_3 = network->send_packet(*(s32 *)&network_packet, packet_cursor, player);
        if (result_3 == 0) {
            {
                char file_type_49[256];
                {
                    char file_name_49[256];
                    split_path(display_source, 0, 0, file_name_49, file_type_49);
                    print_to_text(message_text, error_format, version_text(), file_name_49, file_type_49, 2864);
                }
            }
            format_text(message_title, network_error_title);
            format_text(message_body, send_data_error_format, message_text);
            show_message(message_title, message_body, 0);
            return 0xffff;
        }
        return 0xffff;
    case 11:
        result_3 = ((T *)packet)->read_byte((u32)&whole_frame[44]);
        sound_manager_3 = sound_manager;
        if (sound_manager_3 != 0) {
            if (*(s8 *)&whole_frame[44] == -1) {
                sound_manager_3->release_all_sounds();
                return 0xffff;
            }
            sound_manager_3->release_sound(*(s32 *)&whole_frame[44]);
            return 0xffff;
        }
        return 0xffff;
    case 12:
        packet->read_byte((u32)&whole_frame[44]);
        result_3 = packet->read_packet_word((u32)&whole_frame[24]);
        sound_manager_2 = sound_manager;
        if (sound_manager_2 != 0) {
            sound_manager_2->set_sound_volume(*(s32 *)&whole_frame[44], *(s16 *)&whole_frame[24]);
            return 0xffff;
        }
        return 0xffff;
    case 13:
        packet->read_long_2((u32)&whole_frame[56]);
        packet->read_byte((u32)&whole_frame[44]);
        screens.claim_progress_slot(*(s32 *)&whole_frame[44], *(s32 *)&whole_frame[56]);
        return 0xffff;
    case 14:
        packet->read_byte((u32)&whole_frame[44]);
        screens.release_progress_slot(*(s32 *)&whole_frame[44]);
        return 0xffff;
    case 15:
        packet->read_packet_word((u32)&whole_frame[64]);
        packet->read_long((u32)*(u8 (*)[10])(s32)&whole_frame[104]);
        ((Display *)&screens)->set_current_slot_values(*(s32 *)&whole_frame[64], *(s32 *)*(u8 (*)[10])(s32)&whole_frame[104]);
        return 0xffff;
    case 16:
        packet->read_packet_word((u32)&whole_frame[64]);
        packet->read_long((u32)*(u8 (*)[10])(s32)&whole_frame[104]);
        ((Area *)(*(s16 *)&whole_frame[64] * 3057 + (s32)this + 4))->set_scroll_line(*(s32 *)*(u8 (*)[10])(s32)&whole_frame[104]);
        return 0xffff;
    case 17:
        is_left_click_pending = 0;
        return 0xffff;
    case 18:
        is_right_click_pending = 0;
        return 0xffff;
    case 19:
        packet->read_packet_word((s32)&this->left_click_result);
        return 0xffff;
    case 20:
        packet->read_packet_word((s32)&this->right_click_result);
        return 0xffff;
    case 21:
        printer.print_text_lines(0, 0, 0);
        return 0xffff;
    case 22:
        result_3 = this->print_job;
        if (result_3 != 0) {
            printer.print_text_lines(*(s32 *)result_3, *(s32 *)(result_3 + 4), *(s16 *)(result_3 + 8));
            return 0xffff;
        }
        return 0xffff;
    case 23:
        result_3 = allocate_zeroed(1, 10);
        this->print_job = result_3;
        if (result_3 != 0) {
            packet->read_packet_word(result_3 + 8);
            return 0xffff;
        }
        return 0xffff;
    case 24:
        result_3 = this->print_job;
        if (result_3 != 0) {
            s16 count = 0;
            if (*(s32 *)(result_3 + 4) > 0) {
                s32 count_2 = 0;
                do {
                    free_memory(((s32 *)*(s32 *)this->print_job)[count_2]);
                    count++;
                    count_2 = count;
                } while (count_2 < *(s32 *)(this->print_job + 4));
            }
            free_memory(*(s32 *)this->print_job);
            this->print_job = 0;
            return 0xffff;
        }
        return 0xffff;
    case 25:
    case 26:
        if (screen_message_type == 25) {
            packet->read_string((u32)*(u8 (*)[256])(s32)&whole_frame[1012]);
        }
        result_3 = this->print_job;
        if (result_3 != 0) {
            result_3 = resize_memory_block(*(s32 *)result_3, *(s32 *)(result_3 + 4) * 4 + 4);
            if (result_3 != 0) {
                *(s32 *)this->print_job = result_3;
                if (*(s8 *)(*(u8 (*)[8])(s32)&whole_frame[12] + 4) == 25) {
                    pointer = (s32 *)this->print_job;
                    ((s32 *)*pointer)[pointer[1]] = allocate(strlen((char *)(s8 *)*(u8 (*)[256])(s32)&whole_frame[1012]) + 1);
                    result_3 = this->print_job;
                    s32 string_slot_index = *(s32 *)(result_3 + 4);
                    text = (char *)((s32 *)*(s32 *)result_3)[string_slot_index];
                    if (text != 0) {
                        *(s32 *)(result_3 + 4) = string_slot_index + 1;
                        strcpy(text, (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[1012]);
                        return 0xffff;
                    }
                    return 0xffff;
                }
                result_3 = this->print_job;
                ((s32 *)*(s32 *)result_3)[*(s32 *)(result_3 + 4)] = 0;
                *(s32 *)(this->print_job + 4) += 1;
            }
        }
        return 0xffff;
    default:
        return 0xffff;
    }
    left_button_down = 0;
    return 0xffff;
    return 0xffff;
}

// fn_00567ac0 exact
void Display::set_rect_b(u32 value, u32 value_2, u32 value_3, u32 value_4)
{
    void *self = (void *)this;
    u8 *base;
    base = (u8 *)self;
    *(u32 *)(base + 40) = value;
    *(u32 *)(base + 44) = value_3;
    *(u32 *)(base + 48) = value_2;
    *(u32 *)(base + 52) = value_4;
}

// fn_00567ae0 exact
u32 Display::set_rect_a(u32 first, u32 second, u32 third, u32 fourth)
{
    u32 *self = (u32 *)this;
    u32 a = first;
    u32 c = third;
    self[4] = a;
    u32 b = second;
    self[6] = c;
    u32 d = fourth;
    self[5] = b;
    self[7] = d;
    return b;
}

// fn_00567b00 exact
void Display::commit_text_value()
{
    char *target;
    if ((s8)(this->field_c & 8) != 0) {
        target = this->field_54;
        if (target != 0) {
            strcpy(target, (char *)((s32)this + 128));
        }
    }
}

// fn_00567b40 exact
void Display::write_long_2(s32 long_value)
{
    char file_type[256];
    char file_name[256];
    if ((u32)(this->buffer_position + 4) > this->buffer_size) {
        split_path(scrman_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 137);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    *(s32 *)(this->buffer_position + this->buffer_start) = long_value;
    this->buffer_position += 4;
}

// fn_00567be0 exact
void Display::read_byte(s32 out)
{
    char file_type[256];
    char file_name[256];
    if ((u32)(this->buffer_position + 1) > this->buffer_size) {
        split_path(scrman_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 143);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    *(s8 *)out = *(s8 *)(this->buffer_position + this->buffer_start);
    this->buffer_position++;
}

// fn_00567c80 exact
u32 Display::read_packet_word(s32 out)
{
    char file_type[256];
    char file_name[256];
    if ((u32)(this->buffer_position + 2) > this->buffer_size) {
        split_path(scrman_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 144);
        s32 result = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result;
    }
    *(s16 *)out = *(s16 *)(this->buffer_position + this->buffer_start);
    s32 buffer_position = this->buffer_position;
    this->buffer_position = buffer_position + 2;
    return buffer_position + 2;
}

// fn_00567d30 exact
u32 Display::read_long(s32 out)
{
    char file_type[256];
    char file_name[256];
    if ((u32)(this->buffer_position + 4) > this->buffer_size) {
        split_path(scrman_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 146);
        s32 result = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result;
    }
    *(s32 *)out = *(s32 *)(this->buffer_position + this->buffer_start);
    s32 buffer_position = this->buffer_position;
    this->buffer_position = buffer_position + 4;
    return buffer_position + 4;
}

// fn_00567de0 exact
u32 Display::read_long_2(s32 out)
{
    char file_type[256];
    char file_name[256];
    if ((u32)(this->buffer_position + 4) > this->buffer_size) {
        split_path(scrman_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 147);
        s32 result = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result;
    }
    *(s32 *)out = *(s32 *)(this->buffer_position + this->buffer_start);
    s32 buffer_position = this->buffer_position;
    this->buffer_position = buffer_position + 4;
    return buffer_position + 4;
}

// fn_00567e90 exact
u32 Display::read_word_3(s32 out)
{
    char file_type[256];
    char file_name[256];
    if ((u32)(this->buffer_position + 2) > this->buffer_size) {
        split_path(scrman_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 149);
        s32 result = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result;
    }
    *(s16 *)out = *(s16 *)(this->buffer_position + this->buffer_start);
    s32 buffer_position = this->buffer_position;
    this->buffer_position = buffer_position + 2;
    return buffer_position + 2;
}

// fn_00567f40 exact
u32 Display::read_long_3(s32 out)
{
    char file_type[256];
    char file_name[256];
    if ((u32)(this->buffer_position + 4) > this->buffer_size) {
        split_path(scrman_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 151);
        s32 result = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result;
    }
    *(s32 *)out = *(s32 *)(this->buffer_position + this->buffer_start);
    s32 buffer_position = this->buffer_position;
    this->buffer_position = buffer_position + 4;
    return buffer_position + 4;
}

// fn_00567ff0 exact
extern "C" s32 *memcpy(s32 *, s32 *, u32);

void Display::read_string(s32 out)
{
    char unused[256];
    char unused_2[256];
    s16 length;
    if ((u32)(this->buffer_position + 2) > this->buffer_size) {
        REPORT_ERROR(scrman_source, 144);
    } else {
        length = *(s16 *)(this->buffer_position + this->buffer_start);
        this->buffer_position += 2;
    }
    memcpy((s32 *)out, (s32 *)(this->buffer_start + this->buffer_position), length);
    this->buffer_position += length;
}

// fn_005680b0 exact
u32 Display::set_current_slot_values(u32 first, u32 second)
{
    Display *self = this;
    u32 index = (u32)(s32)self->field_382a * 768u;
    *(u16 *)((u32)self + index + 0x7f6) = (u16)first;
    index = (u32)(s32)self->field_382a * 768u;
    *(u32 *)((u32)self + index + 0x7f8) = second;
    return index;
}

// fn_005680f0 plays alone
#include "game.h"
namespace here {
    s32 find_substring(s32, s32) throw();  // fn_00945a60
}

void localise_data_path(char *path, s32 check_media)
{
    char text[260];
    char *result;
    s8 *count;
    char *count_2;
    char *folder_match;
    s8 *count_3;
    s8 *count_4;
    char *count_5;
    char *text_3;
    s8 *count_6;
    s8 *count_7;
    char *count_8;
    char *text_4;
    s8 *count_9;
    switch (strlen(path) + 1) {
    default:
        if (does_file_exist(path) == 0) {
            lower_case_text_in_place(path);
            if (check_media != 0) {
                text_4 = (char *)here::find_substring((s32)path, (u32)pictures_folder_name);
                if (text_4 != 0) {
                    do {
                        count_8 = text_4 + 8;
                        text_4 = (char *)here::find_substring((s32)count_8, (u32)pictures_folder_name);
                    } while (text_4 != 0);
                    if (count_8 != path) {
                        s8 path_char_2 = count_8[1];
                        count_8++;
                        count_7 = (s8 *)(count_8 + 1);
                        text[0] = path_char_2;
                        if (path_char_2 != 0) {
                            count_9 = (s8 *)&text[1];
                            do {
                                if (path_char_2 == 58) {
                                    count_9[-1] = 92;
                                }
                                path_char_2 = *count_7;
                                *count_9 = path_char_2;
                                count_9++;
                                count_7++;
                            } while (path_char_2 != 0);
                        }
                        result = build_file_path(pictures_folder, text);
                        strcpy(path, result);
                        break;
                    }
                }
            } else {
                text_3 = (char *)here::find_substring((s32)path, (u32)sounds_folder_name);
                if (text_3 != 0) {
                    do {
                        count_5 = text_3 + 6;
                        text_3 = (char *)here::find_substring((s32)count_5, (u32)sounds_folder_name);
                    } while (text_3 != 0);
                    if (count_5 != path) {
                        s8 path_char = count_5[1];
                        count_5++;
                        count_4 = (s8 *)(count_5 + 1);
                        text[0] = path_char;
                        if (path_char != 0) {
                            count_6 = (s8 *)&text[1];
                            do {
                                if (path_char == 58) {
                                    count_6[-1] = 92;
                                }
                                path_char = *count_4;
                                *count_6 = path_char;
                                count_6++;
                                count_4++;
                            } while (path_char != 0);
                        }
                        result = build_file_path(media_folder, text);
                        strcpy(path, result);
                        break;
                    }
                }
            }
            folder_match = (char *)here::find_substring((s32)path, (u32)data_folder_name);
            if (folder_match != 0) {
                do {
                    count_2 = folder_match + 4;
                    folder_match = (char *)here::find_substring((s32)count_2, (u32)data_folder_name);
                } while (folder_match != 0);
                if (count_2 != path) {
                    s8 character = count_2[1];
                    count_2++;
                    count = (s8 *)(count_2 + 1);
                    text[0] = character;
                    if (character != 0) {
                        count_3 = (s8 *)&text[1];
                        do {
                            if (character == 58) {
                                count_3[-1] = 92;
                            }
                            character = *count;
                            *count_3 = character;
                            count_3++;
                            count++;
                        } while (character != 0);
                    }
                    result = build_file_path(extra_data_folder, text);
                } else {
                    break;
                }
            } else {
                break;
            }
            strcpy(path, result);
        }
        break;
    case 1:
        break;
    }
}

// fn_00568290 exact alone
#include "match.h"
#define GAME_NETWORK
#include "classes.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 display_source[];  // g_009c36ec
extern "C" u8 scrman_source[];  // g_009c3734
extern "C" u8 send_data_error_format[];  // g_009c37b0
extern "C" u8 network_error_title[];  // g_009c3814
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 message_body[];  // g_00ae26c4
extern "C" u8 message_title[];  // g_00ae28bc
extern "C" u8 network_packet[];  // g_00ae28f8
extern "C" u8 packet_cursor[];  // g_00ae28fc
extern "C" u8 packet_length[];  // g_00ae2900
extern "C" u8 left_button_down[];  // g_00b67a34
void format_text(s32, s32, ...);  // fn_0066f4e0
struct T {
    void send_reply_byte(s32, s16, s8);  // fn_00568290
    s32 send_packet(s32, s32, u16);  // fn_0077ac30
};

void T::send_reply_byte(s32 network, s16 player, s8 value)
{
    s32 self = (s32)this;
    *(s32 *)packet_cursor = 0;
    if (*(u32 *)packet_length < 1) {
        {
            u8 file_type[256];
            {
                u8 file_name[256];
                split_path((u32)scrman_source, 0, 0, (u32)file_name, (u32)file_type);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name, (u32)file_type, 133);
            }
        }
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
    } else {
        *(s8 *)*(s32 *)network_packet = 5;
        *(s32 *)packet_cursor += 1;
    }
    ((Packet *)network_packet)->w133(value);
    if (((T *)network)->send_packet(*(s32 *)network_packet, *(s32 *)packet_cursor, player) == 0) {
        {
            u8 file_name_2[256];
            {
                u8 file_type_2[256];
                split_path((u32)display_source, 0, 0, (u32)file_name_2, (u32)file_type_2);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_2, (u32)file_type_2, 3154);
            }
        }
        format_text((u32)message_title, (u32)network_error_title);
        format_text((u32)message_body, (u32)send_data_error_format, (u32)message_text);
        show_message((u32)message_title, (u32)message_body, 0);
    }
}

// fn_00568470 exact
void Display::send_screen_done(NewTransferRuleScreens *network)
{
    char file_type[256];
    char file_name[256];
    char *packet_cursor_2;
    if (this->is_local_only == 0) {
        this->is_screen_done = 1;
        send_reply_byte(network, remote_player, 0);
        return;
    }
    packet_cursor_2 = packet_cursor;
    if (network->send_packet(*(s32 *)&network_packet, packet_cursor_2, remote_player) == 0) {
        split_path(display_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 3185);
        format_text(message_title, network_error_title);
        format_text(message_body, send_data_error_format, message_text);
        show_message(message_title, message_body, 0);
        return;
    }
    return;
}

// fn_00568560 plays
namespace here {
    void show_message(s32, s32, s32);  // fn_005e8290
    void format_text(s32, s32, ...);  // fn_0066f4e0
    void print_to_text(s32, s32, ...);  // fn_00944c9f
}

extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct T {
    void write_byte(s8);  // fn_00560140
    void write_word(u16);  // fn_005601e0
    void write_short(s16);  // fn_00560290
    void write_long(s32);  // fn_00560340
    void write_long_2(s32);  // fn_00567b40
    u32 send_widget_update(s32, s16);  // fn_00568560
    void fn_005694a0(s32);  // write_long
    void write_sized_block(s32, s16);  // fn_00569540
    void get_widget_properties(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_005ee4a0
    s32 send_packet(s32, s32, s32);  // fn_0077ac30
};

u32 T::send_widget_update(s32 network, s16 item)
{
    u8 whole_frame[904];
    Display *self = (Display *)((s32)this);




















    s32 word_size;
    s32 long_size;
    s32 zero = 0;
    (*(s32 *)&packet_cursor) = 0;
    if (packet_length < 1) {
        {

            {

                split_path((char *)((u32)scrman_source), (char *)0, (char *)0, (char *)((u32)(*(u8 (*)[256])(whole_frame + 120))), (char *)((u32)(*(u8 (*)[268])(whole_frame + 376))));
                here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), (u32)(*(u8 (*)[256])(whole_frame + 120)), (u32)(*(u8 (*)[268])(whole_frame + 376)), 133);
            }
        }
        here::show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)&left_button_down = 0;
    } else {
        *(s8 *)*(s32 *)&network_packet = 6;
        (*(s32 *)&packet_cursor)++;
    }
    s32 item_offset = (*(s32 *)&packet_cursor);
    if ((u32)(item_offset + 2) > packet_length) {
        {
            u8 file_type[256];
            {
                u8 file_name[268];
                split_path((char *)((u32)scrman_source), (char *)0, (char *)0, (char *)((u32)file_name), (char *)((u32)file_type));
                here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), (u32)file_name, (u32)file_type, 134);
            }
        }
        here::show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)&left_button_down = 0;
    } else {
        *(s16 *)(item_offset + *(s32 *)&network_packet) = item;
        (*(s32 *)&packet_cursor) += 2;
    }
    s32 widget = (s32)self + item * 396;
    ((T *)(widget + 0xba95e))->get_widget_properties((u32)&(*(s32 *)(whole_frame + 88)), (u32)(*(u8 (*)[8])(whole_frame + 72)), (u32)(*(u8 (*)[8])(whole_frame + 16)), (u32)&(*(s32 *)(whole_frame + 100)), (u32)&(*(s32 *)(whole_frame + 24)), (u32)(*(u8 (*)[8])(whole_frame + 80)), (u32)(*(u8 (*)[8])(whole_frame + 32)), (u32)&(*(s32 *)(whole_frame + 64)), (u32)&(*(s32 *)(whole_frame + 92)), (u32)&(*(s32 *)(whole_frame + 8)), (u32)&(*(s32 *)(whole_frame + 12)), (u32)&(*(s16 *)(whole_frame + 6)), (u32)&(*(s32 *)(whole_frame + 28)), (u32)&(*(s32 *)(whole_frame + 40)), (u32)&(*(s32 *)(whole_frame + 96)), (u32)(*(u8 (*)[8])(whole_frame + 44)), (u32)(*(u8 (*)[8])(whole_frame + 52)), (u32)&(*(s32 *)(whole_frame + 60)), (u32)(*(u8 (*)[8])(whole_frame + 108)));
    s32 image_path_text = *&(*(s32 *)(whole_frame + 40));
    s32 left_edge = *(s32 *)(*(u8 (*)[8])(whole_frame + 72));
    *(s32 *)((*(u8 (*)[8])(whole_frame + 108)) + 4) = *(s32 *)(*(u8 (*)[8])(whole_frame + 16));
    *(s32 *)((*(u8 (*)[8])(whole_frame + 44)) + 4) = *&(*(s32 *)(whole_frame + 100));
    *(s32 *)((*(u8 (*)[8])(whole_frame + 72)) + 4) = *&(*(s32 *)(whole_frame + 24));
    *(s8 *)((*(u8 (*)[8])(whole_frame + 52)) + 4) = *(s8 *)(*(u8 (*)[8])(whole_frame + 80));
    *(s32 *)((*(u8 (*)[8])(whole_frame + 80)) + 4) = *(s32 *)(*(u8 (*)[8])(whole_frame + 32));
    s32 widget_extra_long = *(s32 *)(widget + 0xba9b6);
    *(s8 *)((*(u8 (*)[8])(whole_frame + 16)) + 4) = *(s8 *)&(*(s16 *)(whole_frame + 6));
    *(s32 *)((*(u8 (*)[8])(whole_frame + 32)) + 4) = *&(*(s32 *)(whole_frame + 96));
    if (image_path_text != 0) {
        strcpy((char *)((s8 *)(*(u8 (*)[256])(whole_frame + 648))), (char *)((s8 *)image_path_text));
    } else {
        *(s8 *)(*(u8 (*)[256])(whole_frame + 648)) = 0;
    }
    s32 flags_offset = (*(s32 *)&packet_cursor);
    if ((u32)(flags_offset + 4) > packet_length) {
        {
            u8 file_type_2[256];
            {
                u8 file_name_2[268];
                split_path((char *)((u32)scrman_source), (char *)0, (char *)0, (char *)((u32)file_name_2), (char *)((u32)file_type_2));
                here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), (u32)file_name_2, (u32)file_type_2, 141);
            }
        }
        here::show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)&left_button_down = 0;
        long_size = 4;
    } else {
        long_size = 4;
        *(s32 *)(flags_offset + *(s32 *)&network_packet) = *&(*(s32 *)(whole_frame + 88));
        (*(s32 *)&packet_cursor) += 4;
    }
    s32 left_offset = (*(s32 *)&packet_cursor);
    if ((u32)(left_offset + 2) > packet_length) {
        {
            u8 file_type_3[256];
            {
                u8 file_name_3[268];
                split_path((char *)((u32)scrman_source), (char *)0, (char *)0, (char *)((u32)file_name_3), (char *)((u32)file_type_3));
                here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), (u32)file_name_3, (u32)file_type_3, 134);
            }
        }
        here::show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)&left_button_down = 0;
        word_size = 2;
    } else {
        word_size = 2;
        *(s16 *)(left_offset + *(s32 *)&network_packet) = left_edge;
        (*(s32 *)&packet_cursor) += 2;
    }
    s32 top_offset = (*(s32 *)&packet_cursor);
    if ((u32)(top_offset + 2) > packet_length) {
        {
            u8 file_type_4[256];
            {
                u8 file_name_4[268];
                split_path((char *)((u32)scrman_source), (char *)0, (char *)0, (char *)((u32)file_name_4), (char *)((u32)file_type_4));
                here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), (u32)file_name_4, (u32)file_type_4, 134);
            }
        }
        here::show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)&left_button_down = 0;
    } else {
        *(s16 *)(top_offset + *(s32 *)&network_packet) = *(s16 *)((*(u8 (*)[8])(whole_frame + 108)) + 4);
        (*(s32 *)&packet_cursor) += word_size;
    }
    s32 right_offset = (*(s32 *)&packet_cursor);
    if ((u32)(right_offset + 2) > packet_length) {
        {
            u8 file_type_5[256];
            {
                u8 file_name_5[268];
                split_path((char *)((u32)scrman_source), (char *)0, (char *)0, (char *)((u32)file_name_5), (char *)((u32)file_type_5));
                here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), (u32)file_name_5, (u32)file_type_5, 134);
            }
        }
        here::show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)&left_button_down = 0;
    } else {
        *(s16 *)(right_offset + *(s32 *)&network_packet) = *(s16 *)((*(u8 (*)[8])(whole_frame + 44)) + 4);
        (*(s32 *)&packet_cursor) += word_size;
    }
    s32 bottom_offset = (*(s32 *)&packet_cursor);
    if ((u32)(bottom_offset + 2) > packet_length) {
        {
            u8 file_type_6[256];
            {
                u8 file_name_6[268];
                split_path((char *)((u32)scrman_source), (char *)0, (char *)0, (char *)((u32)file_name_6), (char *)((u32)file_type_6));
                here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), (u32)file_name_6, (u32)file_type_6, 134);
            }
        }
        here::show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)&left_button_down = 0;
    } else {
        *(s16 *)(bottom_offset + *(s32 *)&network_packet) = *(s16 *)((*(u8 (*)[8])(whole_frame + 72)) + 4);
        (*(s32 *)&packet_cursor) += word_size;
    }
    s32 field_20_offset = (*(s32 *)&packet_cursor);
    if ((u32)(field_20_offset + 1) > packet_length) {
        {
            u8 file_type_7[256];
            {
                u8 file_name_7[268];
                split_path((char *)((u32)scrman_source), (char *)0, (char *)0, (char *)((u32)file_name_7), (char *)((u32)file_type_7));
                here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), (u32)file_name_7, (u32)file_type_7, 133);
            }
        }
        here::show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)&left_button_down = 0;
    } else {
        *(s8 *)(field_20_offset + *(s32 *)&network_packet) = *(s8 *)((*(u8 (*)[8])(whole_frame + 52)) + 4);
        (*(s32 *)&packet_cursor)++;
    }
    s32 field_24_offset = (*(s32 *)&packet_cursor);
    if ((u32)(field_24_offset + 2) > packet_length) {
        {
            u8 file_type_8[256];
            {
                u8 file_name_8[268];
                split_path((char *)((u32)scrman_source), (char *)0, (char *)0, (char *)((u32)file_name_8), (char *)((u32)file_type_8));
                here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), (u32)file_name_8, (u32)file_type_8, 134);
            }
        }
        here::show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)&left_button_down = 0;
    } else {
        *(s16 *)(field_24_offset + *(s32 *)&network_packet) = *(s16 *)((*(u8 (*)[8])(whole_frame + 80)) + 4);
        (*(s32 *)&packet_cursor) += word_size;
    }
    s32 style_flags_offset = (*(s32 *)&packet_cursor);
    if ((u32)(style_flags_offset + 4) > packet_length) {
        {
            u8 file_type_9[256];
            {
                u8 file_name_9[268];
                split_path((char *)((u32)scrman_source), (char *)0, (char *)0, (char *)((u32)file_name_9), (char *)((u32)file_type_9));
                here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), (u32)file_name_9, (u32)file_type_9, 141);
            }
        }
        here::show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)&left_button_down = 0;
    } else {
        *(s32 *)(style_flags_offset + *(s32 *)&network_packet) = *&(*(s32 *)(whole_frame + 64));
        (*(s32 *)&packet_cursor) += long_size;
    }
    s32 field_72_offset = (*(s32 *)&packet_cursor);
    if ((u32)(field_72_offset + 2) > packet_length) {
        {
            u8 file_type_10[256];
            {
                u8 file_name_10[268];
                split_path((char *)((u32)scrman_source), (char *)0, (char *)0, (char *)((u32)file_name_10), (char *)((u32)file_type_10));
                here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), (u32)file_name_10, (u32)file_type_10, 139);
            }
        }
        here::show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)&left_button_down = 0;
    } else {
        *(s16 *)(field_72_offset + *(s32 *)&network_packet) = *(s16 *)&(*(s32 *)(whole_frame + 92));
        (*(s32 *)&packet_cursor) += word_size;
    }
    s32 field_74_offset = (*(s32 *)&packet_cursor);
    if ((u32)(field_74_offset + 2) > packet_length) {
        {
            u8 file_type_11[256];
            {
                u8 file_name_11[268];
                split_path((char *)((u32)scrman_source), (char *)0, (char *)0, (char *)((u32)file_name_11), (char *)((u32)file_type_11));
                here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), (u32)file_name_11, (u32)file_type_11, 139);
            }
        }
        here::show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)&left_button_down = 0;
    } else {
        *(s16 *)(field_74_offset + *(s32 *)&network_packet) = *(s16 *)&(*(s32 *)(whole_frame + 8));
        (*(s32 *)&packet_cursor) += word_size;
    }
    s32 field_3c_offset = (*(s32 *)&packet_cursor);
    if ((u32)(field_3c_offset + 4) > packet_length) {
        {
            u8 file_type_12[256];
            {
                u8 file_name_12[268];
                split_path((char *)((u32)scrman_source), (char *)0, (char *)0, (char *)((u32)file_name_12), (char *)((u32)file_type_12));
                here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), (u32)file_name_12, (u32)file_type_12, 141);
            }
        }
        here::show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)&left_button_down = 0;
    } else {
        *(s32 *)(field_3c_offset + *(s32 *)&network_packet) = *&(*(s32 *)(whole_frame + 12));
        (*(s32 *)&packet_cursor) += long_size;
    }
    s32 field_76_offset = (*(s32 *)&packet_cursor);
    if ((u32)(field_76_offset + 1) > packet_length) {
        {
            u8 file_type_13[256];
            {
                u8 file_name_13[268];
                split_path((char *)((u32)scrman_source), (char *)0, (char *)0, (char *)((u32)file_name_13), (char *)((u32)file_type_13));
                here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), (u32)file_name_13, (u32)file_type_13, 133);
            }
        }
        here::show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)&left_button_down = 0;
    } else {
        *(s8 *)(field_76_offset + *(s32 *)&network_packet) = *(s8 *)((*(u8 (*)[8])(whole_frame + 16)) + 4);
        (*(s32 *)&packet_cursor)++;
    }
    s32 field_78_offset = (*(s32 *)&packet_cursor);
    if ((u32)(field_78_offset + 2) > packet_length) {
        {
            u8 file_type_14[256];
            {
                u8 file_name_14[268];
                split_path((char *)((u32)scrman_source), (char *)0, (char *)0, (char *)((u32)file_name_14), (char *)((u32)file_type_14));
                here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), (u32)file_name_14, (u32)file_type_14, 139);
            }
        }
        here::show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)&left_button_down = 0;
    } else {
        *(s16 *)(field_78_offset + *(s32 *)&network_packet) = *(s16 *)&(*(s32 *)(whole_frame + 28));
        (*(s32 *)&packet_cursor) += word_size;
    }
    s16 text_size = strlen((char *)((s8 *)(*(u8 (*)[256])(whole_frame + 648)))) + 1;
    ((T *)(u32)&network_packet)->write_word(text_size);
    s32 text_byte_count = text_size;
    memcpy((s32 *)((*(s32 *)&packet_cursor) + *(s32 *)&network_packet), (s32 *)(*(u8 (*)[256])(whole_frame + 648)), text_byte_count);
    s32 field_40_offset = (*(s32 *)&packet_cursor) += text_byte_count;
    if ((u32)(field_40_offset + 2) > packet_length) {
        {
            u8 file_type_15[256];
            {
                u8 file_name_15[268];
                split_path((char *)((u32)scrman_source), (char *)0, (char *)0, (char *)((u32)file_name_15), (char *)((u32)file_type_15));
                here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), (u32)file_name_15, (u32)file_type_15, 134);
            }
        }
        here::show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)&left_button_down = 0;
    } else {
        *(s16 *)(field_40_offset + *(s32 *)&network_packet) = *(s16 *)((*(u8 (*)[8])(whole_frame + 32)) + 4);
        (*(s32 *)&packet_cursor) += 2;
    }
    s32 field_8_offset = (*(s32 *)&packet_cursor);
    if ((u32)(field_8_offset + 4) > packet_length) {
        {
            u8 file_type_16[256];
            {
                u8 file_name_16[268];
                split_path((char *)((u32)scrman_source), (char *)0, (char *)0, (char *)((u32)file_name_16), (char *)((u32)file_type_16));
                here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), (u32)file_name_16, (u32)file_type_16, 136);
            }
        }
        here::show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)&left_button_down = 0;
    } else {
        *(s32 *)(field_8_offset + *(s32 *)&network_packet) = *(s32 *)(*(u8 (*)[8])(whole_frame + 44));
        (*(s32 *)&packet_cursor) += 4;
    }
    s32 field_48_offset = (*(s32 *)&packet_cursor);
    if ((u32)(field_48_offset + 4) > packet_length) {
        {
            u8 file_type_17[256];
            {
                u8 file_name_17[268];
                split_path((char *)((u32)scrman_source), (char *)0, (char *)0, (char *)((u32)file_name_17), (char *)((u32)file_type_17));
                here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), (u32)file_name_17, (u32)file_type_17, 137);
            }
        }
        here::show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)&left_button_down = 0;
    } else {
        *(s32 *)(field_48_offset + *(s32 *)&network_packet) = *(s32 *)(*(u8 (*)[8])(whole_frame + 52));
        (*(s32 *)&packet_cursor) += 4;
    }
    ((T *)(u32)&network_packet)->write_word(*&(*(s32 *)(whole_frame + 60)));
    ((T *)(u32)&network_packet)->write_long_2(widget_extra_long);
    s16 companion_widget = *(s16 *)(widget + 0xba9dc);
    ((T *)(u32)&network_packet)->write_word(companion_widget);
    if (companion_widget != -1) {
        s32 extra_block_address = widget + 0xba9be;
        s32 companion_block_first = *(s32 *)extra_block_address;
        s32 companion_block_second = *(s32 *)(extra_block_address + 4);
        s32 companion_block_third = *(s32 *)(extra_block_address + 8);
        s32 companion_block_fourth = *(s32 *)(extra_block_address + 12);
        ((T *)(u32)&network_packet)->write_word(16);
        ((T *)(u32)&network_packet)->fn_005694a0(companion_block_first);
        ((T *)(u32)&network_packet)->fn_005694a0(companion_block_second);
        ((T *)(u32)&network_packet)->fn_005694a0(companion_block_third);
        ((T *)(u32)&network_packet)->fn_005694a0(companion_block_fourth);
        if (companion_widget != item) {
            s32 companion_base = (s32)self + companion_widget * 396;
            ((T *)(companion_base + 0xba95e))->get_widget_properties((u32)&(*(s32 *)(whole_frame + 88)), (u32)(*(u8 (*)[8])(whole_frame + 72)), (u32)(*(u8 (*)[8])(whole_frame + 16)), (u32)&(*(s32 *)(whole_frame + 100)), (u32)&(*(s32 *)(whole_frame + 24)), (u32)(*(u8 (*)[8])(whole_frame + 80)), (u32)(*(u8 (*)[8])(whole_frame + 32)), (u32)&(*(s32 *)(whole_frame + 64)), (u32)&(*(s32 *)(whole_frame + 92)), (u32)&(*(s32 *)(whole_frame + 8)), (u32)&(*(s32 *)(whole_frame + 12)), (u32)&(*(s16 *)(whole_frame + 6)), (u32)&(*(s32 *)(whole_frame + 28)), (u32)&(*(s32 *)(whole_frame + 40)), (u32)&(*(s32 *)(whole_frame + 96)), (u32)(*(u8 (*)[8])(whole_frame + 44)), (u32)(*(u8 (*)[8])(whole_frame + 52)), (u32)&(*(s32 *)(whole_frame + 60)), (u32)(*(u8 (*)[8])(whole_frame + 108)));
            s32 companion_image_path = *&(*(s32 *)(whole_frame + 40));
            s32 companion_left = *(s32 *)(*(u8 (*)[8])(whole_frame + 72));
            s32 companion_top = *(s32 *)(*(u8 (*)[8])(whole_frame + 16));
            *(s32 *)((*(u8 (*)[8])(whole_frame + 44)) + 4) = *&(*(s32 *)(whole_frame + 100));
            *(s32 *)((*(u8 (*)[8])(whole_frame + 72)) + 4) = *&(*(s32 *)(whole_frame + 24));
            *(s8 *)((*(u8 (*)[8])(whole_frame + 52)) + 4) = *(s8 *)(*(u8 (*)[8])(whole_frame + 80));
            *(s32 *)((*(u8 (*)[8])(whole_frame + 80)) + 4) = *(s32 *)(*(u8 (*)[8])(whole_frame + 32));
            s32 companion_extra_long = *(s32 *)(companion_base + 0xba9b6);
            *(s8 *)((*(u8 (*)[8])(whole_frame + 16)) + 4) = *(s8 *)&(*(s16 *)(whole_frame + 6));
            *(s32 *)((*(u8 (*)[8])(whole_frame + 32)) + 4) = *&(*(s32 *)(whole_frame + 96));
            if (companion_image_path != 0) {
                strcpy((char *)((s8 *)(*(u8 (*)[256])(whole_frame + 648))), (char *)((s8 *)companion_image_path));
            } else {
                *(s8 *)(*(u8 (*)[256])(whole_frame + 648)) = 0;
            }
            ((T *)(u32)&network_packet)->write_long(*&(*(s32 *)(whole_frame + 88)));
            ((T *)(u32)&network_packet)->write_word(companion_left);
            ((T *)(u32)&network_packet)->write_word(companion_top);
            ((T *)(u32)&network_packet)->write_word(*(s32 *)((*(u8 (*)[8])(whole_frame + 44)) + 4));
            ((T *)(u32)&network_packet)->write_word(*(s32 *)((*(u8 (*)[8])(whole_frame + 72)) + 4));
            ((T *)(u32)&network_packet)->write_byte(*(s32 *)((*(u8 (*)[8])(whole_frame + 52)) + 4));
            ((T *)(u32)&network_packet)->write_word(*(s32 *)((*(u8 (*)[8])(whole_frame + 80)) + 4));
            ((T *)(u32)&network_packet)->write_long(*&(*(s32 *)(whole_frame + 64)));
            ((T *)(u32)&network_packet)->write_short(*&(*(s32 *)(whole_frame + 92)));
            ((T *)(u32)&network_packet)->write_short(*&(*(s32 *)(whole_frame + 8)));
            ((T *)(u32)&network_packet)->write_long(*&(*(s32 *)(whole_frame + 12)));
            ((T *)(u32)&network_packet)->write_byte(*(s32 *)((*(u8 (*)[8])(whole_frame + 16)) + 4));
            ((T *)(u32)&network_packet)->write_short(*&(*(s32 *)(whole_frame + 28)));
            ((T *)(u32)&network_packet)->write_sized_block((u32)(*(u8 (*)[256])(whole_frame + 648)), (s16)(strlen((char *)((s8 *)(*(u8 (*)[256])(whole_frame + 648)))) + 1));
            ((T *)(u32)&network_packet)->write_word(*(s32 *)((*(u8 (*)[8])(whole_frame + 32)) + 4));
            ((T *)(u32)&network_packet)->fn_005694a0(*(s32 *)(*(u8 (*)[8])(whole_frame + 44)));
            ((T *)(u32)&network_packet)->write_long_2(*(s32 *)(*(u8 (*)[8])(whole_frame + 52)));
            ((T *)(u32)&network_packet)->write_word(*&(*(s32 *)(whole_frame + 60)));
            ((T *)(u32)&network_packet)->write_long_2(companion_extra_long);
        }
        zero = 0;
    }
    if (((T *)network)->send_packet(*(s32 *)&network_packet, (*(s32 *)&packet_cursor), remote_player) == 0) {
        {
            u8 file_type_18[256];
            {
                u8 file_name_18[268];
                split_path((char *)((u32)display_source), (char *)zero, (char *)zero, (char *)((u32)file_name_18), (char *)((u32)file_type_18));
                here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), (u32)file_name_18, (u32)file_type_18, 3322);
            }
        }
        here::format_text((u32)message_title, (u32)network_error_title);
        here::format_text((u32)message_body, (u32)send_data_error_format, (u32)message_text);
        here::show_message((u32)message_title, (u32)message_body, zero);
        return 0;
    }
    self->is_awaiting_input = zero;
    return 1;
}
