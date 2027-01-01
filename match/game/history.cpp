// history.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_005f1090 exact
s16 import_hall_of_fame_file(char *path)
{
    HallOfFame *hall_of_fame_2;
    hall_of_fame_2 = hall_of_fame;
    if (hall_of_fame_2 != 0 && hall_of_fame_2->import_hall_of_fame(path, 1) != 0) {
        return 1;
    }
    return 2;
}

// fn_005f10c0 exact
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

s32 sort_fame_categories(s32 short_names)
{
    s8 *count;
    s8 count_2 = 0;
    count = (s8 *)sorted_fame_categories;
    do {
        *count = count_2;
        count_2++;
        count++;
    } while (count_2 < 28);
    fame_name_style = short_names;
    here::fn_00945333((u32)sorted_fame_categories, 28, 1, (u32)compare_fame_categories);
    return (u32)sorted_fame_categories;
}

// fn_005f1100 exact
s32 compare_fame_categories(s32 left, s32 right)
{
    char out[200];
    char out_2[200];
    if (left == 0) {
        return 1;
    }
    if (right == 0) {
        return -1;
    }
    s8 first = *(s8 *)left;
    s8 second = *(s8 *)right;
    if (first == 0) {
        if (second != 0) {
            return -1;
        }
    } else {
        if (second == 0) {
            return 1;
        }
    }
    get_fame_category_name(first, out_2, 200, fame_name_style);
    get_fame_category_name(second, out, 200, fame_name_style);
    return compare_text_folded(out_2, out, 1, 0);
}

// fn_005f11c0 exact
void open_history_page(char *name)
{
    u32 result = screens.open_page((u32)draw_history_page, (char *)(u32)respond_history_input, 1u, (char *)(u32)close_history_page, (char *)0u);
    if (result == 0) {
        return;
    }
    screens.set_page_value(0u, 0xffffffffu, 0u);
    screens.set_page_value(1u, 0u, 0u);
    screens.set_page_value(2u, 0u, 0u);
    screens.set_page_value(3u, 0u, 0u);
    screens.set_page_value(4u, 0u, 0u);
    screens.set_page_value(5u, 0u, 0u);
    screens.set_page_value(6u, 0u, 0u);
    screens.set_page_value(7u, 0u, 0u);
    screens.set_page_value(8u, 0xffffffffu, 0u);
    screens.set_page_value(9u, 0xffffffffu, 0u);
    screens.set_page_value(0xau, 0xffffffffu, 0u);
    screens.set_page_value(0xbu, 0xffffffffu, 0u);
    screens.set_page_value(0xcu, (s32)name, 1u);
    screens.set_page_value(0xdu, 0xffffffffu, 0u);
    screens.set_page_value(0xeu, 0x91u, 0u);
    screens.set_page_value(0xfu, 0x4bu, 0u);
    screens.set_page_value(0x10u, 0x2e9u, 0u);
    screens.set_page_value(0x11u, 0x20fu, 0u);
    screens.set_page_value(0x12u, 0x115u, 0u);
    screens.set_page_value(0x13u, (u32)history_folder, 0u);
    screens.set_page_value(0x14u, 0x101u, 0u);
    screens.set_page_value(0x15u, 0x14fu, 0u);
}

// fn_005f1360 plays
struct T {
    s16 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    s32 get_page_value(s32);  // fn_007ff010
};

