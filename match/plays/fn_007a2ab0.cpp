#include "game.h"
struct T {
    void draw_wrapped_text(s32, s32, s32, s32, s32, s32, s32, s32);  // fn_004aeaf0
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
};
extern "C" u8 g_00ae23bc[];
#pragma pack(1)
namespace here {
    void fn_005ed070(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, ...);
}
void before() {}

void draw_physio_request_page()
{
    struct Frame {
        char row[10];
        s16 part_a;
        u8 part_c[3];
        u8 unused[1];
        u8 row_data[7];
        u8 unused_2[1];
        s32 colour;
        u8 unused_3[12];
        s32 value;
        s32 values[6];
        char out[500];
        char out_2[500];
        u8 unused_4[12];
    } frame;
    char *row_2;
    Person *physio;
    Person **entry;
    Person *chosen_physio;
    Display *display;
    Person *player;
    Club *club;
    s32 value_2;
    s32 *physios;
    row_2 = 0;
    s8 physio_count = 0;
    *(s8 *)frame.row_data = 2;
    *(s8 *)&frame.row_data[1] = 20;
    *(s8 *)&frame.row_data[2] = 2;
    *(s8 *)&frame.row_data[3] = 10;
    *(s8 *)&frame.row_data[4] = 2;
    *(s8 *)&frame.row_data[5] = 4;
    *(s8 *)&frame.row_data[6] = 3;
    *(s8 *)&frame.part_a = 3;
    *(s8 *)((u8 *)&frame.part_a + 1) = 1;
    *(s8 *)frame.part_c = 2;
    *(s8 *)&frame.part_c[1] = 17;
    *(s8 *)&frame.part_c[2] = 10;
    Text intro_text(0);
    *(s32 *)frame.row = 0;
    s32 page_value = screens.get_page_value(0);
    player = (Person *)(*(s32 *)g_00ae23bc + page_value * 110);
    s32 page_value_2 = screens.get_page_value(1);
    club = player->club;
    chosen_physio = (Person *)(*(s32 *)g_00ae23bc + page_value_2 * 110);
    if (club != 0) {
        physios = (s32 *)club->physios;
        *(s32 *)&frame.row[4] = 3;
        do {
            s32 value_3 = *physios;
            if (value_3 != 0 && *(s32 *)(value_3 + 105) != 0) {
                frame.values[physio_count++] = value_3;
            }
            physios++;
            value_2 = *(s32 *)&frame.row[4] -= 1;
        } while (value_2 != 0);
        set_person_background(player, 0, 0);
        get_club_colours(club, 1, (u32)&frame.value, (u32)&frame.colour);
        format_person_name(player, frame.out, 500, 1);
        screens.draw_title_bar(frame.colour, frame.value, frame.out);
        format_text(text_buffer, g_00a6b2cc);
        screens.draw_heading(text_buffer, 1);
        s32 font_height = get_font_height(3);
        *(s32 *)frame.row = 0;
        frame.row[4] = 405 / font_height;
        if (physio_count == 1) {
            format_person_name(chosen_physio, frame.out_2, 150, 1);
            format_person_name(player, frame.out, 150, 1);
            format_text(text_buffer, g_00a6b264, frame.out_2, frame.out);
            here::fn_005ed070(110, 140, 780, 545, 2, 0, frame.row[4], 3, light_grey_colour, (u32)text_buffer, 0);
        } else {
            s32 columns = *(s32 *)&frame.row[4];
            s32 result = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, 140, 780, 545, 7, (u32)frame.row_data, columns, 0, 2, 0, -1);
            format_text(text_buffer, g_00a6b20c, frame.out);
            ((CompText *)&intro_text)->set_text(text_buffer);
            ((CompText *)&intro_text)->add_replacement(frame.out, 2007, (s32)player);
            ((T *)&intro_text)->draw_wrapped_text(result, 110, 780, (u32)frame.row, 3, light_grey_colour, 0, 0);
            display = (Display *)*(s32 *)((u32)page_displays + current_page * 768);
            *(s32 *)frame.row += 2;
            s16 list_area = ((T *)display)->draw_text(110, 140, 780, 545, 3, (u32)frame.part_c, columns, 0, 1, 0, -1);
            s32 count = physio_count;
            if (count > 0) {
                entry = (Person **)frame.values;
                do {
                    physio = *entry;
                    format_person_name(physio, frame.out, 150, 1);
                    if (chosen_physio != physio) {
                        ((SearchEditSession *)&screens)->add_button(list_area, 1, *(s32 *)frame.row, 1, 0, 1, 3, grey_colour, frame.out, 1, *(s32 *)physio);
                    } else {
                        ((SearchEditSession *)&screens)->add_button(list_area, 1, *(s32 *)frame.row, 1, 0, 1, 3, yellow_colour, frame.out, 1, *(s32 *)physio);
                    }
                    entry++;
                    count--;
                    *(s32 *)frame.row += 1;
                } while (count != 0);
            }
            row_2 = 0;
        }
        draw_menubar(4, row_2);
        s16 button_area = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 555, 790, 590, 2, (u32)&frame.part_a, 1, (s32)row_2, 1, frame.colour, -1);
        format_text(text_buffer, g_0098a1a0);
        ((SearchEditSession *)&screens)->add_button(button_area, (s32)row_2, (s32)row_2, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 2, (s32)row_2);
        format_text(text_buffer, g_0098a198);
        ((SearchEditSession *)&screens)->add_button(button_area, 1, (s32)row_2, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 3, (s32)row_2);
    }
}
