#include "game.h"
struct T {
    s16 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
};
struct fn_004568f0_005a53c0 { u8 body[0xd4]; fn_004568f0_005a53c0(); ~fn_004568f0_005a53c0() {} };
#pragma pack(1)
namespace here {
    void fn_005ed780(s32, s32, s32, s32, s32, s32);
    void fn_00945333(s32, s32, s32, s32) throw();
}
void before() {}

void draw_history_index()
{
    struct Frame {
        s32 top;
        s32 value;
        char name[260];
        char search[276];
        u8 unused[2376];
        char text[260];
        u8 unused_2[780];
    } frame;
    s32 is_newest_page_2;
    s16 result;
    s32 value_2;
    s32 page_value;
    s32 entry_count;
    s32 i;
    char *entries;
    s32 columns;
    s32 font_height;
    s32 bottom;
    s32 rows;
    char *text_2;
    char *history_title_2;
    s32 category;
    s32 count;
    char *result_2;
    fn_004568f0_005a53c0 values[10];
    result_2 = build_file_path(g_009cedb8, empty_text);
    strcpy(frame.text, result_2);
    category = screens.get_page_value(0);
    rows = 1;
    entries = (char *)screens.get_page_value(1);
    entry_count = screens.get_page_value(2);
    show_random_background();
    format_text(text_buffer, g_009914d4, empty_text);
    screens.draw_title_bar(navy_colour, light_grey_colour, text_buffer);
    draw_menubar(4, 0);
    format_text((char *)(u32)((u8 *)&values + 4), g_009c9f64);
    *(s32 *)((u8 *)&values + 204) = 1;
    *(s32 *)((u8 *)&values + 208) = 1;
    format_text((char *)(u32)((u8 *)&values + 216), g_0098ed18);
    *(s32 *)((u8 *)&values + 416) = 1;
    *(s32 *)((u8 *)&values + 420) = 2;
    format_text((char *)(u32)((u8 *)&values + 428), g_009cedcc);
    *(s32 *)((u8 *)&values + 628) = 1;
    *(s32 *)((u8 *)&values + 632) = 3;
    format_text((char *)(u32)((u8 *)&values + 640), g_009cedc4);
    *(s32 *)((u8 *)&values + 840) = 1;
    *(s32 *)((u8 *)&values + 844) = 0;
    format_text((char *)(u32)((u8 *)&values + 852), g_00990a80);
    *(s32 *)((u8 *)&values + 1052) = 1;
    *(s32 *)((u8 *)&values + 1056) = 4;
    frame.top = 80;
    frame.value = 545;
    here::fn_005ed780((u32)(u8 *)&values, 5, category, (u32)&frame.top, (u32)&frame.value, 1);
    rows = 1;
    if (entries == 0) {
        entries = allocate_object(0xdac0);
        entry_count = 0;
        if (entries == 0) {
            REPORT_ERROR(history_source, 1235);
            return;
        }
        fn_00945b13(frame.name, 0, frame.text, g_00989ad8, g_009cedb0);
        if (find_first_matching_file(frame.name, (u32)frame.search, 0) == 0) {
            text_2 = entries + 260;
            do {
                strcpy(frame.name, (char *)(s8 *)(u32)((u8 *)(u8 (*)[276])(s32)frame.search + 16));
                count = strlen(frame.name) - 1;
                if (count >= 0) {
                    do {
                        if (*(s8 *)((u32)frame.name + count) == 46) {
                            *(s8 *)((u32)frame.name + count) = 0;
                            break;
                        }
                        count--;
                    } while (count >= 0);
                }
                if (get_history_category((u32)frame.name) == category) {
                    history_title_2 = get_history_title((u32)frame.name);
                    if (history_title_2 != 0) {
                        if (entry_count >= 100) {
                            REPORT_ERROR(history_source, 1270);
                            goto L24_l;
                        }
                        fn_009466d0(text_2 - 260, frame.name, 260);
                        text_2[-1] = 0;
                        fn_009466d0(text_2, history_title_2, 300);
                        text_2[299] = 0;
                        entry_count++;
                        text_2 += 560;
                    }
                }
            } while (find_next_matching_file((u32)frame.search) == 0);
            if (entry_count != 0) {
                here::fn_00945333((s32)entries, entry_count, 560, (u32)compare_history_titles);
            }
            rows = 1;
        }
        screens.set_page_value(rows, (s32)entries, 0);
        screens.set_page_value(2, entry_count, 0);
        close_file_search((u32)frame.search);
    }
    font_height = get_font_height(3);
    bottom = frame.value;
    columns = (bottom - frame.top - 16) / font_height;
    result = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, frame.top, 780, bottom, rows, 0, (s8)columns, 0, 2, 0, -1);
    for (i = 0; i < entry_count; i = i + 1, entries = entries + 560) {
        print_to_text(text_buffer, text_format, entries + 260);
        ((SearchEditSession *)&screens)->add_button(result, 0, i, 1, 0, 1, 3, light_grey_colour, text_buffer, 2, (s32)entries);
    }
    page_value = screens.get_page_value(3);
    value_2 = (u32)page_displays + current_page * 768;
    if (result != -1) {
        ((Area *)(result * 3057 + *(s32 *)value_2 + 4))->set_scroll_line(page_value);
    }
    screens.set_page_value(4, result, 0);
    is_newest_page_2 = screens.is_newest_page();
    add_back_next_buttons(screens.is_first_page(0) == 0, is_newest_page_2 == 0);
L24_l:;
    ;
}