void draw_history_page()
{
    u8 whole_frame[512];
    s32 page_value;
    s32 right;
    s32 page_value_2;
    s32 left;
    s32 page_value_3;
    s32 *pointer;
    s32 page_entry;
    s32 page_value_4;
    s32 page_value_5;
    s32 i;
    s16 result;
    s32 count;
    s8 current_char;
    s32 count_2;
    s32 char_index;
    char *text;
    s8 char_here;
    s16 result_2;
    s32 max_width;
    s32 page_value_6;
    s16 result_3;
    s32 top;
    s32 text_left;
    s16 colour;
    s32 bottom;
    s32 j;
    s16 area;
    s32 entry_cursor;
    s16 pixel_colour;
    s32 label_left;
    char *text_2;
    s16 light_grey_colour_2;
    s16 black_colour_2;
    s32 style;
    s32 page_value_7;
    char *page_value_8;
    s32 item_index;
    s32 page_value_9;
    s32 value_8;
    s32 item_index_2;
    char *file_part;
    s16 yellow_colour_2;
    s32 bottom_2;
    Block50 *page_value_10;
    s32 page_value_11;
    s32 page_value_12;
    page_value_3 = ((T *)&screens)->get_page_value(14);
    top = ((T *)&screens)->get_page_value(15);
    page_value_2 = ((T *)&screens)->get_page_value(16);
    page_value = ((T *)&screens)->get_page_value(17);
    page_value_6 = ((T *)&screens)->get_page_value(18);
    page_value_10 = (Block50 *)((T *)&screens)->get_page_value(12);
    page_value_12 = ((T *)&screens)->get_page_value(13);
    max_width = page_value_2 - page_value_6 - page_value_3 - 52;
    set_background(0);
    if ((((T *)&screens)->get_page_value(0) < 0 || ((T *)&screens)->get_page_value(0) >= page_value_12) && (((T *)&screens)->get_page_value(0) != -1 || page_value_12 != -1)) {
        REPORT_ERROR(history_source, 180);
    } else {
        page_value_11 = ((T *)&screens)->get_page_value(1);
        if (page_value_11 == 0) {
            if (((T *)&screens)->get_page_value(page_value_11) == -1) {
                print_to_text(history_file_name, history_file_format, ((T *)&screens)->get_page_value(12));
                if (load_history_file(history_file_name, 0) != 0) {
                } else {
                    return;
                }
            } else if (load_history_file((char *)((s32 *)page_value_10)[((T *)&screens)->get_page_value(0)], 0) == 0) {
                return;
            }
        }
        ((T *)page_displays[current_page].display)->draw_text(0, 0, 799, 599, 1, 0, 1, 0, 2, black_colour, -1);
        colour = make_pixel_colour(0, 48, 112, 0);
        ((T *)page_displays[current_page].display)->draw_text(page_value_3, top, page_value_2, page_value, 1, 0, 1, 0, 48, colour, -1);
        left = page_value_3 + 10;
        right = page_value_2 - 10;
        top += 10;
        screens.draw_label(left, top, right, top + 45, 48, black_colour, 12, 4, light_grey_colour, (char *)((T *)&screens)->get_page_value(1), 1);
        top += 55;
        page_value_4 = ((T *)&screens)->get_page_value(6);
        page_value_5 = ((T *)&screens)->get_page_value(2);
        page_value_9 = ((T *)&screens)->get_page_value(4);
        page_entry = page_value_4 * 108 + page_value_5;
        pointer = (s32 *)page_entry;
        item_index = *(s32 *)(*(s32 *)page_entry + 4);
        screens.set_page_value(8, item_index, 0);
        yellow_colour_2 = yellow_colour;
        bottom_2 = ((T *)&screens)->get_page_value(21) + top + 2;
        screens.draw_label(left, top, ((T *)&screens)->get_page_value(20) + page_value_3 + 12, bottom_2, 97, colour, 1, 2, yellow_colour_2, empty_text, 1);
        value_8 = -1;
        item_index_2 = item_index;
        if ((item_index <= -1 || does_file_exist(build_file_path((char *)((T *)&screens)->get_page_value(19), file_part = (char *)(page_value_9 + item_index * 260))) != 0) && item_index_2 != value_8) {
            page_value_8 = (char *)(page_value_9 + item_index * 260);
        } else {
            page_value_8 = (char *)((T *)&screens)->get_page_value(7);
        }
        text_2 = build_file_path((char *)((T *)&screens)->get_page_value(19), page_value_8);
        light_grey_colour_2 = light_grey_colour;
        black_colour_2 = black_colour;
        style = ((T *)&screens)->get_page_value(21) + top + 2;
        page_value_7 = ((T *)&screens)->get_page_value(20);
        result_3 = ((Display *)page_displays[current_page].display)->draw_text_box(1024, page_value_3 + 12, top + 2, page_value_7 + page_value_3 + 12, style, 0, 0, 1, black_colour_2, black_colour_2, 12, 2, light_grey_colour_2, text_2, 1, 0, 0, -1);
        if (((T *)&screens)->get_page_value(3) > 1) {
            label_left = page_value_6 + page_value_3;
            screens.draw_label(label_left, top, right, top + 34, 50, colour, 12, 3, yellow_colour, (char *)(pointer + 2), 1);
            pixel_colour = make_pixel_colour(0, -128, -1, 0);
            area = ((T *)page_displays[current_page].display)->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 0x200030, pixel_colour, screens.draw_button(label_left + 5, top + 5, label_left + 20, top + 25, 32, black_colour, 12, 2, yellow_colour, empty_text, 0, 0));
            entry_cursor = page_value_5;
            for (j = 0; j < ((T *)&screens)->get_page_value(3); j++) {
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 144, pixel_colour, yellow_colour, 1, 1, black_colour, (char *)(entry_cursor + 8), 0, 2, j, area);
                entry_cursor += 108;
            }
            top += 44;
        }
        bottom = page_value - 50;
        text_left = page_value_3 + page_value_6;
        ((T *)page_displays[current_page].display)->draw_text(text_left, top, right, bottom, 1, 0, 15, 0, 8, colour, -1);
        ((T *)page_displays[current_page].display)->draw_text(text_left, top, right, bottom, 1, 0, 15, 0, 98, colour, -1);
        result = ((T *)page_displays[current_page].display)->draw_text(text_left + 10, top + 10, right, page_value - 60, 1, 0, 15, 0, 1, grey_colour, -1);
        screens.set_page_value(9, result, 0);
        screens.set_page_value(10, result_3, 0);
        count = 0;
        for (i = 0; i < pointer[1]; i++) {
            count_2 = 0;
            text = (char *)*(s32 *)(*pointer + i * 8);
            current_char = *text;
            if (current_char != 0) {
                do {
                    do {
                        *(s8 *)(count_2 + (s32)text) = current_char;
                        current_char = *(s8 *)(count_2 + (s32)text + 1);
                        count_2++;
                        *(s8 *)(count_2 + (s32)text) = 0;
                    } while (get_text_width(2, text) < max_width && current_char != 0);
                    *(s8 *)(count_2 + (s32)text) = current_char;
                    if (current_char != 32) {
                        do {
                            if (current_char == 0) {
                                break;
                            }
                            current_char = *(s8 *)(count_2 + (s32)text - 1);
                            count_2--;
                        } while (current_char != 32);
                    }
                    char_here = *(s8 *)(count_2 + (s32)text);
                    *(s8 *)(count_2 + (s32)text) = 0;
                    result_2 = ((Display *)page_displays[current_page].display)->draw_text_box(1, 0, 0, 0, 0, 0, count++, 1, black_colour, 0, 1, 2, light_grey_colour, text, 0, 0, *(s32 *)(*pointer + i * 8 + 4), result);
                    if (((T *)&screens)->get_page_value(11) == -1) {
                        screens.set_page_value(11, result_2, 0);
                    }
                    *(s8 *)(count_2 + (s32)text) = char_here;
                    if (char_here == 32) {
                        while (1) {
                            char_index = count_2 + 1;
                            if (*(s8 *)(count_2 + (s32)text + 1) != 32) {
                                break;
                            }
                            count_2 = char_index;
                        }
                        count_2 = char_index;
                    }
                    current_char = *(s8 *)((s32)text + count_2);
                    text = (char *)((s32)text + count_2);
                    count_2 = 0;
                } while (current_char != 0);
            }
            ((Display *)page_displays[current_page].display)->draw_text_box(1, 0, 0, 0, 0, 0, count++, 1, black_colour, 0, 1, 2, light_grey_colour, empty_text, 0, 0, *(s32 *)(*pointer + i * 8 + 4), result);
        }
        format_text(history_file_name, ok_label);
        screens.draw_button(left, page_value - 40, right, page_value - 10, 48, grey_colour, 12, 4, light_grey_colour, history_file_name, 1, 0);
        return;
    }
}

