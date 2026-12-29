#include "game.h"
struct T {
    void draw_wrapped_text(s32, s32, s32, s32, s32, s32, s32, s32);  // fn_004aeaf0
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    void fn_006a8770(s32, s32, s32);
    s8 fn_006ae180(s32, s32);
};
#pragma pack(1)
namespace here {
    s32 fn_005e5cd0(s32);
}
void before() {}

void draw_board_request_page()
{
    struct Frame {
        s32 row;
        s16 value;
        u8 row_data[6];
        u8 part_c[7];
        u8 unused[1];
        s32 colour;
        u8 unused_2[8];
        s32 value_2;
        u8 unused_3[4];
        char out[500];
        u8 unused_4[12];
    } frame;
    s16 result;
    Club *club;
    Club *club_2;
    Display *display;
    Person *manager;
    *(s8 *)frame.part_c = 2;
    *(s8 *)&frame.part_c[1] = 20;
    *(s8 *)&frame.part_c[2] = 2;
    *(s8 *)&frame.part_c[3] = 10;
    *(s8 *)&frame.part_c[4] = 2;
    *(s8 *)&frame.part_c[5] = 4;
    *(s8 *)&frame.part_c[6] = 3;
    *(s8 *)&frame.value = 3;
    *(s8 *)((u8 *)&frame.value + 1) = 1;
    *(s8 *)frame.row_data = 2;
    *(s8 *)&frame.row_data[1] = 17;
    Text text(0);
    frame.row = 0;
    s32 page_value = screens.get_page_value(0);
    s32 value_3 = (s32)clubs + page_value;
    club_2 = (Club *)(page_value * 580 + value_3);
    manager = club_2->manager;
    club = club_2;
    if (manager != 0) {
        s8 page_value_2 = screens.get_page_value(1);
        screens.get_page_value(2);
        set_section_background(7, 0);
        get_club_colours(club, 1, (u32)&frame.value_2, (u32)&frame.colour);
        format_person_name(manager, frame.out, 500, 1);
        screens.draw_title_bar(frame.colour, frame.value_2, frame.out);
        format_text(text_buffer, g_0098a1d8);
        screens.draw_heading(text_buffer, 1);
        *(s8 *)&frame.row_data[2] = 405 / here::fn_005e5cd0(3);
        s32 columns = *(s32 *)&frame.row_data[2];
        s32 result_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, 140, 780, 545, 7, (u32)frame.part_c, columns, 0, 2, 0, -1);
        format_text(text_buffer, g_0098a1a8);
        ((CompText *)&text)->set_text(text_buffer);
        s16 light_grey_colour_2 = light_grey_colour;
        frame.row = 0;
        ((T *)&text)->draw_wrapped_text(result_2, 110, 780, (u32)&frame.row, 3, light_grey_colour_2, 0, 0);
        display = (Display *)*(s32 *)((u32)page_displays + current_page * 768);
        frame.row += 2;
        s16 result_3 = ((T *)display)->draw_text(110, 140, 780, 545, 2, (u32)frame.row_data, columns, 0, 1, 0, -1);
        s8 count = 1;
        *(s8 *)&frame.row_data[2] = 1;
        while (count <= 6) {
            s32 value_4 = *(s32 *)&frame.row_data[2];
            ((T *)manager_manager)->fn_006a8770(value_4, (u32)text_buffer, 2000);
            if (count == 6) {
                break;
            }
            if (((T *)manager_manager)->fn_006ae180((s32)club, value_4) == 0) {
                result = ((SearchEditSession *)&screens)->add_button(result_3, 1, frame.row, 1, 0, 1, 3, grey_colour, text_buffer, 0, count);
            } else {
                s16 light_grey_colour_3 = light_grey_colour;
                if (page_value_2 == count) {
                    light_grey_colour_3 = yellow_colour;
                }
                result = ((SearchEditSession *)&screens)->add_button(result_3, 1, frame.row, 1, 0, 1, 3, light_grey_colour_3, text_buffer, 100, count);
            }
            if (count == 1) {
                screens.set_page_value(2, result, 0);
            }
            count++;
            frame.row++;
            *(s8 *)&frame.row_data[2] = count;
        }
        draw_menubar(4, 0);
        s16 table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 555, 790, 590, 2, (u32)&frame.value, 1, 0, 1, frame.colour, -1);
        format_text(text_buffer, g_0098a1a0);
        ((SearchEditSession *)&screens)->add_button(table, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 8, 0);
        format_text(text_buffer, g_0098a198);
        if (page_value_2 == 0) {
            ((SearchEditSession *)&screens)->add_label(table, 1, 0, 48, grey_colour, 44, 3, light_grey_colour, text_buffer);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 9, 0);
        }
    }
}
