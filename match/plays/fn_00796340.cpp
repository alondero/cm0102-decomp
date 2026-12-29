#include "game.h"
struct T {
    void draw_wrapped_text(s32, s32, s32, s32, s32, s32, s32, s32);  // fn_004aeaf0
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    void format_reminder_period(s32, s32, s32);  // fn_00795a90
};
extern "C" u8 g_00ae23bc[];
#pragma pack(1)
namespace here {
    s32 fn_005e5cd0(s32);
}
void before() {}

void draw_staff_note_page()
{
    struct Frame {
        u8 unused[4];
        char row[15];
        u8 unused_2[1];
        s16 value;
        s16 value_2;
        u8 row_data[3];
        u8 unused_3[1];
        u8 row_data_2[3];
        u8 unused_4[1];
        u8 row_data_3[7];
        u8 unused_5[1];
        s32 value_3;
        u8 unused_6[8];
        s32 value_4;
        u8 unused_7[16];
        char out[500];
        u8 unused_8[12];
    } frame;
    Person *person;
    Date *page_value;
    char *draft;
    Club *club;
    Text intro_text(0);
    s32 value_5 = current_page * 3;
    *(s32 *)frame.row = 0;
    s32 value_6 = value_5 * 256;
    *(s8 *)frame.row_data_3 = 2;
    *(s8 *)&frame.row_data_3[1] = 20;
    s32 manager = *(s32 *)((u32)page_managers + value_6);
    *(s8 *)&frame.row_data_3[2] = 2;
    *(s8 *)&frame.row_data_3[3] = 10;
    *(s8 *)&frame.row_data_3[4] = 2;
    *(s8 *)&frame.row_data_3[5] = 4;
    *(s8 *)&frame.row_data_3[6] = 3;
    *(s8 *)frame.row_data_2 = 1;
    *(s8 *)&frame.row_data_2[1] = 4;
    *(s8 *)&frame.row_data_2[2] = 1;
    *(s8 *)&frame.value = 2;
    *(s8 *)((u8 *)&frame.value + 1) = 17;
    *(s8 *)&frame.value_2 = 3;
    *(s8 *)((u8 *)&frame.value_2 + 1) = 1;
    *(s8 *)frame.row_data = 2;
    *(s8 *)&frame.row_data[1] = 5;
    *(s8 *)&frame.row_data[2] = 36;
    s32 person_index = screens.get_page_value(0);
    person = (Person *)(*(s32 *)g_00ae23bc + person_index * 110);
    frame.row[7] = screens.get_page_value(2);
    s32 reason = screens.get_page_value(3);
    frame.row[6] = screens.get_page_value(4);
    draft = (char *)screens.get_page_value(5);
    page_value = (Date *)screens.get_page_value(6);
    screens.get_page_value(7);
    s8 page_value_2 = screens.get_page_value(8);
    club = person->club;
    if (club == 0) {
        club = &clubs[BRIGHTON_AND_HOVE_ALBION];
    }
    set_person_background(person, 0, 0);
    get_club_colours(club, 1, (u32)&frame.value_4, (u32)&frame.value_3);
    format_person_name(person, frame.out, 500, 1);
    screens.draw_title_bar(frame.value_3, frame.value_4, frame.out);
    if (frame.row[6] != 0) {
        format_text(text_buffer, g_00a6a058);
    } else {
        format_text(text_buffer, g_00a6a044);
    }
    screens.draw_heading(text_buffer, 1);
    frame.row[8] = 405 / here::fn_005e5cd0(3);
    s32 line_count = *(s32 *)&frame.row[8];
    s32 text_area = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, 140, 780, 545, 7, (u32)frame.row_data_3, line_count, 0, 2, 0, -1);
    format_text(text_buffer, g_00a69fec, 100, frame.out);
    ((CompText *)&intro_text)->set_text(text_buffer);
    ((CompText *)&intro_text)->add_replacement(frame.out, 2007, (s32)person);
    s16 light_grey_colour_2 = light_grey_colour;
    *(s32 *)frame.row = 0;
    ((T *)&intro_text)->draw_wrapped_text(text_area, 110, 780, (u32)frame.row, 3, light_grey_colour_2, 0, 0);
    s32 value_7 = current_page * 3;
    *(s32 *)frame.row += 2;
    s16 result = ((T *)*(s32 *)((u32)page_displays + value_7 * 256))->draw_text(110, 140, 780, 545, 3, (u32)frame.row_data, line_count, 0, 1, 0, -1);
    format_text(text_buffer, g_00a69fe4);
    ((SearchEditSession *)&screens)->add_label(result, 1, *(s32 *)frame.row, 1, 0, 1, 3, light_grey_colour, text_buffer);
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x80018, 0, 0, 0, 0, 2, *(s32 *)frame.row, 1, 0, 0, 1, 3, pale_cyan_colour, draft, 254, 8, 0, result);
    *(s32 *)frame.row += 2;
    format_text(text_buffer, g_00a69fd0);
    ((SearchEditSession *)&screens)->add_button(text_area, 1, *(s32 *)frame.row, 1, 0, 1, 3, light_grey_colour, text_buffer, 0, 0);
    *(s32 *)frame.row += 2;
    s16 reason_area = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, 140, 780, 545, 2, (u32)&frame.value, line_count, 0, 1, 0, -1);
    s8 count = 0;
    frame.row[8] = 0;
    s32 count_2 = 0;
    do {
        ((T *)g_00b7433c)->format_reminder_period((u32)text_buffer, 2000, frame.row[8]);
        if (frame.row[7] != count) {
            ((SearchEditSession *)&screens)->add_button(reason_area, 1, *(s32 *)frame.row, 1, 0, 1, 3, light_grey_colour, text_buffer, 7, count_2);
        } else {
            ((SearchEditSession *)&screens)->add_button(reason_area, 1, *(s32 *)frame.row, 1, 0, 1, 3, yellow_colour, text_buffer, 7, count_2);
        }
        count++;
        count_2++;
        *(s32 *)frame.row += 1;
        frame.row[8] = count;
    } while (count < 3);
    if (page_value != 0 && frame.row[6] != 0 && *(u16 *)&page_value->year > 1980) {
        page_value->format_long_weekday_date(text_buffer, 1000, 255);
        if (frame.row[7] == -1 && page_value_2 != 0) {
            ((SearchEditSession *)&screens)->add_button(reason_area, 1, *(s32 *)frame.row, 1, 0, 1, 3, yellow_colour, text_buffer, 7, -1);
        } else {
            ((SearchEditSession *)&screens)->add_button(reason_area, 1, *(s32 *)frame.row, 1, 0, 1, 3, light_grey_colour, text_buffer, 7, -1);
        }
    }
    *(s32 *)frame.row += 2;
    format_text(text_buffer, g_00a69fbc);
    ((SearchEditSession *)&screens)->add_button(text_area, 1, *(s32 *)frame.row, 1, 0, 1, 3, light_grey_colour, text_buffer, 0, 0);
    s32 value_8 = *(s32 *)frame.row + 2;
    s8 count_3 = 0;
    frame.row[8] = 0;
    *(s32 *)frame.row = value_8;
    s32 count_4 = 0;
    do {
        s32 reason_2 = *(s32 *)&frame.row[8];
        g_00b7433c->format_reminder_reason(text_buffer, 2000, reason_2, 2);
        if (g_00b7433c->is_reminder_reason_allowed(manager, person, reason_2) == 0) {
            ((SearchEditSession *)&screens)->add_button(reason_area, 1, *(s32 *)frame.row, 1, 0, 1, 3, grey_colour, text_buffer, 0, 0);
        } else if (reason != count_4) {
            ((SearchEditSession *)&screens)->add_button(reason_area, 1, *(s32 *)frame.row, 1, 0, 1, 3, light_grey_colour, text_buffer, 3, count_4);
        } else {
            ((SearchEditSession *)&screens)->add_button(reason_area, 1, *(s32 *)frame.row, 1, 0, 1, 3, yellow_colour, text_buffer, 3, count_4);
        }
        count_3++;
        count_4++;
        *(s32 *)frame.row += 1;
        frame.row[8] = count_3;
    } while (count_3 < 5);
    draw_menubar(4, 0);
    s32 colour = frame.value_3;
    if (frame.row[6] != 0) {
        s16 table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 555, 790, 590, 3, (u32)frame.row_data_2, 1, 0, 1, colour, -1);
        format_text(text_buffer, g_00a69fb4);
        ((SearchEditSession *)&screens)->add_button(table, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 6, 0);
        format_text(text_buffer, g_0098a1a0);
        ((SearchEditSession *)&screens)->add_button(table, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 4, 0);
        format_text(text_buffer, g_0098a198);
        ((SearchEditSession *)&screens)->add_button(table, 2, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 5, 0);
    } else {
        s16 result_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 555, 790, 590, 2, (u32)&frame.value_2, 1, 0, 1, colour, -1);
        format_text(text_buffer, g_0098a1a0);
        ((SearchEditSession *)&screens)->add_button(result_2, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 4, 0);
        format_text(text_buffer, g_0098a198);
        ((SearchEditSession *)&screens)->add_button(result_2, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 5, 0);
    }
}