// fn_005f1ba0 exact
struct T {
    void send_control_text(u16, s32);  // fn_00801c70
};

s32 respond_history_input(s16 widget)
{
    char *result;
    char *page_value;
    if (screens.get_page_value(1) != 0) {
        s16 selected_row = screens.get_selected_row(screens.get_page_value(9));
        selected_row = screens.get_page_value(11) + selected_row + 7;
        s32 page_value_2 = row_second((u32)&screens, selected_row);
        if (page_value_2 != screens.get_page_value(8)) {
            s32 selected_item = row_second((u32)&screens, selected_row);
            screens.set_page_value(8, selected_item, 0);
            s32 page_value_3 = screens.get_page_value(4);
            if (screens.get_page_value(8) == -1) {
                page_value = (char *)screens.get_page_value(7);
            } else {
                s32 page_value_4 = screens.get_page_value(8);
                page_value = (char *)(page_value_3 + page_value_4 * 260);
            }
            result = build_file_path((char *)screens.get_page_value(19), page_value);
            ((T *)&screens)->send_control_text((s16)screens.get_page_value(10), (s32)result);
            screens.send_refresh_packet(0, 0);
        }
        if (widget == -1) {
            return 0;
        }
        s32 row_record = page_displays[current_page].display + widget * 396;
        s32 row_kind = *(s32 *)(row_record + 0xba966);
        switch ((s16)row_kind != 0 ? (s16)row_kind : fallback_widget_id) {
        default:
            return 0;
        case 2:
            screens.set_page_value(6, *(s32 *)(row_record + 0xba9a6), 0);
            return -11;
        case 1:
            break;
        }
    }
    return -9;
}

// fn_005f1d60 exact
struct It { s32 p; s32 x; };
struct G { It *items; s32 n; u8 r[100]; };

