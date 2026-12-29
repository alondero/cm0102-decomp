#include "game.h"
struct T {
    void draw_wrapped_text(s32, s32, s32, s32, s32, s32, s32, s32);  // fn_004aeaf0
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    void fn_006a9e20(s32, s32, s32);
};
#pragma pack(1)
namespace here {
    s32 fn_005e5cd0(s32);
}
void before() {}

void draw_association_meeting_screen()
{
    struct Frame {
        u8 row[7];
        u8 unused[1];
        s16 value;
        u8 part_a[6];
        u8 row_data[7];
        u8 unused_2[1];
        s32 colour;
        u8 unused_3[8];
        s32 value_2;
        char out[500];
        u8 unused_4[12];
    } frame;
    Display *display;
    Person *manager;
    Club *club;
    Club *club_2;
    *(s8 *)frame.row_data = 2;
    *(s8 *)&frame.row_data[1] = 20;
    *(s8 *)&frame.row_data[2] = 2;
    *(s8 *)&frame.row_data[3] = 10;
    *(s8 *)&frame.row_data[4] = 2;
    *(s8 *)&frame.row_data[5] = 4;
    *(s8 *)&frame.row_data[6] = 3;
    *(s8 *)frame.part_a = 3;
    *(s8 *)&frame.part_a[1] = 1;
    *(s8 *)&frame.value = 2;
    *(s8 *)((u8 *)&frame.value + 1) = 17;
    Text text(0);
    *(s32 *)frame.row = 0;
    s32 page_value = screens.get_page_value(0);
    s32 value_3 = (s32)clubs + page_value;
    club = (Club *)(page_value * 580 + value_3);
    manager = club->manager;
    club_2 = club;
    if (manager == 0) {
        return;
    }
    s8 choice = screens.get_page_value(1);
    screens.get_page_value(2);
    set_club_background(club_2, 0, 0);
    get_club_colours(club_2, 1, (u32)&frame.value_2, (u32)&frame.colour);
    format_person_name(manager, frame.out, 500, 1);
    screens.draw_title_bar(frame.colour, frame.value_2, frame.out);
    format_text(text_buffer, g_009c7450);
    screens.draw_heading(text_buffer, 1);
    *(s8 *)&frame.part_a[2] = 405 / here::fn_005e5cd0(3);
    s32 columns = *(s32 *)&frame.part_a[2];
    s32 result = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, 140, 780, 545, 7, (u32)frame.row_data, columns, 0, 2, 0, -1);
    format_text(text_buffer, g_009c740c);
    ((CompText *)&text)->set_text(text_buffer);
    s16 light_grey_colour_2 = light_grey_colour;
    *(s32 *)frame.row = 0;
    ((T *)&text)->draw_wrapped_text(result, 110, 780, (u32)frame.row, 3, light_grey_colour_2, 0, 0);
    display = (Display *)*(s32 *)((u32)page_displays + current_page * 768);
    *(s32 *)frame.row += 2;
    s16 result_2 = ((T *)display)->draw_text(110, 140, 780, 545, 2, (u32)&frame.value, columns, 0, 1, 0, -1);
    s8 option = 1;
    *(s8 *)&frame.part_a[2] = 1;
    do {
        ((T *)manager_manager)->fn_006a9e20(*(s8 *)&frame.part_a[2], (u32)text_buffer, 2000);
        s16 grey_colour_2 = grey_colour;
        if (choice == option) {
            grey_colour_2 = yellow_colour;
        }
        s16 result_3 = ((SearchEditSession *)&screens)->add_button(result_2, 1, *(s32 *)frame.row, 1, 0, 1, 3, grey_colour_2, text_buffer, 100, option);
        if (option == 1) {
            screens.set_page_value(2, result_3, 0);
        }
        option++;
        *(s32 *)frame.row += 1;
        *(s8 *)&frame.part_a[2] = option;
    } while (option <= 2);
    draw_menubar(4, 0);
    s16 result_4 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 555, 790, 590, 2, (u32)frame.part_a, 1, 0, 1, frame.colour, -1);
    format_text(text_buffer, g_0098a1a0);
    ((SearchEditSession *)&screens)->add_button(result_4, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 4, 0);
    format_text(text_buffer, g_0098a198);
    ((SearchEditSession *)&screens)->add_button(result_4, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 5, 0);
}
