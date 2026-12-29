#include "game.h"
struct T {
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    void draw_button(s32, s32, s32, s32, s32, s16, s32, s32, s16, s32, s32, s32);  // fn_00804030
    void add_button(s32, s32, s32, s32, s16, s32, s32, s16, s32, s32, s32);  // fn_008040a0
    void add_label(s32, s32, s32, s32, s16, s32, s32, s16, s32);  // fn_00804100
};
extern "C" u8 g_00ae23bc[];
namespace here {
    s32 fn_0053ad00(u8, s32, s32, s32);
}

void draw_coach_report_page()
{
    char out[1000];
    s32 value;
    s16 value_2;
    u8 row_data[12];
    s32 colour;
    s32 value_3;
    Person *person[6];
    Person *coach;
    Club *club;
    Club *club_2;
    Person *assistant_manager;
    Person *person_2;
    Person **coaches;
    s8 value_4 = 0;
    *(s8 *)&row_data[4] = 2;
    *(s8 *)&row_data[5] = 20;
    *(s8 *)&row_data[6] = 2;
    *(s8 *)&row_data[7] = 10;
    *(s8 *)&row_data[8] = 2;
    *(s8 *)&row_data[9] = 4;
    *(s8 *)&row_data[10] = 3;
    *(s8 *)&value_2 = 3;
    *(s8 *)((u8 *)&value_2 + 1) = 1;
    *(s8 *)row_data = 2;
    *(s8 *)(row_data + 1) = 17;
    *(s8 *)(row_data + 2) = 10;
    Text text(0);
    s32 row = 0;
    s32 bit = *(s32 *)g_00ae23bc + screens.get_page_value(0) * 110;
    s32 selected_mask = screens.get_page_value(1);
    s32 club_index = screens.get_page_value(2);
    assistant_manager = (Person *)((s32)clubs + club_index);
    club_2 = (Club *)(club_index * 580 + (s32)assistant_manager);
    assistant_manager = club_2->assistant_manager;
    club = club_2;
    if (assistant_manager != 0) {
        value_4 = 0;
        if (assistant_manager->non_player != 0) {
            value_4 = 0;
            if (bit != (s32)assistant_manager) {
                person[0] = assistant_manager;
                value_4 = 1;
            }
        }
    }
    s8 coach_count = value_4;
    coaches = club->coaches;
    for (s32 left = 5; left != 0; left--) {
        person_2 = *coaches;
        if (person_2 != 0 && person_2->non_player != 0 && bit != (s32)person_2) {
            person[coach_count++] = person_2;
        }
        coaches++;
    }
    set_section_background(6, 0);
    get_club_colours(club, 1, (u32)&value_3, (u32)&colour);
    format_person_name((Person *)bit, out, 500, 1);
    screens.draw_title_bar(colour, value_3, out);
    format_text(text_buffer, g_0099b4d4);
    screens.draw_heading(text_buffer, 1);
    format_text(text_buffer, g_0099b4c8);
    ((T *)&screens)->draw_button(675, 130, 780, 150, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 4, 0);
    s32 font_height = get_font_height(3);
    row = 0;
    *(s8 *)&value = 390 / font_height;
    if (coach_count == 1) {
        format_person_name(person[0], &out[500], 150, 1);
        format_person_name((Person *)bit, out, 150, 1);
        format_text(text_buffer, g_0099b460, &out[500], out);
        draw_formatted_cell(110, 140, 780, 545, 2, 0, *(s8 *)&value, 3, light_grey_colour, text_buffer, 0);
    } else {
        s32 columns = value;
        s32 result = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, 155, 780, 545, 7, (u32)&row_data[4], columns, 0, 2, 0, -1);
        format_text(text_buffer, g_0099b408, out);
        ((CompText *)&text)->set_text(text_buffer);
        ((CompText *)&text)->add_replacement(out, 2007, bit);
        ((CompText *)&text)->draw_wrapped_text(result, 110, 780, (u32)&row, 3, light_grey_colour, 0, 0);
        row += 2;
        s32 table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, 155, 780, 545, 3, (u32)row_data, columns, 0, 1, 0, -1);
        bit = 1;
        for (s32 index = 0; index < coach_count; index++) {
                coach = (Person *)((s32 *)person)[index];
                format_person_name(coach, out, 150, 1);
                if (selected_mask & bit) {
                    ((T *)&screens)->add_button(table, 1, row, 1, 0, 1, 3, yellow_colour, (u32)out, 1, bit);
                    ((T *)&screens)->add_button(table, 2, row, 1, 0, 1, 3, yellow_colour, here::fn_0053ad00(coach->club_job, 0, 1, 0), 1, bit);
                } else {
                    ((T *)&screens)->add_button(table, 1, row, 1, 0, 1, 3, grey_colour, (u32)out, 1, bit);
                    ((T *)&screens)->add_button(table, 2, row, 1, 0, 1, 3, grey_colour, here::fn_0053ad00(coach->club_job, 0, 1, 0), 1, bit);
                }
                row++;
                bit <<= 1;
        }
    }
    draw_menubar(4, 0);
    s32 table_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 555, 790, 590, 2, (u32)&value_2, 1, 0, 1, colour, -1);
    format_text(text_buffer, g_0098a1a0);
    ((T *)&screens)->add_button(table_2, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 2, 0);
    format_text(text_buffer, g_0098a198);
    if (selected_mask != 0) {
        ((T *)&screens)->add_button(table_2, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 3, 0);
    } else {
        ((T *)&screens)->add_label(table_2, 1, 0, 48, grey_colour, 44, 3, light_grey_colour, (u32)text_buffer);
    }
}