void close_history_page()
{
    screens.set_page_value(1, 0, 0);
    if (screens.get_page_value(4) != 0) {
        free_memory(screens.get_page_value(4));
        screens.set_page_value(4, 0, 0);
    }
    screens.set_page_value(7, 0, 0);
    s32 page_value = screens.get_page_value(2);
    s32 page_value_2 = screens.get_page_value(3);
    if (page_value != 0) {
        G *g = (G *)page_value;
        for (s32 i = 0; i < page_value_2; i++) {
            if (g[i].items != 0) {
                for (s32 j = 0; j < g[i].n; j++) {
                    if (g[i].items[j].p != 0) {
                        free_memory(g[i].items[j].p);
                    }
                }
                free_memory((s32)g[i].items);
            }
        }
        free_memory(page_value);
        screens.set_page_value(2, 0, 0);
        screens.set_page_value(3, 0, 0);
    }
}

// fn_005f1e50 plays alone
#include "game.h"
#pragma pack(1)
namespace here {
    s32 fn_009469e0(s32) throw();
}

u32 load_history_file(char *name, s32 keep_first_section)
{
    struct Frame {
        char text[32];
        u8 unused[512];
    } frame;
    s32 kind;
    s32 section_index;
    s32 value;
    s32 picture_index;
    s32 picture_count;
    s32 pictures;
    s32 sections;
    char *file;
    s32 current_history_file_2;
    s32 *pointer;
    s32 *section_entry;
    s32 current_history_file_3;
    s32 value_4;
    s32 char_index;
    s32 value_6;
    s32 line_block;
    s32 picture_index_2;
    s32 grown_block;
    s32 current_history_file_4;
    s32 current_history_file_5;
    s32 current_history_file_6;
    s8 *count;
    s32 count_2;
    s32 *section;
    s32 count_3;
    s32 next_char;
    s32 current_history_file_7;
    section_index = -1;
    kind = 0;
    if (screens.get_page_value(7) == 0) {
        screens.set_page_value(7, (u32)load_history_file_text_1, 0);
    }
    file = open_file(build_file_path((char *)screens.get_page_value(19), name), text_read_mode);
    if (file == 0) {
        REPORT_ERROR(history_source, 510);
        return 0;
    }
    value = -1;
    picture_index_2 = -1;
    if ((s8)(file[12] & 16) == 0) {
        picture_index = 0;
        pictures = 0;
        sections = 0;
        do {
            current_history_file_5 = current_history_file;
            if (current_history_file_5 != -1) {
                current_history_file = -1;
            } else {
                current_history_file_5 = here::fn_009469e0((s32)file);
            }
            if (current_history_file_5 != -1) {
                if (current_history_file_5 == 123) {
                    fn_009470b8(file, string_format, frame.text);
                    if (string_length_checked(frame.text, load_history_file_text_2) == 0) {
                        current_history_file_7 = current_history_file;
                        do {
                            if (current_history_file_7 != -1) {
                                current_history_file = -1;
                                next_char = current_history_file_7;
                                current_history_file_7 = -1;
                            } else {
                                next_char = here::fn_009469e0((s32)file);
                                current_history_file_7 = current_history_file;
                            }
                        } while (next_char == 32);
                        history_file_name[0] = 0;
                        if (next_char != 125) {
                            count_3 = 0;
                            do {
                                if (next_char == -1) {
                                    break;
                                }
                                *(s8 *)((u32)history_file_name + count_3) = next_char;
                                count_3++;
                                if (current_history_file_7 != -1) {
                                    current_history_file = -1;
                                    next_char = current_history_file_7;
                                    current_history_file_7 = -1;
                                } else {
                                    next_char = here::fn_009469e0((s32)file);
                                    current_history_file_7 = current_history_file;
                                }
                            } while (next_char != 125);
                        } else {
                            count_3 = 0;
                        }
                        *(s8 *)((u32)history_file_name + count_3) = 0;
                        screens.set_page_value(1, (u32)history_file_name, 1);
                    } else if (string_length_checked(frame.text, load_history_file_text_3) == 0) {
                        section_index++;
                        picture_index_2 = -1;
                        sections = fn_00945667(sections, section_index * 108 + 108);
                        if (sections == 0) {
                            REPORT_ERROR(history_source, 559);
                            return 0;
                        }
                        section = (s32 *)(sections + section_index * 108);
                        count_2 = 0;
                        *section = 0;
                        section[1] = 0;
                        while (1) {
                            value = section_index;
                            if (current_history_file_5 != -1) {
                                current_history_file_5 = current_history_file;
                                if (current_history_file_5 != -1) {
                                    current_history_file = -1;
                                } else {
                                    current_history_file_5 = here::fn_009469e0((s32)file);
                                }
                                if (current_history_file_5 != 125 && current_history_file_5 != -1) {
                                    *(s8 *)((s32)section + count_2 + 8) = current_history_file_5;
                                    count_2++;
                                } else {
                                    *(s8 *)((s32)section + count_2 + 8) = 0;
                                }
                                if (current_history_file_5 == 125) {
                                    value = section_index;
                                    break;
                                }
                            } else {
                                break;
                            }
                        }
                    } else if (string_length_checked(frame.text, load_history_file_text_4) == 0) {
                        current_history_file_6 = current_history_file;
                        count = (s8 *)frame.text;
                        do {
                            if (current_history_file_5 == -1) {
                                break;
                            }
                            if (current_history_file_6 != -1) {
                                current_history_file = -1;
                                current_history_file_5 = current_history_file_6;
                                current_history_file_6 = -1;
                            } else {
                                current_history_file_5 = here::fn_009469e0((s32)file);
                                current_history_file_6 = current_history_file;
                            }
                            if (current_history_file_5 != 125 && current_history_file_5 != -1) {
                                if (current_history_file_5 != 32) {
                                    *count = current_history_file_5;
                                    count++;
                                }
                            } else {
                                *count = 0;
                            }
                        } while (current_history_file_5 != 125);
                        picture_count = picture_index + 1;
                        pictures = fn_00945667(pictures, picture_count * 260);
                        if (pictures == 0) {
                            REPORT_ERROR(history_source, 617);
                            return 0;
                        }
                        strcpy((char *)(pictures + picture_index * 260), frame.text);
                        picture_index_2 = picture_index;
                        picture_index = picture_count;
                    } else {
                        do {
                            if (current_history_file_5 == -1) {
                                break;
                            }
                            current_history_file_5 = current_history_file;
                            if (current_history_file_5 != -1) {
                                current_history_file = -1;
                            } else {
                                current_history_file_5 = here::fn_009469e0((s32)file);
                            }
                        } while (current_history_file_5 != 125);
                    }
                } else if (section_index != -1) {
                    current_history_file_4 = -1;
                    while (1) {
                        current_history_file_2 = current_history_file;
                        if (current_history_file_2 != current_history_file_4) {
                            current_history_file = current_history_file_4;
                        } else {
                            current_history_file_2 = here::fn_009469e0((s32)file);
                        }
                        if (current_history_file_2 == current_history_file_4 || current_history_file_2 != 32 && current_history_file_2 != 9 && current_history_file_2 != 10 && current_history_file_2 != 13) {
                            if (current_history_file_2 != 123 && current_history_file_2 != current_history_file_4) {
                                section_entry = (s32 *)(section_index * 108 + sections);
                                pointer = section_entry;
                                grown_block = fn_00945667(*section_entry, section_entry[1] * 8 + 8);
                                if (grown_block == 0) {
                                    REPORT_ERROR(history_source, 667);
                                    return 0;
                                }
                                *pointer = grown_block;
                                char_index = 0;
                                *(s32 *)(grown_block + pointer[1] * 8) = 0;
                                *(s32 *)(*pointer + pointer[1] * 8 + 4) = picture_index_2;
                                while (1) {
                                    value_6 = char_index + 1;
                                    line_block = fn_00945667(*(s32 *)(*pointer + pointer[1] * 8), value_6);
                                    if (line_block != 0) {
                                        *(s32 *)(*pointer + pointer[1] * 8) = line_block;
                                        *(s8 *)(*(s32 *)(*pointer + pointer[1] * 8) + char_index) = current_history_file_2;
                                        if (current_history_file_2 != 0) {
                                            current_history_file_3 = current_history_file;
                                            value_4 = 0;
                                            while (1) {
                                                if (current_history_file_3 != -1) {
                                                    current_history_file = -1;
                                                    current_history_file_2 = current_history_file_3;
                                                    current_history_file_3 = -1;
                                                } else {
                                                    current_history_file_2 = here::fn_009469e0((s32)file);
                                                    current_history_file_3 = current_history_file;
                                                }
                                                if (current_history_file_2 != -1) {
                                                    if (current_history_file_2 == 10) {
                                                        if (value_4 == 0) {
                                                            value_4 = 1;
                                                            continue;
                                                        }
                                                        current_history_file_2 = 0;
                                                    }
                                                } else {
                                                    current_history_file_2 = 0;
                                                }
                                                if ((value_4 == 0 || current_history_file_2 != 32 && current_history_file_2 != 9 && current_history_file_2 != 13) && current_history_file_2 != 10) {
                                                    break;
                                                }
                                            }
                                            char_index = value_6;
                                            if (value_4 != 0) {
                                                char_index = value_6;
                                                if (current_history_file_2 != 0) {
                                                    current_history_file = current_history_file_2;
                                                    current_history_file_2 = 32;
                                                    char_index = value_6;
                                                }
                                            }
                                        } else {
                                            current_history_file_4 = -1;
                                            pointer[1]++;
                                            section_index = value;
                                            break;
                                        }
                                    } else {
                                        REPORT_ERROR(history_source, 687);
                                        return 0;
                                    }
                                }
                                continue;
                            }
                            break;
                        }
                    }
                    current_history_file = current_history_file_2;
                }
            }
        } while ((s8)(file[12] & 16) == 0);
        kind = 0;
    } else {
        picture_index = 0;
        pictures = 0;
        sections = 0;
    }
    close_file((s32)file);
    screens.set_page_value(2, sections, kind);
    screens.set_page_value(3, section_index + 1, kind);
    screens.set_page_value(4, pictures, kind);
    screens.set_page_value(5, picture_index, kind);
    if (keep_first_section != kind) {
        screens.set_page_value(6, section_index, kind);
    } else {
        screens.set_page_value(6, kind, kind);
    }
    return screens.get_page_value(1) != 0;
}

