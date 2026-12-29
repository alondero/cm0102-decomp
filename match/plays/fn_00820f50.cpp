#include "game.h"
extern "C" s32 g_00b63c98;
#pragma pack(1)
struct T {

};

s16 draw_manager_name_entry()
{
    struct Frame {
        u8 unused[6];
        s16 row_data;
        char row_data_2[8];
    } frame;
    char *manager_text_buffer_2;
    s16 light_grey_colour_2;
    s16 light_grey_colour_3;
    char *password;
    s32 *manager;
    frame.row_data_2[0] = 8;
    frame.row_data_2[1] = 1;
    frame.row_data_2[2] = 12;
    *(s8 *)&frame.row_data = 3;
    *(s8 *)((u8 *)&frame.row_data + 1) = 1;
    s8 active_field = screens.get_page_value(0);
    screens.get_page_value(1);
    manager = (s32 *)*(s32 *)((u32)page_managers + current_page * 768);
    show_random_background();
    format_text(title_text, g_00a80288);
    screens.draw_title_bar(red_colour, light_grey_colour, title_text);
    draw_menubar(4, 0);
    format_text(text_buffer, g_00a80730);
    screens.draw_heading(text_buffer, 0);
    *(s16 *)&frame.row_data_2[4] = navy_colour;
    s16 first_box = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(150, 217, 740, 277, 3, frame.row_data_2, 1, 0, 34, *(s32 *)&frame.row_data_2[4], -1);
    format_text(text_buffer, g_00a80720);
    ((SearchEditSession *)&screens)->add_label(first_box, 0, 0, 1, 0, 1, 3, light_grey_colour, text_buffer);
    ((SearchEditSession *)&screens)->add_label(first_box, 1, 0, 1, 0, 12, 3, light_grey_colour, g_00989adc);
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(active_field != 0 ? 0x80008 : 0x80018, 0, 0, 0, 0, 2, 0, 1, 0, 0, 1, 3, light_grey_colour, (char *)manager[1], 26, 77, 0, first_box);
    *(s16 *)&frame.row_data_2[4] = navy_colour;
    s16 second_box = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(150, 279, 740, 339, 3, frame.row_data_2, 1, 0, 34, *(s32 *)&frame.row_data_2[4], -1);
    format_text(text_buffer, g_00a80710);
    ((SearchEditSession *)&screens)->add_label(second_box, 0, 0, 1, 0, 1, 3, light_grey_colour, text_buffer);
    ((SearchEditSession *)&screens)->add_label(second_box, 1, 0, 1, 0, 12, 3, light_grey_colour, g_00989adc);
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box((s8)(active_field - 1) != 0 ? 0x80008 : 0x80018, 0, 0, 0, 0, 2, 0, 1, 0, 0, 1, 3, light_grey_colour, (char *)manager[2], 26, 78, 0, second_box);
    *(s16 *)&frame.row_data_2[4] = navy_colour;
    s16 password_box = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(150, 341, 740, 401, 3, frame.row_data_2, 1, 0, 34, *(s32 *)&frame.row_data_2[4], -1);
    format_text(text_buffer, g_00a806f8);
    ((SearchEditSession *)&screens)->add_label(password_box, 0, 0, 1, 0, 1, 3, light_grey_colour, text_buffer);
    ((SearchEditSession *)&screens)->add_label(password_box, 1, 0, 1, 0, 12, 3, light_grey_colour, g_00989adc);
    password = ((HumanManager *)(T *)g_00b63c98)->get_manager_text_buffer(0);
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box((active_field == 2 ? 16 : 0) | 8, 0, 0, 0, 0, 2, 0, 1, 0, 0, 129, 3, light_grey_colour, password, 50, 26, 0, password_box);
    *(s16 *)&frame.row_data_2[4] = navy_colour;
    s16 retype_box = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(150, 403, 740, 463, 3, frame.row_data_2, 1, 0, 34, *(s32 *)&frame.row_data_2[4], -1);
    format_text(text_buffer, g_00a806ec);
    switch (strlen(((HumanManager *)(T *)g_00b63c98)->get_manager_text_buffer(0)) + 1) {
    default:
        light_grey_colour_3 = light_grey_colour;
        break;
    case 1:
        light_grey_colour_3 = grey_colour;
        break;
    }
    ((SearchEditSession *)&screens)->add_label(retype_box, 0, 0, 1, 0, 1, 3, light_grey_colour_3, text_buffer);
    switch (strlen(((HumanManager *)(T *)g_00b63c98)->get_manager_text_buffer(0)) + 1) {
    default:
        light_grey_colour_2 = light_grey_colour;
        break;
    case 1:
        light_grey_colour_2 = grey_colour;
        break;
    }
    ((SearchEditSession *)&screens)->add_label(retype_box, 1, 0, 1, 0, 12, 3, light_grey_colour_2, g_00989adc);
    switch (strlen(((HumanManager *)(T *)g_00b63c98)->get_manager_text_buffer(0)) + 1) {
    default:
        manager_text_buffer_2 = ((HumanManager *)(T *)g_00b63c98)->get_manager_text_buffer_2(0);
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box((active_field == 3 ? 16 : 0) | 8, 0, 0, 0, 0, 2, 0, 1, 0, 0, 129, 3, light_grey_colour, manager_text_buffer_2, 50, 0, 0, retype_box);
        break;
    case 1:
        break;
    }
    s16 button_box = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 555, 790, 590, 2, (char *)&frame.row_data, 1, 0, 1, 0, -1);
    format_text(text_buffer, g_0098a1a0);
    ((SearchEditSession *)&screens)->add_button(button_box, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 27, 0);
    format_text(text_buffer, g_009880a0);
    return ((SearchEditSession *)&screens)->add_button(button_box, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, -3, 0);
}
