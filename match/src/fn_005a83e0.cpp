#include "game.h"
struct T {
    s32 draw_text(s32, s32, s32, s32, s32, s32, s8, s32, s32, s32, s32);  // fn_0055fba0
    void fn_005a73a0(s8, s32, s16, s32);
    s16 add_button(s32, s32, s32, s32, s16, s32, s32, s16, s32, s32, s32);  // fn_008040a0
    s16 add_label(s32, s32, s32, s32, s16, s32, s32, s16, s32);  // fn_00804100
};
extern "C" u8 g_00ae23bc[];
namespace here {
    s32 fn_005e5cd0(s16);
}
void before() {}

void draw_discipline_page()
{
    char out[500];
    s16 value;
    s16 value_2;
    char row_data[8];
    s32 colour;
    s32 value_3;
    char *colour_2;
    s32 result;
    Person *person;
    Person *person_2;
    Person *person_3;
    Club *club;
    colour_2 = 0;
    row_data[0] = 2;
    row_data[1] = 20;
    row_data[2] = 2;
    row_data[3] = 10;
    row_data[4] = 2;
    row_data[5] = 4;
    row_data[6] = 3;
    *(s8 *)&value = 3;
    *(s8 *)((u8 *)&value + 1) = 1;
    *(s8 *)&value_2 = 2;
    *(s8 *)((u8 *)&value_2 + 1) = 17;
    Text text(0);
    s32 row = 0;
    s32 person_index = screens.get_page_value(0);
    person_3 = (Person *)*(s32 *)g_00ae23bc;
    person_2 = &person_3[person_index];
    club = person_2->club;
    person = person_2;
    if (club == 0) {
        return;
    }
    {
        s8 level = screens.get_page_value(1);
        s8 page_value = screens.get_page_value(2);
        set_person_background(person, 0, 0);
        get_club_colours(club, 1, (u32)&value_3, (u32)&colour);
        format_person_name(person, out, 500, 1);
        screens.draw_title_bar(colour, value_3, out);
        format_text(text_buffer, g_009cc0e8);
        screens.draw_heading(text_buffer, 1);
        s8 columns = 405 / here::fn_005e5cd0(3);
        s32 list_id = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, 140, 780, 545, 7, (u32)row_data, columns, 0, 2, 0, -1);
        format_text(text_buffer, g_009cc08c, 100, out);
        ((CompText *)&text)->set_text(text_buffer);
        ((CompText *)&text)->add_replacement(out, 2007, (s32)person);
        row = 0;
        ((CompText *)&text)->draw_wrapped_text(list_id, 110, 780, (u32)&row, 3, light_grey_colour, 0, 0);
        s32 rows = 2;
        row += 2;
        format_text(text_buffer, g_009cc074);
        ((T *)&screens)->add_button(list_id, 1, row, 1, 0, 1, 3, light_grey_colour, (u32)text_buffer, 0, 0);
        if (level <= 1) {
            result = ((T *)&screens)->add_label(list_id, 2, row, 48, navy_colour, 12, 3, grey_colour, (u32)g_0098ba0c);
        } else {
            result = ((T *)&screens)->add_button(list_id, 2, row, 48, navy_colour, 12, 3, light_grey_colour, (u32)g_0098ba0c, 2, 0);
        }
        screens.set_page_value(2, result, 0);
        if (level == 1) {
            format_text(text_buffer, g_009cc060);
        } else {
            if (get_current_language() == 10) {
                if (level == 2) {
                    strcpy(text_buffer, g_009cc050);
                    colour_2 = 0;
                    rows = 2;
                } else {
                    print_to_text(text_buffer, g_009cc03c, level - 1);
                }
            } else {
                format_text(text_buffer, g_009cc01c, level - 1);
            }
        }
        ((T *)&screens)->add_label(list_id, 3, row, 1, black_colour, 12, 3, light_grey_colour, (u32)text_buffer);
        if (level >= 3) {
            ((T *)&screens)->add_label(list_id, 4, row, 48, navy_colour, 12, 3, grey_colour, (u32)g_009afe7c);
        } else {
            ((T *)&screens)->add_button(list_id, 4, row, 48, navy_colour, 12, 3, light_grey_colour, (u32)g_009afe7c, 1, (s32)colour_2);
        }
        row += rows;
        format_text(text_buffer, g_009cbffc);
        ((T *)&screens)->add_button(list_id, 1, row, 1, (s32)colour_2, 1, 3, light_grey_colour, (u32)text_buffer, (s32)colour_2, (s32)colour_2);
        row += rows;
        s32 list_b = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, 140, 780, 545, rows, (u32)&value_2, columns, (s32)colour_2, 1, (s32)colour_2, -1);
        s8 row_index = 0;
        columns = 0;
        s32 kind_index = 0;
        do {
            ((T *)g_00ae2a3c)->fn_005a73a0(columns, (u32)text_buffer, 2000, (s32)colour_2);
            if (page_value != row_index) {
                ((T *)&screens)->add_button(list_b, 1, row, 1, (s32)colour_2, 1, 3, grey_colour, (u32)text_buffer, 3, kind_index);
            } else {
                ((T *)&screens)->add_button(list_b, 1, row, 1, (s32)colour_2, 1, 3, yellow_colour, (u32)text_buffer, 3, kind_index);
            }
            row++;
            row_index++;
            kind_index++;
            columns = row_index;
        } while (row_index <= 4);
        draw_menubar(4, colour_2);
        s32 button_list = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 555, 790, 590, 2, (u32)&value, 1, (s32)colour_2, 1, colour, -1);
        format_text(text_buffer, g_0098a1a0);
        ((T *)&screens)->add_button(button_list, (s32)colour_2, (s32)colour_2, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 4, (s32)colour_2);
        format_text(text_buffer, g_0098a198);
        ((T *)&screens)->add_button(button_list, 1, (s32)colour_2, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 5, (s32)colour_2);
    }
}