// fn_005f2500 exact
u32 has_history_file(char *argument)
{
    char *stream;
    GameConfig *config = game_settings;
    u32 mode = config->language;
    if (mode != 0 && mode != 1) {
        return 0;
    }
    u32 index = (u32)(s32)current_page * 768u;
    if (*(u16 *)((u32)seat_page_history + index) == 0) {
        print_to_text(history_file_name, history_file_format, argument);
        stream = open_file(build_file_path(history_folder, history_file_name), text_read_mode);
        if (stream == 0) {
            return 0;
        }
        close_file((s32)stream);
        return 1;
    }
    return 0;
}

// fn_005f2580 plays
namespace here {
    s32 fn_009469e0(s32) throw();
}

s32 get_history_category(s32 name)
{
    char text[32];
    char **count;
    char *file;
    s32 count_2;
    s32 current_char;
    print_to_text(history_file_name, history_file_format, name);
    file = open_file(build_file_path(history_folder, history_file_name), text_read_mode);
    if (file != 0) {
        history_file_name[0] = 0;
        if ((s8)(file[12] & 16) == 0) {
            do {
                s32 current_history_file_2 = current_history_file;
                if (current_history_file_2 != -1) {
                    current_history_file = -1;
                } else {
                    current_history_file_2 = here::fn_009469e0((s32)file);
                }
                if (current_history_file_2 != -1 && current_history_file_2 == 123) {
                    fn_009470b8(file, string_format, text);
                    if (string_length_checked(text, get_history_category_text_1) == 0 || string_length_checked(text, get_history_category_text_2) == 0) {
                        s32 current_history_file_3 = current_history_file;
                        do {
                            if (current_history_file_3 != -1) {
                                current_history_file = -1;
                                current_char = current_history_file_3;
                                current_history_file_3 = -1;
                            } else {
                                current_char = here::fn_009469e0((s32)file);
                                current_history_file_3 = current_history_file;
                            }
                        } while (current_char == 32);
                        if (current_char != 125) {
                            count_2 = 0;
                            do {
                                if (current_char == -1) {
                                    break;
                                }
                                *(s8 *)((u32)history_file_name + count_2) = current_char;
                                count_2++;
                                if (current_history_file_3 != -1) {
                                    current_history_file = -1;
                                    current_char = current_history_file_3;
                                    current_history_file_3 = -1;
                                } else {
                                    current_char = here::fn_009469e0((s32)file);
                                    current_history_file_3 = current_history_file;
                                }
                            } while (current_char != 125);
                        } else {
                            count_2 = 0;
                        }
                        *(s8 *)((u32)history_file_name + count_2) = 0;
                        break;
                    }
                }
            } while ((s8)(file[12] & 16) == 0);
        }
        close_file((s32)file);
        s32 result = 0;
        count = (char **)g_009cebc8;
        while ((u32)count < (u32)g_009cebdc) {
            if (string_length_checked(*count, history_file_name) == 0) {
                return result;
            }
            count++;
            result++;
        }
    }
    return -1;
}

