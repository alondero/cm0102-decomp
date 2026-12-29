#include "game.h"
struct T {
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, u16, u16, s32, u16, u16, s32, s32, s32, s32, s32);  // fn_0055f990
    s32 draw_text(s32, s32, s32, s32, u8, s32, u8, s32, s32, u16, s32);  // fn_0055fba0
    void draw_label(s32, s32, s32, s32, s32, u16, s32, s32, u16, s32, s32);  // fn_00803fd0
    void add_button(s32, s32, s32, s32, u16, s32, s32, u16, s32, s32, s32);  // fn_008040a0
    void add_label(s32, s32, s32, s32, u16, s32, s32, u16, s32);  // fn_00804100
};
extern "C" u8 g_00adadfc[];
struct fn_00804f00 { u8 body[0x3c]; fn_00804f00(); };
namespace here {
    s32 fn_005e5cd0(s16);
}

void draw_non_player_search_results(s32 top, s32 bottom)
{
    Person **person;
    u8 row_data[3];
    SearchEng *search_engine;
    Competition *division;
    Person *person_2;
    s32 has_more;
    char *search_text;
    char out[2000];
    *(s8 *)&row_data = 3;
    *(s8 *)((u8 *)&row_data + 1) = 2;
    *(s8 *)((u8 *)&row_data + 2) = 2;
    search_text = (char *)screens.get_page_value(13);
    search_engine = (SearchEng *)screens.get_page_value(14);
    screens.get_page_value(25);
    screens.set_page_value(25, 0, 0);
    if (search_engine == 0) {
        search_engine = (SearchEng *)(u32)(new fn_00804f00());
        screens.set_page_value(14, (s32)search_engine, 0);
        screens.set_page_value(15, 1, 0);
    }
    s32 start_index = screens.get_page_value(16);
    s32 label_id = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top, 360, top + 20, 2, 0, 1, 0, 1, 0, -1);
    format_text(text_buffer, g_009ca0f0);
    ((T *)&screens)->add_label(label_id, 0, 0, 2, 0, 12, 1, light_grey_colour, (u32)text_buffer);
    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2380018, 0, 0, 0, 0, 1, 0, 2, 0, 0, 12, 1, pale_cyan_colour, (s32)search_text, 25, 8, 0, label_id);
    if (screens.get_page_value(15) != 0) {
        search_engine->find_matching_people(search_text, 1);
        screens.set_page_value(15, 0, 0);
    }
    s32 result_count = search_engine->result_count;
    if (result_count > 100) {
        add_page_buttons(780, top, start_index / 16 + 1, (result_count % 16 != 0) + result_count / 16, 2, 3, 4, 5);
        has_more = 1;
    } else {
        has_more = 0;
    }
    s32 text_top = top + 25;
    switch (strlen(search_text) + 1) {
    default:
        format_text(text_buffer, g_009ca174, search_text);
        ((T *)&screens)->draw_label(110, text_top, 780, text_top + 35, 2, 0, 12, 3, yellow_colour, (u32)text_buffer, 0);
        break;
    case 1:
        format_text(text_buffer, g_009ca164);
        ((T *)&screens)->draw_label(110, text_top, 780, text_top + 35, 2, 0, 12, 3, yellow_colour, (u32)text_buffer, 0);
        break;
    }
    s32 list_top = text_top + 40;
    u8 lines;
    lines = (bottom - list_top - 16) / here::fn_005e5cd0(3);
    s32 list = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, list_top, 780, bottom, 3, (u32)(u8 *)&row_data, lines, 0, 2, 0, -1);
    s32 row = 0;
    person = (Person **)(s32)((s32 *)search_engine->results + start_index);
    person_2 = *person;
    if (start_index < search_engine->result_count) {
        do {
            if (has_more != 0 && row >= 16) {
                break;
            }
            s32 club = (s32)person_2->national_job_nation;
            if (club == 0 || person_2->national_job != 5 || person_2->club_job == 5) {
                club = (s32)person_2->club;
            }
            if (club != 0 && is_managed_by_human((Club *)club, 0, 1, 0, 0) != 0) {
                {
                    format_person_name(person_2, out, 2000, 3);
                    print_to_text(text_buffer, text_format, out);
                }
                s16 yellow_colour_2 = yellow_colour;
                ((T *)&screens)->add_button(list, 0, row, 1, 0, 1, 3, yellow_colour_2, (u32)text_buffer, 2007, (s32)person_2);
            } else {
                {
                    format_person_name(person_2, out, 2000, 3);
                    print_to_text(text_buffer, text_format, out);
                }
                s16 light_grey_colour_2 = light_grey_colour;
                ((T *)&screens)->add_button(list, 0, row, 1, 0, 1, 3, light_grey_colour_2, (u32)text_buffer, 2007, (s32)person_2);
            }
            if (club != 0) {
                ((T *)&screens)->add_button(list, 1, row, 1, 0, 1, 2, yellow_colour, club + 56, 2005, club);
                division = (Competition *)*(s32 *)(club + 87);
                if (division != 0) {
                    if (((s32 *)*(s32 *)g_00adadfc)[*(s32 *)division] != 0) {
                        ((T *)&screens)->add_button(list, 2, row, 1, 0, 1, 2, orange_colour, (s32)division->short_name, 2000, (s32)division);
                    } else {
                        s16 orange_colour_2 = orange_colour;
                        ((T *)&screens)->add_label(list, 2, row, 1, 0, 1, 2, orange_colour_2, (s32)division->short_name);
                    }
                } else {
                    format_text(text_buffer, g_009ca0fc);
                    s16 orange_colour_3 = orange_colour;
                    ((T *)&screens)->add_label(list, 2, row, 1, 0, 1, 2, orange_colour_3, (u32)text_buffer);
                }
            } else {
                format_text(text_buffer, g_009ca15c);
                ((T *)&screens)->add_label(list, 1, row, 1, 0, 1, 2, yellow_colour, (u32)text_buffer);
                format_text(text_buffer, g_009ca150);
                s16 orange_colour_4 = orange_colour;
                ((T *)&screens)->add_label(list, 2, row, 1, 0, 1, 2, orange_colour_4, (u32)text_buffer);
            }
            person++;
            row++;
            person_2 = *person;
        } while (row + start_index < search_engine->result_count);
    }
    s32 scroll_value = screens.get_page_value(17);
    if ((s16)list != -1) {
        ((Area *)(*(s32 *)((u32)page_displays + current_page * 768) + (s16)list * 3057 + 4))->set_scroll_line(scroll_value);
    }
    screens.set_page_value(18, (s16)list, 0);
}