// fn_005f2700 plays
namespace here {
    s32 fn_009469e0(s32) throw();
}

char *get_history_title(s32 name)
{
    char text[32];
    char *file;
    s32 count;
    s32 value;
    history_title[0] = 0;
    print_to_text(history_file_name, history_file_format, name);
    file = open_file(build_file_path(history_folder, history_file_name), text_read_mode);
    if (file != 0) {
        if ((s8)(file[12] & 16) == 0) {
            do {
                s32 current_history_file_2 = current_history_file;
                if (current_history_file_2 != -1) {
                    current_history_file = -1;
                } else {
                    current_history_file_2 = here::fn_009469e0((s32)file);
                }
                if (current_history_file_2 != -1 && current_history_file_2 == 123) {
                    fn_009470b8(file, string_format, text);
                    if (string_length_checked(text, load_history_file_text_2) == 0) {
                        s32 current_history_file_3 = current_history_file;
                        do {
                            if (current_history_file_3 != -1) {
                                current_history_file = -1;
                                value = current_history_file_3;
                                current_history_file_3 = -1;
                            } else {
                                value = here::fn_009469e0((s32)file);
                                current_history_file_3 = current_history_file;
                            }
                        } while (value == 32);
                        if (value != 125) {
                            count = 0;
                            do {
                                if (value == -1) {
                                    break;
                                }
                                *(s8 *)((u32)history_title + count) = value;
                                count++;
                                if (current_history_file_3 != -1) {
                                    current_history_file = -1;
                                    value = current_history_file_3;
                                    current_history_file_3 = -1;
                                } else {
                                    value = here::fn_009469e0((s32)file);
                                    current_history_file_3 = current_history_file;
                                }
                            } while (value != 125);
                        } else {
                            count = 0;
                        }
                        *(s8 *)((u32)history_title + count) = 0;
                        close_file((s32)file);
                        return history_title;
                    }
                }
            } while ((s8)(file[12] & 16) == 0);
        }
        close_file((s32)file);
    }
    return 0;
}

// fn_005f2840 plays alone
#include "game.h"
#pragma pack(1)

void verify_history_files()
{
    struct Frame {
        u8 unused[4];
        char first[260];
        char search[276];
        char text[260];
    } frame;
    s32 i;
    Person *person;
    Person *person_2;
    char *shown_text;
    char *arguments;
    DbFiles *db_files;
    s32 j;
    Competition *competition;
    s32 k;
    Club *club;
    char *result;
    s32 second = 0;
    result = build_file_path(history_folder_name, empty_text);
    s32 history_kind = 1;
    strcpy(frame.text, result);
    while (1) {
        s32 count_2 = 0;
        fn_00945b13(frame.first, 0, frame.text, asterisk_text, verify_history_files_text_1);
        if (find_first_matching_file(frame.first, (FileSearch *)(u32)frame.search, 0) == 0) {
            s32 first_2 = 1;
            do {
                if ((s8)history_kind == 2) {
                    format_text(text_buffer, verify_history_files_text_2);
                    screens.send_message_packet(text_buffer, first_2, second, -1);
                    strcpy(frame.first, &frame.search[16]);
                    s32 count = strlen(frame.first) - 1;
                    if (count >= 0) {
                        do {
                            if (*(s8 *)((u32)frame.first + count) == 46) {
                                *(s8 *)((u32)frame.first + count) = 0;
                                break;
                            }
                            count--;
                        } while (count >= 0);
                    }
                    u32 history_category = get_history_category((u32)frame.first);
                    switch ((s32)history_category) {
                    case 0:
                    case 1:
                        club = 0;
                        for (k = 0; k < club_count; k = k + 1, club = club + 1) {
                            if (compare_text_folded(frame.first, get_club_name((Club *)((s32)club + (s32)clubs)), 1, 0) == 0) {
                                break;
                            }
                        }
                        if (k >= club_count) {
                            print_to_text(text_buffer, verify_history_files_text_3, &frame.search[16]);
                            show_message(error_title, text_buffer, 0);
                        }
                        break;
                    case 2:
                    case 3:
                        competition = 0;
                        for (j = 0; j < competition_count_2; j = j + 1, competition = competition + 1) {
                            if (compare_text_folded(frame.first, get_competition_name((Competition *)((s32)competition + (s32)competitions)), 1, 0) == 0) {
                                break;
                            }
                        }
                        if (j >= competition_count_2) {
                            print_to_text(text_buffer, verify_history_files_text_4, &frame.search[16]);
                            show_message(error_title, text_buffer, 0);
                        }
                        break;
                    case 4:
                        person_2 = 0;
                        for (i = 0; i < person_count; i = i + 1, person_2 = person_2 + 1) {
                            person = persons;
                            shown_text = (char *)*(s32 *)((s32)person_2 + (s32)person + 8);
                            if (shown_text == 0) {
                                shown_text = asterisk_text;
                            }
                            arguments = (char *)*(s32 *)((s32)person_2 + (s32)person + 4);
                            if (arguments == 0) {
                                arguments = asterisk_text;
                            }
                            u16 value_2 = *(u16 *)((s32)person_2 + (s32)person + 18);
                            db_files = (DbFiles *)((s32)person_2 + (s32)person + 16);
                            s32 month_number = db_files->month_index() + 1;
                            print_to_text(text_buffer, person_key_format, arguments, shown_text, db_files->day_of_month(), month_number, value_2);
                            if (compare_text_folded(frame.first, text_buffer, 1, 0) == 0) {
                                break;
                            }
                        }
                        if (i >= person_count) {
                            print_to_text(text_buffer, verify_history_files_text_5, &frame.search[16]);
                            show_message(error_title, text_buffer, 0);
                        }
                        break;
                    default:
                        print_to_text(text_buffer, verify_history_files_text_6, &frame.search[16]);
                        show_message(error_title, text_buffer, 0);
                        break;
                    }
                }
                count_2++;
                first_2++;
            } while (find_next_matching_file((FileSearch *)(u32)frame.search) == 0);
            second = count_2;
        } else {
            second = 0;
        }
        close_file_search((u32)frame.search);
        if ((s8)history_kind == 1) {
            history_kind = 2;
        } else {
            break;
        }
    }
}

// fn_005f2b80 exact
u32 open_history_index(s32 category)
{
    s32 result = screens.open_page((u32)draw_history_index, (char *)(u32)respond_history_index_input, 0, (char *)(u32)close_history_index, 0);
    if (result != 0) {
        screens.set_page_value(0, category, 0);
        screens.set_page_value(1, 0, 0);
        screens.set_page_value(2, 0, 0);
        screens.set_page_value(3, 0, 0);
        result = screens.set_page_value(4, 0, 0);
    }
    return result;
}

// fn_005f2c00 plays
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
    s32 display_slot;
    s32 page_value;
    s32 entry_count;
    s32 i;
    char *entries;
    s32 columns;
    s32 font_height;
    s32 bottom;
    s32 rows;
    char *title_text_2;
    char *history_title_2;
    s32 category;
    s32 count;
    char *history_path;
    fn_004568f0_005a53c0 values[10];
    history_path = build_file_path(history_folder_name, empty_text);
    strcpy(frame.text, history_path);
    category = screens.get_page_value(0);
    rows = 1;
    entries = (char *)screens.get_page_value(1);
    entry_count = screens.get_page_value(2);
    show_random_background();
    format_text(text_buffer, history_tab_label, empty_text);
    screens.draw_title_bar(navy_colour, light_grey_colour, text_buffer);
    draw_menubar(4, 0);
    format_text((char *)((u8 *)&values + 4), nations_label);
    *(s32 *)((u8 *)&values + 204) = 1;
    *(s32 *)((u8 *)&values + 208) = 1;
    format_text((char *)((u8 *)&values + 216), competitions_label);
    *(s32 *)((u8 *)&values + 416) = 1;
    *(s32 *)((u8 *)&values + 420) = 2;
    format_text((char *)((u8 *)&values + 428), history_index_text_1);
    *(s32 *)((u8 *)&values + 628) = 1;
    *(s32 *)((u8 *)&values + 632) = 3;
    format_text((char *)((u8 *)&values + 640), history_index_text_2);
    *(s32 *)((u8 *)&values + 840) = 1;
    *(s32 *)((u8 *)&values + 844) = 0;
    format_text((char *)((u8 *)&values + 852), players_tab_label);
    *(s32 *)((u8 *)&values + 1052) = 1;
    *(s32 *)((u8 *)&values + 1056) = 4;
    frame.top = 80;
    frame.value = 545;
    here::fn_005ed780((u32)&values, 5, category, (u32)&frame.top, (u32)&frame.value, 1);
    rows = 1;
    if (entries == 0) {
        entries = allocate_object(0xdac0);
        entry_count = 0;
        if (entries == 0) {
            REPORT_ERROR(history_source, 1235);
            return;
        }
        fn_00945b13(frame.name, 0, frame.text, asterisk_text, verify_history_files_text_1);
        if (find_first_matching_file(frame.name, (FileSearch *)(u32)frame.search, 0) == 0) {
            title_text_2 = entries + 260;
            do {
                strcpy(frame.name, (char *)((u8 *)(u8 (*)[276])(s32)frame.search + 16));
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
                            return;
                        }
                        fn_009466d0(title_text_2 - 260, frame.name, 260);
                        title_text_2[-1] = 0;
                        fn_009466d0(title_text_2, history_title_2, 300);
                        title_text_2[299] = 0;
                        entry_count++;
                        title_text_2 += 560;
                    }
                }
            } while (find_next_matching_file((FileSearch *)(u32)frame.search) == 0);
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
    result = ((T *)page_displays[current_page].display)->draw_text(110, frame.top, 780, bottom, rows, 0, (s8)columns, 0, 2, 0, -1);
    for (i = 0; i < entry_count; i = i + 1, entries = entries + 560) {
        print_to_text(text_buffer, text_format, entries + 260);
        ((SearchEditSession *)&screens)->add_button(result, 0, i, 1, 0, 1, 3, light_grey_colour, text_buffer, 2, (s32)entries);
    }
    page_value = screens.get_page_value(3);
    display_slot = (s32)&page_displays[current_page];
    if (result != -1) {
        ((Area *)(result * 3057 + *(s32 *)display_slot + 4))->set_scroll_line(page_value);
    }
    screens.set_page_value(4, result, 0);
    is_newest_page_2 = screens.is_newest_page();
    add_back_next_buttons(screens.is_first_page(0) == 0, is_newest_page_2 == 0);
}
